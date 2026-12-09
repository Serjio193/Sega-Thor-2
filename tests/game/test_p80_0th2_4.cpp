/**
 * @file test_p80_0th2_4.cpp
 * @brief Deterministic unit tests for Batch P80 Packet-4 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p80_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P80_4_ADDR_06082CAC == 0x06082CACu);
    static_assert(P80_4_ADDR_060856CC == 0x060856CCu);
    static_assert(p80_4_is_direct_bus_addr(0x002E0000u));
    static_assert(p80_4_is_direct_bus_addr(0x22000000u));
    static_assert(!p80_4_is_direct_bus_addr(0x06004000u));
    static_assert(p80_4_bus_table_offset(2u) == 24);

    assert(p80_4_bus_table_offset(3u) == 36);
    assert(!p80_4_is_direct_bus_addr(0x05900000u));

    std::cout << "[TEST] P80Packet4 (3 funcs) PASSED.\n";
    return 0;
}
