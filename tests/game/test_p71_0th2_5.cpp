/**
 * @file test_p71_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P71 Packet-5 portable helpers (7 funcs).
 */

#include "thor/game/p71_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P71_5_OFF_OBJ_WORD4C == 0x4Cu);
    assert(P71_5_OFF_OBJ_LONG_BC == 0xBCu);
    assert(P71_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P71_5_FUNC_060123EE == 0x060123EEu);
    assert(P71_5_ADDR_060917B6 == 0x060917B6u);

    // Fixed-point scaling (val * mul) >> 4 (0x0605D2C2, 0x0602EC7C).
    assert(p71_5_scale_mul_div16(16, 31u) == 31);
    assert(p71_5_scale_mul_div16(-16, 24u) == -24);
    assert(p71_5_scale_mul_div16(32, 20u) == 40);

    // Spawn count (param >> 1) + 1 (0x06051292).
    assert(p71_5_spawn_count(0u) == 1);
    assert(p71_5_spawn_count(1u) == 1);
    assert(p71_5_spawn_count(6u) == 4);

    // Velocity damping toward zero (0x06021B38).
    assert(p71_5_damp_vel(0x4000, 0x2000) == 0x2000);
    assert(p71_5_damp_vel(0x1000, 0x2000) == 0);
    assert(p71_5_damp_vel(0, 0x2000) == 0);
    assert(p71_5_damp_vel(-0x4000, 0x1BAE) == (-0x4000 + 0x1BAE));
    assert(p71_5_damp_vel(-0x1000, 0x1BAE) == 0);

    std::printf("[TEST] P71Packet5 (7 funcs) PASSED.\n");
    return 0;
}
