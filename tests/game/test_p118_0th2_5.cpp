/**
 * @file test_p118_0th2_5.cpp
 * @brief Unit tests for `thor::game::p118_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P118 Packet 5 (`0x0607CC3A`, `0x0607D8E6`, `0x06080F38`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p118_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P118_5_SUB_0607CC92_ADDR == 0x0607CC92u);
    static_assert(P118_5_SUB_06081974_ADDR == 0x06081974u);
    static_assert(P118_5_CC3A_STACK_FRAME_SIZE == 12u);
    static_assert(P118_5_MASK_FF == 0xFFu);
    static_assert(P118_5_FLAG_BIT_20 == 0x20u);
    static_assert(P118_5_ERR_MINUS_8 == 0xFFFFFFF8u);

    static_assert(P118_5_SUB_0606DDB8_ADDR == 0x0606DDB8u);
    static_assert(P118_5_D8E6_OFF_8 == 8u);
    static_assert(P118_5_D8E6_OFF_24 == 24u);
    static_assert(P118_5_D8E6_OFF_28 == 28u);
    static_assert(P118_5_D8E6_OFF_52 == 52u);
    static_assert(P118_5_D8E6_OFF_56 == 56u);
    static_assert(P118_5_D8E6_STATE_6 == 6u);
    static_assert(P118_5_D8E6_MODE_1 == 1u);
    static_assert(P118_5_D8E6_MODE_2 == 2u);
    static_assert(P118_5_D8E6_MODE_3 == 3u);
    static_assert(P118_5_D8E6_ALIGN_4 == 4u);
    static_assert(P118_5_D8E6_BIAS_3 == 3u);

    static_assert(P118_5_SUB_06081898_ADDR == 0x06081898u);
    static_assert(P118_5_SUB_060818AE_ADDR == 0x060818AEu);
    static_assert(P118_5_0F38_STACK_FRAME_SIZE == 20u);
    static_assert(P118_5_0F38_PKT_OFFSET == 12u);
    static_assert(P118_5_0F38_CMD_OPCODE_61 == 0x61u);
    static_assert(P118_5_0F38_DISPATCH_ARG_80 == 0x80u);

    assert(p118_5_exts_b(0x000000FFu) == -1);
    assert(p118_5_exts_b(0x0000007Fu) == 127);

    static_assert(p118_5_is_cc3a_status_error(0xFFu));
    static_assert(p118_5_is_cc3a_status_error(0x00u));
    static_assert(p118_5_is_cc3a_status_error(0xDFu));
    static_assert(!p118_5_is_cc3a_status_error(0x20u));
    static_assert(!p118_5_is_cc3a_status_error(0x21u));
    assert(!p118_5_is_cc3a_status_error(0xA0u));

    static_assert(!p118_5_is_d8e6_active_mode(0u));
    static_assert(p118_5_is_d8e6_active_mode(1u));
    static_assert(p118_5_is_d8e6_active_mode(2u));
    static_assert(p118_5_is_d8e6_active_mode(3u));
    static_assert(!p118_5_is_d8e6_active_mode(4u));
    assert(!p118_5_is_d8e6_active_mode(6u));

    return 0;
}
