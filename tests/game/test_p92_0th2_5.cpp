/**
 * @file test_p92_0th2_5.cpp
 * @brief Unit tests for `thor::game::p92_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P92 Packet 5.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p92_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P92_5_FUNC_06010094 == 0x06010094u);
    static_assert(P92_5_FUNC_0604FA16 == 0x0604FA16u);

    assert(p92_5_w12_le_80(-10));
    assert(p92_5_w12_le_80(80));
    assert(!p92_5_w12_le_80(81));

    return 0;
}
