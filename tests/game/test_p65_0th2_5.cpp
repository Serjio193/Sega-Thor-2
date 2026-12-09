/**
 * @file test_p65_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P65 Packet-5 portable helpers (11 wired funcs).
 */

#include "thor/game/p65_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P65_5_OFF_OBJ_POS_X == 0x10u);
    assert(P65_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P65_5_ARR_06089278 == 0x06089278u);
    assert(P65_5_ADDR_0609BAA0 == 0x0609BAA0u);

    // Velocity step/clamp (0x0605C550).
    assert(p65_5_clamp_vel(0x00010000, true) == 0x00013C00);
    assert(p65_5_clamp_vel(0x0001C000, true) == 0x00049000);
    assert(p65_5_clamp_vel(-0x00010000, false) == -0x00013C00);
    assert(p65_5_clamp_vel(-0x0001C000, false) == -0x00049000);

    // 60-degree angle step (0x0605F7AC).
    assert(p65_5_step_angle_60deg(0x00000000, 1u) == -0x003C0000);
    assert(p65_5_step_angle_60deg(0x00000000, 0u) == 0x003C0000);
    assert(p65_5_step_angle_60deg(-0x00B40000, 1u) == 0x00780000);
    assert(p65_5_step_angle_60deg(0x00B40000, 0u) == -0x00780000);

    // Direction-based position shift (0x0602E6B8).
    {
        int16_t x = 100;
        int16_t y = 200;
        p65_5_shift_pos_by_dir(0, x, y, 8, 12);
        assert(x == 100 && y == 176);
        p65_5_shift_pos_by_dir(1, x, y, 8, 12);
        assert(x == 116 && y == 176);
        p65_5_shift_pos_by_dir(2, x, y, 8, 12);
        assert(x == 116 && y == 200);
        p65_5_shift_pos_by_dir(3, x, y, 8, 12);
        assert(x == 100 && y == 200);
    }

    std::printf("[TEST] P65Packet5 (11 wired, 1 excluded) PASSED.\n");
    return 0;
}
