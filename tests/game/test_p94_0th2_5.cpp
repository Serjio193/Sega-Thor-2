/**
 * @file test_p94_0th2_5.cpp
 * @brief Unit tests for `thor::game::p94_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P94 Packet 5.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p94_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P94_5_FUNC_0600B70C == 0x0600B70Cu);
    static_assert(P94_5_FUNC_060386AE == 0x060386AEu);

    assert(p94_5_compute_timer_80(0u, 0u) == 28);
    assert(p94_5_compute_timer_80(5u, 0u) == 33);
    assert(p94_5_compute_timer_80(5u, 1u) == 22);

    return 0;
}
