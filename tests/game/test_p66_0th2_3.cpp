/**
 * @file test_p66_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P66 Packet-3 portable helpers (6 wired funcs).
 */

#include "thor/game/p66_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P66_3_OBJ_STRIDE == 0x0114u);
    assert(P66_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P66_3_ARR_06088D14 == 0x06088D14u);
    assert(P66_3_TBL_060CBD18 == 0x060CBD18u);

    // Overlap midpoint clamping (0x060599E4).
    int32_t mx = 0;
    int32_t my = 0;
    p66_3_overlap_midpoint(
        100, 200, 10,
        -10, 10, -20, 20, -4, 30,
        12, 10,
        95, 190, 108, 210,
        mx, my);
    assert(mx == 101);
    assert(my == 192);

    // 3D step toward target (0x0606C004).
    int16_t ox = 0;
    int16_t oy = 0;
    int16_t oz = 0;
    p66_3_step_vec3(10, 100u, 0, 0, 0, 60, -80, 30, ox, oy, oz);
    assert(ox == 6);
    assert(oy == -8);
    assert(oz == 3);

    std::printf("[TEST] P66Packet3 (6 wired funcs) PASSED.\n");
    return 0;
}
