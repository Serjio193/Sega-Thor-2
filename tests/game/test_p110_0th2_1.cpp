/**
 * @file test_p110_0th2_1.cpp
 * @brief Unit tests for `thor::game::p110_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P110 Packet 1 (`0x0606B6C8`, `0x06028698`, `0x0601FC9C`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p110_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P110_1_ENTITY_TIMER_OFFSET == 0x0080u);
    static_assert(P110_1_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P110_1_FLAG_BIT0 == 0x01u);
    static_assert(P110_1_DIST_NEAR_64 == 64);
    static_assert(P110_1_DIST_FAR_304 == 304);
    static_assert(P110_1_TARGET_ARRIVAL_RANGE == 6);

    static_assert(P110_1_DATA_06086484 == 0x06086484u);
    static_assert(P110_1_DATA_06088D14 == 0x06088D14u);
    static_assert(P110_1_DATA_060917BE == 0x060917BEu);
    static_assert(P110_1_ANGLE_HALF_CIRCLE == 0x00B40000);
    static_assert(P110_1_ANGLE_FULL_CIRCLE == 0x01680000);
    static_assert(P110_1_ANGLE_TURN_STEP == 0x0002A000);
    static_assert(P110_1_STACK_ARG_0000FFFF == 0x0000FFFFu);
    static_assert(P110_1_PARAM_00020000 == 0x00020000u);

    static_assert(P110_1_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P110_1_FUNC_06013924 == 0x06013924u);
    static_assert(P110_1_FUNC_06018250 == 0x06018250u);
    static_assert(P110_1_FUNC_060193CC == 0x060193CCu);
    static_assert(P110_1_FUNC_0601A28C == 0x0601A28Cu);
    static_assert(P110_1_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P110_1_FUNC_0601F5B2 == 0x0601F5B2u);
    static_assert(P110_1_FUNC_0601F5C8 == 0x0601F5C8u);
    static_assert(P110_1_FUNC_0601F72A == 0x0601F72Au);
    static_assert(P110_1_FUNC_0601FAC6 == 0x0601FAC6u);
    static_assert(P110_1_FUNC_06028282 == 0x06028282u);
    static_assert(P110_1_FUNC_06028670 == 0x06028670u);
    static_assert(P110_1_FUNC_06029144 == 0x06029144u);
    static_assert(P110_1_FUNC_0606B4F8 == 0x0606B4F8u);
    static_assert(P110_1_FUNC_0606B59E == 0x0606B59Eu);
    static_assert(P110_1_FUNC_0606BEAC == 0x0606BEACu);
    static_assert(P110_1_FUNC_0606BFBC == 0x0606BFBCu);
    static_assert(P110_1_FUNC_06077948 == 0x06077948u);
    static_assert(P110_1_FUNC_06077988 == 0x06077988u);

    assert(p110_1_sx16(0x007Fu) == 127);
    assert(p110_1_sx16(0xFFFFu) == -1);
    assert(p110_1_sx16(0x8000u) == -32768);

    assert(p110_1_dec_i8(12u) == 11);
    assert(p110_1_dec_i8(1u) == 0);
    assert(p110_1_dec_i8(0u) == -1);

    assert(p110_1_dec_i16(30u) == 29);
    assert(p110_1_dec_i16(1u) == 0);
    assert(p110_1_dec_i16(0u) == -1);

    assert(p110_1_scale_24_div_16(16u) == 24);
    assert(p110_1_scale_24_div_16(static_cast<uint32_t>(-16)) == -24);
    assert(p110_1_scale_20_div_16(16u) == 20);
    assert(p110_1_scale_20_div_16(static_cast<uint32_t>(-16)) == -20);

    assert(p110_1_within_arrival_box(0, 0));
    assert(p110_1_within_arrival_box(-6, 6));
    assert(!p110_1_within_arrival_box(-7, 0));
    assert(!p110_1_within_arrival_box(0, 7));

    // When timer80 == 0 and target is slightly ahead (+10 deg from 180 deg), step +0x0002A000.
    assert(p110_1_step_angle_toward(0, 190, 0) == 0x0002A000);
    // When timer80 != 0, always step -0x0002A000.
    assert(p110_1_step_angle_toward(0, 190, 1) == -0x0002A000);
    // Wrap-around across -180 deg (+0x00B40000 bias wraps < 0 to +0x01680000).
    assert(p110_1_step_angle_toward(-P110_1_ANGLE_HALF_CIRCLE, 10, 1) ==
           (P110_1_ANGLE_FULL_CIRCLE - P110_1_ANGLE_TURN_STEP - P110_1_ANGLE_HALF_CIRCLE));

    return 0;
}
