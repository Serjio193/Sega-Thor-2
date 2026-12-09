/**
 * @file test_p98_0th2_5.cpp
 * @brief Unit tests for `thor::game::p98_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P98 Packet 5.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p98_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P98_5_FUNC_060633C8 == 0x060633C8u);
    static_assert(P98_5_FUNC_060648F2 == 0x060648F2u);

    assert(p98_5_timer_40(0u) == 40);
    assert(p98_5_timer_40(10u) == 0);
    assert(p98_5_timer_40(12u) == -8);

    return 0;
}
