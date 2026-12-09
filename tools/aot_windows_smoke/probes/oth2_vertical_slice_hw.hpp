#pragma once
/**
 * @file oth2_vertical_slice_hw.hpp
 * @brief Minimal Saturn hardware state and MMIO/CD-block bridge used by the Windows vertical-slice probe.
 */

#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <deque>
#include <unordered_set>
#include <vector>

#include "oth2_cd_block_response.hpp"
#include "win32_vdp_present.hpp"
#include "win32_scsp_audio.hpp"
#include "thor/hw/native_system.hpp"

namespace thor::probe {

/// @brief Minimal Saturn hardware state container for the Windows vertical-slice probe.
struct VerticalSliceHw {
    std::vector<uint8_t> iso_bytes;
    uint16_t cd_hirq = 0x0081u; // CMOK | EHST ready at boot
    uint16_t cd_hirq_mask = 0xFFFFu;
    uint16_t cd_cr1 = 0x0200u;
    uint16_t cd_cr2 = 0x0101u;
    uint16_t cd_cr3 = 0x0000u;
    uint16_t cd_cr4 = 0x0000u;
    uint32_t cd_cmds = 0;
    uint32_t cd_hirq_polls = 0;
    uint32_t cd_act_words = 0;
    uint32_t cd_cur_fad = 150u;
    uint32_t cd_play_end_fad = 0u;
    bool cd_playing = false;
    std::deque<std::vector<uint8_t>> cd_buf;
    std::vector<uint8_t> dtr_bytes;
    uint32_t dtr_byte_off = 0;
    uint32_t dtr_total_reads = 0;
    bool dtr_active = false;
    bool dtr_is_sector = false;

    std::array<uint16_t, 0x100> vdp2_regs{};
    uint32_t vdp2_poll_count = 0;
    uint32_t scu_ims = 0xBFFFu;
    std::array<uint32_t, 0x20> scu_dma{};
    std::array<uint8_t, 0x80> smpc_regs{};
    uint32_t scu_dma_xfers = 0;
    uint32_t smpc_cmds = 0;
    uint8_t pad_oreg2 = 0xFFu;
    uint8_t pad_oreg3 = 0xFFu;

    uint32_t vblank_in_handler = 0u;
    uint32_t vblank_out_handler = 0u;
    uint32_t timer0_handler = 0u;
    uint32_t smpc_handler = 0u;
    std::array<uint32_t, 3> dma_handlers{};
    uint8_t dma_irq_pending = 0u;
    uint32_t smpc_irq_fires = 0u;
    bool smpc_irq_pending = false;
    bool smpc_intback_active = false;
    uint8_t smpc_cont_bit = 0u;
    uint32_t scu_mask = 0xBFFFu;
    uint32_t vblank_in_fires = 0u;
    uint32_t vblank_out_fires = 0u;
    uint32_t handler_failures = 0u;
    uint64_t poll_calls = 0u;
    bool inside_handler = false;
    bool next_is_vbout = false;
    uint32_t max_frames = 120u;
    struct HoldRange { uint32_t begin; uint32_t end; uint8_t oreg2; };
    std::vector<uint32_t> press_start_frames;
    uint8_t press_oreg2 = 0xF7u; // Start by default
    std::vector<HoldRange> hold_ranges;
    uint32_t warp_frame = 0u;
    uint16_t warp_stage = 0u;
    uint16_t warp_room = 0u;
    std::string dump_ppm_path;
    bool use_window = false;
    bool pipe_mode = false;
    bool pipe_active_input = false;
    uint32_t pipe_target_frame = 0u;
    uint8_t pipe_pad_oreg2 = 0xFFu;
    uint8_t pipe_pad_oreg3 = 0xFFu;
    Win32VdpPresenter presenter;
    Win32ScspAudio audio;
    std::vector<int16_t> pcm_buf = std::vector<int16_t>(Win32ScspAudio::kFrameSamples * 2u, 0);
    std::vector<uint32_t> fb = std::vector<uint32_t>(
        thor::hw::DEFAULT_SCREEN_WIDTH * thor::hw::DEFAULT_SCREEN_HEIGHT, 0u);
    static constexpr int32_t kFramePollBudget = 41667;

