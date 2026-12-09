/**
 * @file test_p74_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P74 Packet-5 recovered logic (4 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p74_0th2_5.hpp"

int main() {
    using namespace thor::game;
    static_assert(P74_5_ADDR_CD_STATE == 0x06088648u);
    static_assert(P74_5_ADDR_COMPANION_BUSY == 0x060917BEu);
    static_assert(P74_5_FUNC_060816F6 == 0x060816F6u);
    static_assert(P74_5_FUNC_0602D990 == 0x0602D990u);

    const auto b0 = p74_5_dir_search_box(100, 200, 0);
    assert(b0.x0 == 92 && b0.x1 == 108 && b0.y0 == 72 && b0.y1 == 200);
    const auto b1 = p74_5_dir_search_box(100, 200, 1);
    assert(b1.x0 == 100 && b1.x1 == 228 && b1.y0 == 192 && b1.y1 == 208);

    std::cout << "[TEST] P74Packet5 (4 funcs) PASSED.\n";
    return 0;
}
