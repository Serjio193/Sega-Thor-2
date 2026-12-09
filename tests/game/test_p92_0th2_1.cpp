/**
 * @file test_p92_0th2_1.cpp
 * @brief Unit tests for `thor::game::p92_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P92 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p92_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P92_1_FUNC_0605F3C8 == 0x0605F3C8u);
    static_assert(P92_1_FUNC_0606BEAC == 0x0606BEACu);

    assert(!p92_1_in_range_32_288(31));
    assert(p92_1_in_range_32_288(32));
    assert(p92_1_in_range_32_288(0x0120));
    assert(!p92_1_in_range_32_288(0x0121));

    return 0;
}
