/// @file standalone_pipe_agent.cpp
/// @brief Interactive `--pipe` protocol, WRAM telemetry, warp, and checkpoint agent for `StandaloneRuntime`.

#include "thor/runtime/standalone_pipe_agent.hpp"

#include <cstdio>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <unordered_set>

namespace thor::runtime {

namespace {

uint16_t peek_be16(const StandaloneRuntime& runtime, uint32_t addr) {
    const uint16_t b0 = runtime.peek8(addr);
    const uint16_t b1 = runtime.peek8(addr + 1u);
    return static_cast<uint16_t>((b0 << 8) | b1);
}

int16_t peek_s16(const StandaloneRuntime& runtime, uint32_t addr) {
    return static_cast<int16_t>(peek_be16(runtime, addr));
}

int32_t peek_s32(const StandaloneRuntime& runtime, uint32_t addr) {
    const uint32_t b0 = runtime.peek8(addr);
    const uint32_t b1 = runtime.peek8(addr + 1u);
    const uint32_t b2 = runtime.peek8(addr + 2u);
    const uint32_t b3 = runtime.peek8(addr + 3u);
    return static_cast<int32_t>((b0 << 24) | (b1 << 16) | (b2 << 8) | b3);
}

void write_be16(StandaloneRuntime& runtime, uint32_t addr, uint16_t val) {
    runtime.write8(addr, static_cast<uint8_t>((val >> 8) & 0xFFu));
    runtime.write8(addr + 1u, static_cast<uint8_t>(val & 0xFFu));
}

uint32_t fnv32_bytes(const uint8_t* p, std::size_t n) noexcept {
    uint32_t v = 2166136261u;
    for (std::size_t i = 0; i < n; ++i) {
        v = (v ^ p[i]) * 16777619u;
    }
    return v;
}

uint8_t parse_hex_u8(const std::string& token, uint8_t fallback) {
    try {
        return static_cast<uint8_t>(std::stoul(token, nullptr, 16) & 0xFFu);
    } catch (...) {
        return fallback;
    }
}

void apply_scheduled_inputs(StandaloneRuntime& runtime, const PipeOptions& opts, PipeSessionState& state) {
    const uint32_t f = runtime.metrics().frames_rendered;
    uint8_t oreg2 = 0xFFu;
    uint8_t oreg3 = 0xFFu;

    if (state.pipe_active_input) {
        oreg2 = state.pad_oreg2;
        oreg3 = state.pad_oreg3;
    } else if (!opts.hold_ranges.empty()) {
        for (const auto& hr : opts.hold_ranges) {
            if (f >= hr.begin && f <= hr.end) {
                oreg2 &= hr.oreg2;
                oreg3 &= hr.oreg3;
            }
        }
    }

    if (!state.pipe_active_input && oreg2 == 0xFFu && !opts.press_start_frames.empty()) {
        for (uint32_t pf : opts.press_start_frames) {
            if (f >= pf && f <= pf + 15u) {
                oreg2 = opts.press_oreg2;
                break;
            }
        }
    }

    runtime.native_system().input().set_smpc_bytes(0u, oreg2, oreg3);
}

} // namespace

void emit_pipe_state(StandaloneRuntime& runtime, std::ostream& out) {
    const auto& fb = runtime.framebuffer();
    const auto& pcm = runtime.audio_buffer();
    auto& sys = runtime.native_system();
    const auto& cpu = runtime.master_cpu();
    const auto& bios = runtime.bios_state();
    const uint32_t f = runtime.metrics().frames_rendered;

    const auto v1 = sys.vdp1().trace_display_list(sys.vdp1_vram(), 0u);
    uint32_t nz = 0u;
    uint32_t hash = 2166136261u;
    std::unordered_set<uint32_t> uniq;
    for (uint32_t px : fb) {
        if ((px & 0x00FFFFFFu) != 0u) ++nz;
        uniq.insert(px & 0x00FFFFFFu);
        hash = (hash ^ px) * 16777619u;
    }

    int32_t peak = 0;
    for (int16_t s : pcm) {
        const int32_t a = s < 0 ? -static_cast<int32_t>(s) : static_cast<int32_t>(s);
        if (a > peak) peak = a;
    }

    const int16_t st = peek_s16(runtime, 0x06096A4Au);
    const int16_t rm = peek_s16(runtime, 0x06096A4Cu);
    const int16_t x = static_cast<int16_t>(peek_s32(runtime, 0x06088D14u + 16u) >> 16);
    const int16_t y = static_cast<int16_t>(peek_s32(runtime, 0x06088D14u + 20u) >> 16);
    const int16_t hp = static_cast<int16_t>(peek_be16(runtime, 0x06088D86u) >> 4);
    const uint16_t tvmd = sys.read_mmio_u16(0x25F80000u);

    const uint32_t active_slots =
        sys.active_scsp_slots() + static_cast<uint32_t>(sys.wav_bank().active_voices());
    char buf[512];
    std::snprintf(
        buf, sizeof(buf),
        "PIPE_STATE f=%u st=%d rm=%d x=%d y=%d hp=%d v1=%zu nz=%u uniq=%zu tvmd=0x%04X "
        "slots=%u peak=%d pc=0x%08X sp=0x%08X hash=0x%08X\n",
        f, st, rm, x, y, hp, v1.size(), nz, uniq.size(), tvmd,
        active_slots, peak, cpu.pc, cpu.r[15], hash);
    out << buf;

    const int16_t mp = static_cast<int16_t>(peek_be16(runtime, 0x06088D8Au) >> 4);
    const uint8_t keys = runtime.peek8(0x060886F4u);
    const uint8_t spr = runtime.peek8(0x060886F2u);
    uint8_t inv_buf[0x13]{};
    uint8_t flg_buf[0x60]{};
    for (std::size_t i = 0; i < sizeof(inv_buf); ++i) {
        inv_buf[i] = runtime.peek8(0x060886F5u + static_cast<uint32_t>(i));
    }
    for (std::size_t i = 0; i < sizeof(flg_buf); ++i) {
        flg_buf[i] = runtime.peek8(0x0608868Cu + static_cast<uint32_t>(i));
    }

    uint32_t en = 0u;
    int32_t ehp = 0;
    for (uint32_t slot = 5u; slot < 48u; ++slot) {
        const uint32_t actor = 0x06088D14u + slot * 0x114u;
        const uint16_t actor_id = peek_be16(runtime, actor);
        const uint16_t actor_f2 = peek_be16(runtime, actor + 2u);
        const int16_t actor_hp = peek_s16(runtime, actor + 0x72u);
        if (actor_id != 0u && (actor_f2 & 0x0004u) != 0u && actor_hp > 0) {
            ++en;
            ehp += static_cast<int32_t>(actor_hp >> 4);
        }
    }

    std::snprintf(
        buf, sizeof(buf),
        "PIPE_GAME f=%u mp=%d keys=%u spr=0x%02X inv=0x%08X flg=0x%08X en=%u ehp=%d\n",
        f, mp, keys, spr, fnv32_bytes(inv_buf, sizeof(inv_buf)), fnv32_bytes(flg_buf, sizeof(flg_buf)), en, ehp);
    out << buf;

    const uint16_t mpofn = sys.read_mmio_u16(0x25F8003Cu);
    const uint16_t chctla = sys.read_mmio_u16(0x25F80028u);
    const uint16_t chctlb = sys.read_mmio_u16(0x25F8002Au);
    std::snprintf(
        buf, sizeof(buf),
        "PIPE_TELEM f=%u overlay_crc=0x%08X set07_crc=0x%08X gfs_nw_loads=%u "
        "vdp2_mpofn=0x%04X vdp2_chctla=0x%04X vdp2_chctlb=0x%04X\n",
        f, bios.active_overlay_crc, bios.active_set07_crc, bios.gfs_nw_loads,
        mpofn, chctla, chctlb);
    out << buf << std::flush;
}

void apply_pipe_warp(
    StandaloneRuntime& runtime,
    uint16_t stage,
    uint16_t room,
    int32_t spawn_x,
    int32_t spawn_y) {
    if (spawn_x >= 0 && spawn_y >= 0) {
        write_be16(runtime, 0x06096A4Eu, static_cast<uint16_t>(spawn_x));
        write_be16(runtime, 0x06096A50u, static_cast<uint16_t>(spawn_y));
    }
    const uint16_t packed = static_cast<uint16_t>((stage << 4) | (room & 0xFu));
    write_be16(runtime, 0x06096A48u, packed);
    write_be16(runtime, 0x060886ECu, 0xFFFFu);
    runtime.write8(0x06088B0Du, 1u);
}

bool write_pipe_checkpoint(const StandaloneRuntime& runtime, const std::string& path) {
    std::ofstream out(path, std::ios::binary);
    if (!out) return false;
    const uint32_t magic = 0x54483243u; // "TH2C"
    out.write(reinterpret_cast<const char*>(&magic), 4);
    std::vector<uint8_t> buf(0x100000u);
    for (uint32_t i = 0; i < 0x100000u; ++i) {
        buf[i] = runtime.peek8(0x06000000u + i);
    }
    out.write(reinterpret_cast<const char*>(buf.data()), static_cast<std::streamsize>(buf.size()));
    for (uint32_t i = 0; i < 0x100000u; ++i) {
        buf[i] = runtime.peek8(0x00200000u + i);
    }
    out.write(reinterpret_cast<const char*>(buf.data()), static_cast<std::streamsize>(buf.size()));
    return static_cast<bool>(out);
}

bool handle_pipe_command_line(
    StandaloneRuntime& runtime,
    const std::string& line,
    PipeSessionState& state,
    std::ostream& out) {
    std::string clean = line;
    if (clean.size() >= 3 && static_cast<unsigned char>(clean[0]) == 0xEFu &&
        static_cast<unsigned char>(clean[1]) == 0xBBu && static_cast<unsigned char>(clean[2]) == 0xBFu) {
        clean.erase(0, 3);
    }
    std::istringstream iss(clean);
    std::string cmd;
    if (!(iss >> cmd)) return true;

    if (cmd == "STEP") {
        uint32_t n = 1u;
        std::string oreg2 = "FF";
        std::string oreg3 = "FF";
        iss >> n >> oreg2 >> oreg3;
        state.pad_oreg2 = parse_hex_u8(oreg2, 0xFFu);
        state.pad_oreg3 = parse_hex_u8(oreg3, 0xFFu);
        state.pipe_active_input = true;
        state.target_frame = runtime.metrics().frames_rendered + n;
        state.step_requested = true;
        return true;
    }
    if (cmd == "PAD") {
        std::string oreg2 = "FF";
        std::string oreg3 = "FF";
        iss >> oreg2 >> oreg3;
        state.pad_oreg2 = parse_hex_u8(oreg2, 0xFFu);
        state.pad_oreg3 = parse_hex_u8(oreg3, 0xFFu);
        state.pipe_active_input = true;
        runtime.native_system().input().set_smpc_bytes(0u, state.pad_oreg2, state.pad_oreg3);
        char buf[64];
        std::snprintf(buf, sizeof(buf), "PIPE_OK PAD 0x%02X 0x%02X\n", state.pad_oreg2, state.pad_oreg3);
        out << buf << std::flush;
        return true;
    }
    if (cmd == "WARP") {
        uint16_t st = 0u;
        uint16_t rm = 0u;
        iss >> st >> rm;
        int32_t sx = -1;
        int32_t sy = -1;
        iss >> sx >> sy;
        apply_pipe_warp(runtime, st, rm, sx, sy);
        out << "PIPE_OK WARP " << st << " " << rm << "\n" << std::flush;
        return true;
    }
    if (cmd == "READ") {
        std::string addr_tok;
        uint32_t size = 4u;
        if (!(iss >> addr_tok)) {
            out << "PIPE_ERR READ_ARGS\n" << std::flush;
            return false;
        }
        iss >> size;
        uint32_t addr = 0u;
        try {
            addr = static_cast<uint32_t>(std::stoul(addr_tok, nullptr, 16));
        } catch (...) {
            out << "PIPE_ERR READ_ADDR\n" << std::flush;
            return false;
        }
        if (size == 0u || size > 256u) size = 4u;
        std::ostringstream hex_out;
        hex_out << "PIPE_OK READ 0x" << std::hex << std::uppercase << std::setw(8) << std::setfill('0') << addr << " 0x";
        for (uint32_t i = 0; i < size; ++i) {
            hex_out << std::setw(2) << std::setfill('0') << static_cast<unsigned>(runtime.peek8(addr + i));
        }
        hex_out << "\n";
        out << hex_out.str() << std::flush;
        return true;
    }
    if (cmd == "SAVE_FILE") {
        std::string path;
        if (!(iss >> path) || !write_pipe_checkpoint(runtime, path)) {
            out << "PIPE_ERR SAVE_FILE " << path << "\n" << std::flush;
            return false;
        }
        out << "PIPE_OK SAVE_FILE " << path << "\n" << std::flush;
        return true;
    }
    if (cmd == "STATE") {
        emit_pipe_state(runtime, out);
        return true;
    }
    if (cmd == "IRQ_STATE") {
        const auto& b = runtime.bios_state();
        char buf[160];
        std::snprintf(buf, sizeof(buf),
            "PIPE_OK IRQ sr=0x%03X scu=0x%04X vbi=0x%08X vbo=0x%08X fires=%u/%u inside=%d\n",
            runtime.master_cpu().sr, b.scu_mask, b.vblank_in_handler, b.vblank_out_handler,
            b.vblank_in_fires, b.vblank_out_fires, b.inside_irq_handler ? 1 : 0);
        out << buf << std::flush;
        return true;
    }
    if (cmd == "QUIT") {
        state.quit_requested = true;
        return true;
    }
    out << "PIPE_ERR UNKNOWN_CMD " << cmd << "\n" << std::flush;
    return false;
}

void run_pipe_loop(
    StandaloneRuntime& runtime,
    const PipeOptions& opts,
    std::istream& in,
    std::ostream& out) {
    PipeSessionState state{};
    state.target_frame = opts.target_frame;

    while (!state.quit_requested) {
        const uint32_t f = runtime.metrics().frames_rendered;
        if (opts.warp_frame > 0u && f == opts.warp_frame) {
            apply_pipe_warp(runtime, opts.warp_stage, opts.warp_room);
        }

        if (f >= state.target_frame) {
            emit_pipe_state(runtime, out);
            state.step_requested = false;
            std::string line;
            while (!state.step_requested && !state.quit_requested) {
                if (!std::getline(in, line)) {
                    state.quit_requested = true;
                    break;
                }
                (void)handle_pipe_command_line(runtime, line, state, out);
            }
            if (state.quit_requested) break;
        }

        apply_scheduled_inputs(runtime, opts, state);
        runtime.run_frame();
        if (runtime.bios_state().last_error_pc != 0u) {
            char ebuf[128];
            std::snprintf(
                ebuf, sizeof(ebuf),
                "PIPE_ERR STEP_FAIL f=%u err_pc=0x%08X prev_pc=0x%08X pr=0x%08X sp=0x%08X\n",
                runtime.metrics().frames_rendered,
                runtime.bios_state().last_error_pc,
                runtime.bios_state().last_exec_pc,
                runtime.master_cpu().pr,
                runtime.master_cpu().r[15]);
            out << ebuf << std::flush;
            runtime.bios_state().last_error_pc = 0u;
        }
    }
}

} // namespace thor::runtime
