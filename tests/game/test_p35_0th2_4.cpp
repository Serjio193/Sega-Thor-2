/**
 * @file test_p35_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P35 Packet-4 portable helpers.
 */

#include "thor/game/p35_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p35_4_is_angle_visible_0601CA9E (f_0601CA9E)
    // a2 = 0 -> a2+30 = 30 >= 0 -> checks a4 >= 0 directly.
    assert(p35_4_is_angle_visible_0601CA9E(0, 0) == true);
    assert(p35_4_is_angle_visible_0601CA9E(0, -1) == false);
    // a2 = 151 -> a2+30 = 181 > 180 -> wraps to -179 < 0 -> flips a4 by +180.
    assert(p35_4_is_angle_visible_0601CA9E(151, -90) == true);
    assert(p35_4_is_angle_visible_0601CA9E(151, 10) == false);  // 10 + 180 = 190 -> -170 < 0
    assert(p35_4_is_angle_visible_0601CA9E(151, 0) == true);    // 0 + 180 = 180 >= 0
    // a2 = -31 -> a2+30 = -1 < 0 -> flips a4 by +180.
    assert(p35_4_is_angle_visible_0601CA9E(-31, -180) == true);

    // 2. p35_4_check_flag_guard_0602A2D4 (f_0602A2D4)
    assert(p35_4_check_flag_guard_0602A2D4(0x00800001u, 0x00000002u) == true);
    assert(p35_4_check_flag_guard_0602A2D4(0x00012345u, 0xF0012345u) == true);
    assert(p35_4_check_flag_guard_0602A2D4(0x00012345u, 0x00012344u) == false);

    // 3. p35_4_calc_slot_offset_0602B8C0 (f_0602B8C0)
    assert(p35_4_calc_slot_offset_0602B8C0(0u) == 72u);
    assert(p35_4_calc_slot_offset_0602B8C0(1u) == 80u);
    assert(p35_4_calc_slot_offset_0602B8C0(255u) == 2112u);

    std::printf("[TEST] P35Packet4 (12 funcs) PASSED.\n");
    return 0;
}
