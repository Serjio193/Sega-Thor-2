/**
 * @file test_p33_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P33 Packet-4 portable helpers.
 */

#include "thor/game/p33_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p33_4_center_offset_06008C06 (f_06008C06)
    assert(p33_4_center_offset_06008C06(0) == 32);
    assert(p33_4_center_offset_06008C06(16) == 24);
    assert(p33_4_center_offset_06008C06(64) == 0);
    assert(p33_4_center_offset_06008C06(65) == 0);
    assert(p33_4_center_offset_06008C06(67) == -1);
    assert(p33_4_center_offset_06008C06(128) == -32);

    // 2. p33_4_wrap_angle_180_0601B3F6 (f_0601B3F6)
    assert(p33_4_wrap_angle_180_0601B3F6(0) == 0);
    assert(p33_4_wrap_angle_180_0601B3F6(180) == 180);
    assert(p33_4_wrap_angle_180_0601B3F6(181) == -179);
    assert(p33_4_wrap_angle_180_0601B3F6(359) == -1);
    assert(p33_4_wrap_angle_180_0601B3F6(-45) == -45);

    // 3. p33_4_should_trigger_0601870A (f_0601870A)
    assert(p33_4_should_trigger_0601870A(159, 0) == true);
    assert(p33_4_should_trigger_0601870A(159, 64) == true);
    assert(p33_4_should_trigger_0601870A(159, 63) == false);
    assert(p33_4_should_trigger_0601870A(160, 0) == false);
    assert(p33_4_should_trigger_0601870A(200, 128) == false);

    std::printf("[TEST] P33Packet4 (12 funcs) PASSED.\n");
    return 0;
}
