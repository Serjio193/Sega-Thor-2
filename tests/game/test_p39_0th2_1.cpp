/**
 * @file test_p39_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P39 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p39_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Constants & addresses (0x002DA000, 0x0603D208, 0x0606624C, 0x0606DF46/5A, 0x0606E3F0)
    assert(P39_1_ADDR_CAM_X == 0x06096A60u);
    assert(P39_1_ADDR_CAM_Y == 0x06096A64u);
    assert(P39_1_ADDR_MAP_LOCK_FLAG == 0x060917B6u);
    assert(P39_1_ACTOR_SUB_OFFSET == 0xD4u);
    assert(P39_1_STATE_TRIGGER == 0x100);

    // 2. p39_1_rank_str_addr_002E5E8E (f_002E5E8E)
    assert(p39_1_rank_str_addr_002E5E8E(100u) == P39_1_RANK_STR_100);
    assert(p39_1_rank_str_addr_002E5E8E(99u)  == P39_1_RANK_STR_90);
    assert(p39_1_rank_str_addr_002E5E8E(90u)  == P39_1_RANK_STR_90);
    assert(p39_1_rank_str_addr_002E5E8E(89u)  == P39_1_RANK_STR_80);
    assert(p39_1_rank_str_addr_002E5E8E(80u)  == P39_1_RANK_STR_80);
    assert(p39_1_rank_str_addr_002E5E8E(79u)  == P39_1_RANK_STR_70);
    assert(p39_1_rank_str_addr_002E5E8E(70u)  == P39_1_RANK_STR_70);
    assert(p39_1_rank_str_addr_002E5E8E(69u)  == P39_1_RANK_STR_50);
    assert(p39_1_rank_str_addr_002E5E8E(50u)  == P39_1_RANK_STR_50);
    assert(p39_1_rank_str_addr_002E5E8E(49u)  == P39_1_RANK_STR_LOW);
    assert(p39_1_rank_str_addr_002E5E8E(0u)   == P39_1_RANK_STR_LOW);
    assert(p39_1_rank_str_addr_002E5E8E(101u) == P39_1_RANK_STR_90);

    // 3. p39_1_cam_bounds_clipped_0601B634 (f_0601B634)
    // Visible: cam=(0, 0), actor=(160, 120), half_h=20, off31=0, off32=10, off34=10, off36=0
    assert(p39_1_cam_bounds_clipped_0601B634(0, 0, 160, 120, 20, 0, 10, 10, 0) == 0u);
    // Clipped left: cam_x >= actor_x + off32
    assert(p39_1_cam_bounds_clipped_0601B634(170, 0, 160, 120, 20, 0, 10, 10, 0) == 1u);
    // Clipped right: cam_x + 320 <= actor_x + off31
    assert(p39_1_cam_bounds_clipped_0601B634(0, 0, 320, 120, 20, 0, 10, 10, 0) == 1u);
    // Clipped top: cam_y >= actor_y + off34
    assert(p39_1_cam_bounds_clipped_0601B634(0, 130, 160, 120, 20, 0, 10, 10, 0) == 1u);
    // Clipped bottom: cam_y + 256 <= actor_y - (half_h >> 1) - off36
    assert(p39_1_cam_bounds_clipped_0601B634(0, 0, 160, 270, 20, 0, 10, 10, 0) == 1u);

    // 4. p39_1_map_slot_val_06030444 (f_06030444)
    assert(p39_1_map_slot_val_06030444(0) == 2);
    assert(p39_1_map_slot_val_06030444(1) == 4);
    assert(p39_1_map_slot_val_06030444(2) == 6);
    assert(p39_1_map_slot_val_06030444(3) == 8);
    assert(p39_1_map_slot_val_06030444(4) == 10);
    assert(p39_1_map_slot_val_06030444(5) == 12);
    assert(p39_1_map_slot_val_06030444(6) == 0);
    assert(p39_1_map_slot_val_06030444(-1) == 0);

    // 5. p39_1_adjust_angle_0605240E (f_0605240E)
    // No flags: unchanged
    assert(p39_1_adjust_angle_0605240E(0x000u, 45u) == 45u);
    // Flip flag 0x480: -180 - 45 = -225 -> <= -180 -> +360 = 135
    assert(p39_1_adjust_angle_0605240E(0x080u, 45u) == 135u);
    // Flip flag 0x400: -180 - (-10) = -170 -> in (-180, 180] -> -170
    assert(p39_1_adjust_angle_0605240E(0x400u, static_cast<uint32_t>(-10)) == static_cast<uint32_t>(-170));
    // Negate flag 0x900: -45
    assert(p39_1_adjust_angle_0605240E(0x100u, 45u) == static_cast<uint32_t>(-45));
    // Both flip (0x080) and negate (0x800): 45 -> 135 -> -135
    assert(p39_1_adjust_angle_0605240E(0x880u, 45u) == static_cast<uint32_t>(-135));

    // 6. p39_1_can_read_next_entry_06070CF2 (f_06070CF2)
    assert(p39_1_can_read_next_entry_06070CF2(0u, 0u, 4u, 100u, 200u, 20u, 50u, 0u) == true);
    assert(p39_1_can_read_next_entry_06070CF2(1u, 0u, 4u, 100u, 200u, 20u, 50u, 0u) == false); // busy
    assert(p39_1_can_read_next_entry_06070CF2(0u, 3u, 4u, 100u, 200u, 20u, 50u, 0u) == false); // idx+1 >= cnt
    assert(p39_1_can_read_next_entry_06070CF2(0u, 0u, 4u, 100u, 200u, 20u, 50u, 0xFFFFFFFFu) == false); // -1
    assert(p39_1_can_read_next_entry_06070CF2(0u, 0u, 4u, 100u, 200u, 20u, 50u, 0x80000001u) == false); // sign bit
    assert(p39_1_can_read_next_entry_06070CF2(0u, 0u, 4u, 100u, 169u, 20u, 50u, 0u) == false); // 170 > 169
    assert(p39_1_can_read_next_entry_06070CF2(0u, 0u, 4u, 100u, 170u, 20u, 50u, 0u) == true);  // 170 <= 170

    // 7. p39_1_stream_remaining_0607E35C (f_0607E35C)
    assert(p39_1_stream_remaining_0607E35C(0x18u, 1000u, 400u) == 0u);
    assert(p39_1_stream_remaining_0607E35C(0x08u, 1000u, 400u) == 600u);
    assert(p39_1_stream_remaining_0607E35C(0x10u, 1000u, 400u) == 600u);
    assert(p39_1_stream_remaining_0607E35C(0x00u, 1000u, 400u) == 600u);

    std::printf("[TEST] P39Packet1 (12 funcs) PASSED.\n");
    return 0;
}
