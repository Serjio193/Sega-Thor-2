/**
 * @file test_p109_0th2_2.cpp
 * @brief Unit tests for `thor::game::p109_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P109 Packet 2 (`0x06033E2C`, `0x06034A70`, `0x06054E08`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p109_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P109_2_ENTITY_FLAGS5_OFFSET == 5u);
    static_assert(P109_2_ENTITY_FLAGS7_OFFSET == 7u);
    static_assert(P109_2_ENTITY_OFF_52 == 52u);
    static_assert(P109_2_ENTITY_OFF_56 == 56u);
    static_assert(P109_2_ENTITY_OFF_60 == 60u);
    static_assert(P109_2_ENTITY_OFF_64 == 64u);
    static_assert(P109_2_ENTITY_OFF_68 == 68u);
    static_assert(P109_2_ENTITY_OFF_76 == 76u);
    static_assert(P109_2_ENTITY_OFF_80 == 80u);
    static_assert(P109_2_ENTITY_OFF_82 == 82u);
    static_assert(P109_2_ENTITY_TIMER_OFFSET == 0x0080u);
    static_assert(P109_2_ENTITY_OFF_00B0 == 0x00B0u);
    static_assert(P109_2_ENTITY_OFF_00BC == 0x00BCu);
    static_assert(P109_2_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P109_2_EXT_OFF_12 == 12u);

    static_assert(P109_2_FLAG_BIT0 == 0x01u);
    static_assert(P109_2_FLAG_BIT2 == 0x04u);
    static_assert(P109_2_FLAG_CLR_BIT2 == 0xFBu);
    static_assert(P109_2_BIT29_MASK == 0x20000000u);

    static_assert(P109_2_VAL_00BF == 0x00BFu);
    static_assert(P109_2_VAL_00C0 == 0x00C0u);
    static_assert(P109_2_PTR_0605540C == 0x0605540Cu);
    static_assert(P109_2_PTR_06085754 == 0x06085754u);
    static_assert(P109_2_PTR_06085788 == 0x06085788u);
    static_assert(P109_2_PTR_06085EE0 == 0x06085EE0u);

    static_assert(P109_2_FUNC_06009F44 == 0x06009F44u);
    static_assert(P109_2_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P109_2_FUNC_0600E380 == 0x0600E380u);
    static_assert(P109_2_FUNC_06013924 == 0x06013924u);
    static_assert(P109_2_FUNC_06014BDC == 0x06014BDCu);
    static_assert(P109_2_FUNC_06018158 == 0x06018158u);
    static_assert(P109_2_FUNC_06018AE0 == 0x06018AE0u);
    static_assert(P109_2_FUNC_06018AFE == 0x06018AFEu);
    static_assert(P109_2_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P109_2_FUNC_060332C8 == 0x060332C8u);
    static_assert(P109_2_FUNC_06033D80 == 0x06033D80u);
    static_assert(P109_2_FUNC_060341EC == 0x060341ECu);
    static_assert(P109_2_FUNC_06034728 == 0x06034728u);
    static_assert(P109_2_FUNC_060547F6 == 0x060547F6u);
    static_assert(P109_2_FUNC_060548B8 == 0x060548B8u);
    static_assert(P109_2_FUNC_06054A58 == 0x06054A58u);
    static_assert(P109_2_FUNC_06054ED0 == 0x06054ED0u);

    assert(p109_2_dec_timer_i16(10) == 9);
    assert(p109_2_dec_timer_i16(1) == 0);
    assert(p109_2_dec_timer_i16(0) == -1);
    assert(p109_2_dec_timer_i16(-1) == -2);

    assert(p109_2_flags7_set0_clear2(0x00u) == 0x01u);
    assert(p109_2_flags7_set0_clear2(0x04u) == 0x01u);
    assert(p109_2_flags7_set0_clear2(0xFFu) == 0xFBu);

    assert(!p109_2_has_bit29(0x00000000u));
    assert(!p109_2_has_bit29(0xDFFFFFFFu));
    assert(p109_2_has_bit29(0x20000000u));
    assert(p109_2_has_bit29(0xFFFFFFFFu));

    assert(!p109_2_has_flag_bit2(0x00u));
    assert(!p109_2_has_flag_bit2(0xFBu));
    assert(p109_2_has_flag_bit2(0x04u));
    assert(p109_2_has_flag_bit2(0xFFu));

    assert(!p109_2_has_flag_bit0(0x00u));
    assert(!p109_2_has_flag_bit0(0xFEu));
    assert(p109_2_has_flag_bit0(0x01u));
    assert(p109_2_has_flag_bit0(0xFFu));

    assert(p109_2_r5_from_06009f44(0u) == 0x00BFu);
    assert(p109_2_r5_from_06009f44(2u) == 0x00BFu);
    assert(p109_2_r5_from_06009f44(1u) == 0x00C0u);
    assert(p109_2_r5_from_06009f44(0xFFFFFFFFu) == 0x00C0u);

    assert(p109_2_next_mode80_from_timer(5) == 2u);
    assert(p109_2_next_mode80_from_timer(1) == 2u);
    assert(p109_2_next_mode80_from_timer(0) == 1u);
    assert(p109_2_next_mode80_from_timer(-1) == 1u);

    return 0;
}
