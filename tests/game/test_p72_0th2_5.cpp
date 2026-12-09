/**
 * @file test_p72_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P72 Packet-5 portable helpers (6 funcs).
 */

#include "thor/game/p72_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P72_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P72_5_OFF_OBJ_FIELD_A4 == 0xA4u);
    assert(P72_5_OFF_OBJ_FIELD_A8 == 0xA8u);
    assert(P72_5_ADDR_06086348 == 0x06086348u);
    assert(P72_5_ADDR_060B1C6C == 0x060B1C6Cu);

    // Velocity oscillation clamp (0x060458F6).
    assert(p72_5_step_clamp_vel(0, false) == 0x0B00);
    assert(p72_5_step_clamp_vel(0xCC00, false) == 0xD000);
    assert(p72_5_step_clamp_vel(0, true) == -0x0B00);
    assert(p72_5_step_clamp_vel(-0xCC00, true) == -0xD000);

    std::printf("[TEST] P72Packet5 (6 funcs) PASSED.\n");
    return 0;
}
