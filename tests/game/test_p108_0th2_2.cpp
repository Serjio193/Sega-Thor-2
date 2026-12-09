/**
 * @file test_p108_0th2_2.cpp
 * @brief Unit tests for `thor::game::p108_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P108 Packet 2 (`0x06066F2C`, `0x06033B8C`, `0x0603403A`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p108_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P108_2_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P108_2_TIMER_80_OFFSET == 0x0080u);
    static_assert(P108_2_FLAG_BIT18 == 0x00040000u);
    static_assert(P108_2_TBL_060862B8 == 0x060862B8u);
    static_assert(P108_2_TBL_06085754 == 0x06085754u);
    static_assert(P108_2_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P108_2_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P108_2_FUNC_0601BFD4 == 0x0601BFD4u);
    static_assert(P108_2_FUNC_060332C8 == 0x060332C8u);
    static_assert(P108_2_FUNC_06033778 == 0x06033778u);
    static_assert(P108_2_FUNC_06033850 == 0x06033850u);
    static_assert(P108_2_FUNC_06033880 == 0x06033880u);
    static_assert(P108_2_FUNC_06033AC8 == 0x06033AC8u);
    static_assert(P108_2_FUNC_06066BA4 == 0x06066BA4u);
    static_assert(P108_2_FUNC_06066F04 == 0x06066F04u);

    assert(p108_2_cooldown_15_minus_2(0u) == 15u);
    assert(p108_2_cooldown_15_minus_2(3u) == 9u);
    assert(p108_2_cooldown_15_minus_2(7u) == 1u);
    assert(p108_2_cooldown_15_minus_2(8u) == static_cast<uint16_t>(-1));

    assert(p108_2_dec_i16_wrap(2u) == 1);
    assert(p108_2_dec_i16_wrap(1u) == 0);
    assert(p108_2_dec_i16_wrap(0u) == -1);
    assert(p108_2_dec_i16_wrap(0x8000u) == 0x7FFF);

    return 0;
}
