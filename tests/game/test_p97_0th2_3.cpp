/**
 * @file test_p97_0th2_3.cpp
 * @brief Unit tests for `thor::game::p97_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P97 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p97_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P97_3_FUNC_060417AC == 0x060417ACu);
    static_assert(P97_3_FUNC_06012E48 == 0x06012E48u);

    assert(p97_3_state_tag(0u, 0x8200u) == 0x8200u);
    assert(p97_3_state_tag(1u, 0x9E00u) == 0xA000u);

    return 0;
}
