/// @file standalone_frame_cadence.cpp
/// @brief Implements VBlank-In / VBlank-Out frame cadence and generic spin-wait yield for `StandaloneRuntime`.

#include "thor/runtime/standalone_frame_cadence.hpp"

#include "thor/runtime/standalone_runtime.hpp"

namespace thor::runtime {

namespace {

constexpr uint32_t kFixedHalfFrameCycles = 20000u;
constexpr uint32_t kMaxActivePhaseCycles = 250000u;
constexpr uint32_t kMaxVBlankPhaseCycles = 250000u;
constexpr uint32_t kMaxTightBackBranchBytes = 32u;
constexpr uint32_t kMaxPollBackBranchBytes = 1024u;
constexpr uint32_t kTightYieldThreshold = 2u;
constexpr uint32_t kPollYieldThreshold = 4u;
constexpr uint64_t kMaxSpinIterCycles = 4000u;

bool registers_match(const std::array<uint32_t, 16>& a, uint32_t a_pr, uint32_t a_gbr,
                     const thor::sh2::Sh2CpuState& cpu) noexcept {
    if (a_pr != cpu.pr || a_gbr != cpu.gbr) return false;
    for (int i = 0; i < 16; ++i) {
        if (a[static_cast<size_t>(i)] != cpu.r[i]) return false;
    }
    return true;
}

} // namespace

void SpinWaitDetector::reset() noexcept {
    spin_target_pc_ = 0u;
    spin_hits_ = 0u;
    last_hit_cycles_ = 0u;
}

bool SpinWaitDetector::observe(uint32_t prev_pc, const thor::sh2::Sh2CpuState& cpu, uint64_t total_cycles) noexcept {
    const uint32_t next_pc = cpu.pc;
    if (prev_pc >= next_pc && (prev_pc - next_pc) <= kMaxPollBackBranchBytes && !cpu.has_delayed_branch()) {
        const uint32_t span = prev_pc - next_pc;
        const uint32_t threshold = (span <= kMaxTightBackBranchBytes) ? kTightYieldThreshold : kPollYieldThreshold;
        if (next_pc == spin_target_pc_ &&
            (total_cycles - last_hit_cycles_) <= kMaxSpinIterCycles &&
            registers_match(last_r_, last_pr_, last_gbr_, cpu)) {
            last_hit_cycles_ = total_cycles;
            ++spin_hits_;
            return spin_hits_ >= threshold;
        }
        spin_target_pc_ = next_pc;
        spin_hits_ = 1u;
        last_hit_cycles_ = total_cycles;
        for (int i = 0; i < 16; ++i) {
            last_r_[static_cast<size_t>(i)] = cpu.r[i];
        }
        last_pr_ = cpu.pr;
        last_gbr_ = cpu.gbr;
        return false;
    }
    if (spin_target_pc_ != 0u && (total_cycles - last_hit_cycles_) > kMaxSpinIterCycles) {
        reset();
    }
    return false;
}

void run_console_frame(StandaloneRuntime& runtime, bool vblank_yield_enabled) {
    if (!vblank_yield_enabled) {
        runtime.run_cycles(kFixedHalfFrameCycles);
        runtime.pump_irq_phase(false);
        runtime.run_cycles(kFixedHalfFrameCycles);
        runtime.pump_irq_phase(true);
        return;
    }

    SpinWaitDetector spin;
    const uint64_t active_start = runtime.metrics().total_cycles;
    while (static_cast<uint64_t>(runtime.metrics().total_cycles - active_start) < kMaxActivePhaseCycles) {
        const uint32_t prev_pc = runtime.master_cpu().pc;
        if (!runtime.step()) break;
        if (spin.observe(prev_pc, runtime.master_cpu(), runtime.metrics().total_cycles)) break;
    }

    runtime.pump_irq_phase(false);

    spin.reset();
    const uint64_t vblank_start = runtime.metrics().total_cycles;
    while (static_cast<uint64_t>(runtime.metrics().total_cycles - vblank_start) < kMaxVBlankPhaseCycles) {
        const uint32_t prev_pc = runtime.master_cpu().pc;
        if (!runtime.step()) break;
        if (spin.observe(prev_pc, runtime.master_cpu(), runtime.metrics().total_cycles)) break;
    }

    runtime.pump_irq_phase(true);
}

} // namespace thor::runtime
