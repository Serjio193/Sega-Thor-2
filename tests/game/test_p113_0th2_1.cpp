/**
 * @file test_p113_0th2_1.cpp
 * @brief Unit tests for `thor::game::p113_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P113 Packet 1 (`0x0603EA1A`, `0x060041C4`, `0x06068926`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p113_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P113_1_SUB_OBJECT_OFFSET_00D4 == 0x00D4u);
    static_assert(P113_1_JUMPTABLE_060859F0 == 0x060859F0u);
    static_assert(P113_1_JUMPTABLE_060863B8 == 0x060863B8u);
    static_assert(P113_1_LZ_COUNT_MASK == 0x00001FFFu);
    static_assert(P113_1_LZ_RESULT_STRUCT_ADDR == 0x060B3D0Cu);
    static_assert(P113_1_ARG5_00AD == 0x00ADu);

    assert(p113_1_exts_b(0x000000FFu) == -1);
    assert(p113_1_exts_b(0xFFFFFF02u) == 2);
    assert(p113_1_exts_w(0x0000FFFFu) == -1);
    assert(p113_1_exts_w(0xFFFF00D4u) == 0xD4);

    assert(p113_1_swap_b(0x12345678u) == 0x12347856u);
    assert(p113_1_swap_b(0x00008005u) == 0x00000580u);

    static_assert(p113_1_classify_lz_tag(0x8004u) == P113LzTagKind::Backref);
    static_assert(p113_1_classify_lz_tag(0x4010u) == P113LzTagKind::WordFill);
    static_assert(p113_1_classify_lz_tag(0x2008u) == P113LzTagKind::LiteralCopy);
    static_assert(p113_1_classify_lz_tag(0x0000u) == P113LzTagKind::EndOrSkip);
    static_assert(p113_1_classify_lz_tag(0x0001u) == P113LzTagKind::EndOrSkip);

    assert(p113_1_lz_count(0x2015u) == 0x0015u);
    assert(p113_1_lz_count(0xFFFFu) == 0x1FFFu);
    assert(p113_1_lz_backref_len(0x8000u) == 2u);
    assert(p113_1_lz_backref_len(0xE000u) == 5u);

    assert(p113_1_is_lz_backref_cont(0x60u));
    assert(p113_1_is_lz_backref_cont(0x7Fu));
    assert(!p113_1_is_lz_backref_cont(0x80u));
    assert(!p113_1_is_lz_backref_cont(0x5Fu));

    assert(p113_1_map_state_30_to_arg5(1) == 0);
    assert(p113_1_map_state_30_to_arg5(2) == 2);
    assert(p113_1_map_state_30_to_arg5(3) == 3);
    assert(p113_1_map_state_30_to_arg5(0) == -1);
    assert(p113_1_map_state_30_to_arg5(4) == -1);

    return 0;
}
