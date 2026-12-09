#pragma once

/// @file standalone_pipe_agent.hpp
/// @brief Interactive `--pipe` protocol, WRAM inspection, warp, and checkpoint agent for `StandaloneRuntime`.
///
/// Provides a stdin/stdout line protocol compatible with `tools/aot_windows_smoke/run_gameplay_suite.py`
/// and `tools/runtime/sweep_standalone_stages.py` without any SaturnKit dependency.

#include "thor/runtime/standalone_runtime.hpp"

#include <cstdint>
#include <iosfwd>
#include <string>
#include <vector>

namespace thor::runtime {

/// Frame-windowed controller override (`[begin, end]` inclusive) for CLI `--hold` / `--press-start`.
struct PipeHoldRange {
    uint32_t begin = 0u;
    uint32_t end = 0u;
    uint8_t oreg2 = 0xFFu;
    uint8_t oreg3 = 0xFFu;
};

/// Command-line options controlling `--pipe` mode and scheduled initial inputs/warps.
struct PipeOptions {
    bool pipe_mode = false;
    uint32_t target_frame = 0u;
    std::vector<uint32_t> press_start_frames{};
    uint8_t press_oreg2 = 0xF7u;
    std::vector<PipeHoldRange> hold_ranges{};
    uint32_t warp_frame = 0u;
    uint16_t warp_stage = 0u;
    uint16_t warp_room = 0u;
};

/// Mutable session state for `run_pipe_loop()` and single-line command dispatch.
struct PipeSessionState {
    uint32_t target_frame = 0u;
    bool pipe_active_input = false;
    uint8_t pad_oreg2 = 0xFFu;
    uint8_t pad_oreg3 = 0xFFu;
    bool quit_requested = false;
    bool step_requested = false;
};

/// @brief Emit `PIPE_STATE`, `PIPE_GAME`, and `PIPE_TELEM` lines for the current frame.
void emit_pipe_state(StandaloneRuntime& runtime, std::ostream& out);

/// @brief Write Thor 2 stage/room warp request registers in High WRAM (`0x06096A48`, `0x060886EC`, `0x06088B0D`).
void apply_pipe_warp(
    StandaloneRuntime& runtime,
    uint16_t stage,
    uint16_t room,
    int32_t spawn_x = -1,
    int32_t spawn_y = -1);

/// @brief Write a High+Low WRAM checkpoint (`"TH2C"` header + 1 MiB Hi + 1 MiB Lo) to `path`.
[[nodiscard]] bool write_pipe_checkpoint(const StandaloneRuntime& runtime, const std::string& path);

/// @brief Process one interactive pipe command (`STEP`, `PAD`, `WARP`, `READ`, `SAVE_FILE`, `STATE`, `QUIT`).
/// @return True if the command was recognized and handled.
bool handle_pipe_command_line(
    StandaloneRuntime& runtime,
    const std::string& line,
    PipeSessionState& state,
    std::ostream& out);

/// @brief Run `StandaloneRuntime` frame loop with scheduled inputs and interactive `--pipe` command handling.
void run_pipe_loop(
    StandaloneRuntime& runtime,
    const PipeOptions& opts,
    std::istream& in,
    std::ostream& out);

} // namespace thor::runtime
