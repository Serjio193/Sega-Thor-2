/**
 * @file test_p109_0th2_3.cpp
 * @brief Unit tests for `thor::game::p109_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P109 Packet 3 (`0x0604ED92`, `0x0605873A`, `0x060347A4`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p109_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P109_3_ENTITY_TIMER_OFFSET == 0x0080u);
    static_assert(P109_3_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P109_3_FLAG_BIT0 == 0x01u);
    static_assert(P109_3_FLAG_XOR_0X02 == 0x02u);
    static_assert(P109_3_FLAG_BIT2 == 0x04u);
    static_assert(P109_3_FLAG_OR_0X05 == 0x05u);
    static_assert(P109_3_STATE_28 == 28);
    static_assert(P109_3_ARG_6 == 6u);
    static_assert(P109_3_ARG_8 == 8u);
    static_assert(P109_3_ARG_56 == 56u);

    static_assert(P109_3_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P109_3_FUNC_0600DEDC == 0x0600DEDCu);
    static_assert(P109_3_FUNC_0600E1E4 == 0x0600E1E4u);
    static_assert(P109_3_FUNC_0601B1BA == 0x0601B1BAu);
    static_assert(P109_3_FUNC_0601B44C == 0x0601B44Cu);
    static_assert(P109_3_FUNC_0601BCE4 == 0x0601BCE4u);
    static_assert(P109_3_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P109_3_FUNC_060341EC == 0x060341ECu);
    static_assert(P109_3_FUNC_06034554 == 0x06034554u);
    static_assert(P109_3_FUNC_0604D94C == 0x0604D94Cu);
    static_assert(P109_3_FUNC_0604E734 == 0x0604E734u);
    static_assert(P109_3_FUNC_0604E908 == 0x0604E908u);
    static_assert(P109_3_FUNC_060581A4 == 0x060581A4u);
    static_assert(P109_3_FUNC_06058684 == 0x06058684u);
    static_assert(P109_3_DATA_06085DD4 == 0x06085DD4u);

    assert(p109_3_dec_timer_i16(10) == 9);
    assert(p109_3_dec_timer_i16(1) == 0);
    assert(p109_3_dec_timer_i16(0) == -1);
    assert(p109_3_dec_timer_i16(-1) == -2);

    assert(p109_3_dec_counter_i8(3) == 2);
    assert(p109_3_dec_counter_i8(1) == 0);
    assert(p109_3_dec_counter_i8(0) == -1);
    assert(p109_3_dec_counter_i8(-128) == 127);

    assert(p109_3_ext0_plus_56(0x00u) == 56u);
    assert(p109_3_ext0_plus_56(0x05u) == 61u);
    assert(p109_3_ext0_plus_56(0xFFu) == 55u);
    assert(p109_3_ext0_plus_56(0xC8u) == 0u);

    assert(p109_3_flags28_set_bit2(0x00u) == 0x04u);
    assert(p109_3_flags28_set_bit2(0x02u) == 0x06u);
    assert(p109_3_flags28_set_bit2(0xFFu) == 0xFFu);

    assert(p109_3_xor_bit1_i8(0x00u) == 2u);
    assert(p109_3_xor_bit1_i8(0x02u) == 0u);
    assert(p109_3_xor_bit1_i8(0xFFu) == 0xFFFFFFFDu);

    assert(p109_3_flags7_set_0x05(0x00u) == 0x05u);
    assert(p109_3_flags7_set_0x05(0x08u) == 0x0Du);
    assert(p109_3_flags7_set_0x05(0xFFu) == 0xFFu);

    assert(p109_3_shll16_i16(0x00001234u) == 0x12340000u);
    assert(p109_3_shll16_i16(0xFFFF8000u) == 0x80000000u);
    assert(p109_3_shll16_i16(0x00000000u) == 0x00000000u);

    assert(!p109_3_has_flag_bit0(0x00u));
    assert(!p109_3_has_flag_bit0(0xFEu));
    assert(p109_3_has_flag_bit0(0x01u));
    assert(p109_3_has_flag_bit0(0xFFu));

    assert(!p109_3_has_flag_bit2(0x00u));
    assert(!p109_3_has_flag_bit2(0xFBu));
    assert(p109_3_has_flag_bit2(0x04u));
    assert(p109_3_has_flag_bit2(0xFFu));

    return 0;
}
