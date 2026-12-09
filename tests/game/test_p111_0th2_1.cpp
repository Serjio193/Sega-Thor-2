/**
 * @file test_p111_0th2_1.cpp
 * @brief Unit tests for `thor::game::p111_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P111 Packet 1 (`0x0601EAFE`, `0x0604D2B6`, `0x0605239E`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p111_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P111_1_STATE_VALUE_7 == 7u);
    static_assert(P111_1_ENTITY_BYTE_OFFSET_21 == 21u);
    static_assert(P111_1_STRUCT_WORD_OFFSET_22 == 22u);
    static_assert(P111_1_FUNC_0605217A == 0x0605217Au);

    assert(p111_1_sub_u16(100u, 30u) == 70u);
    assert(p111_1_sub_u16(0u, 1u) == 0xFFFFu);
    assert(p111_1_sub_u16(0x10020u, 0x00010u) == 0x0010u);

    return 0;
}
