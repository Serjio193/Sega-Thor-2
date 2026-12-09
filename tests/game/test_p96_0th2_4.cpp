/**
 * @file test_p96_0th2_4.cpp
 * @brief Unit tests for `thor::game::p96_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P96 Packet 4.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p96_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P96_4_FUNC_0601B544 == 0x0601B544u);
    static_assert(P96_4_FUNC_060648F2 == 0x060648F2u);

    assert(p96_4_wrap_angle_180(0) == 0);
    assert(p96_4_wrap_angle_180(180) == 180);
    assert(p96_4_wrap_angle_180(181) == -179);

    return 0;
}
