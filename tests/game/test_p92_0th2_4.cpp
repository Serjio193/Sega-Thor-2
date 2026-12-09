/**
 * @file test_p92_0th2_4.cpp
 * @brief Unit tests for `thor::game::p92_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P92 Packet 4.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p92_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P92_4_FUNC_060488AC == 0x060488ACu);
    static_assert(P92_4_FUNC_0606BFBC == 0x0606BFBCu);

    assert(p92_4_wrap_angle_180(0) == 0);
    assert(p92_4_wrap_angle_180(180) == 180);
    assert(p92_4_wrap_angle_180(181) == -179);
    assert(p92_4_wrap_angle_180(360) == 0);

    return 0;
}
