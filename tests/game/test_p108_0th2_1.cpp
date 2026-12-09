/**
 * @file test_p108_0th2_1.cpp
 * @brief Unit tests for `thor::game::p108_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P108 Packet 1 (`0x060230E4`, `0x0606788C`, `0x0603886E`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p108_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P108_1_ENTITY_TIMER_OFFSET == 0x0080u);
    static_assert(P108_1_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P108_1_FLAG_BIT0 == 0x01u);
    static_assert(P108_1_FLAG_CLR_BIT0 == 0xFEu);
    static_assert(P108_1_FLAG_BIT2 == 0x04u);
    static_assert(P108_1_FLAG_OR_0X11 == 0x11u);
    static_assert(P108_1_FRAME_TICK_MASK == 0x03u);

    static_assert(P108_1_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P108_1_FUNC_0600E380 == 0x0600E380u);
    static_assert(P108_1_FUNC_06017010 == 0x06017010u);
    static_assert(P108_1_FUNC_060180C8 == 0x060180C8u);
    static_assert(P108_1_FUNC_06022D84 == 0x06022D84u);
    static_assert(P108_1_FUNC_06038214 == 0x06038214u);
    static_assert(P108_1_FUNC_060676F4 == 0x060676F4u);

    assert(!p108_1_should_tail_06022d84(0x00u));
    assert(!p108_1_should_tail_06022d84(0xFEu));
    assert(p108_1_should_tail_06022d84(0x01u));
    assert(p108_1_should_tail_06022d84(0xFFu));

    assert(p108_1_flags7_clear0_set2(0x00u) == 0x04u);
    assert(p108_1_flags7_clear0_set2(0x01u) == 0x04u);
    assert(p108_1_flags7_clear0_set2(0xABu) == 0xAEu);

    assert(p108_1_flags7_set_0x11(0x00u) == 0x11u);
    assert(p108_1_flags7_set_0x11(0x08u) == 0x19u);
    assert(p108_1_flags7_set_0x11(0xFFu) == 0xFFu);

    assert(p108_1_flags7_clear_bit0(0x00u) == 0x00u);
    assert(p108_1_flags7_clear_bit0(0x01u) == 0x00u);
    assert(p108_1_flags7_clear_bit0(0xFFu) == 0xFEu);

    assert(p108_1_ext4_arg(0x00u) == 0u);
    assert(p108_1_ext4_arg(0xFEu) == 0u);
    assert(p108_1_ext4_arg(0x01u) == 1u);
    assert(p108_1_ext4_arg(0xFFu) == 1u);

    assert(p108_1_dec_timer_i16(10) == 9);
    assert(p108_1_dec_timer_i16(1) == 0);
    assert(p108_1_dec_timer_i16(0) == -1);
    assert(p108_1_dec_timer_i16(-1) == -2);

    return 0;
}
