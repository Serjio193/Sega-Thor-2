#pragma once

/// @file standalone_win32_window.hpp
/// @brief Interactive Win32 GDI + WinMM waveOut desktop host loop for `StandaloneRuntime`.

#include <cstdint>

namespace thor::runtime {

class StandaloneRuntime;

/// Configuration options for the interactive desktop window runner.
struct WindowOptions {
    uint32_t scale = 3u;       ///< Initial integer window scale factor over 352x240 base.
    uint32_t target_fps = 60u; ///< Target frame rate in Hz (Saturn NTSC = 60).
};

/// @brief Run the interactive desktop window, 44.1 kHz stereo audio output, and keyboard loop.
/// @param runtime Initialized and booted `StandaloneRuntime` instance.
/// @param opts Window scale and frame pacing options.
/// @return Process exit code (`0` on clean window close, non-zero on host init failure).
int run_standalone_window_loop(StandaloneRuntime& runtime, const WindowOptions& opts);

} // namespace thor::runtime
