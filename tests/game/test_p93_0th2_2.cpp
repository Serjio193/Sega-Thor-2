/**
 * @file test_p93_0th2_2.cpp
 * @brief Unit tests for `thor::game::p93_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P93 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p93_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P93_2_FUNC_06037C6E == 0x06037C6Eu);
    static_assert(P93_2_FUNC_06053AB8 == 0x06053AB8u);

    assert(p93_2_half_trunc_zero(0) == 0);
    assert(p93_2_half_trunc_zero(5) == 2);
    assert(p93_2_half_trunc_zero(-5) == -2);
    assert(p93_2_half_trunc_zero(-1) == 0);

    return 0;
}
