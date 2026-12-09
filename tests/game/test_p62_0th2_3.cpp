/**
 * @file test_p62_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P62 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p62_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P62_3_OFF_OBJ_VEL_Z == 0x30u);
    assert(P62_3_OFF_OBJ_WORD78 == 0x78u);
    assert(P62_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P62_3_FUNC_0607A8A8 == 0x0607A8A8u);
    assert(P62_3_ADDR_060864BB == 0x060864BBu);
    assert(P62_3_ADDR_06096521 == 0x06096521u);

    assert(p62_3_step_vel(0, true) == P62_3_ACCEL_STEP);
    assert(p62_3_step_vel(P62_3_ACCEL_STEP, false) == 0);
    assert(p62_3_step_vel(0, false) == -P62_3_ACCEL_STEP);

    assert(p62_3_probe_state_for_index(0u) == 12);
    assert(p62_3_probe_state_for_index(1u) == 13);
    assert(p62_3_probe_state_for_index(2u) == 14);
    assert(p62_3_probe_state_for_index(3u) == 21);
    assert(p62_3_probe_state_for_index(4u) == -1);

    std::printf("[TEST] P62Packet3 (12 funcs) PASSED.\n");
    return 0;
}
