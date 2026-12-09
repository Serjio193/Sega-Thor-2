/**
 * @file test_p104_0th2_3.cpp
 * @brief Unit tests for `thor::game::p104_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P104 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p104_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P104_3_ADDR_0606120A == 0x0606120Au);
    static_assert(P104_3_ADDR_0606122A == 0x0606122Au);
    static_assert(P104_3_ADDR_06088B0A == 0x06088B0Au);
    static_assert(P104_3_ADDR_06088D14 == 0x06088D14u);
    static_assert(P104_3_ADDR_060917B6 == 0x060917B6u);
    static_assert(P104_3_FUNC_06013924 == 0x06013924u);
    static_assert(P104_3_FUNC_0601CB3E == 0x0601CB3Eu);
    static_assert(P104_3_FUNC_0606DD04 == 0x0606DD04u);

    assert(p104_3_wrap_angle_180(0) == 30);
    assert(p104_3_wrap_angle_180(150) == 180);
    assert(p104_3_wrap_angle_180(151) == -179);
    assert(p104_3_wrap_angle_180(180) == -150);
    assert(p104_3_wrap_angle_180(-180) == -150);

    assert(p104_3_div4_trunc(0) == 0);
    assert(p104_3_div4_trunc(3) == 0);
    assert(p104_3_div4_trunc(4) == 1);
    assert(p104_3_div4_trunc(-1) == 0);
    assert(p104_3_div4_trunc(-3) == 0);
    assert(p104_3_div4_trunc(-4) == -1);
    assert(p104_3_div4_trunc(-7) == -1);
    assert(p104_3_div4_trunc(-8) == -2);

    assert(p104_3_timer_delta_182(182) == 0);
    assert(p104_3_timer_delta_182(183) == 1);
    assert(p104_3_timer_delta_182(180) == -2);

    assert(p104_3_trail_offset(0, 480) == 0);
    assert(p104_3_trail_offset(8, 516) == 2 + 72);
    assert(p104_3_trail_offset(-8, 481) == -2 + 2);

    return 0;
}
