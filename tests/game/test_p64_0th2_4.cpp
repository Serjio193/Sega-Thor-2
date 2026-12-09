/**
 * @file test_p64_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P64 Packet-4 portable helpers (7 funcs).
 */

#include "thor/game/p64_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P64_4_OFF_OBJ_POS_X == 0x10u);
    assert(P64_4_OFF_OBJ_POS_Z == 0x18u);
    assert(P64_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P64_4_ADDR_0609BAA0 == 0x0609BAA0u);
    assert(P64_4_TBL_06085E34 == 0x06085E34u);

    // Signed division by 2 rounded toward zero (0x0604BCD8).
    assert(p64_4_div2_trunc(0) == 0);
    assert(p64_4_div2_trunc(3) == 1);
    assert(p64_4_div2_trunc(-3) == -1);
    assert(p64_4_div2_trunc(-4) == -2);

    // Angle wrap > 180 (0x06071C20).
    assert(p64_4_wrap_angle_180(180) == 180);
    assert(p64_4_wrap_angle_180(181) == -179);
    assert(p64_4_wrap_angle_180(-90) == -90);

    // Burst velocity calculation (0x06048F00).
    assert(p64_4_burst_speed(0) == 0x7000);
    assert(p64_4_burst_speed(1) == 0xE000);
    assert(p64_4_burst_speed(2) == 0xE000);
    assert(p64_4_burst_speed(3) == 0x15000);

    std::printf("[TEST] P64Packet4 (7 funcs) PASSED.\n");
    return 0;
}