    uint64_t mmio_reads = 0;
    uint64_t mmio_writes = 0;
    uint32_t vdp1_writes = 0;
    uint32_t vdp2_writes = 0;
    thor::hw::NativeSaturnSystem native_sys;

    void stage_toc() {
        dtr_bytes.assign(408u, 0xFFu);
        auto put32 = [&](size_t idx, uint32_t v) {
            dtr_bytes[idx * 4 + 0] = static_cast<uint8_t>(v >> 24);
            dtr_bytes[idx * 4 + 1] = static_cast<uint8_t>(v >> 16);
            dtr_bytes[idx * 4 + 2] = static_cast<uint8_t>(v >> 8);
            dtr_bytes[idx * 4 + 3] = static_cast<uint8_t>(v);
        };
        const uint32_t total_sec = static_cast<uint32_t>(iso_bytes.size() / 2048u);
        const uint32_t leadout_fad = 150u + total_sec;
        put32(0, 0x41000096u);
        put32(99, 0x41010000u);
        put32(100, 0x41010000u);
        put32(101, 0x41000000u | (leadout_fad & 0x00FFFFFFu));
        dtr_byte_off = 0u;
        dtr_active = true;
        dtr_is_sector = false;
    }

    void buffer_fad_range(uint32_t start_fad, uint32_t count) {
        const uint32_t total_sec = static_cast<uint32_t>(iso_bytes.size() / 2048u);
        const uint32_t n = std::min<uint32_t>(count, 128u);
        for (uint32_t i = 0; i < n; ++i) {
            const uint32_t fad = start_fad + i;
            std::vector<uint8_t> sec(2048u, 0u);
            if (fad >= 150u) {
                const uint32_t lba = fad - 150u;
                if (lba < total_sec) {
                    std::memcpy(sec.data(), iso_bytes.data() + static_cast<size_t>(lba) * 2048u, 2048u);
                }
            }
            if (cd_buf.size() < 200u) cd_buf.push_back(std::move(sec));
        }
    }

