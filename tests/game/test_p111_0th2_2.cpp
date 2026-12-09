/**
 * @file test_p111_0th2_2.cpp
 * @brief Unit tests for `thor::game::p111_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P111 Packet 2 (`0x06064932`, `0x06068416`, `0x0607D936`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p111_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P111_2_FIELD_OFFSET_20 == 20u);
    static_assert(P111_2_LITERAL_0607DC18 == 0xD212420Bu);
    static_assert(P111_2_CONST_ZERO == 0u);
    static_assert(p111_2_return_zero() == 0u);

    assert(p111_2_return_zero() == 0u);

    uint32_t slot = 0x12345678u;
    const uint32_t prev = p111_2_exchange_u32(slot, 0xABCDEF01u);
    assert(prev == 0x12345678u);
    assert(slot == 0xABCDEF01u);

    const uint32_t prev2 = p111_2_exchange_u32(slot, 0u);
    assert(prev2 == 0xABCDEF01u);
    assert(slot == 0u);

    return 0;
}
