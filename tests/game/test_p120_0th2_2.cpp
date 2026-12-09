/**
 * @file test_p120_0th2_2.cpp
 * @brief Unit tests for `thor::game::p120_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P120 Packet 2 (`0x0607F664`, `0x0608145E`, `0x0607E518`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p120_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P120_2_PTR_0608864C == 0x0608864Cu);
    static_assert(P120_2_SUB_0607CC3A_ADDR == 0x0607CC3Au);
    static_assert(P120_2_SUB_0607CBF0_ADDR == 0x0607CBF0u);
    static_assert(P120_2_SUB_06077F42_ADDR == 0x06077F42u);
    static_assert(P120_2_SUB_060814DE_ADDR == 0x060814DEu);
    static_assert(P120_2_SUB_06080738_ADDR == 0x06080738u);
    static_assert(P120_2_F664_STACK_FRAME_8 == 8u);
    static_assert(P120_2_F664_MINUS_8 == 0xFFFFFFF8u);
    static_assert(P120_2_F664_LOW_NIBBLE_MASK == 0xFu);
    static_assert(P120_2_F664_TYPE_10 == 0xAu);
    static_assert(P120_2_F664_LOW16_MASK == 0xFFFFu);
    static_assert(P120_2_F664_FLAG_BIT_32 == 0x20u);

    static_assert(P120_2_SUB_06071AE4_ADDR == 0x06071AE4u);
    static_assert(P120_2_STR_06082CDC_ADDR == 0x06082CDCu);
    static_assert(P120_2_STR_06082CDF_ADDR == 0x06082CDFu);
    static_assert(P120_2_145E_FLAG_80 == 0x80u);
    static_assert(P120_2_145E_LEN_3 == 3u);

    static_assert(P120_2_PTR_06088504 == 0x06088504u);
    static_assert(P120_2_SUB_0607EBD8_ADDR == 0x0607EBD8u);
    static_assert(P120_2_SUB_0607EE70_ADDR == 0x0607EE70u);
    static_assert(P120_2_SUB_0607EEF6_ADDR == 0x0607EEF6u);
    static_assert(P120_2_SUB_0607EF02_ADDR == 0x0607EF02u);
    static_assert(P120_2_SUB_0607E6FE_ADDR == 0x0607E6FEu);
    static_assert(P120_2_E518_STACK_FRAME_12 == 12u);
    static_assert(P120_2_E518_CTX_OFFSET_28 == 28u);
    static_assert(P120_2_E518_FIELD_OFFSET_B0 == 0xB0u);
    static_assert(P120_2_E518_ARG_3 == 3u);

    static_assert(p120_2_exts_b(0x000000FFu) == -1);
    static_assert(p120_2_exts_b(0x0000007Fu) == 127);
    assert(p120_2_exts_b(0xFFFFFF80u) == -128);

    static_assert(p120_2_is_zero(0u));
    static_assert(!p120_2_is_zero(1u));
    assert(!p120_2_is_zero(0x80000000u));

    static_assert(p120_2_tst_zero(0xDFu, 0x20u));
    static_assert(!p120_2_tst_zero(0x20u, 0x20u));
    assert(p120_2_tst_zero(0x00u, 0x20u));

    static_assert(p120_2_cmp_gt(5u, 3u));
    static_assert(!p120_2_cmp_gt(3u, 3u));
    static_assert(!p120_2_cmp_gt(0xFFFFFFFFu, 0u));
    assert(p120_2_cmp_gt(0u, 0xFFFFFFFFu));

    return 0;
}
