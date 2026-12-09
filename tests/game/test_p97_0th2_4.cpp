/**
 * @file test_p97_0th2_4.cpp
 * @brief Unit tests for `thor::game::p97_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P97 Packet 4.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p97_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P97_4_FUNC_06053AB8 == 0x06053AB8u);
    static_assert(P97_4_FUNC_06051F3E == 0x06051F3Eu);

    assert(p97_4_timer_46(0u) == 46);
    assert(p97_4_timer_46(23u) == 0);
    assert(p97_4_timer_46(25u) == -4);

    return 0;
}
