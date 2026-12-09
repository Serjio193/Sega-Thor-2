/**
 * @file test_p94_0th2_2.cpp
 * @brief Unit tests for `thor::game::p94_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P94 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p94_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P94_2_FUNC_06036066 == 0x06036066u);
    static_assert(P94_2_FUNC_06038290 == 0x06038290u);

    assert(p94_2_timer_14_sub_2x(0u) == 14u);
    assert(p94_2_timer_14_sub_2x(7u) == 0u);
    assert(p94_2_timer_14_sub_2x(8u) == static_cast<uint16_t>(-2));

    return 0;
}
