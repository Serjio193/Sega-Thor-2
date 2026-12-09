/**
 * @file test_p108_0th2_3.cpp
 * @brief Unit tests for `thor::game::p108_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P108 Packet 3 (`0x06066574`, `0x06054CE4`, `0x0604DC08`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p108_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P108_3_TIMER_OFFSET == 0x0080u);
    static_assert(P108_3_CALLBACK_OFFSET == 0x00B0u);
    static_assert(P108_3_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P108_3_PARAM_3C00 == 0x3C00u);
    static_assert(P108_3_PARAM_00BF == 0x00BFu);

    static_assert(P108_3_FUNC_0606624C == 0x0606624Cu);
    static_assert(P108_3_FUNC_06066298 == 0x06066298u);
    static_assert(P108_3_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P108_3_DATA_060862A4 == 0x060862A4u);
    static_assert(P108_3_FUNC_060664C2 == 0x060664C2u);
    static_assert(P108_3_DATA_0606656E == 0x0606656Eu);
    static_assert(P108_3_FUNC_06066078 == 0x06066078u);
    static_assert(P108_3_FUNC_06066130 == 0x06066130u);
    static_assert(P108_3_FUNC_06066062 == 0x06066062u);

    static_assert(P108_3_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P108_3_FUNC_0605540C == 0x0605540Cu);
    static_assert(P108_3_FUNC_06013924 == 0x06013924u);
    static_assert(P108_3_FUNC_06054A58 == 0x06054A58u);
    static_assert(P108_3_DATA_06085EE0 == 0x06085EE0u);
    static_assert(P108_3_FUNC_060547F6 == 0x060547F6u);

    static_assert(P108_3_FUNC_0604F9EE == 0x0604F9EEu);
    static_assert(P108_3_FUNC_0604D7C0 == 0x0604D7C0u);
    static_assert(P108_3_FUNC_0604D1AC == 0x0604D1ACu);
    static_assert(P108_3_FUNC_0604D236 == 0x0604D236u);
    static_assert(P108_3_DATA_0604D4A8 == 0x0604D4A8u);
    static_assert(P108_3_FUNC_0600E384 == 0x0600E384u);
    static_assert(P108_3_FUNC_0604D100 == 0x0604D100u);

    assert(p108_3_timer_64_minus_6(0u) == 64u);
    assert(p108_3_timer_64_minus_6(1u) == 58u);
    assert(p108_3_timer_64_minus_6(10u) == 4u);
    assert(p108_3_timer_64_minus_6(11u) == static_cast<uint16_t>(-2));

    return 0;
}
