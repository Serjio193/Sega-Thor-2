/**
 * @file test_p96_0th2_1.cpp
 * @brief Unit tests for `thor::game::p96_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P96 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p96_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P96_1_FUNC_0606BEAC == 0x0606BEACu);
    static_assert(P96_1_FUNC_06077988 == 0x06077988u);

    assert(p96_1_scale_trig_32_16(0) == 0);
    assert(p96_1_scale_trig_32_16(16) == 32);
    assert(p96_1_scale_trig_32_16(-16) == -32);

    return 0;
}
