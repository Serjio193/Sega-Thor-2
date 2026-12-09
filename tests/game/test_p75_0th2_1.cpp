/**
 * @file test_p75_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P75 Packet-1 recovered logic (4 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p75_0th2_1.hpp"

int main() {
    using namespace thor::game;
    static_assert(P75_1_ADDR_EQUIP_WEAPON == 0x060886F3u);
    static_assert(P75_1_ADDR_SPIRIT_FLAG == 0x060886F4u);
    static_assert(P75_1_FUNC_06010260 == 0x06010260u);
    static_assert(P75_1_FUNC_06072A88 == 0x06072A88u);

    assert(p75_1_hp_tier(40, 10) == 3);
    assert(p75_1_hp_tier(30, 10) == 2);
    assert(p75_1_hp_tier(20, 10) == 1);
    assert(p75_1_hp_tier(19, 10) == 0);

    std::cout << "[TEST] P75Packet1 (4 funcs) PASSED.\n";
    return 0;
}
