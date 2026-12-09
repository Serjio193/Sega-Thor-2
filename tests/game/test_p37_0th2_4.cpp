/**
 * @file test_p37_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P37 Packet-4 portable helpers.
 */

#include "thor/game/p37_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p37_4_in_cam_x_06017BD4 / p37_4_in_cam_y_06017BD4 (f_06017BD4)
    assert(p37_4_in_cam_x_06017BD4(100u, 100));
    assert(p37_4_in_cam_x_06017BD4(36u, 100));
    assert(!p37_4_in_cam_x_06017BD4(35u, 100));
    assert(p37_4_in_cam_x_06017BD4(484u, 100));
    assert(!p37_4_in_cam_x_06017BD4(485u, 100));

    assert(p37_4_in_cam_y_06017BD4(100u, 0, 100));
    assert(p37_4_in_cam_y_06017BD4(36u, 0, 100));
    assert(!p37_4_in_cam_y_06017BD4(35u, 0, 100));
    assert(p37_4_in_cam_y_06017BD4(526u, 20, 100)); // 526 - 10 = 516 == 36 + 480
    assert(!p37_4_in_cam_y_06017BD4(527u, 20, 100));

    // 2. p37_4_select_anim_mode_0603126C & p37_4_calc_vram_offset_0603126C (f_0603126C)
    assert(p37_4_select_anim_mode_0603126C(0) == 1u);
    assert(p37_4_select_anim_mode_0603126C(4) == 1u);
    assert(p37_4_select_anim_mode_0603126C(2) == 3u);
    assert(p37_4_select_anim_mode_0603126C(6) == 2u);
    assert(p37_4_calc_vram_offset_0603126C(0u) == 0x0001A000u);
    assert(p37_4_calc_vram_offset_0603126C(3u) == 0x0001B800u);

    // 3. p37_4_select_sfx_06038BD8 & p37_4_calc_timer_06038BD8 (f_06038BD8)
    assert(p37_4_select_sfx_06038BD8(0u) == 14u);
    assert(p37_4_select_sfx_06038BD8(3u) == 15u);
    assert(p37_4_calc_timer_06038BD8(0u) == 60u);
    assert(p37_4_calc_timer_06038BD8(25u) == 35u);

    // 4. p37_4_select_sfx_06039EBE (f_06039EBE)
    assert(p37_4_select_sfx_06039EBE(0u) == 44u);
    assert(p37_4_select_sfx_06039EBE(1u) == 45u);

    // 5. p37_4_match_facing_060387B4 (f_060387B4)
    assert(p37_4_match_facing_060387B4(2, 2, 0, 1));
    assert(!p37_4_match_facing_060387B4(2, 1, 0, 1));
    assert(!p37_4_match_facing_060387B4(2, 2, 1, 1));
    assert(!p37_4_match_facing_060387B4(2, 2, 0, 0));

    std::printf("[TEST] P37Packet4 (12 funcs) PASSED.\n");
    return 0;
}
