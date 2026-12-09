#pragma once
/// @file standalone_frame_cadence.hpp
/// @brief Console-accurate VBlank-In / VBlank-Out frame cadence and spin-wait yield detector for `StandaloneRuntime`.

#include <array>
#include <cstdint>

#include "thor/sh2/sh2_state.hpp"

namespace thor::runtime {

class StandaloneRuntime;

/// @brief Detects tight SH-2 VBlank-wait spin loops (backward branch <= 32 bytes with unchanged CPU registers).
class SpinWaitDetector {
public:
    /// @brief Reset spin-wait tracking state at the start of a display or VBlank phase.
    void reset() noexcept;

    /// @brief Observe one executed step from `prev_pc` to `cpu.pc`; returns true when a stable spin-wait is detected.
    [[nodiscard]] bool observe(uint32_t prev_pc, const thor::sh2::Sh2CpuState& cpu, uint64_t total_cycles) noexcept;

private:
    uint32_t spin_target_pc_ = 0u;
    uint32_t spin_hits_ = 0u;
    uint64_t last_hit_cycles_ = 0u;
    std::array<uint32_t, 16> last_r_{};
    uint32_t last_pr_ = 0u;
    uint32_t last_gbr_ = 0u;
};

/// @brief Execute one Saturn frame (Active Display -> VBlank-In -> VBlank/Game -> VBlank-Out -> Audio/Video render).
/// When `vblank_yield_enabled` is false (unmounted synthetic tests), preserves fixed 20,000 + 20,000 cycle half-frames.
void run_console_frame(StandaloneRuntime& runtime, bool vblank_yield_enabled);

} // namespace thor::runtime
