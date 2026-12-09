/**
 * @file test_p119_0th2_1.cpp
 * @brief Unit tests for `thor::game::p119_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P119 Packet 1 (`0x0606707A`, `0x06079660`, `0x0607F41A`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p119_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P119_1_SUB_0600B1E6_ADDR == 0x0600B1E6u);
    static_assert(P119_1_SUB_060180B8_ADDR == 0x060180B8u);
    static_assert(P119_1_SUB_0601A7C0_ADDR == 0x0601A7C0u);
    static_assert(P119_1_SUB_0600E380_ADDR == 0x0600E380u);
    static_assert(P119_1_707A_CHECK_OFFSET_80 == 0x80u);
    static_assert(P119_1_707A_ARG5_6 == 6u);
    static_assert(P119_1_707A_STATE_VAL_2 == 2u);
    static_assert(P119_1_707A_STATE_OFFSET_5F == 0x5Fu);
    static_assert(P119_1_707A_MINUS_1 == 0xFFFFFFFFu);
    static_assert(P119_1_707A_FLAGS7_OFFSET == 7u);
    static_assert(P119_1_707A_FLAGS7_MASK_1D == 0x1Du);
    static_assert(P119_1_707A_FLAGS5_OFFSET == 5u);
    static_assert(P119_1_707A_FLAGS5_BIT_1 == 0x1u);

    static_assert(P119_1_SUB_06078690_ADDR == 0x06078690u);
    static_assert(P119_1_SUB_0607D816_ADDR == 0x0607D816u);
    static_assert(P119_1_9660_CTX_OFFSET_12 == 12u);
    static_assert(P119_1_9660_STACK_FRAME_8 == 8u);
    static_assert(P119_1_9660_FIELD_OFFSET_80 == 0x50u);
    static_assert(P119_1_9660_EXPECTED_4 == 4u);
    static_assert(P119_1_9660_MASK_64 == 0x40u);

    static_assert(P119_1_SUB_0607FE38_ADDR == 0x0607FE38u);
    static_assert(P119_1_PTR_06088648 == 0x06088648u);
    static_assert(P119_1_F41A_SENTINEL_FF == 0xFFu);
    static_assert(P119_1_F41A_ARRAY_OFFSET_24 == 24u);
    static_assert(P119_1_F41A_ERR_MINUS_7 == 0xFFFFFFF9u);
    static_assert(P119_1_F41A_FIELD_OFFSET_56 == 56u);
    static_assert(P119_1_F41A_ERR_MINUS_9 == 0xFFFFFFF7u);
    static_assert(P119_1_F41A_FLAG_OFFSET_304 == 0x304u);

    static_assert(p119_1_exts_w(0x0000FFFFu) == -1);
    static_assert(p119_1_exts_w(0x00007FFFu) == 32767);
    assert(p119_1_exts_w(0xFFFF8000u) == -32768);

    static_assert(p119_1_exts_b(0x000000FFu) == -1);
    static_assert(p119_1_exts_b(0x0000007Fu) == 127);
    assert(p119_1_exts_b(0xFFFFFF80u) == -128);

    static_assert(p119_1_is_nonneg(0u));
    static_assert(p119_1_is_nonneg(0x7FFFFFFFu));
    static_assert(!p119_1_is_nonneg(0x80000000u));
    assert(!p119_1_is_nonneg(0xFFFFFFFFu));

    static_assert(p119_1_tst_zero(0xFEu, 0x01u));
    static_assert(!p119_1_tst_zero(0x01u, 0x01u));
    assert(p119_1_tst_zero(0xBFu, 0x40u));
    assert(!p119_1_tst_zero(0x40u, 0x40u));

    static_assert(p119_1_is_zero(0u));
    static_assert(!p119_1_is_zero(1u));
    assert(!p119_1_is_zero(0x80000000u));

    return 0;
}
