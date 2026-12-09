/**
 * @file test_p94_0th2_4.cpp
 * @brief Unit tests for `thor::game::p94_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P94 Packet 4.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p94_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P94_4_FUNC_0600406C == 0x0600406Cu);
    static_assert(P94_4_FUNC_0603DEC4 == 0x0603DEC4u);

    assert(p94_4_select_32_or_37(0) == 37u);
    assert(p94_4_select_32_or_37(1) == 32u);
    assert(p94_4_select_32_or_37(-5) == 32u);

    return 0;
}
