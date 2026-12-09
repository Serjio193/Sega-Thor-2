/**
 * @file test_p95_0th2_4.cpp
 * @brief Unit tests for `thor::game::p95_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P95 Packet 4.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p95_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P95_4_FUNC_060203C0 == 0x060203C0u);
    static_assert(P95_4_FUNC_06036B00 == 0x06036B00u);

    assert(p95_4_timer_60x_plus_600(0u) == 600u);
    assert(p95_4_timer_60x_plus_600(2u) == 720u);

    return 0;
}
