/**
 * @file test_p107_0th2_1.cpp
 * @brief Unit tests for `thor::game::p107_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P107 Packet 1 (`0x06046B7C`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p107_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P107_1_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P107_1_VEL_00070000 == 0x00070000u);
    static_assert(P107_1_VEL_00060000 == 0x00060000u);
    static_assert(P107_1_FLAG_BIT31 == 0x80000000u);
    static_assert(P107_1_PTR_06088D14 == 0x06088D14u);
    static_assert(P107_1_TBL_06085B50 == 0x06085B50u);
    static_assert(P107_1_FUNC_06013924 == 0x06013924u);
    static_assert(P107_1_FUNC_06018754 == 0x06018754u);
    static_assert(P107_1_FUNC_06018AE8 == 0x06018AE8u);
    static_assert(P107_1_FUNC_06018C30 == 0x06018C30u);
    static_assert(P107_1_FUNC_0601CB3E == 0x0601CB3Eu);
    static_assert(P107_1_FUNC_06077948 == 0x06077948u);
    static_assert(P107_1_FUNC_06077988 == 0x06077988u);

    assert(p107_1_scaled_base_0100(0u) == 0x0100u);
    assert(p107_1_scaled_base_0100(1u) == 0x0120u);
    assert(p107_1_scaled_base_0100(5u) == 0x01A0u);

    assert(p107_1_scale_5_s28(0) == 0);
    assert(p107_1_scale_5_s28(100) == 500);
    assert(p107_1_scale_5_s28(-100) == -500);

    assert(p107_1_scale_69_div16(0) == 0);
    assert(p107_1_scale_69_div16(16) == 69);
    assert(p107_1_scale_69_div16(-16) == -69);
    assert(p107_1_scale_69_div16(-1) == -5);

    assert(p107_1_facing_angle(0) == 0xFFA60000u);
    assert(p107_1_facing_angle(1) == 0u);
    assert(p107_1_facing_angle(2) == 0x005A0000u);
    assert(p107_1_facing_angle(3) == 0x00B40000u);

    // Table (`0x06046D6C..0x06046D8C`)
    assert(p107_1_braf_target(0u) == 0x06046E80u);
    assert(p107_1_braf_target(1u) == 0x06046D8Eu);
    assert(p107_1_braf_target(2u) == 0x06046DAEu);
    assert(p107_1_braf_target(3u) == 0x06046DD4u);
    assert(p107_1_braf_target(4u) == 0x06046E3Eu);
    assert(p107_1_braf_target(5u) == 0x06046E08u);
    assert(p107_1_braf_target(6u) == 0x06046E80u);
    assert(p107_1_braf_target(7u) == 0x06046E80u);
    assert(p107_1_braf_target(8u) == 0x06046D92u);
    assert(p107_1_braf_target(9u) == 0x06046DAEu);
    assert(p107_1_braf_target(10u) == 0x06046DD4u);
    assert(p107_1_braf_target(11u) == 0x06046D92u);
    assert(p107_1_braf_target(12u) == 0x06046E80u);
    assert(p107_1_braf_target(13u) == 0x06046DAEu);
    assert(p107_1_braf_target(14u) == 0x06046DD4u);
    assert(p107_1_braf_target(15u) == 0x06046E3Eu);
    assert(p107_1_braf_target(16u) == 0x06046DD4u);
    assert(p107_1_braf_target(17u) == 0x06046E3Eu);
    assert(p107_1_braf_target(18u) == 0x06046E80u);

    return 0;
}
