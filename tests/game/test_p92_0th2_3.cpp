/**
 * @file test_p92_0th2_3.cpp
 * @brief Unit tests for `thor::game::p92_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P92 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p92_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P92_3_FUNC_0603C204 == 0x0603C204u);
    static_assert(P92_3_FUNC_060523E6 == 0x060523E6u);

    assert(p92_3_flag32_param(0u) == 6u);
    assert(p92_3_flag32_param(32u) == 2u);
    assert(p92_3_flag32_param(0xFFFFFFFFu) == 2u);

    return 0;
}
