/**
 * @file test_p108_0th2_5.cpp
 * @brief Unit tests for `thor::game::p108_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P108 Packet 5 (`0x06054B26`, `0x0606B5DA`, `0x0605390C`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p108_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P108_5_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P108_5_ENTITY_TIMER_OFFSET == 0x0080u);
    static_assert(P108_5_TBL_06085EE0 == 0x06085EE0u);
    static_assert(P108_5_TBL_06086484 == 0x06086484u);
    static_assert(P108_5_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P108_5_FUNC_06013924 == 0x06013924u);
    static_assert(P108_5_FUNC_06017010 == 0x06017010u);
    static_assert(P108_5_FUNC_06018250 == 0x06018250u);
    static_assert(P108_5_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P108_5_FUNC_06052C88 == 0x06052C88u);
    static_assert(P108_5_FUNC_060538BE == 0x060538BEu);
    static_assert(P108_5_FUNC_06053AB8 == 0x06053AB8u);
    static_assert(P108_5_FUNC_060547F6 == 0x060547F6u);
    static_assert(P108_5_FUNC_06054834 == 0x06054834u);
    static_assert(P108_5_FUNC_060548B8 == 0x060548B8u);
    static_assert(P108_5_FUNC_06054A58 == 0x06054A58u);
    static_assert(P108_5_FUNC_0606B4F8 == 0x0606B4F8u);
    static_assert(P108_5_FUNC_0606B59E == 0x0606B59Eu);

    assert(p108_5_anim_id_40_plus_5(0) == 40u);
    assert(p108_5_anim_id_40_plus_5(3) == 55u);
    assert(p108_5_anim_id_40_plus_5(-2) == 30u);

    assert(p108_5_timer_108_minus_7(0u) == 108u);
    assert(p108_5_timer_108_minus_7(4u) == 80u);
    assert(p108_5_timer_108_minus_7(16u) == static_cast<uint16_t>(-4));

    assert(p108_5_dec_i8(1u) == 0u);
    assert(p108_5_dec_i8(0u) == 0xFFu);
    assert(p108_5_dec_i8(12u) == 11u);

    assert(p108_5_dec_i16(1u) == 0u);
    assert(p108_5_dec_i16(0u) == 0xFFFFu);
    assert(p108_5_dec_i16(100u) == 99u);

    return 0;
}
