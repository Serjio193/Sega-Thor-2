/**
 * @file test_p101_0th2_3.cpp
 * @brief Unit tests for `thor::game::p101_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P101 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p101_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P101_3_ADDR_060851F4 == 0x060851F4u);
    static_assert(P101_3_ADDR_060917BE == 0x060917BEu);
    static_assert(P101_3_FUNC_06022B56 == 0x06022B56u);
    static_assert(P101_3_FUNC_060233B0 == 0x060233B0u);

    assert(p101_3_scale_37(0u) == 0x0100u);
    assert(p101_3_scale_37(1u) == 0x0125u);
    assert(p101_3_scale_37(10u) == 0x0272u);
    assert(p101_3_scale_37(255u) == 0x25DBu);

    assert(p101_3_scale_120(0u) == 0x0258u);
    assert(p101_3_scale_120(1u) == 0x02D0u);
    assert(p101_3_scale_120(10u) == 0x0708u);
    assert(p101_3_scale_120(255u) == 0x79E0u);

    return 0;
}
