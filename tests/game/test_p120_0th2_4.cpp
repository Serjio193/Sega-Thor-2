/**
 * @file test_p120_0th2_4.cpp
 * @brief Unit tests for `thor::game::p120_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P120 Packet 4 (`0x0607F74C`, `0x0601B5C6`, `0x06054094`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p120_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P120_4_SUB_060801AC_ADDR == 0x060801ACu);
    static_assert(P120_4_PTR_06088648 == 0x06088648u);
    static_assert(P120_4_F74C_STACK_FRAME_8 == 8u);
    static_assert(P120_4_F74C_ARRAY_OFFSET_24 == 24u);
    static_assert(P120_4_F74C_ERR_MINUS_7 == 0xFFFFFFF9u);
    static_assert(P120_4_F74C_SLOT_OFFSET_348 == 0x348u);
    static_assert(P120_4_F74C_ERR_MINUS_1 == 0xFFFFFFFFu);

    static_assert(P120_4_SUB_06009F44_ADDR == 0x06009F44u);
    static_assert(P120_4_SUB_0601ACF8_ADDR == 0x0601ACF8u);
    static_assert(P120_4_B5C6_STACK_FRAME_16 == 16u);
    static_assert(P120_4_B5C6_DIR_MASK_3 == 3u);
    static_assert(P120_4_B5C6_DIR_FLIP_2 == 2u);
    static_assert(P120_4_B5C6_STATE_MINUS_1 == 0xFFFFFFFFu);

    static_assert(P120_4_SUB_0601B394_ADDR == 0x0601B394u);
    static_assert(P120_4_4094_FLAGS5_OFFSET == 5u);
    static_assert(P120_4_4094_FLAGS5_BIT_4 == 4u);
    static_assert(P120_4_4094_SUB_OFFSET_D4 == 0xD4u);
    static_assert(P120_4_4094_ANGLE_12 == 12u);
    static_assert(P120_4_4094_ANGLE_14 == 14u);
    static_assert(P120_4_4094_OUT_BYTE_18 == 18u);
    static_assert(P120_4_4094_LIMIT_POS_150 == 0x96u);
    static_assert(P120_4_4094_LIMIT_NEG_30 == 0xFFFFFFE2u);
    static_assert(P120_4_4094_ANGLE_180 == 0xB4u);
    static_assert(P120_4_4094_ANGLE_360 == 0x168u);
    static_assert(P120_4_4094_FIELD_4C == 0x4Cu);
    static_assert(P120_4_4094_FIELD_4E == 0x4Eu);

    static_assert(p120_4_exts_w(0x0000FFFFu) == -1);
    static_assert(p120_4_exts_w(0x00007FFFu) == 32767);
    assert(p120_4_exts_w(0xFFFF8000u) == -32768);

    static_assert(p120_4_exts_b(0x000000FFu) == -1);
    static_assert(p120_4_exts_b(0x0000007Fu) == 127);
    assert(p120_4_exts_b(0xFFFFFF80u) == -128);

    static_assert(p120_4_is_nonneg(0u));
    static_assert(p120_4_is_nonneg(0x7FFFFFFFu));
    static_assert(!p120_4_is_nonneg(0x80000000u));
    assert(!p120_4_is_nonneg(0xFFFFFFFFu));

    static_assert(p120_4_cmp_gt(5u, 4u));
    static_assert(!p120_4_cmp_gt(4u, 4u));
    static_assert(p120_4_cmp_gt(1u, 0xFFFFFFFFu));
    assert(!p120_4_cmp_gt(0xFFFFFFFFu, 1u));

    static_assert(p120_4_cmp_ge(4u, 4u));
    static_assert(p120_4_cmp_ge(5u, 4u));
    static_assert(!p120_4_cmp_ge(0xFFFFFFFFu, 0u));
    assert(p120_4_cmp_ge(0u, 0xFFFFFFFFu));

    static_assert(p120_4_tst_zero(0xFBu, 0x04u));
    static_assert(!p120_4_tst_zero(0x04u, 0x04u));
    assert(p120_4_tst_zero(0xFEu, 0x01u));
    assert(!p120_4_tst_zero(0x01u, 0x01u));

    static_assert(p120_4_is_zero(0u));
    static_assert(!p120_4_is_zero(1u));
    assert(!p120_4_is_zero(0x80000000u));

    uint32_t t = 0u;
    assert(p120_4_shll(0x00000001u, t) == 2u && t == 0u);
    assert(p120_4_shll(0x80000003u, t) == 6u && t == 1u);

    return 0;
}
