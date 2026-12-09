/**
 * @file test_p99_0th2_2.cpp
 * @brief Unit tests for `thor::game::p99_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P99 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p99_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P99_2_FUNC_0606CB18 == 0x0606CB18u);
    static_assert(P99_2_FUNC_06047C20 == 0x06047C20u);

    assert(p99_2_wrap_pos_180(0) == 0);
    assert(p99_2_wrap_pos_180(180) == 180);
    assert(p99_2_wrap_pos_180(181) == -179);

    return 0;
}
