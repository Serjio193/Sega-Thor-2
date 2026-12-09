/**
 * @file test_p95_0th2_5.cpp
 * @brief Unit tests for `thor::game::p95_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P95 Packet 5.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p95_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P95_5_FUNC_06037C6E == 0x06037C6Eu);
    static_assert(P95_5_FUNC_0603A356 == 0x0603A356u);

    assert(p95_5_compute_scale_r13(0u, 0u) == 0x1000);
    assert(p95_5_compute_scale_r13(0u, 1u) == 0x0E00);
    assert(p95_5_compute_scale_r13(2u, 1u) == 0x1000);

    return 0;
}
