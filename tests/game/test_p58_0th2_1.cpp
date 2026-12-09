/**
 * @file test_p58_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P58 Packet-1 portable helpers (11 wired / 12 total).
 */

#include "thor/game/p58_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P58_1_OFF_OBJ_WORD80 == 0x80u);
    assert(P58_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P58_1_FUNC_06012D90 == 0x06012D90u);
    assert(P58_1_FUNC_0607A8A8 == 0x0607A8A8u);
    assert(P58_1_ADDR_060864BB == 0x060864BBu);

    assert(p58_1_wrap_angle_180(-181) == 179);
    assert(p58_1_wrap_angle_180(-180) == -180);
    assert(p58_1_wrap_angle_180(180) == -180);
    assert(p58_1_wrap_angle_180(181) == -179);
    assert(p58_1_wrap_angle_180(45) == 45);

    assert(p58_1_step_angle_half(0, 90) == 45);
    assert(p58_1_step_angle_half(170, -170) == -180);
    assert(p58_1_step_angle_half(-170, 170) == 180 - 360);
    assert(p58_1_step_angle_half(10, 11) == 10);
    assert(p58_1_step_angle_half(10, 9) == 9);

    std::printf("[TEST] P58Packet1 (11 wired / 12 total funcs) PASSED.\n");
    return 0;
}
