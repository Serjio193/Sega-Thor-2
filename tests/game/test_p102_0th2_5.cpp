/**
 * @file test_p102_0th2_5.cpp
 * @brief Unit tests for `thor::game::p102_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P102 Packet 5.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p102_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P102_5_ADDR_06085938 == 0x06085938u);
    static_assert(P102_5_ADDR_06088B0A == 0x06088B0Au);
    static_assert(P102_5_ADDR_06089278 == 0x06089278u);
    static_assert(P102_5_ADDR_060917B6 == 0x060917B6u);
    static_assert(P102_5_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P102_5_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P102_5_FUNC_0601CC22 == 0x0601CC22u);
    static_assert(P102_5_FUNC_0604D2BE == 0x0604D2BEu);
    static_assert(P102_5_ENTITY_STRIDE == 0x0114u);
    static_assert(P102_5_ENTITY_COUNT == 43);

    assert(p102_5_cooldown_120_sub_6x(0u) == 120);
    assert(p102_5_cooldown_120_sub_6x(1u) == 114);
    assert(p102_5_cooldown_120_sub_6x(20u) == 0);
    assert(p102_5_cooldown_120_sub_6x(25u) == -30);

    assert(p102_5_wrap_angle_180(0) == 0);
    assert(p102_5_wrap_angle_180(180) == 180);
    assert(p102_5_wrap_angle_180(181) == -179);
    assert(p102_5_wrap_angle_180(270) == -90);
    assert(p102_5_wrap_angle_180(-90) == -90);

    assert(p102_5_div2_trunc(0) == 0);
    assert(p102_5_div2_trunc(5) == 2);
    assert(p102_5_div2_trunc(-1) == 0);
    assert(p102_5_div2_trunc(-3) == -1);
    assert(p102_5_div2_trunc(-4) == -2);

    assert(p102_5_scale_7_8(0) == 0);
    assert(p102_5_scale_7_8(8) == 7);
    assert(p102_5_scale_7_8(16) == 14);
    assert(p102_5_scale_7_8(-8) == -7);
    assert(p102_5_scale_7_8(-1) == -1);

    return 0;
}
