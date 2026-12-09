/**
 * @file test_p118_0th2_3.cpp
 * @brief Unit tests for `thor::game::p118_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P118 Packet 3 (`0x060816F6`, `0x0608184C`, `0x060527D8`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p118_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P118_3_SUB_06081898_ADDR == 0x06081898u);
    static_assert(P118_3_SUB_060818AE_ADDR == 0x060818AEu);
    static_assert(P118_3_STACK_FRAME_SIZE == 16u);
    static_assert(P118_3_PACKET_OFFSET == 8u);
    static_assert(P118_3_DISPATCH_ARG4_64 == 0x40u);
    static_assert(P118_3_OPCODE_44 == 0x44u);
    static_assert(P118_3_OPCODE_48 == 0x48u);

    static_assert(P118_3_SUB_0600B1E6_ADDR == 0x0600B1E6u);
    static_assert(P118_3_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P118_3_STATE_PTR_06085E34 == 0x06085E34u);
    static_assert(P118_3_FIELD_80_OFFSET == 0x80u);
    static_assert(P118_3_ARG5_39 == 0x27u);
    static_assert(P118_3_ARG5_40 == 0x28u);
    static_assert(P118_3_FLAG5_CLEAR_MASK == 0xF7u);
    static_assert(P118_3_FLAG6_CLEAR_MASK == 0xBFu);
    static_assert(P118_3_FLAG7_SET_MASK == 0x18u);
    static_assert(P118_3_FLAG5_BIT0_MASK == 0x1u);

    assert(p118_3_exts_b(0x000000FFu) == -1);
    assert(p118_3_exts_b(0x0000007Fu) == 127);
    assert(p118_3_exts_w(0x0000FFFFu) == -1);
    assert(p118_3_exts_w(0x00008000u) == -32768);
    assert(p118_3_exts_w(0x00007FFFu) == 32767);

    static_assert(p118_3_is_non_negative(0u));
    static_assert(p118_3_is_non_negative(0x7FFFFFFFu));
    static_assert(!p118_3_is_non_negative(0x80000000u));
    static_assert(!p118_3_is_non_negative(0xFFFFFFFFu));
    assert(!p118_3_is_non_negative(static_cast<uint32_t>(p118_3_exts_w(0x8000u))));

    static_assert(p118_3_is_flag5_bit0_clear(0u));
    static_assert(p118_3_is_flag5_bit0_clear(0xFFFFFFFEu));
    static_assert(!p118_3_is_flag5_bit0_clear(1u));
    assert(!p118_3_is_flag5_bit0_clear(0xFFu));

    return 0;
}
