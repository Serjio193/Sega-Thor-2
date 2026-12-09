/**
 * @file test_p74_0th2_1.cpp
 * @brief Deterministic unit tests for Batch P74 Packet-1 recovered logic (5 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p74_0th2_1.hpp"

int main() {
    using namespace thor::game;
    static_assert(P74_1_ADDR_OBJ_TABLE == 0x06089278u);
    static_assert(P74_1_ADDR_PLAYER == 0x06088D14u);
    static_assert(P74_1_FUNC_0606BEC4 == 0x0606BEC4u);
    static_assert(P74_1_FUNC_0604C1E4 == 0x0604C1E4u);

    assert(p74_1_half_toward_zero(0) == 0);
    assert(p74_1_half_toward_zero(5) == 2);
    assert(p74_1_half_toward_zero(-5) == -2);
    assert(p74_1_half_toward_zero(-1) == 0);

    assert(p74_1_wrap_angle_fp16(90) == 0x005A0000u);
    assert(p74_1_wrap_angle_fp16(180) == 0x00B40000u);
    assert(p74_1_wrap_angle_fp16(270) == 0xFFA60000u);

    std::cout << "[TEST] P74Packet1 (5 funcs) PASSED.\n";
    return 0;
}
