/**
 * @file test_p79_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P79 recovered logic (6 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p79_0th2_1.hpp"

int main() {
    using namespace thor::game;
    static_assert(P79_1_ADDR_06089278 == 0x06089278u);
    static_assert(P79_1_ACTOR_STRIDE == 0x0114u);
    static_assert(P79_1_ACTOR_COUNT == 43u);
    static_assert(p79_1_flag_offset(0u) == 0x0058u);
    static_assert(p79_1_flag_offset(7u) == 0x0360u);
    static_assert(p79_1_flag_offset(8u) == 0xFFFFFFFFu);
    static_assert(p79_1_match_slot_54(54u, 32u, 0x00FFu));
    static_assert(!p79_1_match_slot_54(54u, 0u, 0x00FFu));
    static_assert(p79_1_match_slot_55(55u, -3, -3));
    static_assert(!p79_1_match_slot_55(54u, 1, 1));

    assert(p79_1_flag_offset(6u) == 0x01E0u);
    assert(p79_1_match_slot_54(54u, 0x20u, 0x00FFu));

    std::cout << "[TEST] P79Packet1 (6 funcs) PASSED.\n";
    return 0;
}
