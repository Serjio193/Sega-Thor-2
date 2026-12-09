/**
 * @file test_p120_0th2_5.cpp
 * @brief Unit tests for `thor::game::p120_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P120 Packet 5 (`0x06067FCC`, `0x06069EE6`, `0x06081684`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p120_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P120_5_SUB_060180B8_ADDR == 0x060180B8u);
    static_assert(P120_5_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P120_5_PTR_06086328 == 0x06086328u);
    static_assert(P120_5_PTR_06086408 == 0x06086408u);

    static_assert(P120_5_FIELD_OFFSET_48 == 48u);
    static_assert(P120_5_FIELD_OFFSET_50 == 0x50u);
    static_assert(P120_5_FIELD_OFFSET_62 == 0x62u);
    static_assert(P120_5_FIELD_OFFSET_66 == 0x66u);
    static_assert(P120_5_ARG5_8 == 8u);
    static_assert(P120_5_ARG5_3 == 3u);
    static_assert(P120_5_ARG5_1 == 1u);
    static_assert(P120_5_MASK_7E == 0x7Eu);
    static_assert(P120_5_BIT_2 == 0x2u);
    static_assert(P120_5_MINUS_1 == 0xFFFFFFFFu);

    static_assert(P120_5_SUB_06081898_ADDR == 0x06081898u);
    static_assert(P120_5_SUB_060818AA_ADDR == 0x060818AAu);
    static_assert(P120_5_1684_STACK_FRAME_20 == 20u);
    static_assert(P120_5_1684_CMD_OFFSET_12 == 12u);
    static_assert(P120_5_1684_RSP_OFFSET_4 == 4u);
    static_assert(P120_5_1684_CMD_BYTE_43 == 0x43u);

    static_assert(p120_5_exts_b(0x000000FFu) == -1);
    static_assert(p120_5_exts_b(0x0000007Fu) == 127);
    assert(p120_5_exts_b(0xFFFFFF80u) == -128);

    static_assert(p120_5_exts_w(0x0000FFFFu) == -1);
    static_assert(p120_5_exts_w(0x00007FFFu) == 32767);
    assert(p120_5_exts_w(0xFFFF8000u) == -32768);

    static_assert(p120_5_extu_b(0x123456ABu) == 0xABu);
    assert(p120_5_extu_b(0xFFFFFF00u) == 0u);

    static_assert(p120_5_cmp_pl(1u));
    static_assert(p120_5_cmp_pl(0x7FFFFFFFu));
    static_assert(!p120_5_cmp_pl(0u));
    static_assert(!p120_5_cmp_pl(0x80000000u));
    assert(!p120_5_cmp_pl(0xFFFFFFFFu));

    static_assert(p120_5_tst_zero(0xFCu, 0x02u));
    static_assert(!p120_5_tst_zero(0x02u, 0x02u));
    assert(p120_5_tst_zero(0u, 0u));
    assert(!p120_5_tst_zero(0x80u, 0x80u));

    return 0;
}
