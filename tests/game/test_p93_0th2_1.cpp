/**
 * @file test_p93_0th2_1.cpp
 * @brief Unit tests for `thor::game::p93_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P93 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p93_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P93_1_FUNC_06024546 == 0x06024546u);
    static_assert(P93_1_FUNC_0606BEAC == 0x0606BEACu);

    assert(p93_1_timer_30_sub_4x(0u) == 30u);
    assert(p93_1_timer_30_sub_4x(5u) == 10u);
    assert(p93_1_timer_30_sub_4x(8u) == static_cast<uint16_t>(-2));

    return 0;
}
