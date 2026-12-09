/**
 * @file test_p104_0th2_1.cpp
 * @brief Unit tests for `thor::game::p104_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P104 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p104_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P104_1_VEL_MAX == 0x00016000u);
    static_assert(P104_1_VEL_MIN == 0xFFFEA000u);
    static_assert(P104_1_VEL_STEP == 0x2000u);
    static_assert(P104_1_ADDR_06085DD4 == 0x06085DD4u);
    static_assert(P104_1_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P104_1_FUNC_0606BEAC == 0x0606BEACu);

    assert(p104_1_shar2_i32(0) == 0);
    assert(p104_1_shar2_i32(16) == 4);
    assert(p104_1_shar2_i32(-1) == -1);
    assert(p104_1_shar2_i32(-17) == -5);

    assert(p104_1_step_towards_zero_180(200) == 20u);
    assert(p104_1_step_towards_zero_180(1) == static_cast<uint16_t>(-179));
    assert(p104_1_step_towards_zero_180(0) == 180u);
    assert(p104_1_step_towards_zero_180(-200) == static_cast<uint16_t>(-20));

    assert(p104_1_scaled_base_0d00(0u) == 0x00000D00u);
    assert(p104_1_scaled_base_0d00(1u) == 0x00000F00u);
    assert(p104_1_scaled_base_0d00(0xFFu) == 0x00020B00u);

    assert(p104_1_accel_clamp_i32(0, true) == 0x2000);
    assert(p104_1_accel_clamp_i32(0x00015000, true) == 0x00016000);
    assert(p104_1_accel_clamp_i32(0, false) == -0x2000);
    assert(p104_1_accel_clamp_i32(-0x00015000, false) == -0x00016000);

    assert(p104_1_neg_double_i32(0) == 0);
    assert(p104_1_neg_double_i32(10) == -20);
    assert(p104_1_neg_double_i32(-10) == 20);

    assert(p104_1_anim_rate_dc_minus_30(0u) == 0x00DCu);
    assert(p104_1_anim_rate_dc_minus_30(1u) == 0x00BEu);
    assert(p104_1_anim_rate_dc_minus_30(7u) == 10u);

    return 0;
}
