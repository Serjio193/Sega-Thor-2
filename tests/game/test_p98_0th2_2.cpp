/**
 * @file test_p98_0th2_2.cpp
 * @brief Unit tests for `thor::game::p98_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P98 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p98_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P98_2_ADDR_06085910 == 0x06085910u);
    static_assert(P98_2_FUNC_060655F0 == 0x060655F0u);

    assert(p98_2_step_up_190(0) == 3);
    assert(p98_2_step_up_190(0x018E) == 0x0190);
    assert(p98_2_step_up_190(0x0190) == 0x0190);

    return 0;
}
