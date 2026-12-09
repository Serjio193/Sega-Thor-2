/**
 * @file test_p111_0th2_4.cpp
 * @brief Unit tests for `thor::game::p111_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P111 Packet 4 (`0x0606840E`, `0x0606AB16`, `0x06052862`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p111_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P111_4_ENTITY_FLAGS_OFFSET == 5u);
    static_assert(P111_4_FLAG_BIT0 == 0x01u);
    static_assert(P111_4_CONST_009E == 0x009Eu);
    static_assert(P111_4_FAIL_ARG_41 == 41u);
    static_assert(P111_4_FUNC_0600B1E6 == 0x0600B1E6u);

    assert(p111_4_sx8(0x7Fu) == 127);
    assert(p111_4_sx8(0xFFu) == -1);
    assert(p111_4_sx8(0x80u) == -128);

    assert(p111_4_sx16(0x009Eu) == 158);
    assert(p111_4_sx16(0xFFFFu) == -1);
    assert(p111_4_sx16(0x8000u) == -32768);

    assert(p111_4_nonzero_flag(0u) == 0u);
    assert(p111_4_nonzero_flag(1u) == 1u);
    assert(p111_4_nonzero_flag(0x8000u) == 1u);

    assert(p111_4_select_ge(0, 0) == 0x009Eu);
    assert(p111_4_select_ge(10, -5) == 0x009Eu);
    assert(p111_4_select_ge(-1, 0) == 0xFFFFFFFFu);
    assert(p111_4_select_ge(-10, -5) == 0xFFFFFFFFu);

    assert(!p111_4_is_flag_bit0_set(0x00u));
    assert(!p111_4_is_flag_bit0_set(0xFEu));
    assert(p111_4_is_flag_bit0_set(0x01u));
    assert(p111_4_is_flag_bit0_set(0x83u));

    return 0;
}
