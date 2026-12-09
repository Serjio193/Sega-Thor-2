/**
 * @file test_p68_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P68 Packet-4 portable helpers (4 funcs).
 */

#include "thor/game/p68_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P68_4_OFF_OBJ_VEL_X32 == 0x40u);
    assert(P68_4_OFF_OBJ_VEL_Y32 == 0x44u);
    assert(P68_4_OFF_OBJ_BYTE61 == 0x61u);
    assert(P68_4_ADDR_06088504 == 0x06088504u);

    // addc + shar & cmp/gt damping (0x060404A2 / 0x060450FA).
    assert(p68_4_addc_shar(10u, 20u, 0u) == 15);
    assert(p68_4_addc_shar(10u, 20u, 1u) == 15);
    assert(p68_4_addc_shar(11u, 20u, 1u) == 16);
    assert(p68_4_cmp_gt_addc_shar(0, -3) == -1);
    assert(p68_4_cmp_gt_addc_shar(-3, 0) == -2);

    // 0x060404A2 calculation & positive clamp.
    assert(p68_4_calc_060404A2(0u, 0u, 0u, 0u) == 384);
    assert(p68_4_calc_060404A2(0u, 0u, 0u, 2u) == 416);
    assert(p68_4_calc_060404A2(1000u, 1000u, 0u, 0u) == 1);

    // Trig folding & finalization (0x0607B7A8).
    assert(p68_4_trig_fold_input(0x001E0000) == 0x001E0000u);
    assert(p68_4_trig_fold_input(0x00780000) == 0x003C0000u);
    assert(p68_4_trig_fold_input(0x00D20000) == 0x001E0000u);
    assert(p68_4_trig_fold_input(0x012C0000) == 0x003C0000u);

    assert(p68_4_trig_finalize(0x0000FFFF, false) == 0x00010000);
    assert(p68_4_trig_finalize(0x0000FFFF, true) == -0x00010000);
    assert(p68_4_trig_finalize(0x00008000, true) == -0x00008000);

    std::printf("[TEST] P68Packet4 (4 funcs) PASSED.\n");
    return 0;
}
