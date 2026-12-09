/**
 * @file test_p107_0th2_2.cpp
 * @brief Unit tests for `thor::game::p107_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P107 Packet 2 (`0x06045A40`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p107_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P107_2_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P107_2_VEL_24000 == 0x00024000u);
    static_assert(P107_2_ANGLE_HALF == 0x00B40000);
    static_assert(P107_2_ANGLE_STEP == 0x00030000);
    static_assert(P107_2_ANGLE_FULL == 0x01680000);
    static_assert(P107_2_DIST_THRESHOLD == 200);

    static_assert(P107_2_GLOB_06088B0A == 0x06088B0Au);
    static_assert(P107_2_GLOB_06088F3C == 0x06088F3Cu);
    static_assert(P107_2_FUNC_06018754 == 0x06018754u);
    static_assert(P107_2_FUNC_0600E380 == 0x0600E380u);
    static_assert(P107_2_FUNC_0606BEAC == 0x0606BEACu);

    assert(p107_2_scaled_base_0100(0u) == 0x0100u);
    assert(p107_2_scaled_base_0100(1u) == 0x0120u);
    assert(p107_2_scaled_base_0100(5u) == 0x01A0u);

    {
        uint16_t val = 0u;
        assert(!p107_2_pending_ext14_val(0x00u, val));
        assert(p107_2_pending_ext14_val(0x11u, val) && val == 2u);
        assert(p107_2_pending_ext14_val(0x22u, val) && val == 5u);
        assert(p107_2_pending_ext14_val(0x33u, val) && val == 8u);
        assert(p107_2_pending_ext14_val(0x44u, val) && val == 12u);
        assert(!p107_2_pending_ext14_val(0x05u, val));
    }

    {
        uint8_t idx = 0u;
        uint8_t mask = 0u;
        assert(!p107_2_pending_dir_info(0x01u, idx, mask));
        assert(p107_2_pending_dir_info(0x11u, idx, mask) && idx == 1u && mask == 2u);
        assert(p107_2_pending_dir_info(0x22u, idx, mask) && idx == 2u && mask == 4u);
        assert(p107_2_pending_dir_info(0x33u, idx, mask) && idx == 3u && mask == 8u);
        assert(p107_2_pending_dir_info(0x44u, idx, mask) && idx == 4u && mask == 16u);
        assert(p107_2_pending_dir_info(0x51u, idx, mask) && idx == 5u && mask == 64u);
        assert(p107_2_pending_dir_info(0x62u, idx, mask) && idx == 6u && mask == 32u);
        assert(!p107_2_pending_dir_info(0x70u, idx, mask));
    }

    // Table A (`0x06045BA8..0x06045BC8`)
    assert(p107_2_braf_target_a(0u) == 0x06045D00u);
    assert(p107_2_braf_target_a(1u) == 0x06045CFCu);
    assert(p107_2_braf_target_a(2u) == 0x06045C1Eu);
    assert(p107_2_braf_target_a(3u) == 0x06045C1Eu);
    assert(p107_2_braf_target_a(4u) == 0x06045CD8u);
    assert(p107_2_braf_target_a(5u) == 0x06045BFAu);
    assert(p107_2_braf_target_a(6u) == 0x06045D00u);
    assert(p107_2_braf_target_a(7u) == 0x06045D00u);
    assert(p107_2_braf_target_a(8u) == 0x06045BCAu);
    assert(p107_2_braf_target_a(9u) == 0x06045CD8u);
    assert(p107_2_braf_target_a(10u) == 0x06045CD8u);
    assert(p107_2_braf_target_a(11u) == 0x06045D00u);
    assert(p107_2_braf_target_a(12u) == 0x06045D00u);
    assert(p107_2_braf_target_a(13u) == 0x06045C1Eu);
    assert(p107_2_braf_target_a(14u) == 0x06045C1Eu);
    assert(p107_2_braf_target_a(15u) == 0x06045CD8u);
    assert(p107_2_braf_target_a(16u) == 0x06045C1Eu);
    assert(p107_2_braf_target_a(17u) == 0x06045CD8u);
    assert(p107_2_braf_target_a(18u) == 0x06045D00u);

    // Table B (`0x06045DDC..0x06045DF0`)
    assert(p107_2_braf_target_b(-1) == 0x06045E8Cu);
    assert(p107_2_braf_target_b(0) == 0x06045DF2u);
    assert(p107_2_braf_target_b(1) == 0x06045E00u);
    assert(p107_2_braf_target_b(2) == 0x06045E38u);
    assert(p107_2_braf_target_b(3) == 0x06045E46u);
    assert(p107_2_braf_target_b(4) == 0x06045E54u);
    assert(p107_2_braf_target_b(5) == 0x06045E0Eu);
    assert(p107_2_braf_target_b(6) == 0x06045E1Cu);
    assert(p107_2_braf_target_b(7) == 0x06045E2Au);
    assert(p107_2_braf_target_b(8) == 0x06045E62u);
    assert(p107_2_braf_target_b(9) == 0x06045E70u);
    assert(p107_2_braf_target_b(10) == 0x06045E7Eu);
    assert(p107_2_braf_target_b(11) == 0x06045E8Cu);

    assert(p107_2_clamp_add_quarter_i16(10, 40) == 20u);
    assert(p107_2_clamp_add_quarter_i16(35, 40) == 40u);
    assert(p107_2_clamp_add_quarter_i16(-10, -8) == static_cast<uint16_t>(-12));

    assert(p107_2_half_trunc_i16(5) == 2);
    assert(p107_2_half_trunc_i16(-3) == -1);
    assert(p107_2_half_trunc_i16(-4) == -2);

    assert(p107_2_step_angle_orbit(0x00100000) == 0x000D0000);
    assert(p107_2_step_angle_orbit(-0x00B30000) == 0x00B20000);

    assert(p107_2_scale_17_div_16(16) == 17);
    assert(p107_2_scale_17_div_16(-16) == -17);
    assert(p107_2_scale_14_div_16(16) == 14);
    assert(p107_2_scale_14_div_16(-16) == -14);

    assert(p107_2_timer_from_rng(0u) == 360u);
    assert(p107_2_timer_from_rng(7u) == 780u);
    assert(p107_2_timer_from_rng(15u) == 780u);

    return 0;
}
