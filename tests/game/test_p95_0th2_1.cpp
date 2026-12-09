/**
 * @file test_p95_0th2_1.cpp
 * @brief Unit tests for `thor::game::p95_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P95 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p95_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P95_1_FUNC_06012D90 == 0x06012D90u);
    static_assert(P95_1_FUNC_0604336E == 0x0604336Eu);

    assert(p95_1_timer_sub_6x(70, 0u) == 70u);
    assert(p95_1_timer_sub_6x(70, 5u) == 40u);
    assert(p95_1_timer_sub_6x(80, 10u) == 20u);

    return 0;
}
