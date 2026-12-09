/**
 * @file test_p86_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P86 Packet-1 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p86_0th2_1.hpp"

int main() {
    using namespace thor::game;
    static_assert(P86_1_FUNC_0601CE86 == 0x0601CE86u);
    static_assert(P86_1_FUNC_0601CF98 == 0x0601CF98u);
    static_assert(p86_1_div4_trunc(22) == 5);
    static_assert(p86_1_div4_trunc(-5) == -1);

    assert(p86_1_div4_trunc(21) == 5);

    std::cout << "[TEST] P86Packet1 (3 funcs) PASSED.\n";
    return 0;
}
