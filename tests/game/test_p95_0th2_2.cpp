/**
 * @file test_p95_0th2_2.cpp
 * @brief Unit tests for `thor::game::p95_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P95 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p95_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P95_2_FUNC_06041B44 == 0x06041B44u);
    static_assert(P95_2_FUNC_06052CD2 == 0x06052CD2u);

    assert(p95_2_wrap_angle_180(0) == 0);
    assert(p95_2_wrap_angle_180(180) == 180);
    assert(p95_2_wrap_angle_180(181) == -179);
    assert(p95_2_wrap_angle_180(360) == 0);

    return 0;
}
