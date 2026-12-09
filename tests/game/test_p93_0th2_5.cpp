/**
 * @file test_p93_0th2_5.cpp
 * @brief Unit tests for `thor::game::p93_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P93 Packet 5.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p93_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P93_5_FUNC_002E49D4 == 0x002E49D4u);
    static_assert(P93_5_FUNC_0604D94C == 0x0604D94Cu);

    assert(p93_5_timer_32_sub_3x(0u) == 32u);
    assert(p93_5_timer_32_sub_3x(10u) == 2u);
    assert(p93_5_timer_32_sub_3x(11u) == static_cast<uint16_t>(-1));

    return 0;
}
