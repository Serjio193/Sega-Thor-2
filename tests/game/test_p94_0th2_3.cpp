/**
 * @file test_p94_0th2_3.cpp
 * @brief Unit tests for `thor::game::p94_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P94 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p94_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P94_3_FUNC_0600E384 == 0x0600E384u);
    static_assert(P94_3_FUNC_0605954A == 0x0605954Au);

    assert(p94_3_needs_check_5954a(8));
    assert(!p94_3_needs_check_5954a(9));
    assert(!p94_3_needs_check_5954a(40));
    assert(p94_3_needs_check_5954a(41));

    return 0;
}