    void handle_cd_cmd() {
        const uint8_t cmd = static_cast<uint8_t>(cd_cr1 >> 8);
        const uint8_t sub = static_cast<uint8_t>(cd_cr1 & 0xFFu);
        const uint16_t in_cr2 = cd_cr2;
        const uint16_t in_cr3 = cd_cr3;
        const uint16_t in_cr4 = cd_cr4;
        cd_cmds++;

        const uint8_t base_st = cd_playing ? 0x03u : 0x01u;
        cd_cr1 = static_cast<uint16_t>(base_st << 8);
        cd_cr2 = 0x4101u;
        cd_cr3 = static_cast<uint16_t>(0x0100u | ((cd_cur_fad >> 16) & 0xFFu));
        cd_cr4 = static_cast<uint16_t>(cd_cur_fad & 0xFFFFu);

        if (cmd == 0x01u) {
            cd_cr2 = 0x0002u;
            cd_cr4 = 0x0400u;
        } else if (cmd == 0x02u) {
            stage_toc();
            set_get_toc_response(cd_cr1, cd_cr2, cd_cr3, cd_cr4);
            cd_hirq |= 0x0003u;
        } else if (cmd == 0x03u) {
            const uint32_t total_sec = static_cast<uint32_t>(iso_bytes.size() / 2048u);
            const uint32_t leadout_fad = 150u + total_sec;
            if (sub == 0u) {
                cd_cr3 = static_cast<uint16_t>(0x0100u | ((leadout_fad >> 16) & 0xFFu));
                cd_cr4 = static_cast<uint16_t>(leadout_fad & 0xFFFFu);
            } else {
                cd_cr3 = 0x0100u;
                cd_cr4 = 0x0096u;
            }
        } else if (cmd == 0x06u) {
            if (dtr_active) {
                const uint32_t words = dtr_byte_off / 2u;
                dtr_total_reads = 0u;
                cd_cr1 = static_cast<uint16_t>((base_st << 8) | ((words >> 16) & 0xFFu));
                cd_cr2 = static_cast<uint16_t>(words & 0xFFFFu);
                cd_cr3 = 0u;
                cd_cr4 = 0u;
                if (dtr_is_sector) cd_hirq |= 0x0080u;
                dtr_active = false;
                dtr_bytes.clear();
                dtr_byte_off = 0u;
            } else {
                cd_cr1 = static_cast<uint16_t>((base_st << 8) | 0xFFu);
                cd_cr2 = 0xFFFFu;
                cd_cr3 = 0u;
                cd_cr4 = 0u;
            }
        } else if (cmd == 0x10u) {
            uint32_t fad = (static_cast<uint32_t>(sub) << 16) | in_cr2;
            if (fad == 0xFFFFFFu) fad = cd_cur_fad;
            else if (fad & 0x800000u) fad &= 0x007FFFFFu;
            else fad = 150u;
            const uint32_t total_sec = static_cast<uint32_t>(iso_bytes.size() / 2048u);
            const uint32_t max_fad = 150u + total_sec;
            const uint32_t end_raw = (static_cast<uint32_t>(in_cr3 & 0xFFu) << 16) | in_cr4;
            uint32_t end_fad = max_fad;
            if (end_raw != 0xFFFFFFu && (end_raw & 0x800000u)) {
                end_fad = std::min<uint32_t>(max_fad, fad + (end_raw & 0x007FFFFFu));
            }
            cd_cur_fad = fad;
            cd_play_end_fad = end_fad;
            cd_playing = (fad < end_fad);
            if (cd_playing) {
                const uint32_t initial = std::min<uint32_t>(end_fad - fad, 32u);
                buffer_fad_range(fad, initial);
                cd_cur_fad = fad + initial;
                cd_hirq |= 0x0004u;
                if (cd_cur_fad >= cd_play_end_fad) {
                    cd_playing = false;
                    cd_hirq |= 0x0008u;
                }
            } else {
                cd_hirq |= 0x0008u;
            }
        } else if (cmd == 0x50u) {
            cd_cr2 = static_cast<uint16_t>(200u - std::min<size_t>(200u, cd_buf.size()));
            cd_cr3 = 0x1800u;
            cd_cr4 = 0x00C8u;
        } else if (cmd == 0x51u) {
            if (cd_playing && cd_buf.empty() && cd_cur_fad < cd_play_end_fad) {
                const uint32_t feed = std::min<uint32_t>(cd_play_end_fad - cd_cur_fad, 8u);
                buffer_fad_range(cd_cur_fad, feed);
                cd_cur_fad += feed;
                cd_hirq |= 0x0004u;
                if (cd_cur_fad >= cd_play_end_fad) {
                    cd_playing = false;
                    cd_hirq |= 0x0008u;
                }
            }
            cd_cr4 = static_cast<uint16_t>(cd_buf.size());
        } else if (cmd == 0x52u) {
            const uint32_t avail = (in_cr2 < cd_buf.size()) ? static_cast<uint32_t>(cd_buf.size() - in_cr2) : 0u;
            const uint32_t n = std::min<uint32_t>(in_cr4 == 0xFFFFu ? avail : in_cr4, avail);
            cd_act_words = n * 1024u;
            cd_hirq |= 0x0041u;
        } else if (cmd == 0x53u) {
            cd_cr1 = static_cast<uint16_t>((base_st << 8) | ((cd_act_words >> 16) & 0xFFu));
            cd_cr2 = static_cast<uint16_t>(cd_act_words & 0xFFFFu);
            cd_cr3 = 0u;
            cd_cr4 = 0u;
        } else if (cmd == 0x61u || cmd == 0x63u) {
            const uint32_t avail = static_cast<uint32_t>(cd_buf.size());
            const uint32_t spos = (in_cr2 == 0xFFFFu && avail > 0u) ? (avail - 1u) : in_cr2;
            const uint32_t req = (in_cr4 == 0xFFFFu && spos < avail) ? (avail - spos) : in_cr4;
            const uint32_t n = (spos < avail) ? std::min<uint32_t>(req, avail - spos) : 0u;
            dtr_bytes.clear();
            dtr_byte_off = 0u;
            for (uint32_t i = 0; i < n; ++i) {
                const auto& sec = cd_buf[spos + i];
                dtr_bytes.insert(dtr_bytes.end(), sec.begin(), sec.end());
            }
            if (cmd == 0x63u && n > 0u) {
                cd_buf.erase(cd_buf.begin() + spos, cd_buf.begin() + spos + n);
            }
            dtr_active = true;
            dtr_is_sector = true;
            cd_cr1 = static_cast<uint16_t>(0x4000u | (base_st << 8));
            cd_hirq |= 0x0003u;
        } else if (cmd == 0x62u) {
            const uint32_t avail = static_cast<uint32_t>(cd_buf.size());
            const uint32_t spos = (in_cr2 == 0xFFFFu && avail > 0u) ? (avail - 1u) : in_cr2;
            const uint32_t req = (in_cr4 == 0xFFFFu && spos < avail) ? (avail - spos) : in_cr4;
            const uint32_t n = (spos < avail) ? std::min<uint32_t>(req, avail - spos) : 0u;
            if (n > 0u) cd_buf.erase(cd_buf.begin() + spos, cd_buf.begin() + spos + n);
            cd_hirq |= 0x00C1u;
        } else if (cmd == 0x48u) {
            cd_buf.clear();
            cd_hirq |= 0x00C1u;
        } else if (cmd == 0x04u || cmd == 0x30u || (cmd >= 0x40u && cmd <= 0x47u) || cmd == 0x60u) {
            cd_hirq |= 0x00C1u;
        } else if (cmd == 0x11u) {
            cd_playing = false;
            cd_hirq |= 0x0001u;
        } else if (cmd >= 0x70u && cmd <= 0x75u) {
            cd_hirq |= 0x0241u;
        }
        cd_hirq |= 0x0001u;
    }

