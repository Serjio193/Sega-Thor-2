/**
 * @file test_p72_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P72 Packet-4 portable helpers (6 funcs).
 */

#include "thor/game/p72_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P72_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P72_4_OFF_OBJ_FLAGS_BC == 0xBCu);
    assert(P72_4_OFF_OBJ_FIELD_C8 == 0xC8u);
    assert(P72_4_FUNC_06028670 == 0x06028670u);
    assert(P72_4_ADDR_06096A60 == 0x06096A60u);

    // Step timer mapping (0x06040B90).
    assert(p72_4_step_timer_from_byte61(0u) == 5);
    assert(p72_4_step_timer_from_byte61(1u) == 5);
    assert(p72_4_step_timer_from_byte61(2u) == 4);
    assert(p72_4_step_timer_from_byte61(6u) == 2);

    std::printf("[TEST] P72Packet4 (6 funcs) PASSED.\n");
    return 0;
}
