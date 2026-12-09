// Windows Master SH-2 AOT probe with bounded Saturn hardware and pipe control.
#include <cstdint>
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <stdexcept>
#include <string>
#include <unordered_set>
#include <vector>

#include "sh2.h"
#include "oth2_vertical_slice_hw.hpp"
#include "oth2_pipe_agent.hpp"
#include "oth2_module_execution.hpp"
#include "oth2_probe_services.hpp"
#include "oth2_native_game_bridge.hpp"
#include "oth2_gfs_hle_bridge.hpp"
#include "oth2_bup_hle_bridge.hpp"

namespace {

thor::probe::VerticalSliceHw g_hw;

void dispatch_vblank(SH2Context& context, uint32_t handler, uint32_t& counter) {
    if (handler == 0u || g_hw.inside_handler) return;
    g_hw.inside_handler = true;
    SH2Context intr = context;
    intr.pc = handler;
    intr.r[15] = context.r[15] - 64u;
    intr.pr = 0x06000000u;
    intr.budget = thor::probe::VerticalSliceHw::kFramePollBudget;
    try {
        sh2_call(intr, handler);
        ++counter;
    } catch (const SH2Unwind&) {
        ++counter;
    } catch (...) {
        ++g_hw.handler_failures;
    }
    g_hw.inside_handler = false;
}

bool read_binary(const std::string& path, std::vector<uint8_t>& out) {
    std::ifstream f(path, std::ios::binary);
    if (!f) return false;
    out.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
    return !out.empty();
}

} // namespace

void sh2_poll(SH2Context& c) {
    c.budget = thor::probe::VerticalSliceHw::kFramePollBudget;
    ++g_hw.poll_calls;
    if (!g_hw.inside_handler && g_hw.dma_irq_pending != 0u && ((sh2_get_sr(c) >> 4) & 0xFu) < 5u) {
        for (uint32_t i = 0; i < 3u; ++i) {
            if ((g_hw.dma_irq_pending & (1u << i)) != 0u) {
                g_hw.dma_irq_pending &= static_cast<uint8_t>(~(1u << i));
                uint32_t dummy = 0u;
                dispatch_vblank(c, g_hw.dma_handlers[i], dummy);
            }
        }
    }
    if (!g_hw.inside_handler && (g_hw.scu_mask & 0x0800u) == 0u) {
        if (!g_hw.next_is_vbout) {
            (void)g_hw.native_sys.write_mmio_u16(0x25D00010u, 0x0000u);
            dispatch_vblank(c, g_hw.vblank_in_handler, g_hw.vblank_in_fires);
        } else {
            (void)g_hw.native_sys.write_mmio_u16(0x25D00010u, 0x0002u);
            dispatch_vblank(c, g_hw.vblank_out_handler, g_hw.vblank_out_fires);
            for (int k = 0; k < 4 && g_hw.smpc_irq_pending && g_hw.smpc_handler != 0u; ++k) {
                g_hw.smpc_irq_pending = false;
                dispatch_vblank(c, g_hw.smpc_handler, g_hw.smpc_irq_fires);
            }
            g_hw.native_sys.step_sound_frame();
            g_hw.native_sys.render_audio(g_hw.pcm_buf, thor::probe::Win32ScspAudio::kFrameSamples);
            static std::vector<uint8_t> s_prev_vdp1;
            const uint32_t sw = g_hw.native_sys.active_screen_width(), sh = g_hw.native_sys.active_screen_height();
            if (g_hw.use_window || (g_hw.pipe_mode && g_hw.vblank_out_fires >= g_hw.pipe_target_frame)) {
                thor::probe::render_vdp1_double_buffered(g_hw.native_sys, g_hw.fb, s_prev_vdp1, sw, sh);
            } else {
                s_prev_vdp1.assign(g_hw.native_sys.vdp1_vram().begin(), g_hw.native_sys.vdp1_vram().end());
            }
            if (g_hw.use_window) {
                g_hw.native_sys.input().poll_host_keyboard();
                g_hw.pad_oreg2 = g_hw.native_sys.input().smpc_oreg2(0u);
                g_hw.pad_oreg3 = g_hw.native_sys.input().smpc_oreg3(0u);
                if (g_hw.audio.is_open()) g_hw.audio.submit_frame(g_hw.pcm_buf);
                if (!g_hw.presenter.pump_and_present(g_hw.fb, sw, sh)) {
                    throw std::runtime_error("window_closed");
                }
            } else if (!g_hw.hold_ranges.empty()) {
                uint8_t h = 0xFFu;
                for (const auto& hr : g_hw.hold_ranges) {
                    if (g_hw.vblank_out_fires >= hr.begin && g_hw.vblank_out_fires <= hr.end) h &= hr.oreg2;
                }
                if (h != 0xFFu) {
                    g_hw.pad_oreg2 = h;
                } else if (!g_hw.press_start_frames.empty()) {
                    bool held = false;
                    for (uint32_t f : g_hw.press_start_frames) {
                        if (g_hw.vblank_out_fires >= f && g_hw.vblank_out_fires <= f + 15u) {
                            held = true;
                            break;
                        }
                    }
                    g_hw.pad_oreg2 = held ? g_hw.press_oreg2 : 0xFFu;
                } else {
                    g_hw.pad_oreg2 = 0xFFu;
                }
            } else if (!g_hw.press_start_frames.empty()) {
                bool held = false;
                for (uint32_t f : g_hw.press_start_frames) {
                    if (g_hw.vblank_out_fires >= f && g_hw.vblank_out_fires <= f + 15u) {
                        held = true;
                        break;
                    }
                }
                g_hw.pad_oreg2 = held ? g_hw.press_oreg2 : 0xFFu;
            }
            if (g_hw.pipe_mode && g_hw.pipe_active_input) {
                g_hw.pad_oreg2 = g_hw.pipe_pad_oreg2;
                g_hw.pad_oreg3 = g_hw.pipe_pad_oreg3;
            }
            g_hw.native_sys.input().set_smpc_bytes(0u, g_hw.pad_oreg2, g_hw.pad_oreg3);
            if (g_hw.warp_frame > 0u && g_hw.vblank_out_fires == g_hw.warp_frame) {
                const uint16_t packed = static_cast<uint16_t>((g_hw.warp_stage << 4) | (g_hw.warp_room & 0xFu));
                const uint16_t be_p = static_cast<uint16_t>((packed >> 8) | (packed << 8));
                const uint16_t be_neg = 0xFFFFu; const uint8_t one = 1u;
                sh2_mem_write(0x06096A48u, &be_p, 2); sh2_mem_write(0x060886ECu, &be_neg, 2); sh2_mem_write(0x06088B0Du, &one, 1);
            }
            thor::probe::pipe_on_vblank_out(c, g_hw);
            if (g_hw.max_frames > 0u && g_hw.vblank_out_fires >= g_hw.max_frames) {
                throw std::runtime_error("frame_limit");
            }
        }
        g_hw.next_is_vbout = !g_hw.next_is_vbout;
    }
}

