/**
 * @file test_p39_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P39 Packet-2 portable helpers.
 */

#include "thor/game/p39_0th2_2.hpp"

#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Wrapper constants for f_002E4996 and f_002E9CD6
    assert(P39_2_ADDR_TARGET_06014CA2 == 0x06014CA2u);
    assert(P39_2_WRAPPER_ARG_R5 == 0x20u);
    assert(P39_2_WRAPPER_ARG_R6 == 0x7Fu);
    assert(P39_2_WRAPPER_ARG_R7 == 0x40u);

    // 2. Trail ring-buffer index wrap & Y coordinate (f_0601D1CC)
    assert(P39_2_RING_MAGIC == -2);
    assert(p39_2_ring_prev_index_0601D1CC(3, 8) == 2);
    assert(p39_2_ring_prev_index_0601D1CC(0, 8) == 7);
    assert(p39_2_ring_entry_y_0601D1CC(100, 20) == 90);
    assert(p39_2_ring_entry_y_0601D1CC(100, -5) == 103); // (-5 >> 1) == -3 in arithmetic shift

    // 3. Direction bit-1 flip & 180-degree rotation (f_06031ADC)
    assert(p39_2_flip_dir_bit1_06031ADC(0x00u) == 0x02u);
    assert(p39_2_flip_dir_bit1_06031ADC(0x03u) == 0x01u);
    assert(p39_2_rotate_180_06031ADC(90) == -90);
    assert(p39_2_rotate_180_06031ADC(0) == 180);
    assert(p39_2_rotate_180_06031ADC(-45) == 135);

    // 4. Constants sanity for f_060470C4 and f_0606E49C
    assert(P39_2_ADDR_TARGET_0600E380 == 0x0600E380u);
    assert(P39_2_ADDR_TARGET_0607039C == 0x0607039Cu);
    assert(P39_2_ACTOR_FLAGS7_CLEAR_10 == 0xEFu);

    // 5. Sub-struct vector reflection/negation (f_0605320A)
    {
        const auto no_op = p39_2_transform_sub_vec_0605320A(0u, 45, -10, 5, 10);
        assert(no_op.val12 == 45 && no_op.val14 == -10 && no_op.changed == 0u);

        const auto mirror = p39_2_transform_sub_vec_0605320A(P39_2_BIT_0480, 90, 0, 0, 0);
        assert(mirror.val12 == 90 && mirror.val14 == 0 && mirror.changed == 1u); // -180-90 = -270 -> +360 = 90

        const auto neg_both = p39_2_transform_sub_vec_0605320A(
            P39_2_BIT_0900 | P39_2_BIT_1200, 30, 12, 0, 0);
        assert(neg_both.val12 == -30 && neg_both.val14 == -12 && neg_both.changed == 1u);

        const auto threshold = p39_2_transform_sub_vec_0605320A(0u, 15, 7, 20, 20);
        assert(threshold.val12 == 15 && threshold.val14 == -7 && threshold.changed == 1u);
    }

    // 6. Action ID selection (f_0606B278)
    assert(p39_2_select_action_0606B278(120, true) == 0x19u);
    assert(p39_2_select_action_0606B278(121, true) == 0x18u);
    assert(p39_2_select_action_0606B278(120, false) == 0x56u);
    assert(p39_2_select_action_0606B278(121, false) == 0x57u);

    // 7. Reverse dword copies (f_0606DF4A = 13 dwords, f_0606DF5E = 8 dwords)
    {
        std::array<uint32_t, 13> src13{};
        std::array<uint32_t, 13> dst13{};
        for (std::size_t i = 0; i < src13.size(); ++i) {
            src13[i] = 0xA000u + static_cast<uint32_t>(i);
        }
        const uint32_t last13 = p39_2_copy_words_reverse(dst13.data(), src13.data(), 13u);
        assert(last13 == src13[0]);
        assert(dst13 == src13);

        std::array<uint32_t, 8> src8{1u, 2u, 3u, 4u, 5u, 6u, 7u, 8u};
        std::array<uint32_t, 8> dst8{};
        const uint32_t last8 = p39_2_copy_words_reverse(dst8.data(), src8.data(), 8u);
        assert(last8 == 1u);
        assert(dst8 == src8);
    }

    // 8. SH-2 FRT overflow-tracking tick (f_060711F0)
    {
        uint32_t hi_accum = 0x200u;
        uint16_t sample = 0u;
        // Normal advance without wrap: 0x1234 >= 0x1000
        const uint32_t t1 = p39_2_frt_tick_060711F0(0x12u, 0x34u, 0x1000u, hi_accum, sample);
        assert(sample == 0x1234u);
        assert(hi_accum == 0x200u);
        assert(t1 == 0x212u);

        // Wrap-around: 0x0345 < 0xFF00 -> hi_accum += 0x100
        const uint32_t t2 = p39_2_frt_tick_060711F0(0x03u, 0x45u, 0xFF00u, hi_accum, sample);
        assert(sample == 0x0345u);
        assert(hi_accum == 0x300u);
        assert(t2 == 0x303u);
    }

    // 9. Lock-release precondition check (f_0607EF02)
    assert(p39_2_release_lock_status_0607EF02(0u, 0x060A0000u, 0x060A0000u) == P39_2_LOCK_ERR_NOT_ACTIVE);
    assert(p39_2_release_lock_status_0607EF02(1u, 0x060A0000u, 0x060B0000u) == P39_2_LOCK_ERR_OWNER_MISMATCH);
    assert(p39_2_release_lock_status_0607EF02(1u, 0x060A0000u, 0x060A0000u) == 0u);

    std::printf("[TEST] P39Packet2 (12 funcs) PASSED.\n");
    return 0;
}
