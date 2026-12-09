/**
 * @file test_p110_0th2_4.cpp
 * @brief Unit tests for `thor::game::p110_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P110 Packet 4 (`0x06071D04`, `0x060314E8`, `0x0601FAC6`).
 */

#include <cassert>
#include <cstdint>
#include <cstring>

#include "thor/game/p110_0th2_4.hpp"

namespace {

void check_dmul_against_ieee754(double a, double b) {
    uint64_t ua = 0;
    uint64_t ub = 0;
    std::memcpy(&ua, &a, sizeof(ua));
    std::memcpy(&ub, &b, sizeof(ub));

    const uint32_t a_hi = static_cast<uint32_t>(ua >> 32);
    const uint32_t a_lo = static_cast<uint32_t>(ua);
    const uint32_t b_hi = static_cast<uint32_t>(ub >> 32);
    const uint32_t b_lo = static_cast<uint32_t>(ub);

    const uint32_t exp_a = (a_hi >> 20) & thor::game::P110_4_DMUL_EXP_MASK;
    const uint32_t exp_b = (b_hi >> 20) & thor::game::P110_4_DMUL_EXP_MASK;
    const int32_t exp_sum = static_cast<int32_t>(exp_a + exp_b) - thor::game::P110_4_DMUL_EXP_BIAS;

    const thor::game::P110_4_DmulResult res = thor::game::p110_4_dmul_core(
        a_hi ^ b_hi, exp_sum,
        a_hi & thor::game::P110_4_DMUL_FRAC_HI_MASK, a_lo,
        b_hi & thor::game::P110_4_DMUL_FRAC_HI_MASK, b_lo);

    const double expected = a * b;
    uint64_t uexp = 0;
    std::memcpy(&uexp, &expected, sizeof(uexp));
    const uint64_t ugot = (static_cast<uint64_t>(res.hi) << 32) | res.lo;
    assert(!res.overflow_to_cf2);
    assert(ugot == uexp);
}

} // namespace

int main() {
    using namespace thor::game;

    static_assert(P110_4_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P110_4_DATA_060856EC == 0x060856ECu);
    static_assert(P110_4_DATA_06088D14 == 0x06088D14u);
    static_assert(P110_4_DIST_FAR_240 == 0x00F0);
    static_assert(P110_4_ARRIVAL_BOX_4 == 4);
    static_assert(P110_4_ANGLE_HALF_CIRCLE == 0x00B40000);
    static_assert(P110_4_ANGLE_FULL_CIRCLE == 0x01680000);
    static_assert(P110_4_RNG_ANGLE_MASK == 0x0007FFFFu);
    static_assert(P110_4_RNG_ANGLE_BASE == 0x00030000);
    static_assert(P110_4_FLAG_BIT19 == 0x00080000u);

    static_assert(P110_4_FUNC_06009F44 == 0x06009F44u);
    static_assert(P110_4_FUNC_06018326 == 0x06018326u);
    static_assert(P110_4_FUNC_060193CC == 0x060193CCu);
    static_assert(P110_4_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P110_4_FUNC_0601F5B2 == 0x0601F5B2u);
    static_assert(P110_4_FUNC_0601F5C8 == 0x0601F5C8u);
    static_assert(P110_4_FUNC_0601F72A == 0x0601F72Au);
    static_assert(P110_4_FUNC_0601F93E == 0x0601F93Eu);
    static_assert(P110_4_FUNC_06030C90 == 0x06030C90u);
    static_assert(P110_4_FUNC_06031042 == 0x06031042u);
    static_assert(P110_4_FUNC_0603111E == 0x0603111Eu);
    static_assert(P110_4_FUNC_060311EC == 0x060311ECu);
    static_assert(P110_4_FUNC_0606BEAC == 0x0606BEACu);
    static_assert(P110_4_FUNC_0606BFBC == 0x0606BFBCu);
    static_assert(P110_4_FUNC_06077948 == 0x06077948u);
    static_assert(P110_4_FUNC_06077988 == 0x06077988u);

    assert(p110_4_sx16(0x007Fu) == 127);
    assert(p110_4_sx16(0xFFFFu) == -1);
    assert(p110_4_dec_i16(30u) == 29);
    assert(p110_4_dec_i16(0u) == -1);
    assert(p110_4_scale_24_div_16(16u) == 24);
    assert(p110_4_scale_24_div_16(static_cast<uint32_t>(-16)) == -24);

    assert(p110_4_within_arrival_box_4(0, 0));
    assert(p110_4_within_arrival_box_4(-4, 4));
    assert(!p110_4_within_arrival_box_4(-5, 0));
    assert(!p110_4_within_arrival_box_4(0, 5));

    // cur=0 (biased=180 deg); target=190 deg -> cw_diff=10 < ccw_diff=350 -> add angle.
    assert(!p110_4_turn_should_subtract(0, 190));
    // cur=0 (biased=180 deg); target=170 deg -> cw_diff=350 > ccw_diff=10 -> subtract angle.
    assert(p110_4_turn_should_subtract(0, 170));

    assert(p110_4_step_angle_with_rng(0, false, 0u) == P110_4_RNG_ANGLE_BASE);
    assert(p110_4_step_angle_with_rng(0, true, 0u) == -P110_4_RNG_ANGLE_BASE);
    assert(p110_4_step_angle_with_rng(-P110_4_ANGLE_HALF_CIRCLE, true, 0u) ==
           (P110_4_ANGLE_FULL_CIRCLE - P110_4_RNG_ANGLE_BASE - P110_4_ANGLE_HALF_CIRCLE));

    // IEEE-754 double multiply checks (normal, negative, rounding ties, subnormals).
    check_dmul_against_ieee754(1.0, 1.0);
    check_dmul_against_ieee754(-3.5, 2.25);
    check_dmul_against_ieee754(3.141592653589793, 2.718281828459045);
    check_dmul_against_ieee754(1.0000000000000002, 1.0000000000000002);
    check_dmul_against_ieee754(1e-200, 1e-110); // subnormal result
    check_dmul_against_ieee754(-1e-160, 1e-160); // deeper subnormal

    return 0;
}
