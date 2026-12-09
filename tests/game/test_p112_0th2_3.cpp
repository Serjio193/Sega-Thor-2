/**
 * @file test_p112_0th2_3.cpp
 * @brief Unit tests for `thor::game::p112_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P112 Packet 3 (`0x0601D8D0`, `0x06010E9A`, `0x06052330`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p112_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P112_3_FUNC_0600B70C == 0x0600B70Cu);
    static_assert(P112_3_FUNC_0600C380 == 0x0600C380u);
    static_assert(P112_3_PTR_06094F48 == 0x06094F48u);
    static_assert(P112_3_FUNC_06010BC2 == 0x06010BC2u);
    static_assert(P112_3_RET_06010EB2 == 0x06010EB2u);
    static_assert(P112_3_FUNC_06012D90 == 0x06012D90u);
    static_assert(P112_3_GLOBAL_STATE_2 == 2u);
    static_assert(P112_3_GLOBAL_BYTE_OFFSET_11 == 11u);
    static_assert(P112_3_ENTITY_WORD_OFFSET_2 == 2u);
    static_assert(P112_3_ENTITY_BYTE_OFFSET_5 == 5u);
    static_assert(P112_3_ENTITY_FLAG_BIT0 == 1u);
    static_assert(P112_3_ENTITY_FLAG_BIT5 == 32u);
    static_assert(P112_3_SUBSTRUCT_OFFSET_00D4 == 0x00D4u);
    static_assert(P112_3_ENTITY_WORD_OFFSET_0080 == 0x0080u);
    static_assert(P112_3_SUBSTRUCT_WORD_OFFSET_22 == 22u);
    static_assert(P112_3_PARAM_16 == 16u);
    static_assert(P112_3_PARAM_25 == 25u);
    static_assert(P112_3_ANGLE_STEP_30 == 30);
    static_assert(P112_3_ANGLE_LIMIT_180 == 180);
    static_assert(P112_3_ANGLE_WRAP_360 == 360u);
    static_assert(P112_3_PTR_06085E34 == 0x06085E34u);
    static_assert(P112_3_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P112_3_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P112_3_FUNC_0605217A == 0x0605217Au);

    assert(p112_3_sext8(0x7Fu) == 0x0000007Fu);
    assert(p112_3_sext8(0x80u) == 0xFFFFFF80u);
    assert(p112_3_sext16(0x7FFFu) == 0x00007FFFu);
    assert(p112_3_sext16(0x8000u) == 0xFFFF8000u);

    // Angle advance: <= 180 stays unwrapped; > 180 wraps by -360.
    assert(p112_3_advance_angle_u16(0u) == 30u);
    assert(p112_3_advance_angle_u16(150u) == 180u);
    assert(p112_3_advance_angle_u16(151u) == static_cast<uint16_t>(-179));
    assert(p112_3_advance_angle_u16(180u) == static_cast<uint16_t>(-150));
    assert(p112_3_advance_angle_u16(static_cast<uint16_t>(-30)) == 0u);
    assert(p112_3_advance_angle_u16(static_cast<uint16_t>(-180)) == static_cast<uint16_t>(-150));

    return 0;
}
