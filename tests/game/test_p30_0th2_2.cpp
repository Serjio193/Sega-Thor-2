/**
 * @file test_p30_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P30 Packet-2 portable C++20 helpers.
 */

#include "thor/game/p30_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>
#include <limits>

int main() {
    using namespace thor::game;

    // f_06007854: screen-space visibility cull check
    assert(check_screen_cull_06007854(
        static_cast<int8_t>(0x80u), 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) == 0u);
    assert(check_screen_cull_06007854(0, 100, 100, 0, 0, 0, 0, 0, 0, 0, 0) == 2u);
    assert(check_screen_cull_06007854(0, 160, 120, 0, 0, 0, 0, 16, 16, 16, 16) == 0u);
    assert(check_screen_cull_06007854(0, 400, 120, 0, 0, 0, 0, 16, 16, 16, 16) == 1u);
    assert(check_screen_cull_06007854(0, -20, 120, 0, 0, 0, 0, 16, 16, 16, 16) == 1u);
    assert(check_screen_cull_06007854(0, 160, 300, 0, 0, 0, 0, 16, 16, 16, 16) == 1u);
    assert(check_screen_cull_06007854(0, 160, -20, 0, 0, 0, 0, 16, 16, 16, 16) == 1u);

    // f_0601290E: 8-way direction velocity & facing lookup
    uint32_t vx = 0x11111111u;
    uint32_t vy = 0x22222222u;
    uint8_t facing = 0x99u;
    assert(dir_to_velocity_0601290e(1u, vx, vy, facing));
    assert(vx == 0u && vy == 0xFFFE451Fu && facing == 0u);
    assert(dir_to_velocity_0601290e(5u, vx, vy, facing));
    assert(vx == 0xFFFE94E2u && vy == 0xFFFEC5E7u && facing == 3u);
    assert(dir_to_velocity_0601290e(10u, vx, vy, facing));
    assert(vx == 0x00016B1Eu && vy == 0x00013A19u && facing == 1u);
    facing = 0x77u;
    assert(!dir_to_velocity_0601290e(0u, vx, vy, facing));
    assert(vx == 0u && vy == 0u && facing == 0x77u);

    // f_06053350: step toward 16-bit signed target
    int16_t out = 999;
    assert(!step_toward_target_06053350(50, 40, 10, 5, out) && out == 999);
    assert(step_toward_target_06053350(10, 40, 10, 15, out) && out == 25);
    assert(step_toward_target_06053350(45, 40, 10, 15, out) && out == 50);
    assert(step_toward_target_06053350(70, 40, 10, 15, out) && out == 55);
    assert(step_toward_target_06053350(55, 40, 10, 15, out) && out == 50);

    // f_0606DE60: signed 32-bit remainder with div-by-zero flag
    bool div_zero = false;
    assert(signed_mod_0606de60(17, 5, div_zero) == 2 && !div_zero);
    assert(signed_mod_0606de60(-17, 5, div_zero) == -2 && !div_zero);
    assert(signed_mod_0606de60(17, -5, div_zero) == 2 && !div_zero);
    assert(signed_mod_0606de60(-17, -5, div_zero) == -2 && !div_zero);
    assert(signed_mod_0606de60(std::numeric_limits<int32_t>::min(), -1, div_zero) == 0 && !div_zero);
    assert(signed_mod_0606de60(123, 0, div_zero) == 0 && div_zero);

    // f_060719C4: unsigned 32-bit remainder with div-by-zero flag
    div_zero = false;
    assert(unsigned_mod_060719c4(17u, 5u, div_zero) == 2u && !div_zero);
    assert(unsigned_mod_060719c4(0xFFFFFFFEu, 0x10000u, div_zero) == 0xFFFEu && !div_zero);
    assert(unsigned_mod_060719c4(99u, 0u, div_zero) == 0u && div_zero);

    // f_0607B474: record offset calculation
    assert(calc_record_offset_0607b474(0u, 16u) == 32u);
    assert(calc_record_offset_0607b474(3u, 24u) == 120u);

    std::printf("[TEST] P30_0th2_2 (12 funcs) PASSED.\n");
    return 0;
}
