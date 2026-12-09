/**
 * @file test_p30_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P30 Packet-1 portable helpers.
 */

#include "thor/game/p30_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>
#include <limits>

int main() {
    using namespace thor::game;

    // 1. advance_cycle_index_060051B8 (f_060051B8)
    assert(advance_cycle_index_060051B8(0, 3) == 1);
    assert(advance_cycle_index_060051B8(2, 3) == 3);
    assert(advance_cycle_index_060051B8(3, 3) == 0);
    assert(advance_cycle_index_060051B8(5, 3) == 0);
    assert(advance_cycle_index_060051B8(-2, -1) == -1);
    assert(advance_cycle_index_060051B8(-1, -1) == 0);

    // 2. is_actor_offscreen_0601985E (f_0601985E)
    // Onscreen center case: cam=(0, 0), obj=(100, 100), z_h=20, margins=0.
    assert(is_actor_offscreen_0601985E(0, 0, 100, 100, 20, 0, 0, 0, 0) == 0u);
    // Left-of-screen: cam_x - 48 >= obj_x + margin_l
    assert(is_actor_offscreen_0601985E(100, 0, 52, 100, 0, 0, 0, 0, 0) == 1u);
    assert(is_actor_offscreen_0601985E(100, 0, 53, 100, 0, 0, 0, 0, 0) == 0u);
    // Right-of-screen: cam_x + 0x170 <= obj_x + margin_r
    assert(is_actor_offscreen_0601985E(0, 0, 0x170, 100, 0, 0, 0, 0, 0) == 1u);
    assert(is_actor_offscreen_0601985E(0, 0, 0x16F, 100, 0, 0, 0, 0, 0) == 0u);
    // Top-of-screen: cam_y - 48 >= obj_y + margin_top
    assert(is_actor_offscreen_0601985E(0, 100, 100, 52, 0, 0, 0, 0, 0) == 1u);
    // Bottom-of-screen with negative odd z_h (-3 -> half_z_h = -1)
    // bot_bound = 0x130 = 304; min_y = 305 - (-1) - 0 = 306 -> offscreen (1u)
    assert(is_actor_offscreen_0601985E(0, 0, 100, 305, -3, 0, 0, 0, 0) == 1u);
    // bot_bound = 304; min_y = 302 - (-1) - 0 = 303 -> onscreen (0u)
    assert(is_actor_offscreen_0601985E(0, 0, 100, 302, -3, 0, 0, 0, 0) == 0u);

    // 3. sh2_udiv32_0606DDB8 (f_0606DDB8)
    uint32_t t_out = 0u;
    assert(sh2_udiv32_0606DDB8(0u, 1u, t_out) == 0u);
    assert(sh2_udiv32_0606DDB8(100u, 7u, t_out) == 14u);
    assert(sh2_udiv32_0606DDB8(0xFFFFFFFFu, 1u, t_out) == 0xFFFFFFFFu);
    assert(sh2_udiv32_0606DDB8(0xFFFFFFFFu, 0x80000000u, t_out) == 1u);
    assert(sh2_udiv32_0606DDB8(0x80000000u, 0x80000000u, t_out) == 1u);
    assert(sh2_udiv32_0606DDB8(0x7FFFFFFFu, 0x80000000u, t_out) == 0u);
    assert(sh2_udiv32_0606DDB8(0x12345678u, 0x1234u, t_out) == (0x12345678u / 0x1234u));
    assert(sh2_udiv32_0606DDB8(std::numeric_limits<uint32_t>::max(), 65537u, t_out) ==
           (std::numeric_limits<uint32_t>::max() / 65537u));

    std::printf("[TEST] P30Packet1 (12 funcs) PASSED.\n");
    return 0;
}
