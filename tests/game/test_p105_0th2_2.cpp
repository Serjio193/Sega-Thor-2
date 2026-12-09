/**
 * @file test_p105_0th2_2.cpp
 * @brief Unit tests for `thor::game::p105_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P105 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p105_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P105_2_SENTINEL_FFFF == 0x0000FFFFu);
    static_assert(P105_2_DIST_INF == 0x7FFF);
    static_assert(P105_2_SLOT_COUNT == 8);
    static_assert(P105_2_SLOT_STRIDE == 8u);
    static_assert(P105_2_ADDR_06088D14 == 0x06088D14u);
    static_assert(P105_2_ADDR_060963E8 == 0x060963E8u);
    static_assert(P105_2_FUNC_0606BEE8 == 0x0606BEE8u);
    static_assert(P105_2_FUNC_06017B52 == 0x06017B52u);

    assert(p105_2_min_dist_i16(100, 40u) == 40);
    assert(p105_2_min_dist_i16(40, 100u) == 40);
    assert(p105_2_min_dist_i16(-10, 5u) == -10);
    assert(p105_2_min_dist_i16(100, 0xFFFFu) == 100);

    assert(p105_2_rand_coord_i16(10, 110, 0, 0x00000000u) == 10u);
    assert(p105_2_rand_coord_i16(10, 110, 0, 0x00008000u) == 60u);
    assert(p105_2_rand_coord_i16(10, 110, 5, 0x00000000u) == 15u);
    assert(p105_2_rand_coord_i16(100, 10, 0, 0x00008000u) == 100u);

    assert(p105_2_clamp_min_z_i16(5, 10) == 10);
    assert(p105_2_clamp_min_z_i16(15, 10) == 15);
    assert(p105_2_clamp_min_z_i16(-5, 0) == -5);
    assert(p105_2_clamp_min_z_i16(-5, -10) == -5);

    assert(p105_2_shll16_i16(0) == 0x00000000u);
    assert(p105_2_shll16_i16(1) == 0x00010000u);
    assert(p105_2_shll16_i16(-1) == 0xFFFF0000u);

    return 0;
}
