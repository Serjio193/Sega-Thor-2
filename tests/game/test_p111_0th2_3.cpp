/**
 * @file test_p111_0th2_3.cpp
 * @brief Unit tests for `thor::game::p111_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P111 Packet 3 (`0x0605239A`, `0x06053B02`, `0x0604171E`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p111_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P111_3_ANGLE_OFFSET_22 == 22u);
    static_assert(P111_3_ANGLE_SUB_360 == 0x0168);
    static_assert(P111_3_STACK_POP_4 == 4u);
    static_assert(P111_3_ARG_R6_32 == 32u);
    static_assert(P111_3_DATA_06096A5C == 0x06096A5Cu);
    static_assert(P111_3_FUNC_0605217A == 0x0605217Au);
    static_assert(P111_3_FUNC_06013924 == 0x06013924u);

    assert(p111_3_sx16(0x007Fu) == 127);
    assert(p111_3_sx16(0xFFFFu) == -1);
    assert(p111_3_sx16(0x8000u) == -32768);

    assert(p111_3_sub_360_i16(360u) == 0);
    assert(p111_3_sub_360_i16(400u) == 40);
    assert(p111_3_sub_360_i16(0u) == -360);
    assert(p111_3_sub_360_i16(0xFFFFu) == -361);

    assert(p111_3_tst_zero(0x0001u, 0x0002u));
    assert(p111_3_tst_zero(0x0000u, 0xFFFFu));
    assert(!p111_3_tst_zero(0x0004u, 0x000Cu));
    assert(!p111_3_tst_zero(0x0001u, 0xFFFFFFFFu));

    return 0;
}
