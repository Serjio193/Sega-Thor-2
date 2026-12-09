/**
 * @file test_p36_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P36 Packet-1 portable helpers.
 */

#include "thor/game/p36_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p36_1_table_flag_002E3048 (f_002E3048)
    assert(p36_1_table_flag_002E3048(0) == 1u);
    assert(p36_1_table_flag_002E3048(9) == 1u);
    assert(p36_1_table_flag_002E3048(-5) == 1u);
    assert(p36_1_table_flag_002E3048(10) == 2u);
    assert(p36_1_table_flag_002E3048(127) == 2u);

    // 2. p36_1_collision_hit_060126EE (f_060126EE)
    assert(p36_1_collision_hit_060126EE(0x00000001u, 0xFFFFFFFFu) == true);
    assert(p36_1_collision_hit_060126EE(0xFFF00000u, 0xFFFFFFFFu) == false);
    assert(p36_1_collision_hit_060126EE(0x00080000u, 0x00080000u) == true);
    assert(p36_1_collision_hit_060126EE(0x00080000u, 0x0007FFFFu) == false);

    // 3. p36_1_chebyshev_half_06019D30 (f_06019D30)
    assert(p36_1_chebyshev_half_06019D30(10, 20, 10, 20) == 0);
    assert(p36_1_chebyshev_half_06019D30(11, 20, 10, 20) == 0);
    assert(p36_1_chebyshev_half_06019D30(12, 20, 10, 20) == 1);
    assert(p36_1_chebyshev_half_06019D30(0, 0, 10, 30) == 15);
    assert(p36_1_chebyshev_half_06019D30(-20, 5, 10, 5) == 15);

    // 4. p36_1_timer_anim_06025750 (f_06025750)
    assert(p36_1_timer_anim_06025750(43) == 11u);
    assert(p36_1_timer_anim_06025750(42) == 10u);
    assert(p36_1_timer_anim_06025750(37) == 10u);
    assert(p36_1_timer_anim_06025750(36) == 9u);
    assert(p36_1_timer_anim_06025750(31) == 9u);
    assert(p36_1_timer_anim_06025750(30) == 0u);
    assert(p36_1_timer_anim_06025750(0) == 0u);

    // 5. p36_1_calc_timer_06035238 (f_06035238)
    assert(p36_1_calc_timer_06035238(0u) == 120u);
    assert(p36_1_calc_timer_06035238(0x1Fu) == 151u);
    assert(p36_1_calc_timer_06035238(0xFFFFFF25u) == 125u);

    // 6. p36_1_calc_offset_06036F28 (f_06036F28)
    assert(p36_1_calc_offset_06036F28(0u) == 16u);
    assert(p36_1_calc_offset_06036F28(8u) == 0u);
    assert(p36_1_calc_offset_06036F28(9u) == static_cast<uint16_t>(-2));
    assert(p36_1_calc_offset_06036F28(255u) == static_cast<uint16_t>(16 - 510));

    std::printf("[TEST] P36Packet1 (12 funcs) PASSED.\n");
    return 0;
}
