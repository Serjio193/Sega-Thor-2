/**
 * @file test_p100_0th2_1.cpp
 * @brief Unit tests for `thor::game::p100_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P100 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p100_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P100_1_ADDR_06085360 == 0x06085360u);
    static_assert(P100_1_FUNC_06021934 == 0x06021934u);

    assert(p100_1_scale_19(0u) == 0x0100u);
    assert(p100_1_scale_19(1u) == 0x0113u);
    assert(p100_1_scale_19(10u) == 0x01BEu);
    assert(p100_1_scale_19(255u) == 0x13EDu);

    return 0;
}
