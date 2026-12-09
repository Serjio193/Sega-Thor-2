/**
 * @file test_p76_0th2_4.cpp
 * @brief Deterministic unit tests for Batch P76 Packet-4 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p76_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P76_4_ADDR_889A0 == 0x060889A0u);
    static_assert(P76_4_FUNC_0602D840 == 0x0602D840u);
    static_assert(p76_4_center_x(0) == 128);
    static_assert(p76_4_center_x(100) == 78);
    static_assert(p76_4_center_x(257) == 0);
    static_assert(p76_4_timer_9(0) == 9);
    static_assert(p76_4_timer_9(3) == 6);

    assert(p76_4_center_x(260) == -2);
    assert(p76_4_timer_9(4) == 5);

    std::cout << "[TEST] P76Packet4 (3 funcs) PASSED.\n";
    return 0;
}
