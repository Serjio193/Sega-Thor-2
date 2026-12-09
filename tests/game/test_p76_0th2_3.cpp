/**
 * @file test_p76_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P76 Packet-3 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p76_0th2_3.hpp"

int main() {
    using namespace thor::game;
    static_assert(P76_3_ADDR_889AA == 0x060889AAu);
    static_assert(P76_3_FUNC_0601F514 == 0x0601F514u);
    static_assert(p76_3_timer_b4(0) == 0x00B4);
    static_assert(p76_3_timer_b4(2) == 0x00B4 + 60);
    static_assert(p76_3_overlap_1d(0, 10, 5, 15));
    static_assert(!p76_3_overlap_1d(0, 5, 5, 10));

    assert(p76_3_timer_b4(1) == 210);
    assert(!p76_3_overlap_1d(10, 20, 0, 10));

    std::cout << "[TEST] P76Packet3 (3 funcs) PASSED.\n";
    return 0;
}
