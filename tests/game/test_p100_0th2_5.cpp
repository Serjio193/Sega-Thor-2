/**
 * @file test_p100_0th2_5.cpp
 * @brief Unit tests for `thor::game::p100_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P100 Packet 5.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p100_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P100_5_ADDR_06085DD4 == 0x06085DD4u);
    static_assert(P100_5_FUNC_0600406C == 0x0600406Cu);
    static_assert(P100_5_FUNC_0604F9EE == 0x0604F9EEu);
    static_assert(p100_5_timer_36(0u) == 36);
    static_assert(p100_5_timer_36(18u) == 0);

    assert(p100_5_timer_36(0u) == 36);
    assert(p100_5_timer_36(1u) == 34);
    assert(p100_5_timer_36(18u) == 0);
    assert(p100_5_timer_36(20u) == -4);

    return 0;
}
