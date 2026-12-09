/// @file test_standalone_cadence.cpp
/// @brief Deterministic unit tests for console frame cadence, 816-byte poll spin detection, and Pause/Selector BB bypasses.

#include "thor/game/overlay_generation.hpp"
#include "thor/runtime/standalone_frame_cadence.hpp"
#include "thor/runtime/standalone_runtime.hpp"
#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <vector>

namespace {

void require(bool cond, const char* msg) {
    if (!cond) {
        std::cerr << "FAILED: " << msg << "\n";
        std::abort();
    }
}

/// @brief Verify `SpinWaitDetector` detects an 816-byte Pause polling back-branch with stable registers,
///        and rejects iterations where a loop counter register mutates.
void test_wide_poll_backbranch_spin_detector() {
    thor::runtime::SpinWaitDetector det;
    thor::sh2::Sh2CpuState cpu{};
    cpu.pr = 0x06004000u;
    cpu.gbr = 0x06000000u;
    cpu.r[15] = 0x06002E94u;
    cpu.r[9] = 0x06096500u;

    // 816-byte back-branch (matching 0x002E276A -> 0x002E243A) with unchanged registers yields on hit 4.
    const uint32_t branch_pc = 0x002E276Au;
    const uint32_t target_pc = 0x002E243Au;
    cpu.pc = target_pc;
    require(!det.observe(branch_pc, cpu, 100u), "hit 1 should not yield");
    require(!det.observe(branch_pc, cpu, 900u), "hit 2 should not yield");
    require(!det.observe(branch_pc, cpu, 1700u), "hit 3 should not yield");
    require(det.observe(branch_pc, cpu, 2500u), "hit 4 should yield");

    // Mutating r[0] across iterations must reset the streak and never false-yield.
    det.reset();
    for (uint32_t i = 0; i < 6u; ++i) {
        cpu.r[0] = i;
        require(!det.observe(branch_pc, cpu, 3000u + static_cast<uint64_t>(i) * 400u),
                "mutating register must not yield");
    }
    std::cout << "[PASS] test_wide_poll_backbranch_spin_detector\n";
}

/// @brief Verify multi-frame Pause/Selector loops (`0x002E23BE`, `0x002E3B38`) bypass `run_native()`
///        so `StandaloneRuntime::step()` executes them per-frame at `call_depth_ == 0`.
void test_pause_and_selector_bypass_native_dispatch() {
    thor::runtime::StandaloneRuntime rt;
    rt.boot();
    thor::runtime::StandaloneSh2GuestContext gctx{};
    gctx.sync_from(rt.master_cpu());
    std::vector<uint8_t> wram(0x100000u, 0u);
    thor::runtime::StandaloneGuestMemory gmem{rt, wram};
    auto call_fn = [](thor::runtime::StandaloneSh2GuestContext&, uint32_t, uint32_t) {};
    auto tail_fn = [](thor::runtime::StandaloneSh2GuestContext&, uint32_t) {};
    auto poll_fn = []() {};

    const bool pause_hit = thor::runtime::try_dispatch_standalone_0th2_batches(
        thor::game::k0Th2Crc32, thor::game::kTh2LowCrc32, 0x002E23BEu, gctx, gmem, call_fn, tail_fn, poll_fn);
    const bool selector_hit = thor::runtime::try_dispatch_standalone_0th2_batches(
        thor::game::k0Th2Crc32, thor::game::kTh2LowCrc32, 0x002E3B38u, gctx, gmem, call_fn, tail_fn, poll_fn);
    require(!pause_hit, "0x002E23BE must bypass run_native");
    require(!selector_hit, "0x002E3B38 must bypass run_native");
    std::cout << "[PASS] test_pause_and_selector_bypass_native_dispatch\n";
}

} // namespace

int main() {
    test_wide_poll_backbranch_spin_detector();
    test_pause_and_selector_bypass_native_dispatch();
    std::cout << "All standalone cadence tests passed.\n";
    return 0;
}
