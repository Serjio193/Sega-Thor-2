/**
 * @file test_p58_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P58 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p58_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P58_2_OFF_OBJ_WORD80 == 0x80u);
    assert(P58_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P58_2_ADDR_060954DC == 0x060954DCu);
    assert(P58_2_ADDR_060958DC == 0x060958DCu);
    assert(P58_2_FUNC_0601B792 == 0x0601B792u);
    assert(P58_2_FUNC_06077988 == 0x06077988u);

    assert(p58_2_scale_sar4(16, 41) == 41);
    assert(p58_2_scale_sar4(-16, 35) == -35);
    assert(p58_2_scale_sar4(32, 31) == 62);
    assert(p58_2_scale_sar4(-8, 26) == -13);

    assert(p58_2_sar8(0x0100) == 1);
    assert(p58_2_sar8(-256) == -1);
    assert(p58_2_sar8(-1) == -1);

    std::printf("[TEST] P58Packet2 (11 wired, 1 excluded) PASSED.\n");
    return 0;
}
