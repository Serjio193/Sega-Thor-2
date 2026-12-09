/**
 * @file test_p65_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P65 Packet-2 portable helpers (11 wired, 1 excluded).
 */

#include "thor/game/p65_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P65_2_OFF_OBJ_POS_Z == 0x18u);
    assert(P65_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P65_2_ARR_06088D14 == 0x06088D14u);
    assert(P65_2_ADDR_06089164 == 0x06089164u);

    // 360-degree fixed-point angle wrap (0x0605FE8A).
    assert(p65_2_wrap_angle_360(0x00000000u) == 0x00010000u);
    assert(p65_2_wrap_angle_360(0x00B40000u) == 0xFF4D0000u);
    assert(p65_2_wrap_angle_360(0x00B30000u) == 0x00B40000u);

    // Clamp [0, 7] (0x06016F2C).
    assert(p65_2_clamp_0_7(-3) == 0);
    assert(p65_2_clamp_0_7(0) == 0);
    assert(p65_2_clamp_0_7(5) == 5);
    assert(p65_2_clamp_0_7(12) == 7);

    // Trig scaling (val << 5) >> 4 (0x060253C0).
    assert(p65_2_scale_trig_5_4(0x00000100u) == 0x00000200);
    assert(p65_2_scale_trig_5_4(0xFFFFFF00u) == -0x00000200);
    assert(p65_2_scale_trig_5_4(0x08000000u) == 0);

    std::printf("[TEST] P65Packet2 (11 wired, 1 excluded) PASSED.\n");
    return 0;
}
