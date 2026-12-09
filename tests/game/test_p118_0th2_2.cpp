/**
 * @file test_p118_0th2_2.cpp
 * @brief Unit tests for `thor::game::p118_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P118 Packet 2 (`0x060790BC`, `0x0607DC4C`, `0x06080D30`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p118_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P118_2_TABLE_PTR_06088504 == 0x06088504u);
    static_assert(P118_2_TABLE_BASE_OFFSET_52 == 52u);
    static_assert(P118_2_TABLE_COUNT_OFFSET_96 == 0x60u);
    static_assert(P118_2_NOT_FOUND == 0xFFFFFFFFu);

    static_assert(P118_2_SUB_0607E11C_ADDR == 0x0607E11Cu);
    static_assert(P118_2_SUB_0607E12E_ADDR == 0x0607E12Eu);
    static_assert(P118_2_THRESHOLD_1 == 1u);
    static_assert(P118_2_OBJ_NODE_OFFSET_12 == 12u);
    static_assert(P118_2_OBJ_RESULT_OFFSET_16 == 16u);
    static_assert(P118_2_OBJ_BASE_OFFSET_32 == 32u);
    static_assert(P118_2_OBJ_MODE_OFFSET_44 == 44u);
    static_assert(P118_2_NODE_VALUE_OFFSET_8 == 8u);

    static_assert(P118_2_SUB_06081898_ADDR == 0x06081898u);
    static_assert(P118_2_SUB_06080D7C_ADDR == 0x06080D7Cu);
    static_assert(P118_2_STACK_FRAME_20 == 20u);
    static_assert(P118_2_STACK_OUT_OFFSET_4 == 4u);
    static_assert(P118_2_STACK_BUF_OFFSET_12 == 12u);
    static_assert(P118_2_TAG_CHAR_S == 0x53u);
    static_assert(P118_2_MASK_24BIT == 0x00FFFFFFu);

    static_assert(!p118_2_is_loop_done(0u, 4u));
    static_assert(p118_2_is_loop_done(4u, 4u));
    static_assert(p118_2_is_loop_done(0u, 0xFFFFFFFFu));
    assert(!p118_2_is_loop_done(0xFFFFFFFFu, 0u));

    static_assert(p118_2_is_direct_mode(2u));
    static_assert(!p118_2_is_direct_mode(1u));
    static_assert(!p118_2_is_direct_mode(0xFFFFFFFFu));
    assert(p118_2_is_direct_mode(10u));

    static_assert(p118_2_mask_24bit(0xAB123456u) == 0x00123456u);
    assert(p118_2_mask_24bit(0xFFFFFFFFu) == 0x00FFFFFFu);

    return 0;
}
