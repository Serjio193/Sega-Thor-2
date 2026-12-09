/**
 * @file test_p97_0th2_5.cpp
 * @brief Unit tests for `thor::game::p97_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P97 Packet 5.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p97_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P97_5_FUNC_0603B84E == 0x0603B84Eu);
    static_assert(P97_5_ADDR_06088E28 == 0x06088E28u);

    assert(p97_5_timer_60(0u) == 60);
    assert(p97_5_timer_60(10u) == 0);
    assert(p97_5_timer_60(12u) == -12);

    return 0;
}
