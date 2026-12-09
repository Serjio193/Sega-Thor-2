/**
 * @file test_p115_0th2_2.cpp
 * @brief Unit tests for `thor::game::p115_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P115 Packet 2 (`0x060656C6`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p115_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P115_2_SUB_OBJECT_OFFSET_00D4 == 0x00D4u);
    static_assert(P115_2_JUMPTABLE_06086240 == 0x06086240u);
    static_assert(P115_2_ATTR_TABLE_06086254 == 0x06086254u);
    static_assert(P115_2_ARG5_78 == 78u);
    static_assert(P115_2_ARG5_009C == 0x009Cu);
    static_assert(P115_2_ARG6_32 == 32u);

    assert(p115_2_exts_b(0x000000FFu) == -1);
    assert(p115_2_exts_b(0xFFFFFF02u) == 2);
    assert(p115_2_exts_w(0x0000FFFFu) == -1);
    assert(p115_2_exts_w(0xFFFF00D4u) == 0x00D4);

    static_assert(p115_2_state30_hi_nibble(0x00u) == 0u);
    static_assert(p115_2_state30_hi_nibble(0x12u) == 1u);
    static_assert(p115_2_state30_hi_nibble(0x7Fu) == 7u);
    assert(p115_2_state30_hi_nibble(0xF5u) == 7u);

    static_assert(p115_2_table_byte_offset(0u) == 0);
    static_assert(p115_2_table_byte_offset(1u) == 10);
    static_assert(p115_2_table_byte_offset(7u) == 70);
    assert(p115_2_table_byte_offset(3u) == 30);

    static_assert(p115_2_select_r5_state103(0x01u) == 78u);
    static_assert(p115_2_select_r5_state103(0xFDu) == 78u);
    static_assert(p115_2_select_r5_state103(0x00u) == 0x009Cu);
    static_assert(p115_2_select_r5_state103(0x02u) == 0x009Cu);
    static_assert(p115_2_select_r5_state103(0x03u) == 0x009Cu);

    static_assert(!p115_2_should_call_bf98_on_flag102(0x01u, 0x00u));
    static_assert(p115_2_should_call_bf98_on_flag102(0x01u, 0x20u));
    static_assert(p115_2_should_call_bf98_on_flag102(0x00u, 0x00u));
    static_assert(p115_2_should_call_bf98_on_flag102(0x02u, 0x00u));

    return 0;
}
