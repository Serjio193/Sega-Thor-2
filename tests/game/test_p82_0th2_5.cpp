/**
 * @file test_p82_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P82 Packet-5 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p82_0th2_5.hpp"

int main() {
    using namespace thor::game;
    static_assert(P82_5_ADDR_002FDB3C == 0x002FDB3Cu);
    static_assert(P82_5_FUNC_0604051C == 0x0604051Cu);
    static_assert(p82_5_dec_timer(1u) == 0);
    static_assert(p82_5_dec_timer(0u) == -1);

    assert(p82_5_dec_timer(10u) == 9);

    std::cout << "[TEST] P82Packet5 (3 funcs) PASSED.\n";
    return 0;
}
