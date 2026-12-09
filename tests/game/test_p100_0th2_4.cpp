/**
 * @file test_p100_0th2_4.cpp
 * @brief Unit tests for `thor::game::p100_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P100 Packet 4.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p100_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P100_4_ADDR_06085310 == 0x06085310u);
    static_assert(P100_4_FUNC_06035C4C == 0x06035C4Cu);
    static_assert(P100_4_FUNC_060265CA == 0x060265CAu);

    assert(p100_4_scale_54(0u) == 0x0100u);
    assert(p100_4_scale_54(1u) == 0x0136u);
    assert(p100_4_scale_54(4u) == static_cast<uint16_t>(0x0100u + 4u * 54u));

    return 0;
}
