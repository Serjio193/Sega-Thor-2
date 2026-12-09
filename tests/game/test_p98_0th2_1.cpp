/**
 * @file test_p98_0th2_1.cpp
 * @brief Unit tests for `thor::game::p98_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P98 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p98_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P98_1_FUNC_06022204 == 0x06022204u);
    static_assert(P98_1_FUNC_06038814 == 0x06038814u);

    assert(p98_1_half_delta_256(256) == 256);
    assert(p98_1_half_delta_256(260) == 258);
    assert(p98_1_half_delta_256(255) == 255);

    return 0;
}
