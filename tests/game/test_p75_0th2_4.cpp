/**
 * @file test_p75_0th2_4.cpp
 * @brief Deterministic unit tests for Batch P75 Packet-4 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p75_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P75_4_ADDR_86F64 == 0x06086F64u);
    static_assert(P75_4_FUNC_06077534 == 0x06077534u);
    static_assert(p75_4_delay_a0(0) == 0x00A0);
    static_assert(p75_4_delay_a0(5) == 0x00A0 - 30);
    static_assert(p75_4_delay_dc(0) == 0x00DC);
    static_assert(p75_4_delay_dc(4) == 0x00DC - 32);

    assert(p75_4_delay_a0(10) == 100);
    assert(p75_4_delay_dc(10) == 140);

    std::cout << "[TEST] P75Packet4 (3 funcs) PASSED.\n";
    return 0;
}
