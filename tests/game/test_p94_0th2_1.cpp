/**
 * @file test_p94_0th2_1.cpp
 * @brief Unit tests for `thor::game::p94_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P94 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p94_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P94_1_FUNC_0604FB34 == 0x0604FB34u);
    static_assert(P94_1_FUNC_0606DF28 == 0x0606DF28u);

    assert(p94_1_limit_3_sub_half(0u) == 3);
    assert(p94_1_limit_3_sub_half(3u) == 2);
    assert(p94_1_limit_3_sub_half(6u) == 0);

    return 0;
}
