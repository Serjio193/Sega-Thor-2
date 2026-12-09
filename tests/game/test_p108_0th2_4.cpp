/**
 * @file test_p108_0th2_4.cpp
 * @brief Unit tests for `thor::game::p108_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P108 Packet 4 (`0x06050C0E`, `0x06033B08`, `0x060674AE`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p108_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P108_4_ENTITY_STATE_TIMER_OFFSET == 0x0080u);
    static_assert(P108_4_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P108_4_CONST_0000E800 == 0x0000E800u);
    static_assert(P108_4_TBL_06085754 == 0x06085754u);
    static_assert(P108_4_TBL_060862E0 == 0x060862E0u);
    static_assert(P108_4_SUB_0600B1E6 == 0x0600B1E6u);
    static_assert(P108_4_SUB_0601BF98 == 0x0601BF98u);
    static_assert(P108_4_SUB_0601BFD4 == 0x0601BFD4u);
    static_assert(P108_4_SUB_060332C8 == 0x060332C8u);
    static_assert(P108_4_SUB_06050DA2 == 0x06050DA2u);
    static_assert(P108_4_SUB_060510A8 == 0x060510A8u);
    static_assert(P108_4_SUB_06067260 == 0x06067260u);
    static_assert(P108_4_TAIL_06033AC8 == 0x06033AC8u);
    static_assert(P108_4_TAIL_0604FDA8 == 0x0604FDA8u);
    static_assert(P108_4_TAIL_06067486 == 0x06067486u);

    assert(p108_4_timer_from_byte97(0u) == 105u);
    assert(p108_4_timer_from_byte97(5u) == 65u);
    assert(p108_4_timer_from_byte97(13u) == 1u);
    assert(p108_4_timer_from_byte97(14u) == static_cast<uint16_t>(-7));

    assert(p108_4_decrement_i16(1) == 0);
    assert(p108_4_decrement_i16(0) == -1);
    assert(p108_4_decrement_i16(-32768) == 32767);

    assert(p108_4_add_u32(0x10000000u, 0x00001234u) == 0x10001234u);
    assert(p108_4_add_u32(0xFFFFFFFFu, 2u) == 1u);

    return 0;
}
