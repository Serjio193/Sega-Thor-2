/**
 * @file test_p99_0th2_1.cpp
 * @brief Unit tests for `thor::game::p99_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P99 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p99_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P99_1_FUNC_06054206 == 0x06054206u);
    static_assert(P99_1_FUNC_060544C8 == 0x060544C8u);

    assert(p99_1_step_angle_60(0) == 60);
    assert(p99_1_step_angle_60(120) == 180);
    assert(p99_1_step_angle_60(150) == -150);

    return 0;
}
