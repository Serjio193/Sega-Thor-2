/**
 * @file test_p99_0th2_3.cpp
 * @brief Unit tests for `thor::game::p99_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P99 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p99_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P99_3_FUNC_060652E4 == 0x060652E4u);
    static_assert(P99_3_FUNC_0606E008 == 0x0606E008u);

    assert(p99_3_step_vel_16000(0, true) == 0x1000);
    assert(p99_3_step_vel_16000(0x00016000, true) == 0x00016000);
    assert(p99_3_step_vel_16000(-0x00016000, false) == -0x00016000);

    return 0;
}
