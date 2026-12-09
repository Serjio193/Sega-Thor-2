/**
 * @file test_p76_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P76 Packet-5 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p76_0th2_5.hpp"

int main() {
    using namespace thor::game;
    static_assert(P76_5_ADDR_6000354 == 0x06000354u);
    static_assert(P76_5_FUNC_0607FCA0 == 0x0607FCA0u);
    static_assert(p76_5_bcd_to_bin(0x59u) == 59u);
    static_assert(p76_5_bcd_to_bin(0x07u) == 7u);
    static_assert(p76_5_bup_year(0x19u, 0x95u) == static_cast<uint8_t>(232u + 900u + 95u + 68u));

    assert(p76_5_bcd_to_bin(0x42u) == 42u);

    std::cout << "[TEST] P76Packet5 (3 funcs) PASSED.\n";
    return 0;
}
