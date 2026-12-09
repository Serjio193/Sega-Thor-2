/**
 * @file test_p80_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P80 Packet-2 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p80_0th2_2.hpp"

int main() {
    using namespace thor::game;
    static_assert(P80_2_FUNC_0604FB34 == 0x0604FB34u);
    static_assert(P80_2_FUNC_06062DC2 == 0x06062DC2u);
    static_assert(p80_2_is_timer_expired(0));
    static_assert(!p80_2_is_timer_expired(1));

    assert(p80_2_is_timer_expired(-2));

    std::cout << "[TEST] P80Packet2 (3 funcs) PASSED.\n";
    return 0;
}
