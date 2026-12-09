/**
 * @file test_p98_0th2_3.cpp
 * @brief Unit tests for `thor::game::p98_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P98 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p98_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P98_3_FUNC_0603DD08 == 0x0603DD08u);
    static_assert(P98_3_FUNC_0601A4C6 == 0x0601A4C6u);

    assert(p98_3_clamp_vel_29000(0) == 0);
    assert(p98_3_clamp_vel_29000(0x00030000) == 0x00029000);
    assert(p98_3_clamp_vel_29000(-0x00030000) == -0x00029000);

    return 0;
}
