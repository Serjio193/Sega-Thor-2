/**
 * @file test_p107_0th2_4.cpp
 * @brief Unit tests for `thor::game::p107_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P107 Packet 4 (`0x0605AD00`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p107_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P107_4_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P107_4_ENTITY_STRIDE == 0x0114u);
    static_assert(P107_4_ENTITY_SCAN_COUNT == 43);
    static_assert(P107_4_VEL_INIT == 0x005A0000u);
    static_assert(P107_4_VEL_PHASE17 == 0x00030000u);
    static_assert(P107_4_VEL_PROJ == 0x00032000u);
    static_assert(P107_4_VEL_CASE3_Y == 0xFFFF4000u);
    static_assert(P107_4_PROJ_ANGLE_INIT == 0xFF350000u);
    static_assert(P107_4_PROJ_ANGLE_STEP == 0x002D0000u);
    static_assert(P107_4_TBL_06085FEC == 0x06085FECu);
    static_assert(P107_4_FUNC_06018754 == 0x06018754u);

    assert(p107_4_scaled_base_0100(0u) == 0x0100u);
    assert(p107_4_scaled_base_0100(1u) == 0x0120u);
    assert(p107_4_scaled_base_0100(5u) == 0x01A0u);

    assert(p107_4_div4_trunc_i32(0) == 0);
    assert(p107_4_div4_trunc_i32(7) == 1);
    assert(p107_4_div4_trunc_i32(-3) == 0);
    assert(p107_4_div4_trunc_i32(-4) == -1);
    assert(p107_4_div4_trunc_i32(-7) == -1);

    assert(p107_4_clamped_target_offset(100, 100) == 0);
    assert(p107_4_clamped_target_offset(120, 100) == 15);
    assert(p107_4_clamped_target_offset(300, 100) == 80);
    assert(p107_4_clamped_target_offset(100, 300) == -80);

    assert(p107_4_anim_rate_plus_26(0u) == 26u);
    assert(p107_4_anim_rate_plus_26(10u) == 36u);

    assert(p107_4_proj_vel_x(0) == 0);
    assert(p107_4_proj_vel_x(0x1000) == -0x1F00);
    assert(p107_4_proj_vel_y(0) == 0);
    assert(p107_4_proj_vel_y(0x1000) == -0x1A00);
    assert(p107_4_ring_vel(0) == 0);
    assert(p107_4_ring_vel(0x1000) == 0x3200);

    assert(p107_4_jitter_15_shl2_minus_30(0u) == -30);
    assert(p107_4_jitter_15_shl2_minus_30(15u) == 30);
    assert(p107_4_jitter_7_shl2(0u) == 0);
    assert(p107_4_jitter_7_shl2(7u) == 28);

    // `braf` jump table (`0x0605B4AC..0x0605B4CE`)
    assert(p107_4_braf_target(0u) == 0x0605B66Cu);
    assert(p107_4_braf_target(1u) == 0x0605B4CEu);
    assert(p107_4_braf_target(2u) == 0x0605B4EEu);
    assert(p107_4_braf_target(3u) == 0x0605B50Cu);
    assert(p107_4_braf_target(4u) == 0x0605B568u);
    assert(p107_4_braf_target(5u) == 0x0605B4E0u);
    assert(p107_4_braf_target(6u) == 0x0605B66Cu);
    assert(p107_4_braf_target(7u) == 0x0605B66Cu);
    assert(p107_4_braf_target(8u) == 0x0605B4D2u);
    assert(p107_4_braf_target(9u) == 0x0605B50Cu);
    assert(p107_4_braf_target(10u) == 0x0605B50Cu);
    assert(p107_4_braf_target(11u) == 0x0605B4D2u);
    assert(p107_4_braf_target(12u) == 0x0605B66Cu);
    assert(p107_4_braf_target(13u) == 0x0605B4EEu);
    assert(p107_4_braf_target(14u) == 0x0605B50Cu);
    assert(p107_4_braf_target(15u) == 0x0605B568u);
    assert(p107_4_braf_target(16u) == 0x0605B50Cu);
    assert(p107_4_braf_target(17u) == 0x0605B568u);
    assert(p107_4_braf_target(18u) == 0x0605B66Cu);

    return 0;
}
