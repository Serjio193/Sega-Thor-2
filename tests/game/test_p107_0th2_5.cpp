/**
 * @file test_p107_0th2_5.cpp
 * @brief Unit tests for `thor::game::p107_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P107 Packet 5 (`0x06055760`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p107_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P107_5_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P107_5_VEL_STEP_INIT == 0x00029000u);
    static_assert(P107_5_CLAMP_VEL_POS == 0x0000F000u);
    static_assert(P107_5_CLAMP_VEL_NEG == 0xFFFF1000u);
    static_assert(P107_5_CLAMP_70 == 70);
    static_assert(P107_5_ANGLE_180 == 0x00B40000u);
    static_assert(P107_5_ANGLE_360 == 0x01680000u);
    static_assert(P107_5_ANGLE_STEP == 0x000C0000u);
    static_assert(P107_5_ANGLE_TURN == 0x001E0000u);
    static_assert(P107_5_SCAN_BASE == 0x06089278u);
    static_assert(P107_5_SCAN_STRIDE == 0x0114u);
    static_assert(P107_5_SCAN_COUNT == 43);

    assert(p107_5_scaled_base_0100(0u) == 0x0100u);
    assert(p107_5_scaled_base_0100(1u) == 0x0120u);
    assert(p107_5_scaled_base_0100(4u) == 0x0180u);

    assert(p107_5_half_trunc_i16(0) == 0);
    assert(p107_5_half_trunc_i16(5) == 2);
    assert(p107_5_half_trunc_i16(-1) == 0);
    assert(p107_5_half_trunc_i16(-3) == -1);
    assert(p107_5_half_trunc_i16(-4) == -2);

    assert(p107_5_clamp_70(0) == 0);
    assert(p107_5_clamp_70(70) == 70);
    assert(p107_5_clamp_70(120) == 70);
    assert(p107_5_clamp_70(-70) == -70);
    assert(p107_5_clamp_70(-120) == -70);

    assert(p107_5_mul_shr4(16, 41) == 41u);
    assert(static_cast<int32_t>(p107_5_mul_shr4(-16, 35)) == -35);

    // Table A (`0x060558F0..0x06055910`)
    assert(p107_5_braf_target_a(0u) == 0x060559B8u);
    assert(p107_5_braf_target_a(1u) == 0x06055912u);
    assert(p107_5_braf_target_a(2u) == 0x06055934u);
    assert(p107_5_braf_target_a(3u) == 0x06055934u);
    assert(p107_5_braf_target_a(4u) == 0x0605598Eu);
    assert(p107_5_braf_target_a(5u) == 0x06055916u);
    assert(p107_5_braf_target_a(6u) == 0x060559B8u);
    assert(p107_5_braf_target_a(7u) == 0x060559B8u);
    assert(p107_5_braf_target_a(8u) == 0x06055924u);
    assert(p107_5_braf_target_a(11u) == 0x06055924u);
    assert(p107_5_braf_target_a(12u) == 0x060559B8u);
    assert(p107_5_braf_target_a(15u) == 0x0605598Eu);
    assert(p107_5_braf_target_a(17u) == 0x0605598Eu);
    assert(p107_5_braf_target_a(18u) == 0x060559B8u);

    // Table B (`0x060559F8..0x06055A18`)
    assert(p107_5_braf_target_b(0u) == 0x06055B2Cu);
    assert(p107_5_braf_target_b(1u) == 0x06055A1Au);
    assert(p107_5_braf_target_b(2u) == 0x06055A9Eu);
    assert(p107_5_braf_target_b(3u) == 0x06055A46u);
    assert(p107_5_braf_target_b(4u) == 0x06055A9Eu);
    assert(p107_5_braf_target_b(5u) == 0x06055A1Eu);
    assert(p107_5_braf_target_b(6u) == 0x06055B2Cu);
    assert(p107_5_braf_target_b(8u) == 0x06055A2Cu);
    assert(p107_5_braf_target_b(11u) == 0x06055A2Cu);
    assert(p107_5_braf_target_b(12u) == 0x06055B2Cu);
    assert(p107_5_braf_target_b(17u) == 0x06055A9Eu);
    assert(p107_5_braf_target_b(18u) == 0x06055B2Cu);

    // Table C (`0x06055B68..0x06055B88`)
    assert(p107_5_braf_target_c(0u) == 0x06055C78u);
    assert(p107_5_braf_target_c(1u) == 0x06055B8Au);
    assert(p107_5_braf_target_c(2u) == 0x06055BB6u);
    assert(p107_5_braf_target_c(5u) == 0x06055B8Eu);
    assert(p107_5_braf_target_c(6u) == 0x06055C78u);
    assert(p107_5_braf_target_c(8u) == 0x06055B9Cu);
    assert(p107_5_braf_target_c(11u) == 0x06055B9Cu);
    assert(p107_5_braf_target_c(12u) == 0x06055C78u);
    assert(p107_5_braf_target_c(17u) == 0x06055BB6u);
    assert(p107_5_braf_target_c(18u) == 0x06055C78u);

    // Table D (`0x06055CB8..0x06055CD8`)
    assert(p107_5_braf_target_d(0u) == 0x06055D74u);
    assert(p107_5_braf_target_d(1u) == 0x06055CDAu);
    assert(p107_5_braf_target_d(2u) == 0x06055CEEu);
    assert(p107_5_braf_target_d(4u) == 0x06055CF8u);
    assert(p107_5_braf_target_d(5u) == 0x06055CDEu);
    assert(p107_5_braf_target_d(6u) == 0x06055D74u);
    assert(p107_5_braf_target_d(12u) == 0x06055D74u);
    assert(p107_5_braf_target_d(15u) == 0x06055CF8u);
    assert(p107_5_braf_target_d(17u) == 0x06055CF8u);
    assert(p107_5_braf_target_d(18u) == 0x06055D74u);

    return 0;
}
