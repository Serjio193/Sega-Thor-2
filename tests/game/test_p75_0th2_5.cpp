/**
 * @file test_p75_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P75 Packet-5 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p75_0th2_5.hpp"

int main() {
    using namespace thor::game;
    static_assert(P75_5_ADDR_89278 == 0x06089278u);
    static_assert(P75_5_ADDR_B1CF0 == 0x060B1CF0u);
    static_assert(P75_5_FUNC_0606BEC4 == 0x0606BEC4u);
    static_assert(p75_5_clamp_s16(-5, 0, 100) == 0);
    static_assert(p75_5_clamp_s16(150, 0, 100) == 100);
    static_assert(p75_5_cam_step_x(31) == 0);
    static_assert(p75_5_cam_step_x(40) == 1);
    static_assert(p75_5_cam_step_x(50) == 7);
    static_assert(p75_5_cam_step_x(-50) == -7);

    assert(p75_5_clamp_s16(42, 0, 100) == 42);
    assert(p75_5_cam_step_x(-35) == -1);

    std::cout << "[TEST] P75Packet5 (3 funcs) PASSED.\n";
    return 0;
}
