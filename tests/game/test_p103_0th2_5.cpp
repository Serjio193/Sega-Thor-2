/**
 * @file test_p103_0th2_5.cpp
 * @brief Unit tests for `thor::game::p103_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P103 Packet 5.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p103_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P103_5_ADDR_06088B0A == 0x06088B0Au);
    static_assert(P103_5_ADDR_06088B0F == 0x06088B0Fu);
    static_assert(P103_5_FUNC_06009F44 == 0x06009F44u);
    static_assert(P103_5_FUNC_06018BD4 == 0x06018BD4u);
    static_assert(P103_5_FUNC_0606BEE8 == 0x0606BEE8u);

    assert(p103_5_wrap_angle_180(0) == 0);
    assert(p103_5_wrap_angle_180(180) == 180);
    assert(p103_5_wrap_angle_180(181) == -179);
    assert(p103_5_wrap_angle_180(360) == 0);
    assert(p103_5_wrap_angle_180(-90) == -90);

    assert(p103_5_halve_toward_zero(0) == 0);
    assert(p103_5_halve_toward_zero(5) == 2);
    assert(p103_5_halve_toward_zero(-1) == 0);
    assert(p103_5_halve_toward_zero(-5) == -2);
    assert(p103_5_halve_toward_zero(-6) == -3);

    assert(p103_5_step_angle_offset(0u) == 80);
    assert(p103_5_step_angle_offset(7u) == 115);
    assert(p103_5_step_angle_offset(8u) == 80);

    assert(p103_5_particle_x_offset(0u) == -150);
    assert(p103_5_particle_x_offset(150u) == 0);
    assert(p103_5_particle_x_offset(255u) == 105);
    assert(p103_5_particle_x_offset(256u) == -150);

    return 0;
}
