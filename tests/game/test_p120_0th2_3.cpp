/**
 * @file test_p120_0th2_3.cpp
 * @brief Unit tests for `thor::game::p120_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P120 Packet 3 (`0x06059928`, `0x0606B0B4`, `0x060789C6`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p120_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P120_3_PTR_06088F3C == 0x06088F3Cu);
    static_assert(P120_3_SUB_0600406C_ADDR == 0x0600406Cu);
    static_assert(P120_3_SUB_06018DB4_ADDR == 0x06018DB4u);
    static_assert(P120_3_SUB_06018D5E_ADDR == 0x06018D5Eu);
    static_assert(P120_3_9928_MIN_STATE_5 == 5u);
    static_assert(P120_3_9928_MAX_STATE_10 == 10u);
    static_assert(P120_3_9928_SPECIAL_STATE_8 == 8u);
    static_assert(P120_3_9928_SUBSTATE_OFFSET_7E == 0x7Eu);
    static_assert(P120_3_9928_EXCLUDED_SUBSTATE_19 == 19u);
    static_assert(P120_3_9928_ARG_OFFSET_5A == 0x5Au);
    static_assert(P120_3_9928_CALL1_ARG4_24 == 0x18u);
    static_assert(P120_3_9928_CALL2_ARG4_70 == 0x46u);
    static_assert(P120_3_9928_STACK_FRAME_8 == 8u);

    static_assert(P120_3_SUB_060180B8_ADDR == 0x060180B8u);
    static_assert(P120_3_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P120_3_SUB_0606B056_ADDR == 0x0606B056u);
    static_assert(P120_3_PTR_06086470 == 0x06086470u);
    static_assert(P120_3_B0B4_TIMER_OFFSET_30 == 48u);
    static_assert(P120_3_B0B4_STEP_OFFSET_50 == 0x50u);
    static_assert(P120_3_B0B4_COUNT_OFFSET_62 == 0x62u);
    static_assert(P120_3_B0B4_FLAGS_OFFSET_66 == 0x66u);
    static_assert(P120_3_B0B4_CLEAR_OFFSET_68 == 0x68u);
    static_assert(P120_3_B0B4_ARG5_8 == 8u);
    static_assert(P120_3_B0B4_FLAG_MASK_20 == 0x20u);
    static_assert(P120_3_B0B4_MINUS_1 == 0xFFFFFFFFu);

    static_assert(P120_3_SUB_0607907E_ADDR == 0x0607907Eu);
    static_assert(P120_3_SUB_0607855C_ADDR == 0x0607855Cu);
    static_assert(P120_3_SUB_0607958A_ADDR == 0x0607958Au);
    static_assert(P120_3_SUB_060790F0_ADDR == 0x060790F0u);
    static_assert(P120_3_89C6_STACK_FRAME_8 == 8u);
    static_assert(P120_3_89C6_ERR_NULL_MINUS_11 == 0xFFFFFFF5u);
    static_assert(P120_3_89C6_ERR_STATE_MINUS_16 == 0xFFFFFFF0u);
    static_assert(P120_3_89C6_INNER_OFFSET_12 == 12u);
    static_assert(P120_3_89C6_CAP_OFFSET_20 == 20u);
    static_assert(P120_3_89C6_STATE_OFFSET_4 == 4u);
    static_assert(P120_3_89C6_FLAG_OFFSET_8 == 8u);
    static_assert(P120_3_89C6_STATE_VAL_2 == 2u);
    static_assert(P120_3_89C6_FLAG_VAL_1 == 1u);

    static_assert(p120_3_exts_w(0x0000FFFFu) == -1);
    static_assert(p120_3_exts_w(0x00007FFFu) == 32767);
    assert(p120_3_exts_w(0xFFFF8000u) == -32768);

    static_assert(p120_3_exts_b(0x000000FFu) == -1);
    static_assert(p120_3_exts_b(0x0000007Fu) == 127);
    assert(p120_3_exts_b(0xFFFFFF80u) == -128);

    static_assert(p120_3_is_zero(0u));
    static_assert(!p120_3_is_zero(1u));
    assert(!p120_3_is_zero(0x80000000u));

    static_assert(p120_3_tst_zero(0xDFu, 0x20u));
    static_assert(!p120_3_tst_zero(0x20u, 0x20u));
    assert(!p120_3_tst_zero(0xFFu, 0x20u));

    static_assert(p120_3_cmp_ge(5u, 5u));
    static_assert(p120_3_cmp_ge(6u, 5u));
    static_assert(!p120_3_cmp_ge(4u, 5u));
    assert(!p120_3_cmp_ge(0xFFFFFFFFu, 5u));

    static_assert(p120_3_cmp_gt(11u, 10u));
    static_assert(!p120_3_cmp_gt(10u, 10u));
    assert(!p120_3_cmp_gt(0xFFFFFFFFu, 10u));

    static_assert(p120_3_cmp_pl(1u));
    static_assert(!p120_3_cmp_pl(0u));
    assert(!p120_3_cmp_pl(0xFFFFFFFFu));

    return 0;
}
