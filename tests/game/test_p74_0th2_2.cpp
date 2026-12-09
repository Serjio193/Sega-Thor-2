/**
 * @file test_p74_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P74 Packet-2 recovered logic (5 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p74_0th2_2.hpp"

int main() {
    using namespace thor::game;
    static_assert(P74_2_ADDR_VDP2_MODE == 0x06086F68u);
    static_assert(P74_2_ADDR_OBJ_TABLE == 0x06088D14u);
    static_assert(P74_2_FUNC_0604C1E4 == 0x0604C1E4u);
    static_assert(P74_2_FUNC_0602D990 == 0x0602D990u);

    assert(p74_2_scale_w44(0) == 0);
    assert(p74_2_scale_w44(10) == 120);
    assert(p74_2_scale_w44(-5) == -60);

    std::cout << "[TEST] P74Packet2 (5 funcs) PASSED.\n";
    return 0;
}