void sh2_call_unknown(SH2Context& c, uint32_t addr) {
    for (int i = 0; i < g_sh2_nmodules; ++i) {
        const SH2Module* cand = g_sh2_modules[i];
        if (cand && addr >= cand->base && addr < cand->base + cand->size) {
            if (const SH2Module* verified = sh2_identify(cand->base)) {
                sh2_activate(verified);
                if (SH2Func f = sh2_lookup(addr)) {
                    sh2_probe_invoke(c, addr, f);
                    return;
                }
            }
        }
    }
    if (thor::probe::handle_probe_bios_call(g_hw, c, addr)) return;
    std::fprintf(stderr, "unknown_call 0x%08X (pr=0x%08X) r4=%u\n", addr, c.pr, c.r[4]);
    throw std::runtime_error("unknown_call");
}

void sh2_program_start(SH2Context& c, uint32_t addr) {
    if (const SH2Module* m = sh2_identify(addr)) sh2_activate(m);
    if (SH2Func f = sh2_lookup(addr)) sh2_probe_invoke(c, addr, f);
    else throw std::runtime_error("program_start");
}

void sh2_overlay_call(SH2Context& c, uint32_t addr, const SH2Module* m) {
    (void)c;
    (void)addr;
    if (!m) throw std::runtime_error("overlay_call");
    sh2_activate(m);
}

uint32_t sh2_mmio_read(uint32_t a, int size) {
    return g_hw.read_mmio(a & 0x1FFFFFFFu, size);
}

