/**
 * @file test_p114_0th2_1.cpp
 * @brief Unit tests for `thor::game::p114_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P114 Packet 1 (`0x060670C6`, `0x0606A026`, `0x060725FA`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p114_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P114_1_SUB_OBJECT_OFFSET_00D4 == 0x00D4u);
    static_assert(P114_1_JUMPTABLE_060862E0 == 0x060862E0u);
    static_assert(P114_1_JUMPTABLE_06086410 == 0x06086410u);
    static_assert(P114_1_WORD_0609BA7E_ADDR == 0x0609BA7Eu);
    static_assert(P114_1_PALETTE_ENTRY_COUNT == 0x0400u);
    static_assert(P114_1_CHANNEL_5BIT_MASK == 31u);
    static_assert(P114_1_ARG5_00D7 == 0x00D7u);
    static_assert(P114_1_STATE_94_NEG9 == 0xF7u);

    assert(p114_1_exts_b(0x000000FFu) == -1);
    assert(p114_1_exts_b(0xFFFFFF02u) == 2);
    assert(p114_1_exts_b(P114_1_STATE_94_NEG9) == -9);
    assert(p114_1_exts_w(0x0000FFFFu) == -1);
    assert(p114_1_exts_w(0xFFFF00D4u) == 0xD4);

    static_assert(p114_1_channel_0(0x00F8F8F8u) == 31u);
    static_assert(p114_1_channel_1(0x00F8F8F8u) == 31u);
    static_assert(p114_1_channel_2(0x00F8F8F8u) == 31u);
    assert(p114_1_channel_0(0x00123456u) == ((0x56u >> 3) & 31u));
    assert(p114_1_channel_1(0x00123456u) == ((0x34u >> 3) & 31u));
    assert(p114_1_channel_2(0x00123456u) == ((0x12u >> 3) & 31u));

    assert(p114_1_abs_diff(10, 3) == 7);
    assert(p114_1_abs_diff(3, 10) == 7);
    assert(p114_1_abs_diff(5, 5) == 0);

    static_assert(p114_1_should_clear_palette_entry(4, 4));
    static_assert(p114_1_should_clear_palette_entry(0, 4));
    static_assert(!p114_1_should_clear_palette_entry(5, 4));

    return 0;
}
