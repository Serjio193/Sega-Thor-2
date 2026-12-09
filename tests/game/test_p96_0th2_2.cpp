/**
 * @file test_p96_0th2_2.cpp
 * @brief Unit tests for `thor::game::p96_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P96 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p96_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P96_2_FUNC_002EFE8E == 0x002EFE8Eu);
    static_assert(P96_2_FUNC_0604FA16 == 0x0604FA16u);

    assert(p96_2_timer_24_sub_2x(0u) == 24u);
    assert(p96_2_timer_24_sub_2x(10u) == 4u);

    return 0;
}
