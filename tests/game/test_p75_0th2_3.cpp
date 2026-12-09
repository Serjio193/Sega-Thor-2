/**
 * @file test_p75_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P75 Packet-3 recovered logic (4 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p75_0th2_3.hpp"

int main() {
    using namespace thor::game;
    static_assert(P75_3_ADDR_VTABLE_859A0 == 0x060859A0u);
    static_assert(P75_3_FUNC_0606DD04 == 0x0606DD04u);
    static_assert(p75_3_timer_from_byte97(0) == 90);
    static_assert(p75_3_timer_from_byte97(3) == 66);
    static_assert(p75_3_turn_dir4(0, false) == 3);
    static_assert(p75_3_turn_dir4(3, true) == 0);

    assert(p75_3_timer_from_byte97(10) == 10);
    assert(p75_3_turn_dir4(1, true) == 2);

    std::cout << "[TEST] P75Packet3 (4 funcs) PASSED.\n";
    return 0;
}
