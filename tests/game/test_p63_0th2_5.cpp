/**
 * @file test_p63_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P63 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p63_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P63_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P63_5_ADDR_05C1E410 == 0x05C1E410u);
    assert(P63_5_ADDR_25E00000 == 0x25E00000u);
    assert(P63_5_FUNC_002E74D8 == 0x002E74D8u);

    assert(p63_5_half_trunc(0) == 0);
    assert(p63_5_half_trunc(5) == 2);
    assert(p63_5_half_trunc(-1) == 0);
    assert(p63_5_half_trunc(-3) == -1);

    assert(p63_5_clamp_scale(0, 0x01C0) == 0x00D0);
    assert(p63_5_clamp_scale(50, 0x01C0) == 0x0134);
    assert(p63_5_clamp_scale(200, 0x01C0) == 0x01C0);
    assert(p63_5_clamp_scale(200, 0x0140) == 0x0140);

    assert(p63_5_clamp_vel_z(0) == 0x0008C000u);
    assert(p63_5_clamp_vel_z(-100) == 0x0008C000u);
    assert(p63_5_clamp_vel_z(0x00050000) == 0x000A0000u);

    assert(p63_5_in_screen_bounds(100, 10, 100, 10, 0, 320, 0, 224));
    assert(!p63_5_in_screen_bounds(310, 10, 100, 10, 0, 320, 0, 224));
    assert(!p63_5_in_screen_bounds(100, 10, 74, 10, 0, 320, 0, 224));
    assert(!p63_5_in_screen_bounds(100, 10, 198, 10, 0, 320, 0, 224));

    uint32_t m = 0u, s = 0u, sub = 0u;
    p63_5_split_time_50hz(0u, m, s, sub);
    assert(m == 0u && s == 0u && sub == 0u);
    p63_5_split_time_50hz(180000u + 3000u * 5u + 50u * 12u + 49u, m, s, sub);
    assert(m == 1u && s == 5u && sub == 12u);

    std::printf("[TEST] P63Packet5 (12 funcs) PASSED.\n");
    return 0;
}
