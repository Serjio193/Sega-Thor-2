/**
 * @file test_p97_0th2_2.cpp
 * @brief Unit tests for `thor::game::p97_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P97 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p97_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P97_2_ADDR_060859A0 == 0x060859A0u);
    static_assert(P97_2_FUNC_06050FEC == 0x06050FECu);

    assert(p97_2_countdown_b4(0u) == 0x00B4);
    assert(p97_2_countdown_b4(180u) == 0);
    assert(p97_2_countdown_b4(200u) == -20);

    return 0;
}
