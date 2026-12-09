/**
 * @file test_p110_0th2_3.cpp
 * @brief Unit tests for `thor::game::p110_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P110 Packet 3 (`0x060357C4`, `0x06037182`, `0x060363A8`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p110_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P110_3_ENTITY_TIMER_OFFSET == 0x0080u);
    static_assert(P110_3_ENTITY_EXT_OFFSET == 0x00D4u);

    static_assert(P110_3_FLAG_BIT0 == 0x01u);
    static_assert(P110_3_FLAG_BIT2 == 0x04u);
    static_assert(P110_3_STATE_BIT2_MASK == 0x0004u);
    static_assert(P110_3_DATA_060857BC == 0x060857BCu);

    static_assert(P110_3_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P110_3_FUNC_0601ACF8 == 0x0601ACF8u);
    static_assert(P110_3_FUNC_0601B1BA == 0x0601B1BAu);
    static_assert(P110_3_FUNC_0601B5C6 == 0x0601B5C6u);
    static_assert(P110_3_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P110_3_FUNC_06035238 == 0x06035238u);
    static_assert(P110_3_FUNC_060352C4 == 0x060352C4u);
    static_assert(P110_3_FUNC_060353E2 == 0x060353E2u);
    static_assert(P110_3_FUNC_0603559A == 0x0603559Au);
    static_assert(P110_3_FUNC_06035634 == 0x06035634u);
    static_assert(P110_3_FUNC_06035666 == 0x06035666u);
    static_assert(P110_3_FUNC_060356B8 == 0x060356B8u);
    static_assert(P110_3_FUNC_0603573A == 0x0603573Au);
    static_assert(P110_3_FUNC_06036066 == 0x06036066u);
    static_assert(P110_3_FUNC_06036178 == 0x06036178u);
    static_assert(P110_3_FUNC_06036294 == 0x06036294u);
    static_assert(P110_3_FUNC_0603634A == 0x0603634Au);
    static_assert(P110_3_FUNC_0603637C == 0x0603637Cu);
    static_assert(P110_3_FUNC_06036B00 == 0x06036B00u);
    static_assert(P110_3_FUNC_06037008 == 0x06037008u);
    static_assert(P110_3_FUNC_06037120 == 0x06037120u);
    static_assert(P110_3_FUNC_06037154 == 0x06037154u);

    assert(p110_3_timer_from_u8_shift3(0u) == 72);
    assert(p110_3_timer_from_u8_shift3(9u) == 0);
    assert(p110_3_timer_from_u8_shift3(255u) == -1968);

    assert(p110_3_timer_from_u8_shift4(0u) == 120);
    assert(p110_3_timer_from_u8_shift4(8u) == -8);
    assert(p110_3_timer_from_u8_shift4(255u) == -3960);

    assert(p110_3_timer_from_u8_shift2(0u) == 32);
    assert(p110_3_timer_from_u8_shift2(8u) == 0);
    assert(p110_3_timer_from_u8_shift2(255u) == -988);

    assert(!p110_3_in_range_neg2_to_1(-3));
    assert(p110_3_in_range_neg2_to_1(-2));
    assert(p110_3_in_range_neg2_to_1(0));
    assert(p110_3_in_range_neg2_to_1(1));
    assert(!p110_3_in_range_neg2_to_1(2));

    assert(!p110_3_in_range_neg2_to_2(-3));
    assert(p110_3_in_range_neg2_to_2(-2));
    assert(p110_3_in_range_neg2_to_2(2));
    assert(!p110_3_in_range_neg2_to_2(3));

    assert(p110_3_should_integrate_060357c4(0));
    assert(p110_3_should_integrate_060357c4(4));
    assert(p110_3_should_integrate_060357c4(8));
    assert(!p110_3_should_integrate_060357c4(12));
    assert(!p110_3_should_integrate_060357c4(20));
    assert(p110_3_should_integrate_060357c4(24));
    assert(p110_3_should_integrate_060357c4(28));
    assert(p110_3_should_integrate_060357c4(32));
    assert(!p110_3_should_integrate_060357c4(36));
    assert(!p110_3_should_integrate_060357c4(-4));

    assert(!p110_3_should_integrate_06037182(0));
    assert(p110_3_should_integrate_06037182(1));
    assert(p110_3_should_integrate_06037182(-1));

    assert(p110_3_should_integrate_060363a8(0));
    assert(!p110_3_should_integrate_060363a8(4));
    assert(p110_3_should_integrate_060363a8(8));
    assert(p110_3_should_integrate_060363a8(12));
    assert(p110_3_should_integrate_060363a8(16));
    assert(!p110_3_should_integrate_060363a8(20));
    assert(p110_3_should_integrate_060363a8(24));
    assert(p110_3_should_integrate_060363a8(28));
    assert(!p110_3_should_integrate_060363a8(32));

    return 0;
}
