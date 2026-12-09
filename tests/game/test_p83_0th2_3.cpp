/**
 * @file test_p83_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P83 Packet-3 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p83_0th2_3.hpp"

int main() {
    using namespace thor::game;
    static_assert(P83_3_FUNC_060189E2 == 0x060189E2u);
    static_assert(P83_3_FUNC_06052984 == 0x06052984u);
    static_assert(p83_3_xor2(0x00u) == 0x02u);
    static_assert(p83_3_xor2(0x03u) == 0x01u);

    assert(p83_3_xor2(0xFFu) == 0xFDu);

    std::cout << "[TEST] P83Packet3 (3 funcs) PASSED.\n";
    return 0;
}
