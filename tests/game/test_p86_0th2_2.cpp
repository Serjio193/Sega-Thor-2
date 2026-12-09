/**
 * @file test_p86_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P86 Packet-2 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p86_0th2_2.hpp"

int main() {
    using namespace thor::game;
    static_assert(P86_2_FUNC_06075B42 == 0x06075B42u);
    static_assert(P86_2_FUNC_06080B78 == 0x06080B78u);
    static_assert(p86_2_cram_addr(1u, 2u, true) == 0x25F00408u);
    static_assert(p86_2_cram_addr(1u, 2u, false) == 0x25F00204u);

    assert(p86_2_cram_addr(0u, 0u, false) == 0x25F00000u);

    std::cout << "[TEST] P86Packet2 (3 funcs) PASSED.\n";
    return 0;
}
