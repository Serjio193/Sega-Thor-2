/**
 * @file test_p104_0th2_2.cpp
 * @brief Unit tests for `thor::game::p104_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P104 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p104_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P104_2_ACCEL_STEP == 0x00000B00);
    static_assert(P104_2_DECEL_STEP == -0x00000B00);
    static_assert(P104_2_VEL_MAX == 0x0000D000);
    static_assert(P104_2_VEL_MIN == -0x0000D000);
    static_assert(P104_2_DIST_LIMIT == 0x017C);
    static_assert(P104_2_FUNC_0601A4C6 == 0x0601A4C6u);
    static_assert(P104_2_FUNC_0601ACF8 == 0x0601ACF8u);
    static_assert(P104_2_FUNC_0606BEAC == 0x0606BEACu);

    // Axis velocity: positive target > self + (rng & 15) -> accelerate & clamp
    assert(p104_2_step_axis_velocity(0, 120, 100, 0u) == 0x0B00);
    assert(p104_2_step_axis_velocity(0xCC00, 120, 100, 0u) == P104_2_VEL_MAX);
    // Equal threshold (115 > 100 + 15 is false) -> decelerate
    assert(p104_2_step_axis_velocity(0, 115, 100, 15u) == -0x0B00);
    assert(p104_2_step_axis_velocity(-0xCC00, 100, 120, 0u) == P104_2_VEL_MIN);
    // Unsigned cmp/hi edge: negative target (-1 -> 0xFFFFFFFFu) > positive self (10 -> 10u)
    assert(p104_2_step_axis_velocity(0, -1, 10, 0u) == 0x0B00);

    // Z velocity clamping
    assert(p104_2_step_vz_up(0) == 0x0B00);
    assert(p104_2_step_vz_up(0xCC00) == P104_2_VEL_MAX);
    assert(p104_2_step_vz_down(0) == -0x0B00);
    assert(p104_2_step_vz_down(-0xCC00) == P104_2_VEL_MIN);

    // Inactive Z threshold, RNG timer, and cooldown
    assert(p104_2_z_chase_threshold_inactive(10, 0u) == 130);
    assert(p104_2_z_chase_threshold_inactive(-20, 4u) == 112);

    assert(p104_2_timer_from_rng(0u, 0u) == 60);
    assert(p104_2_timer_from_rng(31u, 0u) == 91);
    assert(p104_2_timer_from_rng(0xFFu, 10u) == 41);

    assert(p104_2_cooldown_from_b97(0u) == 120);
    assert(p104_2_cooldown_from_b97(5u) == 170);
    assert(p104_2_cooldown_from_b97(255u) == 2670);

    return 0;
}
