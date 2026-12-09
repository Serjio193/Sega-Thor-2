/**
 * @file test_p81_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P81 Packet-5 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p81_0th2_5.hpp"

int main() {
    using namespace thor::game;
    static_assert(P81_5_FUNC_0603ECCE == 0x0603ECCEu);
    static_assert(P81_5_FUNC_0601B6E2 == 0x0601B6E2u);
    static_assert(p81_5_sub_timer_600(0u) == 600);
    static_assert(p81_5_sub_timer_600(1u) == 536);

    assert(p81_5_sub_timer_600(10u) == -40);

    std::cout << "[TEST] P81Packet5 (3 funcs) PASSED.\n";
    return 0;
}
