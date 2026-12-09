/**
 * @file test_p99_0th2_5.cpp
 * @brief Unit tests for `thor::game::p99_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P99 Packet 5.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p99_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P99_5_FUNC_0606DD04 == 0x0606DD04u);
    static_assert(P99_5_FUNC_0603C274 == 0x0603C274u);

    assert(p99_5_step_angle_m6(0) == -6);
    assert(p99_5_step_angle_m6(-174) == 180);
    assert(p99_5_step_angle_m6(-180) == 174);

    return 0;
}
