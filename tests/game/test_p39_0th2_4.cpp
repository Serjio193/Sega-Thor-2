/**
 * @file test_p39_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P39 Packet-4 portable helpers and constants.
 */

#include "thor/game/p39_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Fixed addresses/constants (f_0601D848, f_06037BEC, f_0606DF3E, f_0606DF52, f_0606E0D0, f_0606E664, f_060795C2)
    assert(P39_4_ADDR_INPUT_BYTES == 0x060889C2u);
    assert(P39_4_ADDR_INPUT_FLAG == 0x060889C5u);
    assert(P39_4_ADDR_ACTOR_BASE == 0x06088D14u);
    assert(P39_4_ACTOR_STRIDE == 0x114u);
    assert(P39_4_ACTOR_SLOT0_PTR_OFF == 0xC8u);
    assert(P39_4_ACTOR_SLOT1_PTR_OFF == 0x1DCu);
    assert(P39_4_ACTOR_EXT_OFFSET == 0xD4u);
    assert(P39_4_ADDR_LOCK_PTR == 0x06088648u);

    // 2. p39_4_select_tier_ptr_002E5D82 (f_002E5D82)
    assert(p39_4_select_tier_ptr_002E5D82(0u) == P39_4_TIER_PTR_ZERO);
    assert(p39_4_select_tier_ptr_002E5D82(1u) == P39_4_TIER_PTR_LT20);
    assert(p39_4_select_tier_ptr_002E5D82(19u) == P39_4_TIER_PTR_LT20);
    assert(p39_4_select_tier_ptr_002E5D82(20u) == P39_4_TIER_PTR_LT50);
    assert(p39_4_select_tier_ptr_002E5D82(49u) == P39_4_TIER_PTR_LT50);
    assert(p39_4_select_tier_ptr_002E5D82(50u) == P39_4_TIER_PTR_LT80);
    assert(p39_4_select_tier_ptr_002E5D82(79u) == P39_4_TIER_PTR_LT80);
    assert(p39_4_select_tier_ptr_002E5D82(80u) == P39_4_TIER_PTR_LT100);
    assert(p39_4_select_tier_ptr_002E5D82(99u) == P39_4_TIER_PTR_LT100);
    assert(p39_4_select_tier_ptr_002E5D82(100u) == P39_4_TIER_PTR_GE100);
    assert(p39_4_select_tier_ptr_002E5D82(65535u) == P39_4_TIER_PTR_GE100);

    // 3. p39_4_step_angle_0601B4C8 (f_0601B4C8)
    assert(p39_4_step_angle_0601B4C8(10u, 15u, 10) == 15u);
    assert(p39_4_step_angle_0601B4C8(10u, 50u, 10) == 20u);
    assert(p39_4_step_angle_0601B4C8(50u, 10u, 10) == 40u);
    // Shortest arc across +-180 wraparound: 175 -> -175 is +10 deg, wraps 185 -> -175
    assert(static_cast<int16_t>(p39_4_step_angle_0601B4C8(175u, static_cast<uint32_t>(-175), 10)) == -175);
    assert(static_cast<int16_t>(p39_4_step_angle_0601B4C8(175u, static_cast<uint32_t>(-170), 10)) == -175);
    // Shortest arc -175 -> 175 with step 10 wraps -185 -> 175
    assert(static_cast<int16_t>(p39_4_step_angle_0601B4C8(static_cast<uint32_t>(-175), 170u, 10)) == 175);

    // 4. p39_4_compute_offset_0604D47A (f_0604D47A)
    {
        int16_t ext2 = 0;
        int16_t out6c = 0;
        p39_4_compute_offset_0604D47A(256, 3u, ext2, out6c);
        assert(ext2 == 256);
        assert(out6c == 268);

        p39_4_compute_offset_0604D47A(260, 2u, ext2, out6c);
        assert(ext2 == 258);
        assert(out6c == 266);

        // Negative (val58 - 256) rounds toward zero before subtraction
        p39_4_compute_offset_0604D47A(255, 1u, ext2, out6c);
        assert(ext2 == 255);
        assert(out6c == 259);

        p39_4_compute_offset_0604D47A(0, 5u, ext2, out6c);
        assert(ext2 == 128);
        assert(out6c == 148);
    }

    // 5. p39_4_damp_vel_06066030 (f_06066030)
    assert(p39_4_damp_vel_06066030(0, 4) == 0);
    assert(p39_4_damp_vel_06066030(80, 0) == 70);
    assert(p39_4_damp_vel_06066030(-80, 0) == -70);
    assert(p39_4_damp_vel_06066030(3, 0) == 0);
    assert(p39_4_damp_vel_06066030(-3, 0) == 0);
    assert(p39_4_damp_vel_06066030(8, 7) == 7);
    assert(p39_4_damp_vel_06066030(1, 16) == 0);

    // 6. p39_4_acquire_lock_0607F2B2 (f_0607F2B2)
    {
        uint32_t out_state = 0u;
        int32_t out_cnt = 0;
        assert(p39_4_acquire_lock_0607F2B2(1u, 7, out_state, out_cnt) == -5);
        assert(out_state == 1u);
        assert(out_cnt == 7);

        assert(p39_4_acquire_lock_0607F2B2(0u, 4, out_state, out_cnt) == 5);
        assert(out_state == 1u);
        assert(out_cnt == 5);

        assert(p39_4_acquire_lock_0607F2B2(0u, -10, out_state, out_cnt) == 0);
        assert(out_state == 1u);
        assert(out_cnt == 0);
    }

    std::printf("[TEST] P39Packet4 (12 funcs) PASSED.\n");
    return 0;
}
