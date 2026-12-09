/**
 * @file test_p118_0th2_4.cpp
 * @brief Unit tests for `thor::game::p118_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P118 Packet 4 (`0x06080C94`, `0x0607CF48`, `0x06080738`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p118_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P118_4_SUB_06081898_ADDR == 0x06081898u);
    static_assert(P118_4_SUB_060818AA_ADDR == 0x060818AAu);
    static_assert(P118_4_STACK_FRAME_SIZE == 24u);
    static_assert(P118_4_RSP_OFFSET_8 == 8u);
    static_assert(P118_4_CMD_OFFSET_16 == 16u);

    static_assert(P118_4_OPCODE_51 == 0x51u);
    static_assert(P118_4_ARG_OFFSET_4 == 4u);
    static_assert(P118_4_RESULT_OFFSET_6 == 6u);

    static_assert(P118_4_OPCODE_06 == 0x06u);
    static_assert(P118_4_MASK_24BIT == 0x00FFFFFFu);
    static_assert(P118_4_ARG_FFFD == 0xFFFDu);
    static_assert(P118_4_SUB_06077F5C_ADDR == 0x06077F5Cu);

    static_assert(P118_4_SUB_06077F48_ADDR == 0x06077F48u);
    static_assert(P118_4_SUB_06077F42_ADDR == 0x06077F42u);
    static_assert(P118_4_ACK_MASK_FBFF == 0xFBFFu);
    static_assert(P118_4_MAX_POLL_ITERS == 0x5F34u);
    static_assert(P118_4_STATUS_BIT_0400 == 0x0400u);

    static_assert(p118_4_extu_b(0x123456ABu) == 0xABu);
    static_assert(p118_4_extu_w(0x123456ABu) == 0x56ABu);
    static_assert(p118_4_read_u16_via_s16(0xFFFFu) == 0xFFFFu);
    static_assert(p118_4_read_u16_via_s16(0x0042u) == 0x0042u);
    static_assert(p118_4_mask_24bit(0xAA123456u) == 0x00123456u);

    static_assert(p118_4_is_status_bit_clear(0xFBFFu));
    static_assert(!p118_4_is_status_bit_clear(0x0400u));
    static_assert(!p118_4_is_status_bit_clear(0xFFFF0400u));

    static_assert(!p118_4_is_poll_exhausted(0));
    static_assert(!p118_4_is_poll_exhausted(0x5F33));
    static_assert(p118_4_is_poll_exhausted(0x5F34));

    assert(p118_4_extu_b(0xFFFFFF01u) == 1u);
    assert(p118_4_mask_24bit(0xFF000001u) == 1u);
    assert(p118_4_is_status_bit_clear(0u));
    assert(!p118_4_is_status_bit_clear(0x0400u));
    assert(p118_4_is_poll_exhausted(0x5F34));

    return 0;
}
