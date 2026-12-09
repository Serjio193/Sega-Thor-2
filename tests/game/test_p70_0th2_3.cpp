/**
 * @file test_p70_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P70 Packet-3 portable helpers (7 funcs).
 */

#include "thor/game/p70_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P70_3_OFF_OBJ_POS_Z == 0x18u);
    assert(P70_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P70_3_ADDR_002FDF4C == 0x002FDF4Cu);
    assert(P70_3_ADDR_06096A30 == 0x06096A30u);

    // PRNG threshold selection (0x0604D718).
    assert(p70_3_select_rand_limit(5u) == 5u);
    assert(p70_3_select_rand_limit(6u) == 8u);
    assert(p70_3_select_rand_limit(7u) == 12u);

    // Timer calculation (0x0604271A).
    assert(p70_3_timer_42_sub_5x(0u) == 42u);
    assert(p70_3_timer_42_sub_5x(5u) == 17u);

    // Z-velocity accumulator clamp (0x06040F74).
    assert(p70_3_clamp_vel_z(0, 140, 100) == -0x0D00);
    assert(p70_3_clamp_vel_z(-0xCC00, 140, 100) == -0xD000);
    assert(p70_3_clamp_vel_z(0, 136, 100) == 0x0D00);
    assert(p70_3_clamp_vel_z(0xCC00, 136, 100) == 0xD000);
    assert(p70_3_clamp_vel_z(0x1000, 137, 100) == 0x1000);
    assert(p70_3_clamp_vel_z(0x1000, 139, 100) == 0x1000);

    std::printf("[TEST] P70Packet3 (7 funcs) PASSED.\n");
    return 0;
}