void sh2_mmio_write(uint32_t a, uint32_t v, int size) {
    const uint32_t p = a & 0x1FFFFFFFu;
    g_hw.mmio_writes++;
    thor::probe::forward_vdp_mmio_write(g_hw.native_sys, p, v, size, g_hw.vdp1_writes, g_hw.vdp2_writes);
    if (p >= 0x05890000u && p < 0x058A0000u) {
        const uint32_t reg = p & 0xFFu;
        if (reg == 0x08u) g_hw.cd_hirq = static_cast<uint16_t>(g_hw.cd_hirq & static_cast<uint16_t>(v));
        else if (reg == 0x0Cu) g_hw.cd_hirq_mask = static_cast<uint16_t>(v);
        else if (reg == 0x18u) g_hw.cd_cr1 = static_cast<uint16_t>(v);
        else if (reg == 0x1Cu) g_hw.cd_cr2 = static_cast<uint16_t>(v);
        else if (reg == 0x20u) g_hw.cd_cr3 = static_cast<uint16_t>(v);
        else if (reg == 0x24u) { g_hw.cd_cr4 = static_cast<uint16_t>(v); g_hw.handle_cd_cmd(); }
    } else if (p >= 0x05F80000u && p < 0x05F80200u) {
        g_hw.vdp2_regs[(p & 0x1FFu) >> 1] = static_cast<uint16_t>(v);
    } else if (p == 0x05FE00A4u) {
        g_hw.scu_ims = v;
    } else if (p >= 0x05FE0000u && p < 0x05FE0080u) {
        const uint32_t idx = (p & 0x7Fu) >> 2;
        g_hw.scu_dma[idx] = v;
        if ((idx & 7u) == 4u && (v & 0x101u) == 0x101u) {
            const uint32_t base = idx & ~7u;
            const uint32_t src = g_hw.scu_dma[base + 0u];
            const uint32_t dst = g_hw.scu_dma[base + 1u];
            const uint32_t cnt = g_hw.scu_dma[base + 2u] & 0x00FFFFFFu;
            g_hw.scu_dma_xfers++;
            std::vector<uint8_t> tmp(cnt, 0u);
            if ((src & 0x1FFFFFFFu) == 0x05818000u || (src & 0x1FFFFFFFu) == 0x05898000u) {
                for (uint32_t i = 0; i < cnt; ++i) {
                    tmp[i] = (g_hw.dtr_byte_off < g_hw.dtr_bytes.size()) ? g_hw.dtr_bytes[g_hw.dtr_byte_off++] : 0u;
                }
            } else {
                sh2_mem_read(src, tmp.data(), cnt);
            }
            const uint32_t dp = dst & 0x1FFFFFFFu;
            if (dp >= 0x05C00000u && dp < 0x05F80000u) {
                for (uint32_t i = 0; i + 1u < cnt; i += 2u) {
                    const uint16_t w = static_cast<uint16_t>((uint16_t(tmp[i]) << 8) | tmp[i + 1u]);
                    thor::probe::forward_vdp_mmio_write(
                        g_hw.native_sys, dp + i, w, 2, g_hw.vdp1_writes, g_hw.vdp2_writes);
                }
            } else if (dp >= 0x05A00000u && dp < 0x05A80000u) {
                auto sr = g_hw.native_sys.sound_ram();
                const uint32_t off = dp - 0x05A00000u;
                for (uint32_t i = 0; i < cnt; ++i) sr[(off + i) & 0x7FFFFu] = tmp[i];
            } else {
                sh2_mem_write(dst, tmp.data(), cnt);
            }
            g_hw.scu_dma[idx] &= ~1u;
            const uint32_t ch = idx >> 3;
            if (ch < 3u && g_hw.dma_handlers[ch] != 0u) {
                g_hw.dma_irq_pending |= static_cast<uint8_t>(1u << ch);
            }
        }
    } else if (p >= 0x05B00000u && p < 0x05B01000u) {
        if (size == 4) (void)g_hw.native_sys.write_mmio_u32(0x20000000u | p, v);
        else if (size == 2) (void)g_hw.native_sys.write_mmio_u16(0x20000000u | p, static_cast<uint16_t>(v));
    } else if (p >= 0x05A00000u && p < 0x05A80000u) {
        const uint32_t off = p - 0x05A00000u;
        auto sr = g_hw.native_sys.sound_ram();
        for (int i = size - 1; i >= 0; --i, v >>= 8) {
            sr[(off + static_cast<uint32_t>(i)) & 0x7FFFFu] = static_cast<uint8_t>(v);
        }
        if ((off == 0x4E0u || off == 0x4E1u) && ((sr[0x4E0u] | sr[0x4E1u]) & 0x80u) != 0u) {
            if (g_hw.native_sys.wav_bank().enabled()) g_hw.native_sys.wav_bank().on_sddrv_command(sr);
            if (!g_hw.native_sys.m68k_started()) g_hw.handle_sound_cmd_hle();
        }
    } else if (p >= 0x00100000u && p < 0x00100080u) {
        thor::probe::handle_probe_smpc_write(g_hw, p, v);
    }
}

