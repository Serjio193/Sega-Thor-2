/**
 * @file test_p102_0th2_2.cpp
 * @brief Unit tests for `thor::game::p102_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P102 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p102_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P102_2_ADDR_06088B0A == 0x06088B0Au);
    static_assert(P102_2_FUNC_06009F44 == 0x06009F44u);
    static_assert(P102_2_FUNC_0601B6E2 == 0x0601B6E2u);
    static_assert(P102_2_FUNC_0603D058 == 0x0603D058u);

    assert(p102_2_neg_scaled_offset(0u) == -70);
    assert(p102_2_neg_scaled_offset(1u) == -72);
    assert(p102_2_neg_scaled_offset(15u) == -100);
    assert(p102_2_neg_scaled_offset(16u) == -70);

    assert(p102_2_div2_trunc(0) == 0);
    assert(p102_2_div2_trunc(5) == 2);
    assert(p102_2_div2_trunc(-1) == 0);
    assert(p102_2_div2_trunc(-3) == -1);
    assert(p102_2_div2_trunc(-4) == -2);

    assert(p102_2_wrap_angle_180(0) == 128);
    assert(p102_2_wrap_angle_180(52) == 180);
    assert(p102_2_wrap_angle_180(53) == -179);
    assert(p102_2_wrap_angle_180(180) == -52);
    assert(p102_2_wrap_angle_180(-180) == -52);

    return 0;
}
