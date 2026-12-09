/**
 * @file test_p93_0th2_3.cpp
 * @brief Unit tests for `thor::game::p93_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P93 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p93_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P93_3_FUNC_0603ECCE == 0x0603ECCEu);
    static_assert(P93_3_FUNC_0603F3EC == 0x0603F3ECu);

    assert(p93_3_select_25_or_44(0x20000000u, 0u) == 25u);
    assert(p93_3_select_25_or_44(0x20000000u, 1u) == 44u);
    assert(p93_3_select_25_or_44(0u, 0u) == 44u);

    return 0;
}
