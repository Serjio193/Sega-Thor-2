/// @file main_native.cpp
/// @brief Standalone native Thor 2 runtime CLI hosting HLE data/save/audio mounts without SaturnKit.

#include "thor/runtime/standalone_runtime.hpp"
#include "thor/runtime/standalone_pipe_agent.hpp"
#include "thor/runtime/standalone_win32_window.hpp"

#include <cctype>
#include <cstring>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <iterator>
#include <string>
#include <vector>

static void print_usage(const char* prog) {
    std::cout << "The Story of Thor 2 / The Legend of Oasis - Native C++20 Implementation\n"
              << "Usage: " << prog << " [options]\n"
              << "Options:\n"
              << "  --boot             Initialize and boot the native game runtime\n"
              << "  --data-dir <dir>   Mount host directory for GFS HLE file reads\n"
              << "  --save-dir <dir>   Mount host directory for persistent BUP saves\n"
              << "  --audio-dir <dir>  Load streaming OGG BGM + WAV SFX audio bank directory\n"
              << "  --boot-bin <file>  Load primary binary (e.g. 0TH2.BIN) into High WRAM @ 0x06004000\n"
              << "  --frames <N>       Execute N frames of the native game loop (default: 1)\n"
              << "  --window           Open interactive desktop window with live audio & keyboard\n"
              << "  --scale <N>        Initial window scale factor 1..6 (default: 3)\n"
              << "  --pipe [N]         Enter interactive --pipe mode at frame N (default: 0)\n"
              << "  --press-start <N>  Hold Start (0xF7) for 16 frames starting at frame N\n"
              << "  --press-any <N>    Hold all buttons (0x00) for 16 frames starting at frame N\n"
              << "  --hold <B> <E> <H> Hold pad OREG2 hex <H> from frame B to E inclusive\n"
              << "  --warp <F> <S> <R> Request stage S room R warp at frame F\n"
              << "  --metrics          Print quantified native and HLE execution metrics\n"
              << "  --selftest         Run standalone runtime verification tests\n"
              << "  --help             Display this help message\n";
}

static bool is_unsigned_number(const char* s) {
    if (!s || !*s) return false;
    for (const char* p = s; *p; ++p) {
        if (!std::isdigit(static_cast<unsigned char>(*p))) return false;
    }
    return true;
}

