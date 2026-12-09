/**
 * @file test_p106_0th2_5.cpp
 * @brief Unit tests for `thor::game::p106_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P106 Packet 5 (`0x060439F0`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p106_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P106_5_VEL_MAX == 0x00016000u);
    static_assert(P106_5_FLAG_BIT31 == 0x80000000u);
    static_assert(P106_5_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P106_5_TBL_06085AE0 == 0x06085AE0u);
    static_assert(P106_5_FUNC_06009F44 == 0x06009F44u);
    static_assert(P106_5_FUNC_06013924 == 0x06013924u);
    static_assert(P106_5_FUNC_06018754 == 0x06018754u);

    assert(p106_5_anim_rate_64_minus_10(0u) == 100u);
    assert(p106_5_anim_rate_64_minus_10(3u) == 70u);
    assert(p106_5_anim_rate_64_minus_10(10u) == 0u);

    assert(p106_5_anim_rate_dc_minus_30(0u) == 0x00DCu);
    assert(p106_5_anim_rate_dc_minus_30(1u) == 0x00BEu);
    assert(p106_5_anim_rate_dc_minus_30(7u) == 10u);

    assert(p106_5_scaled_base_0100(0u) == 0x0100u);
    assert(p106_5_scaled_base_0100(1u) == 0x0120u);
    assert(p106_5_scaled_base_0100(4u) == 0x0180u);

    assert(p106_5_half_trunc_i16(0) == 0);
    assert(p106_5_half_trunc_i16(5) == 2);
    assert(p106_5_half_trunc_i16(-1) == 0);
    assert(p106_5_half_trunc_i16(-3) == -1);
    assert(p106_5_half_trunc_i16(-4) == -2);

    // Table A (`0x06043AD4..0x06043AF4`)
    assert(p106_5_braf_target_a(0u) == 0x06043BD4u);
    assert(p106_5_braf_target_a(1u) == 0x06043BD0u);
    assert(p106_5_braf_target_a(2u) == 0x06043B0Cu);
    assert(p106_5_braf_target_a(3u) == 0x06043B0Cu);
    assert(p106_5_braf_target_a(4u) == 0x06043B6Au);
    assert(p106_5_braf_target_a(5u) == 0x06043AF6u);
    assert(p106_5_braf_target_a(6u) == 0x06043BD4u);
    assert(p106_5_braf_target_a(12u) == 0x06043BD4u);
    assert(p106_5_braf_target_a(13u) == 0x06043B0Cu);
    assert(p106_5_braf_target_a(14u) == 0x06043B0Cu);
    assert(p106_5_braf_target_a(15u) == 0x06043B6Au);
    assert(p106_5_braf_target_a(16u) == 0x06043B0Cu);
    assert(p106_5_braf_target_a(17u) == 0x06043B6Au);
    assert(p106_5_braf_target_a(18u) == 0x06043BD4u);

    // Table B (`0x06043C04..0x06043C24`)
    assert(p106_5_braf_target_b(0u) == 0x06043CE8u);
    assert(p106_5_braf_target_b(1u) == 0x06043CE4u);
    assert(p106_5_braf_target_b(2u) == 0x06043C26u);
    assert(p106_5_braf_target_b(3u) == 0x06043C26u);
    assert(p106_5_braf_target_b(4u) == 0x06043C9Cu);
    assert(p106_5_braf_target_b(5u) == 0x06043C40u);
    assert(p106_5_braf_target_b(6u) == 0x06043C6Au);
    assert(p106_5_braf_target_b(7u) == 0x06043CE8u);
    assert(p106_5_braf_target_b(12u) == 0x06043CE8u);
    assert(p106_5_braf_target_b(13u) == 0x06043C26u);
    assert(p106_5_braf_target_b(14u) == 0x06043C26u);
    assert(p106_5_braf_target_b(15u) == 0x06043C9Cu);
    assert(p106_5_braf_target_b(16u) == 0x06043C26u);
    assert(p106_5_braf_target_b(17u) == 0x06043C9Cu);
    assert(p106_5_braf_target_b(18u) == 0x06043CE8u);

    return 0;
}
