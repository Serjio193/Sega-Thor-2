/**
 * @file test_p60_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P60 Packet-2 portable helpers (11 wired, 1 excluded).
 */

#include "thor/game/p60_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P60_2_OFF_OBJ_BYTE5C == 0x5Cu);
    assert(P60_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P60_2_OFF_SUB_34 == 0x34u);
    assert(P60_2_OFF_SUB_9C == 0x9Cu);
    assert(P60_2_FUNC_0601BF98 == 0x0601BF98u);
    assert(P60_2_FUNC_06073B46 == 0x06073B46u);

    assert(p60_2_outside_neg1_to_0(-2) == 1u);
    assert(p60_2_outside_neg1_to_0(-1) == 0u);
    assert(p60_2_outside_neg1_to_0(0) == 0u);
    assert(p60_2_outside_neg1_to_0(1) == 1u);

    assert(p60_2_ge_3(-1) == 0u);
    assert(p60_2_ge_3(2) == 0u);
    assert(p60_2_ge_3(3) == 1u);
    assert(p60_2_ge_3(10) == 1u);

    std::printf("[TEST] P60Packet2 (11 wired, 1 excluded) PASSED.\n");
    return 0;
}
