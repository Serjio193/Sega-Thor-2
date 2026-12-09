/**
 * @file test_p96_0th2_5.cpp
 * @brief Unit tests for `thor::game::p96_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P96 Packet 5.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p96_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P96_5_FUNC_0601715E == 0x0601715Eu);
    static_assert(P96_5_FUNC_0603F6EE == 0x0603F6EEu);

    assert(p96_5_timer_106_sub_10x(0u) == 106u);
    assert(p96_5_timer_106_sub_10x(10u) == 6u);

    return 0;
}
