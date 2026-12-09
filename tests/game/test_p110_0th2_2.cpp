/**
 * @file test_p110_0th2_2.cpp
 * @brief Unit tests for `thor::game::p110_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P110 Packet 2 (`0x060550DE`, `0x0601F96C`, `0x06031976`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p110_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P110_2_ENTITY_TIMER_OFFSET == 0x0080u);
    static_assert(P110_2_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P110_2_ENTITY_STATE_8A_OFFSET == 0x008Au);
    static_assert(P110_2_ENTITY_PTR_C8_OFFSET == 0x00C8u);

    static_assert(P110_2_FLAG7_BIT3 == 0x08u);
    static_assert(P110_2_FLAG7_BIT4 == 0x10u);
    static_assert(P110_2_EXT_FLAG_BIT1 == 0x02u);
    static_assert(P110_2_EXT_FLAG_BIT2 == 0x04u);

    static_assert(P110_2_TARGET_ARRIVAL_RANGE == 6);
    static_assert(P110_2_TIMER_30 == 30);
    static_assert(P110_2_TIMER_180 == 180);

    static_assert(P110_2_DATA_060856EC == 0x060856ECu);
    static_assert(P110_2_DATA_06088B0A == 0x06088B0Au);
    static_assert(P110_2_DATA_06088D14 == 0x06088D14u);
    static_assert(P110_2_MASK_00080000 == 0x00080000u);
    static_assert(P110_2_STACK_ARG_02A8 == 0x000002A8u);
    static_assert(P110_2_BASE_00017000 == 0x00017000u);
    static_assert(P110_2_PARAM_000B0000 == 0x000B0000u);

    static_assert(P110_2_FUNC_06009F44 == 0x06009F44u);
    static_assert(P110_2_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P110_2_FUNC_06013924 == 0x06013924u);
    static_assert(P110_2_FUNC_060182CA == 0x060182CAu);
    static_assert(P110_2_FUNC_06018326 == 0x06018326u);
    static_assert(P110_2_FUNC_0601ACF8 == 0x0601ACF8u);
    static_assert(P110_2_FUNC_0601B348 == 0x0601B348u);
    static_assert(P110_2_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P110_2_FUNC_0601CB3E == 0x0601CB3Eu);
    static_assert(P110_2_FUNC_0601F564 == 0x0601F564u);
    static_assert(P110_2_FUNC_0601F5C8 == 0x0601F5C8u);
    static_assert(P110_2_FUNC_0601F72A == 0x0601F72Au);
    static_assert(P110_2_FUNC_0601F93E == 0x0601F93Eu);
    static_assert(P110_2_FUNC_0603135E == 0x0603135Eu);
    static_assert(P110_2_FUNC_06031ADC == 0x06031ADCu);
    static_assert(P110_2_FUNC_06031B10 == 0x06031B10u);
    static_assert(P110_2_FUNC_06031BB4 == 0x06031BB4u);
    static_assert(P110_2_FUNC_060547F6 == 0x060547F6u);
    static_assert(P110_2_FUNC_06055028 == 0x06055028u);
    static_assert(P110_2_FUNC_06055228 == 0x06055228u);
    static_assert(P110_2_FUNC_060554A2 == 0x060554A2u);
    static_assert(P110_2_FUNC_060555B8 == 0x060555B8u);
    static_assert(P110_2_FUNC_060555CC == 0x060555CCu);

    assert(p110_2_sx16(0x007Fu) == 127);
    assert(p110_2_sx16(0xFFFFu) == -1);
    assert(p110_2_sx16(0x8000u) == -32768);

    assert(p110_2_dec_i16(30u) == 29);
    assert(p110_2_dec_i16(1u) == 0);
    assert(p110_2_dec_i16(0u) == -1);

    assert(p110_2_half_trunc_i16(0u) == 0);
    assert(p110_2_half_trunc_i16(3u) == 1);
    assert(p110_2_half_trunc_i16(static_cast<uint16_t>(-1)) == 0);
    assert(p110_2_half_trunc_i16(static_cast<uint16_t>(-3)) == -1);
    assert(p110_2_half_trunc_i16(static_cast<uint16_t>(-4)) == -2);

    assert(p110_2_within_arrival_box(0, 0));
    assert(p110_2_within_arrival_box(-6, 6));
    assert(!p110_2_within_arrival_box(-7, 0));
    assert(!p110_2_within_arrival_box(0, 7));

    int32_t angle = 0;
    assert(p110_2_facing_to_angle_fp(0, angle) && angle == P110_2_ANGLE_NEG_45_FP);
    assert(p110_2_facing_to_angle_fp(1, angle) && angle == P110_2_ANGLE_POS_45_FP);
    assert(p110_2_facing_to_angle_fp(2, angle) && angle == P110_2_ANGLE_POS_135_FP);
    assert(p110_2_facing_to_angle_fp(3, angle) && angle == P110_2_ANGLE_NEG_135_FP);
    assert(!p110_2_facing_to_angle_fp(4, angle));

    assert(p110_2_select_init_anim(0x00u) == 0u);
    assert(p110_2_select_init_anim(0x02u) == 4u);
    assert(p110_2_select_init_anim(0x06u) == 5u);

    assert(p110_2_probe_facing(0x00u, 1u) == 1);
    assert(p110_2_probe_facing(0x02u, 1u) == 3);
    assert(p110_2_probe_facing(0x06u, 1u) == 1);

    assert(p110_2_calc_ext8_offset(0u) == 0x00017000u);
    assert(p110_2_calc_ext8_offset(2u) == 0x00018000u);

    return 0;
}
