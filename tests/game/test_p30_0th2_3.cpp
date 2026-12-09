/**
 * @file test_p30_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P30 Packet-3 portable helpers.
 */

#include "thor/game/p30_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. is_actor_outside_bounds_06017C8E (f_06017C8E)
    assert(is_actor_outside_bounds_06017C8E(100, 100, 10, 10, 0, 200, 0, 200) == 0u);
    assert(is_actor_outside_bounds_06017C8E(10, 100, 10, 10, 0, 200, 0, 200) == 0u);
    assert(is_actor_outside_bounds_06017C8E(9, 100, 10, 10, 0, 200, 0, 200) == 1u);
    assert(is_actor_outside_bounds_06017C8E(190, 100, 10, 10, 0, 200, 0, 200) == 0u);
    assert(is_actor_outside_bounds_06017C8E(191, 100, 10, 10, 0, 200, 0, 200) == 1u);
    assert(is_actor_outside_bounds_06017C8E(100, 9, 10, 10, 0, 200, 0, 200) == 1u);
    assert(is_actor_outside_bounds_06017C8E(100, 191, 10, 10, 0, 200, 0, 200) == 1u);

    // 2. step_camera_offset_0601C100 (f_0601C100)
    // cur > target: step_hi without boost, with boost, and clamp
    assert(step_camera_offset_0601C100(50, 40, 4, 2, 10) == 46);
    assert(step_camera_offset_0601C100(50, 20, 4, 2, 10) == 44);
    assert(step_camera_offset_0601C100(50, 48, 4, 2, 10) == 48);
    // cur < target: step_hi without boost, with boost, and clamp
    assert(step_camera_offset_0601C100(40, 50, 4, 2, 10) == 44);
    assert(step_camera_offset_0601C100(20, 50, 4, 2, 10) == 26);
    assert(step_camera_offset_0601C100(48, 50, 4, 2, 10) == 50);

    // 3. compute_camera_clamped_x_06053AB8 (f_06053AB8)
    // diff16 == 0 -> returns 0
    assert(compute_camera_clamped_x_06053AB8(100, 20, 40, 100, 20, 0) == 0);
    // diff16 > 0, unclamped
    assert(compute_camera_clamped_x_06053AB8(120, 0, 0, 100, 0, 500) == 20);
    // diff16 > 0, clamped to 0x100 + (cam_ref - p_proj)
    assert(compute_camera_clamped_x_06053AB8(400, 0, 0, 0, 0, 100) == (0x100 + 100 - 400));
    // diff16 < 0, clamped to (cam_ref - p_proj) + (player_36 >> 1)
    assert(compute_camera_clamped_x_06053AB8(100, 0, 20, 200, 0, 50) == (50 - 100 + 10));

    // 4. apply_bit_shift_target_0606E008 (f_0606E008)
    uint32_t r0 = 0x80000001u;
    uint32_t t = 0u;
    assert(apply_bit_shift_target_0606E008(0x0606E03Eu, r0, t));  // 1x shll
    assert(r0 == 0x00000002u && t == 1u);

    r0 = 0x00000001u;
    t = 1u;
    assert(apply_bit_shift_target_0606E008(0x0606E052u, r0, t));  // shll8 (t unchanged)
    assert(r0 == 0x00000100u && t == 1u);

    r0 = 0x00000003u;
    t = 0u;
    assert(apply_bit_shift_target_0606E008(0x0606E064u, r0, t));  // 1x shll + shll16
    assert(r0 == 0x00060000u && t == 0u);

    r0 = 0x00000005u;
    t = 0u;
    assert(apply_bit_shift_target_0606E008(0x0606E070u, r0, t));  // 1x shll + shll8 + shll16
    assert(r0 == 0x0A000000u && t == 0u);

    r0 = 0x1234567Au;
    t = 0u;
    assert(apply_bit_shift_target_0606E008(0x0606E07Au, r0, t));  // &0xF, rotr x4
    assert(r0 == 0xA0000000u && t == 1u);

    r0 = 0x00000005u;
    t = 0u;
    assert(apply_bit_shift_target_0606E008(0x0606E088u, r0, t));  // &0x7, rotr x3
    assert(r0 == 0xA0000000u && t == 1u);

    r0 = 0x00000003u;
    t = 0u;
    assert(apply_bit_shift_target_0606E008(0x0606E094u, r0, t));  // &0x3, rotr x2
    assert(r0 == 0xC0000000u && t == 1u);

    r0 = 0x00000003u;
    t = 0u;
    assert(apply_bit_shift_target_0606E008(0x0606E09Eu, r0, t));  // &0x1, rotr x1
    assert(r0 == 0x80000000u && t == 1u);

    assert(!apply_bit_shift_target_0606E008(0x0606E000u, r0, t));

    // 5. interpolate_table_060779CC (f_060779CC)
    assert(interpolate_table_060779CC(0x0100u, 0x1000u, 0x8000u) == 0x1080u);
    assert(interpolate_table_060779CC(0xFFFFu, 0x0010u, 0x0000u) == 0x0010u);

    std::printf("[TEST] P30Packet3 (12 funcs) PASSED.\n");
    return 0;
}
