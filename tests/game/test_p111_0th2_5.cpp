/**
 * @file test_p111_0th2_5.cpp
 * @brief Unit tests for `thor::game::p111_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P111 Packet 5 (`0x0603C20A`, `0x06037C36`, `0x0606486E`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p111_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P111_5_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P111_5_ENTITY_VEL_X_OFFSET == 56u);
    static_assert(P111_5_ENTITY_VEL_Y_OFFSET == 60u);
    static_assert(P111_5_ENTITY_FIELD_68_OFFSET == 68u);
    static_assert(P111_5_ENTITY_FIELD_104_OFFSET == 104u);
    static_assert(P111_5_JUMP_TABLE_06085968 == 0x06085968u);
    static_assert(P111_5_EXT_FLAG_OR_11 == 0x0Bu);
    static_assert(P111_5_MASK_BIT1 == 2u);
    static_assert(P111_5_MASK_36 == 36u);
    static_assert(P111_5_DEFAULT_VAL_8 == 8u);

    assert(p111_5_sx8(0x7Fu) == 127);
    assert(p111_5_sx8(0x80u) == -128);
    assert(p111_5_sx8(0xFFu) == -1);

    assert(p111_5_sx16(0x007Fu) == 127);
    assert(p111_5_sx16(0x8000u) == -32768);
    assert(p111_5_sx16(0xFFFFu) == -1);

    assert(p111_5_neg_shll1(0u) == 0u);
    assert(p111_5_neg_shll1(5u) == static_cast<uint32_t>(-10));
    assert(p111_5_neg_shll1(static_cast<uint32_t>(-3)) == 6u);
    assert(p111_5_neg_shll1(0x80000000u) == 0u);

    assert(p111_5_shar2_i16(0u) == 0);
    assert(p111_5_shar2_i16(8u) == 2);
    assert(p111_5_shar2_i16(static_cast<uint16_t>(-8)) == -2);
    assert(p111_5_shar2_i16(static_cast<uint16_t>(-1)) == -1);
    assert(p111_5_shar2_i16(static_cast<uint16_t>(-5)) == -2);

    return 0;
}
