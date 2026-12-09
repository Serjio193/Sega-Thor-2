/**
 * @file test_p73_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P73 Packet-4 portable helpers (6 funcs).
 */

#include "thor/game/p73_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P73_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P73_4_OFF_OBJ_BYTE103 == 0x67u);
    assert(P73_4_FUNC_06061EE8 == 0x06061EE8u);
    assert(P73_4_ADDR_06088D14 == 0x06088D14u);

    // Velocity oscillation clamp (0x06044894).
    assert(p73_4_step_clamp_vel(0, true) == 0x2000);
    assert(p73_4_step_clamp_vel(0x15000, true) == 0x16000);
    assert(p73_4_step_clamp_vel(0, false) == -0x2000);
    assert(p73_4_step_clamp_vel(-0x15000, false) == -0x16000);

    // Spawn count formula (0x06061E4A).
    assert(p73_4_spawn_count(0u) == 3);
    assert(p73_4_spawn_count(2u) == 4);
    assert(p73_4_spawn_count(5u) == 5);

    std::printf("[TEST] P73Packet4 (6 funcs) PASSED.\n");
    return 0;
}
