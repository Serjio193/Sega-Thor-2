/**
 * @file test_p102_0th2_3.cpp
 * @brief Unit tests for `thor::game::p102_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P102 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p102_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P102_3_FUNC_06048DE6 == 0x06048DE6u);
    static_assert(P102_3_FUNC_06048E44 == 0x06048E44u);
    static_assert(P102_3_FUNC_06062F12 == 0x06062F12u);
    static_assert(P102_3_FUNC_060648F2 == 0x060648F2u);
    static_assert(P102_3_ADDR_06086130 == 0x06086130u);

    assert(p102_3_init_cooldown(0u) == 40);
    assert(p102_3_init_cooldown(5u) == 20);
    assert(p102_3_init_cooldown(10u) == 0);
    assert(p102_3_init_cooldown(12u) == -8);

    assert(p102_3_speed_param(0u) == 0x00027000u);
    assert(p102_3_speed_param(1u) == 0x00028000u);
    assert(p102_3_speed_param(16u) == 0x00037000u);

    assert(p102_3_scale_3_div_4_trunc(0) == 0);
    assert(p102_3_scale_3_div_4_trunc(1) == 0);
    assert(p102_3_scale_3_div_4_trunc(4) == 3);
    assert(p102_3_scale_3_div_4_trunc(-1) == 0);
    assert(p102_3_scale_3_div_4_trunc(-2) == -1);
    assert(p102_3_scale_3_div_4_trunc(-4) == -3);

    return 0;
}