int main(int argc, char* argv[]) {
    bool do_boot = false;
    bool do_metrics = false;
    bool do_selftest = false;
    bool do_window = false;
    uint32_t frame_count = 0;
    thor::runtime::WindowOptions win_opts{};
    std::string data_dir;
    std::string save_dir;
    std::string audio_dir;
    std::string boot_bin;
    thor::runtime::PipeOptions pipe_opts{};
    std::string fallback_profile_path;

    for (int i = 1; i < argc; ++i) {
        std::string arg = argv[i];
        if (arg == "--boot") {
            do_boot = true;
        } else if (arg == "--metrics") {
            do_metrics = true;
        } else if (arg == "--selftest") {
            do_selftest = true;
        } else if (arg == "--data-dir" && i + 1 < argc) {
            data_dir = argv[++i];
        } else if (arg == "--save-dir" && i + 1 < argc) {
            save_dir = argv[++i];
        } else if (arg == "--audio-dir" && i + 1 < argc) {
            audio_dir = argv[++i];
        } else if (arg == "--boot-bin" && i + 1 < argc) {
            boot_bin = argv[++i];
        } else if (arg == "--frames" && i + 1 < argc) {
            frame_count = static_cast<uint32_t>(std::stoul(argv[++i]));
        } else if (arg == "--window") {
            do_window = true;
        } else if (arg == "--scale" && i + 1 < argc) {
            win_opts.scale = static_cast<uint32_t>(std::stoul(argv[++i]));
        } else if (arg == "--pipe") {
            pipe_opts.pipe_mode = true;
            if (i + 1 < argc && is_unsigned_number(argv[i + 1])) {
                pipe_opts.target_frame = static_cast<uint32_t>(std::stoul(argv[++i]));
            }
        } else if (arg == "--press-start" && i + 1 < argc) {
            pipe_opts.press_start_frames.push_back(static_cast<uint32_t>(std::stoul(argv[++i])));
            pipe_opts.press_oreg2 = 0xF7u;
        } else if (arg == "--press-any" && i + 1 < argc) {
            pipe_opts.press_start_frames.push_back(static_cast<uint32_t>(std::stoul(argv[++i])));
            pipe_opts.press_oreg2 = 0x00u;
        } else if (arg == "--hold" && i + 3 < argc) {
            const uint32_t b = static_cast<uint32_t>(std::stoul(argv[++i]));
            const uint32_t e = static_cast<uint32_t>(std::stoul(argv[++i]));
            const uint8_t v = static_cast<uint8_t>(std::stoul(argv[++i], nullptr, 16) & 0xFFu);
            pipe_opts.hold_ranges.push_back({b, e, v, 0xFFu});
        } else if (arg == "--warp" && i + 3 < argc) {
            pipe_opts.warp_frame = static_cast<uint32_t>(std::stoul(argv[++i]));
            pipe_opts.warp_stage = static_cast<uint16_t>(std::stoul(argv[++i]));
            pipe_opts.warp_room = static_cast<uint16_t>(std::stoul(argv[++i]));
        } else if (arg == "--fallback-profile" && i + 1 < argc) {
            fallback_profile_path = argv[++i];
        } else if (arg == "--help") {
            print_usage(argv[0]);
            return 0;
        }
    }

    if (argc == 1 || do_selftest) {
        std::cout << "Thor 2 Native C++20 Runtime - Self-Test Mode\n";
        thor::runtime::StandaloneRuntime rt;
        rt.boot();
        rt.run_frame();
        const auto& m = rt.metrics();
        std::cout << "Frames rendered: " << m.frames_rendered << "\n";
        std::cout << "Audio buffers rendered: " << m.audio_buffers_rendered << "\n";
        std::cout << "Self-test passed successfully.\n";
        return 0;
    }

    thor::runtime::StandaloneRuntime runtime;
    if (!fallback_profile_path.empty()) {
        runtime.set_fallback_profile_enabled(true);
    }
    if (!data_dir.empty()) {
        if (!runtime.mount_data_directory(data_dir)) {
            std::cerr << "Error: failed to mount data directory: " << data_dir << "\n";
            return 1;
        }
        // Enforce zero SH-2 interpreter fallback (unless profiling) and console VBlank-yield cadence for mounted retail gameplay.
        runtime.set_sh2_fallback_enabled(!fallback_profile_path.empty());
        runtime.set_vblank_yield_enabled(true);
    }
    if (!save_dir.empty() && !runtime.mount_save_directory(save_dir)) {
        std::cerr << "Error: failed to mount save directory: " << save_dir << "\n";
        return 1;
    }
    if (!audio_dir.empty() && !runtime.enable_audio_directory(audio_dir)) {
        std::cerr << "Warning: failed to load audio bank directory: " << audio_dir << "\n";
    }

    if (do_boot || frame_count > 0 || !boot_bin.empty() || pipe_opts.pipe_mode || do_window) {
        runtime.boot();
        if (!boot_bin.empty()) {
            std::ifstream f(boot_bin, std::ios::binary);
            if (!f) {
                std::cerr << "Error: failed to open boot binary: " << boot_bin << "\n";
                return 1;
            }
            std::vector<uint8_t> bytes((std::istreambuf_iterator<char>(f)), std::istreambuf_iterator<char>());
            if (!runtime.load_module(0x06004000u, bytes.data(), bytes.size(), "host_boot", "0TH2")) {
                std::cerr << "Error: failed to load boot binary into WRAM-H: " << boot_bin << "\n";
                return 1;
            }
        }
        if (!pipe_opts.pipe_mode) {
            std::cout << "Booted Master SH-2 at PC 0x" << std::hex << runtime.master_cpu().pc << std::dec << "\n";
        }
    }

    int exit_code = 0;
    if (do_window) {
        exit_code = thor::runtime::run_standalone_window_loop(runtime, win_opts);
    } else if (pipe_opts.pipe_mode) {
        thor::runtime::run_pipe_loop(runtime, pipe_opts, std::cin, std::cout);
    } else {
        for (uint32_t f = 0; f < frame_count; ++f) {
            runtime.run_frame();
        }
    }

    if (do_metrics) {
        const auto& m = runtime.metrics();
        const auto& b = runtime.bios_state();
        std::cout << "=== Thor 2 Native Execution Metrics ===\n"
                  << "Total Cycles:          " << m.total_cycles << "\n"
                  << "Native Instructions:   " << m.native_instructions << "\n"
                  << "Fallback Instructions: " << m.fallback_instructions << "\n"
                  << "HLE Dispatches:        " << m.hle_calls
                  << " (gfs=" << b.gfs_calls << " bup=" << b.bup_calls
                  << " thunks=" << b.th2low_thunk_calls
                  << " game=" << b.game_native_calls
                  << " irq=" << (b.vblank_in_fires + b.vblank_out_fires + b.smpc_irq_fires) << ")\n"
                  << "Native Ratio:          " << std::fixed << std::setprecision(2)
                  << (m.native_instruction_ratio() * 100.0) << "%\n"
                  << "Frames Rendered:       " << m.frames_rendered << "\n"
                  << "Audio Buffers:         " << m.audio_buffers_rendered << "\n";
    }

    if (!fallback_profile_path.empty()) {
        std::ofstream pf(fallback_profile_path);
        for (const auto& [pc, cnt] : runtime.fallback_pc_counts()) {
            pf << "0x" << std::hex << std::uppercase << std::setw(8) << std::setfill('0') << pc
               << " " << std::dec << cnt << "\n";
        }
    }

    return exit_code;
}