    uint32_t read_mmio(uint32_t p, int size) {
        ++mmio_reads;
        if (p == 0x05898000u || p == 0x05818000u) {
            dtr_total_reads += static_cast<uint32_t>(size);
            uint32_t v = 0u;
            for (int i = 0; i < size; ++i) {
                const uint8_t b = (dtr_byte_off < dtr_bytes.size()) ? dtr_bytes[dtr_byte_off++] : 0u;
                v = (v << 8) | b;
            }
            return v;
        }
        if (p >= 0x05890000u && p < 0x058A0000u) {
            const uint32_t reg = p & 0xFFu;
            if (reg == 0x08u) {
                if ((++cd_hirq_polls & 15u) == 0u) cd_hirq |= 0x0400u;
                if (cd_playing && cd_buf.size() < 8u && cd_cur_fad < cd_play_end_fad &&
                    (cd_hirq_polls & 7u) == 0u) {
                    const uint32_t feed = std::min<uint32_t>(cd_play_end_fad - cd_cur_fad, 4u);
                    buffer_fad_range(cd_cur_fad, feed);
                    cd_cur_fad += feed;
                    cd_hirq |= 0x0004u;
                }
                return cd_hirq;
            }
            if (reg == 0x0Cu) return cd_hirq_mask;
            if (reg == 0x18u) return cd_cr1;
            if (reg == 0x1Cu) return cd_cr2;
            if (reg == 0x20u) return cd_cr3;
            if (reg == 0x24u) return cd_cr4;
            return 0u;
        }
        if (p >= 0x05C00000u && p < 0x05C80000u) {
            const uint32_t off = p - 0x05C00000u;
            const auto v1 = native_sys.vdp1_vram();
            uint32_t v = 0u;
            for (int i = 0; i < size; ++i) v = (v << 8) | v1[(off + static_cast<uint32_t>(i)) & 0x7FFFFu];
            return v;
        }
        if (p >= 0x05D00000u && p < 0x05D00020u) {
            return native_sys.read_mmio_u16(p);
        }
        if (p >= 0x05E00000u && p < 0x05E80000u) {
            const uint32_t off = p - 0x05E00000u;
            const auto v2 = native_sys.vdp2_vram();
            uint32_t v = 0u;
            for (int i = 0; i < size; ++i) v = (v << 8) | v2[(off + static_cast<uint32_t>(i)) & 0x7FFFFu];
            return v;
        }
        if (p >= 0x05F00000u && p < 0x05F01000u) {
            const uint32_t off = p - 0x05F00000u;
            const auto c2 = native_sys.vdp2_cram();
            uint32_t v = 0u;
            for (int i = 0; i < size; ++i) v = (v << 8) | c2[(off + static_cast<uint32_t>(i)) & 0xFFFu];
            return v;
        }
        if (p >= 0x05F80000u && p < 0x05F80200u) {
            const uint32_t idx = (p & 0x1FFu) >> 1;
            if (idx == 2u) return ((++vdp2_poll_count & 1u) != 0u) ? 0x0008u : 0x0000u;
            if (idx == 5u) return (vdp2_poll_count * 16u) & 0x01FFu;
            return vdp2_regs[idx];
        }
        if (p == 0x05FE00A4u) return scu_ims;
        if (p >= 0x05FE0000u && p < 0x05FE0080u) return scu_dma[(p & 0x7Fu) >> 2];
        if (p >= 0x05A00000u && p < 0x05A80000u) {
            const uint32_t off = p - 0x05A00000u;
            const auto sr = native_sys.sound_ram();
            uint32_t v = 0u;
            for (int i = 0; i < size; ++i) {
                v = (v << 8) | sr[(off + static_cast<uint32_t>(i)) & 0x7FFFFu];
            }
            return v;
        }
        if (p >= 0x00100000u && p < 0x00100080u) {
            if ((p & 0x7Fu) == 0x63u) return 0u;
            return smpc_regs[p & 0x7Fu];
        }
        return 0u;
    }

