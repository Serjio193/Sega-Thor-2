/**
 * @file test_p83_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P83 Packet-2 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p83_0th2_2.hpp"

int main() {
    using namespace thor::game;
    static_assert(P83_2_FUNC_0600ED3C == 0x0600ED3Cu);
    static_assert(P83_2_FUNC_06067260 == 0x06067260u);
    static_assert(p83_2_dec_timer(1u) == 0);
    static_assert(p83_2_dec_timer(0u) == -1);

    assert(p83_2_dec_timer(60u) == 59);

    std::cout << "[TEST] P83Packet2 (3 funcs) PASSED.\n";
    return 0;
}
