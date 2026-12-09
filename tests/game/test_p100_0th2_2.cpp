/**
 * @file test_p100_0th2_2.cpp
 * @brief Unit tests for `thor::game::p100_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P100 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p100_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P100_2_ADDR_06088D14 == 0x06088D14u);
    static_assert(P100_2_FUNC_06022B56 == 0x06022B56u);
    static_assert(P100_2_FUNC_0602BE78 == 0x0602BE78u);
    static_assert(P100_2_FUNC_0601A28C == 0x0601A28Cu);

    assert(p100_2_wrap_pos_180(0) == 0);
    assert(p100_2_wrap_pos_180(180) == 180);
    assert(p100_2_wrap_pos_180(181) == -179);
    assert(p100_2_wrap_pos_180(270) == -90);
    assert(p100_2_wrap_pos_180(-90) == -90);

    return 0;
}