    void handle_sound_cmd_hle() {
        auto sr = native_sys.sound_ram();
        auto be32 = [&](uint32_t a) -> uint32_t {
            a &= 0x7FFFFu;
            return (uint32_t(sr[a]) << 24) | (uint32_t(sr[(a + 1u) & 0x7FFFFu]) << 16) |
                   (uint32_t(sr[(a + 2u) & 0x7FFFFu]) << 8) | uint32_t(sr[(a + 3u) & 0x7FFFFu]);
        };
        if (sr[0x700u] == 0x08u) {
            const uint32_t hdr = be32(0x400u);
            uint32_t src = be32(hdr + 8u);
            uint32_t dst = be32(0x408u);
            for (uint8_t m = 0; m < sr[0x702u]; ++m) {
                while ((be32(src) & 0x80000000u) == 0u && src + 8u < 0x80000u) src += 8u;
                src += 4u;
            }
            while (dst + 8u < 0x80000u && src + 4u <= 0x80000u) {
                const uint32_t w = be32(src);
                const uint32_t n = ((w & 0x80000000u) != 0u) ? 4u : 8u;
                for (uint32_t i = 0; i < n; ++i) sr[dst + i] = sr[src + i];
                src += n;
                dst += n;
                if ((w & 0x80000000u) != 0u) break;
            }
        }
        sr[0x4E0u] &= 0x7Fu;
    }
};

} // namespace thor::probe