int main(int argc, char* argv[]) {
    if (argc < 3) return 1;
    std::vector<uint8_t> bin;
    if (!read_binary(argv[1], bin) || bin.size() != 535552u) return 2;
    std::string data_dir;
    std::string save_dir = "./saves";
    std::string wav_audio_dir;
    bool no_wav = false;
    if (std::filesystem::is_directory(argv[2])) {
        data_dir = argv[2];
    } else {
        if (!read_binary(argv[2], g_hw.iso_bytes) || g_hw.iso_bytes.size() < 2048u * 20u) return 2;
    }
    for (int i = 3; i < argc; ++i) {
        const std::string arg = argv[i];
        if (arg == "--window") {
            g_hw.use_window = true;
            g_hw.max_frames = 0u;
        } else if (arg == "--data-dir" && i + 1 < argc) {
            data_dir = argv[++i];
        } else if (arg == "--save-dir" && i + 1 < argc) {
            save_dir = argv[++i];
        } else if (arg == "--wav-audio" && i + 1 < argc) {
            wav_audio_dir = argv[++i];
        } else if (arg == "--no-wav") {
            no_wav = true;
        } else if (arg == "--frames" && i + 1 < argc) {
            g_hw.max_frames = static_cast<uint32_t>(std::stoul(argv[++i]));
        } else if (arg == "--press-start" && i + 1 < argc) {
            g_hw.press_start_frames.push_back(static_cast<uint32_t>(std::stoul(argv[++i])));
            g_hw.press_oreg2 = static_cast<uint8_t>(~0x08u);
        } else if (arg == "--press-any" && i + 1 < argc) {
            g_hw.press_start_frames.push_back(static_cast<uint32_t>(std::stoul(argv[++i])));
            g_hw.press_oreg2 = 0x00u;
        } else if (arg == "--hold-down" && i + 2 < argc) {
            const uint32_t b = static_cast<uint32_t>(std::stoul(argv[++i]));
            const uint32_t e = static_cast<uint32_t>(std::stoul(argv[++i]));
            g_hw.hold_ranges.push_back({b, e, static_cast<uint8_t>(~0x20u)});
        } else if (arg == "--hold" && i + 3 < argc) {
            const uint32_t b = static_cast<uint32_t>(std::stoul(argv[++i]));
            const uint32_t e = static_cast<uint32_t>(std::stoul(argv[++i]));
            const uint8_t v = static_cast<uint8_t>(std::stoul(argv[++i], nullptr, 16));
            g_hw.hold_ranges.push_back({b, e, v});
        } else if (arg == "--warp" && i + 3 < argc) {
            g_hw.warp_frame = static_cast<uint32_t>(std::stoul(argv[++i]));
            g_hw.warp_stage = static_cast<uint16_t>(std::stoul(argv[++i]));
            g_hw.warp_room = static_cast<uint16_t>(std::stoul(argv[++i]));
        } else if (arg == "--dump-ppm" && i + 1 < argc) {
            g_hw.dump_ppm_path = argv[++i];
        } else if (arg == "--pipe" && i + 1 < argc) {
            g_hw.pipe_mode = true;
            g_hw.pipe_target_frame = static_cast<uint32_t>(std::stoul(argv[++i]));
            g_hw.max_frames = 0u;
        } else if (thor::probe::parse_native_game_bridge_arg(arg)) {}
    }
    if (!data_dir.empty() && !g_hw.native_sys.gfs().mount_directory(data_dir)) {
        std::fprintf(stderr, "Failed mounting GFS host directory: %s\n", data_dir.c_str());
        return 2;
    }
    (void)g_hw.native_sys.bup().configure(save_dir, true);
    thor::probe::install_native_game_bridge();
    if (g_hw.native_sys.gfs().mounted()) {
        g_sh2_native_override = [](SH2Context& c, uint32_t addr) -> bool {
            if (thor::probe::handle_gfs_hle_call(g_hw.native_sys.gfs(), c, addr)) return true;
            const auto& st = thor::probe::native_game_bridge();
            return (st.shadow_enabled || st.native_override_enabled)
                ? thor::probe::native_game_pre_hook(c, addr)
                : false;
        };
    }
    if (!no_wav && (!wav_audio_dir.empty() || g_hw.use_window)) {
        const std::string dir = wav_audio_dir.empty() ? ".private/audio_export" : wav_audio_dir;
        if (!g_hw.native_sys.enable_wav_audio(dir) && wav_audio_dir.empty()) {
            (void)g_hw.native_sys.enable_wav_audio("C:/Github/Sega-Thor-2/.private/audio_export");
        }
    }
    if (g_hw.use_window) {
        g_hw.presenter.open("Thor 2 - Native AOT Vertical Slice");
        (void)g_hw.audio.open();
    }
    if (g_sh2_nmodules < 1) return 2;
    g_sh2_dispatch_observer = [](const SH2Module* m, uint32_t pc) { thor::probe::observe_module_execution(m, pc, g_hw); };
    sh2_activate(g_sh2_modules[0]);
    sh2_mem_write(0x06004000u, bin.data(), bin.size());
    auto write_be32 = [](uint32_t dst, uint32_t val) {
        const uint32_t be = ((val >> 24) & 0xFFu) | (((val >> 16) & 0xFFu) << 8) | (((val >> 8) & 0xFFu) << 16) | ((val & 0xFFu) << 24);
        sh2_mem_write(dst, &be, 4);
    };
    for (uint32_t i = 0; i < 32u; ++i) write_be32(0x06000300u + i * 4u, 0x06000800u + i * 4u);
    write_be32(0x0600026Cu, 0x060008FCu);
    write_be32(0x06000354u, 0x06000A00u);
    for (uint32_t i = 0; i < 16u; ++i) write_be32(0x06000A00u + i * 4u, 0x06000A40u + i * 4u);

    SH2Context ctx{};
    ctx.pc = 0x06004000u; ctx.r[0] = 0x06002EDCu; ctx.r[1] = 0x06004000u;
    ctx.r[4] = 0x00002650u; ctx.r[15] = 0x06001000u; ctx.t = 1u;
    ctx.vbr = 0x06000000u; ctx.pr = 0x06002244u;
    ctx.budget = thor::probe::VerticalSliceHw::kFramePollBudget;
    std::string stop_reason = "RETURNED";
    try { sh2_call(ctx, 0x06004000u); } catch (const std::exception& e) { stop_reason = std::string("EXC:") + e.what(); }
    if (g_hw.use_window) { g_hw.audio.close(); g_hw.presenter.close(); }

    const uint32_t sw = g_hw.native_sys.active_screen_width(), sh = g_hw.native_sys.active_screen_height();
    g_hw.fb.assign(size_t(sw) * sh, 0u); g_hw.native_sys.render_frame(g_hw.fb, sw, sh);
    const auto vdp1_cmds = g_hw.native_sys.vdp1().trace_display_list(g_hw.native_sys.vdp1_vram(), 0);
    uint32_t nonzero_px = 0;
    std::unordered_set<uint32_t> uniq_colors;
    for (uint32_t px : g_hw.fb) {
        if ((px & 0x00FFFFFFu) != 0u) ++nonzero_px;
        uniq_colors.insert(px & 0x00FFFFFFu);
    }
    if (!g_hw.dump_ppm_path.empty()) {
        std::ofstream ppm(g_hw.dump_ppm_path, std::ios::binary);
        if (ppm) {
            ppm << "P6\n" << sw << " " << sh << "\n255\n";
            for (uint32_t px : g_hw.fb) {
                const uint8_t rgb[3] = {
                    static_cast<uint8_t>(px & 0xFFu),
                    static_cast<uint8_t>((px >> 8) & 0xFFu),
                    static_cast<uint8_t>((px >> 16) & 0xFFu)
                };
                ppm.write(reinterpret_cast<const char*>(rgb), 3);
            }
        }
        std::printf("VSLICE_VDP_DETAIL prisa=0x%04X prisb=0x%04X prisc=0x%04X prisd=0x%04X prina=0x%04X prinb=0x%04X bmpna=0x%04X pncn2=0x%04X mpab2=0x%04X mpcd1=0x%04X mpcd2=0x%04X spctl=0x%04X ccctl=0x%04X sc1=%d,%d sc2=%d,%d\n",
                    g_hw.native_sys.read_mmio_u16(0x25F800F0u), g_hw.native_sys.read_mmio_u16(0x25F800F2u),
                    g_hw.native_sys.read_mmio_u16(0x25F800F4u), g_hw.native_sys.read_mmio_u16(0x25F800F6u),
                    g_hw.native_sys.read_mmio_u16(0x25F800F8u), g_hw.native_sys.read_mmio_u16(0x25F800FAu),
                    g_hw.native_sys.read_mmio_u16(0x25F8002Cu), g_hw.native_sys.read_mmio_u16(0x25F80034u),
                    g_hw.native_sys.read_mmio_u16(0x25F80048u), g_hw.native_sys.read_mmio_u16(0x25F80046u),
                    g_hw.native_sys.read_mmio_u16(0x25F8004Au), g_hw.native_sys.read_mmio_u16(0x25F800E0u),
                    g_hw.native_sys.read_mmio_u16(0x25F800E4u),
                    (int16_t)g_hw.native_sys.read_mmio_u16(0x25F80080u), (int16_t)g_hw.native_sys.read_mmio_u16(0x25F80084u),
                    (int16_t)g_hw.native_sys.read_mmio_u16(0x25F80090u), (int16_t)g_hw.native_sys.read_mmio_u16(0x25F80092u));
        const auto v2 = g_hw.native_sys.vdp2_vram();
        const auto c2 = g_hw.native_sys.vdp2_cram();
        uint32_t n0_bot_nz = 0, n1_map_nz = 0;
        uint8_t first_val = 0; uint16_t first_cram = 0;
        for (uint32_t y = 185; y < 224; ++y) {
            for (uint32_t x = 0; x < 320; ++x) {
                const uint8_t b = v2[y * 512u + x];
                if (b != 0u) {
                    if (n0_bot_nz == 0u) { first_val = b; first_cram = uint16_t((c2[b * 2u] << 8) | c2[b * 2u + 1u]); }
                    ++n0_bot_nz;
                }
            }
        }
        std::printf("VSLICE_VRAM_CHK n0_bot_nz=%u(val=0x%02X cram=0x%04X) n1_map_nz=%u\n", n0_bot_nz, first_val, first_cram, n1_map_nz);
        {
            const auto sr = g_hw.native_sys.sound_ram();
            uint32_t sram_nz = 0, sram_max = 0;
            for (uint32_t i = 0; i < 0x80000u; ++i) {
                if (sr[i] != 0u) { ++sram_nz; sram_max = i; }
            }
            auto sbe32 = [&](uint32_t a) {
                return (uint32_t(sr[a]) << 24) | (uint32_t(sr[a + 1]) << 16) |
                       (uint32_t(sr[a + 2]) << 8) | uint32_t(sr[a + 3]);
            };
            g_hw.native_sys.render_audio(g_hw.pcm_buf, thor::probe::Win32ScspAudio::kFrameSamples);
            int32_t pcm_peak = 0; uint32_t pcm_nz = 0;
            for (int16_t s : g_hw.pcm_buf) {
                const int32_t a = s < 0 ? -int32_t(s) : int32_t(s);
                if (a > pcm_peak) pcm_peak = a;
                if (a > 0) ++pcm_nz;
            }
#if THOR_ENABLE_SATURN_AUDIO
            std::printf("VSLICE_SOUND_CHK sram_nz=%u max_off=0x%05X vec=(0x%08X,0x%08X) mbox700=%02X%02X%02X%02X m68k=%d(pc=0x%06X sr=0x%04X insns=%llu op=%04X_%04X_%04X_%04X) slots=%u wav_v=%u pcm_peak=%d pcm_nz=%u\n",
                        sram_nz, sram_max, sbe32(0), sbe32(4),
                        sr[0x700], sr[0x701], sr[0x702], sr[0x703],
                        (int)g_hw.native_sys.m68k_started(), g_hw.native_sys.m68k().pc(), g_hw.native_sys.m68k().sr(),
                        static_cast<unsigned long long>(g_hw.native_sys.m68k().total_insns()),
                        (uint16_t(sr[0x1120])<<8)|sr[0x1121], (uint16_t(sr[0x1122])<<8)|sr[0x1123],
                        (uint16_t(sr[0x1124])<<8)|sr[0x1125], (uint16_t(sr[0x1126])<<8)|sr[0x1127],
                        g_hw.native_sys.active_scsp_slots(), g_hw.native_sys.wav_bank().active_voices(), pcm_peak, pcm_nz);
#else
            std::printf("VSLICE_SOUND_CHK sram_nz=%u max_off=0x%05X vec=(0x%08X,0x%08X) mbox700=%02X%02X%02X%02X m68k=0(disabled) slots=%u wav_v=%u pcm_peak=%d pcm_nz=%u\n",
                        sram_nz, sram_max, sbe32(0), sbe32(4),
                        sr[0x700], sr[0x701], sr[0x702], sr[0x703],
                        g_hw.native_sys.active_scsp_slots(), g_hw.native_sys.wav_bank().active_voices(), pcm_peak, pcm_nz);
#endif
        }
    }
    uint16_t pad_w = 0, pad_h = 0;
    uint32_t per0 = 0, b4 = 0, b4val = 0;
    sh2_mem_read(0x06096A2Eu, &pad_h, 2);
    sh2_mem_read(0x06096A30u, &pad_w, 2);
    sh2_mem_read(0x0609662Cu, &per0, 4);
    sh2_mem_read(0x060885B4u, &b4, 4);
    b4 = ((b4 >> 24) & 0xFFu) | (((b4 >> 16) & 0xFFu) << 8) | (((b4 >> 8) & 0xFFu) << 16) | ((b4 & 0xFFu) << 24);
    if (b4 >= 0x06000000u && b4 < 0x06100000u) sh2_mem_read(b4, &b4val, 4);
    pad_h = static_cast<uint16_t>((pad_h >> 8) | (pad_h << 8));
    pad_w = static_cast<uint16_t>((pad_w >> 8) | (pad_w << 8));
    std::printf("VSLICE_BOOT stop=%s pc=0x%08X pr=0x%08X vbin=%u vbout=%u smpc_irq=%u(0x%08X) pad=0x%04X/0x%04X per=0x%08X b4=0x%08X(0x%08X) cd_cmds=%u dma=%u vdp1_wr=%u vdp2_wr=%u smpc=%u poll=%llu\n",
                stop_reason.c_str(), ctx.pc, ctx.pr, g_hw.vblank_in_fires, g_hw.vblank_out_fires,
                g_hw.smpc_irq_fires, g_hw.smpc_handler, pad_h, pad_w, per0, b4, b4val,
                g_hw.cd_cmds, g_hw.scu_dma_xfers, g_hw.vdp1_writes, g_hw.vdp2_writes, g_hw.smpc_cmds,
                static_cast<unsigned long long>(g_hw.poll_calls));
    std::printf("VSLICE_RENDER fb_pixels=%zu nonzero_px=%u unique_colors=%zu vdp1_cmds=%zu tvmd=0x%04X bgon=0x%04X chctla=0x%04X chctlb=0x%04X pncn0=0x%04X pncn1=0x%04X plsz=0x%04X mpofn=0x%04X mpab0=0x%04X mpab1=0x%04X sc0=%d,%d\n",
                g_hw.fb.size(), nonzero_px, uniq_colors.size(), vdp1_cmds.size(),
                g_hw.native_sys.read_mmio_u16(0x25F80000u), g_hw.native_sys.read_mmio_u16(0x25F80020u),
                g_hw.native_sys.read_mmio_u16(0x25F80028u), g_hw.native_sys.read_mmio_u16(0x25F8002Au),
                g_hw.native_sys.read_mmio_u16(0x25F80030u), g_hw.native_sys.read_mmio_u16(0x25F80032u),
                g_hw.native_sys.read_mmio_u16(0x25F8003Au), g_hw.native_sys.read_mmio_u16(0x25F8003Cu),
                g_hw.native_sys.read_mmio_u16(0x25F80040u), g_hw.native_sys.read_mmio_u16(0x25F80044u),
                (int16_t)g_hw.native_sys.read_mmio_u16(0x25F80070u), (int16_t)g_hw.native_sys.read_mmio_u16(0x25F80074u));
    thor::probe::print_native_game_bridge_summary();
    return (stop_reason == "EXC:frame_limit" || stop_reason == "EXC:window_closed" || stop_reason == "EXC:pipe_quit" || stop_reason == "RETURNED") ? 0 : 1;
}
