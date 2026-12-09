/**
 * @file test_p105_0th2_4.cpp
 * @brief Unit tests for `thor::game::p105_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P105 Packet 4 (`0x0605E4F4`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p105_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P105_4_STATE_OFFSET == 0x00D4u);
    static_assert(P105_4_ADDR_06088B0A == 0x06088B0Au);
    static_assert(P105_4_ADDR_060917B6 == 0x060917B6u);
    static_assert(P105_4_ADDR_060917C0 == 0x060917C0u);
    static_assert(P105_4_FUNC_06009F44 == 0x06009F44u);
    static_assert(P105_4_FUNC_06013924 == 0x06013924u);
    static_assert(P105_4_FUNC_0606DD04 == 0x0606DD04u);
    static_assert(P105_4_FUNC_06077988 == 0x06077988u);
    static_assert(P105_4_VEL_Z_050000 == 0x00050000u);
    static_assert(P105_4_VEL_Z_060000 == 0x00060000u);
    static_assert(P105_4_VEL_Z_120000 == 0x00120000u);
    static_assert(P105_4_VEL_Z_180000 == 0x00180000u);
    static_assert(P105_4_VEL_XY_STEP_29000 == 0x00029000u);

    assert(p105_4_div2_trunc_i32(0) == 0);
    assert(p105_4_div2_trunc_i32(7) == 3);
    assert(p105_4_div2_trunc_i32(-7) == -3);
    assert(p105_4_div2_trunc_i32(-1) == 0);
    assert(p105_4_div2_trunc_i32(-2) == -1);

    assert(p105_4_timer_60_plus_30(0u) == 60u);
    assert(p105_4_timer_60_plus_30(7u) == 270u);
    assert(p105_4_timer_60_plus_30(8u) == 60u);

    assert(p105_4_timer_180_plus_40(0u) == 180u);
    assert(p105_4_timer_180_plus_40(7u) == 460u);
    assert(p105_4_timer_180_plus_40(15u) == 460u);

    assert(p105_4_timer_240_plus_30(0u) == 240u);
    assert(p105_4_timer_240_plus_30(3u) == 330u);
    assert(p105_4_timer_240_plus_30(4u) == 240u);

    assert(p105_4_timer_180_plus_30(0u) == 180u);
    assert(p105_4_timer_180_plus_30(3u) == 270u);
    assert(p105_4_timer_180_plus_30(7u) == 270u);

    assert(p105_4_anim_timer(5u, 0u, 20) == 15u);
    assert(p105_4_anim_timer(5u, 1u, 20) == 10u);
    assert(p105_4_anim_timer(5u, 1u, 22) == 12u);
    assert(p105_4_anim_timer(5u, 2u, 60) == 40u);

    assert(p105_4_rand_vel_29000(0u) == -3 * 0x00029000);
    assert(p105_4_rand_vel_29000(1u) == -1 * 0x00029000);
    assert(p105_4_rand_vel_29000(2u) == 1 * 0x00029000);
    assert(p105_4_rand_vel_29000(3u) == 3 * 0x00029000);
    assert(p105_4_rand_vel_29000(4u) == -3 * 0x00029000);

    assert(p105_4_scale_shr4_i32(0, 31) == 0);
    assert(p105_4_scale_shr4_i32(16, 31) == 31);
    assert(p105_4_scale_shr4_i32(-16, 26) == -26);
    assert(p105_4_scale_shr4_i32(32, 41) == 82);
    assert(p105_4_scale_shr4_i32(-32, 35) == -70);

    return 0;
}
