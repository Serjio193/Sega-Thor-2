/**
 * @file test_p109_0th2_1.cpp
 * @brief Unit tests for `thor::game::p109_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P109 Packet 1 (`0x0605A7F6`, `0x06023728`, `0x06034904`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p109_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P109_1_ENTITY_TIMER_OFFSET == 0x0080u);
    static_assert(P109_1_ENTITY_STATE_OFFSET == 0x00BCu);
    static_assert(P109_1_ENTITY_EXT_OFFSET == 0x00D4u);

    static_assert(P109_1_FLAG_BIT0 == 0x01u);
    static_assert(P109_1_FLAG_BIT2 == 0x04u);
    static_assert(P109_1_FLAG_OR_0X05 == 0x05u);
    static_assert(P109_1_STATE_BIT31_MASK == 0x80000000u);
    static_assert(P109_1_STATE_BIT29_MASK == 0x20000000u);

    static_assert(P109_1_DATA_06085788 == 0x06085788u);
    static_assert(P109_1_DATA_06085F40 == 0x06085F40u);
    static_assert(P109_1_PARAM_002EF300 == 0x002EF300u);
    static_assert(P109_1_POS_DELTA_00A00000 == 0x00A00000u);
    static_assert(P109_1_EXT_PARAM_005A0000 == 0x005A0000u);

    static_assert(P109_1_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P109_1_FUNC_0600B204 == 0x0600B204u);
    static_assert(P109_1_FUNC_0600DEDC == 0x0600DEDCu);
    static_assert(P109_1_FUNC_06013924 == 0x06013924u);
    static_assert(P109_1_FUNC_06019386 == 0x06019386u);
    static_assert(P109_1_FUNC_06019A34 == 0x06019A34u);
    static_assert(P109_1_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P109_1_FUNC_06022D84 == 0x06022D84u);
    static_assert(P109_1_FUNC_060341EC == 0x060341ECu);
    static_assert(P109_1_FUNC_06034554 == 0x06034554u);
    static_assert(P109_1_FUNC_0603481E == 0x0603481Eu);
    static_assert(P109_1_FUNC_06034880 == 0x06034880u);
    static_assert(P109_1_FUNC_060348D0 == 0x060348D0u);
    static_assert(P109_1_FUNC_060581A4 == 0x060581A4u);
    static_assert(P109_1_FUNC_0605A406 == 0x0605A406u);

    assert(p109_1_ext_countdown_from_u8(0u) == 40);
    assert(p109_1_ext_countdown_from_u8(40u) == 0);
    assert(p109_1_ext_countdown_from_u8(255u) == -215);

    assert(!p109_1_should_tail_0605a406(7, 0x04u));
    assert(!p109_1_should_tail_0605a406(8, 0x00u));
    assert(p109_1_should_tail_0605a406(8, 0x04u));
    assert(p109_1_should_tail_0605a406(8, 0xFFu));

    assert(!p109_1_should_spawn_06023728(39, 0x04u, -1));
    assert(!p109_1_should_spawn_06023728(40, 0x00u, -1));
    assert(!p109_1_should_spawn_06023728(40, 0x04u, 0));
    assert(p109_1_should_spawn_06023728(40, 0x04u, -1));

    assert(!p109_1_should_tail_06022d84(0x00u));
    assert(!p109_1_should_tail_06022d84(0xFEu));
    assert(p109_1_should_tail_06022d84(0x01u));
    assert(p109_1_should_tail_06022d84(0xFFu));

    assert(p109_1_flags7_set_0x05(0x00u) == 0x05u);
    assert(p109_1_flags7_set_0x05(0x10u) == 0x15u);
    assert(p109_1_flags7_set_0x05(0xFFu) == 0xFFu);

    assert(p109_1_dec_timer_i16(10) == 9);
    assert(p109_1_dec_timer_i16(1) == 0);
    assert(p109_1_dec_timer_i16(0) == -1);
    assert(p109_1_dec_timer_i16(-1) == -2);

    return 0;
}
