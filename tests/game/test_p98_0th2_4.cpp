/**
 * @file test_p98_0th2_4.cpp
 * @brief Unit tests for `thor::game::p98_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P98 Packet 4.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p98_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P98_4_FUNC_0606DF28 == 0x0606DF28u);
    static_assert(P98_4_FUNC_0603DA90 == 0x0603DA90u);

    assert(p98_4_wrap_angle_180(0) == 0);
    assert(p98_4_wrap_angle_180(200) == -160);
    assert(p98_4_wrap_angle_180(-180) == 180);

    return 0;
}
