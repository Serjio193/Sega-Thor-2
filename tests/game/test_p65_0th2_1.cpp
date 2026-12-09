/**
 * @file test_p65_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P65 Packet-1 portable helpers (10 wired funcs).
 */

#include "thor/game/p65_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P65_1_OFF_OBJ_WORD52 == 0x52u);
    assert(P65_1_OFF_OBJ_WORD68 == 0x68u);
    assert(P65_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P65_1_ARR_06089278 == 0x06089278u);

    // Scaled parameter calculation (0x0604168A).
    assert(p65_1_scaled_param(0x008E, 0) == 0x008E);
    assert(p65_1_scaled_param(0x014E, 5) == 0x013A);
    assert(p65_1_scaled_param(0x012E, 10) == 0x0106);

    // Angle wrap and 16.16 fixed-point shift (0x0606DC20).
    assert(p65_1_wrap_angle_fx16(90) == 0x005A0000u);
    assert(p65_1_wrap_angle_fx16(180) == 0x00B40000u);
    assert(p65_1_wrap_angle_fx16(270) == 0xFFA60000u);
    assert(p65_1_wrap_angle_fx16(-45) == 0xFFD30000u);

    std::printf("[TEST] P65Packet1 (10 wired funcs) PASSED.\n");
    return 0;
}
