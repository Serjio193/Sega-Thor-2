/**
 * @file test_p100_0th2_3.cpp
 * @brief Unit tests for `thor::game::p100_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P100 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p100_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P100_3_ADDR_0608517C == 0x0608517Cu);
    static_assert(P100_3_FUNC_06013924 == 0x06013924u);
    static_assert(P100_3_FUNC_0603C204 == 0x0603C204u);

    static_assert(p100_3_scale_37(0u) == 0x0100u);
    static_assert(p100_3_scale_37(1u) == 0x0125u);
    assert(p100_3_scale_37(4u) == 0x0194u);
    assert(p100_3_scale_37(255u) == 0x25DBu);

    return 0;
}
