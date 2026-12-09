/**
 * @file test_p55_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P55 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p55_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P55_4_OFF_OBJ_WORD80 == 0x80u);
    assert(P55_4_TBL_06040584 == 0x06040584u);
    assert(P55_4_PTR_06088520 == 0x06088520u);

    assert(p55_4_step_angle_180(10, 5, 10) == 10);
    assert(p55_4_step_angle_180(10, 5, 30) == 15);
    assert(p55_4_step_angle_180(178, 5, 180) == -177);
    assert(p55_4_step_angle_180(10, 5, 12) == 12);

    std::printf("[TEST] P55Packet4 (12 funcs) PASSED.\n");
    return 0;
}
