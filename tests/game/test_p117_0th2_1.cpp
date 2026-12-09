/**
 * @file test_p117_0th2_1.cpp
 * @brief Unit tests for `thor::game::p117_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P117 Packet 1 (`0x0607D8A0`, `0x0607EE34`, `0x06004FAE`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p117_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P117_1_SUB_0607D8E2_ADDR == 0x0607D8E2u);
    static_assert(P117_1_SUB_0607D8D6_ADDR == 0x0607D8D6u);
    static_assert(P117_1_INIT_VAL_1 == 1u);
    static_assert(P117_1_ARG5_3 == 3u);
    static_assert(P117_1_FIELD_20_OFFSET == 20u);
    static_assert(P117_1_FIELD_52_OFFSET == 52u);

    static_assert(P117_1_SUB_0607F5A4_ADDR == 0x0607F5A4u);
    static_assert(P117_1_SUB_0607EC0C_ADDR == 0x0607EC0Cu);
    static_assert(P117_1_STACK_FRAME_SIZE == 12u);
    static_assert(P117_1_INVALID_PARAM == 0xFFFFFFFFu);
    static_assert(P117_1_NODE_FALLBACK_OFFSET_12 == 12u);
    static_assert(P117_1_NODE_CLEAR_OFFSET_16 == 16u);
    static_assert(P117_1_ARG6_1 == 1u);

    static_assert(P117_1_FLAG_06096524 == 0x06096524u);
    static_assert(P117_1_REG_06093202 == 0x06093202u);
    static_assert(P117_1_REG_06093200 == 0x06093200u);
    static_assert(P117_1_SUB_0607772C_ADDR == 0x0607772Cu);
    static_assert(P117_1_CMD_FF01 == 0xFFFFFF01u);
    static_assert(P117_1_ARG5_0008013D == 0x0008013Du);
    static_assert(P117_1_DONE_FLAG_2 == 2u);

    assert(p117_1_exts_b(0x000000FFu) == -1);
    assert(p117_1_exts_b(0xFFFFFF01u) == 1);
    assert(p117_1_exts_w(0x0000FFFFu) == -1);
    assert(p117_1_exts_w(0xFFFFFF01u) == -255);

    static_assert(p117_1_needs_node_fallback(0xFFFFFFFFu));
    static_assert(!p117_1_needs_node_fallback(0u));
    assert(p117_1_needs_node_fallback(P117_1_INVALID_PARAM));

    static_assert(p117_1_is_flag_ready(0u));
    static_assert(p117_1_is_flag_ready(0xFFFFFF00u));
    static_assert(!p117_1_is_flag_ready(1u));
    assert(!p117_1_is_flag_ready(2u));

    return 0;
}
