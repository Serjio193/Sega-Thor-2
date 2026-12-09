/**
 * @file test_p76_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P76 Packet-2 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p76_0th2_2.hpp"

int main() {
    using namespace thor::game;
    static_assert(P76_2_ADDR_958DC == 0x060958DCu);
    static_assert(P76_2_FUNC_060161DC == 0x060161DCu);
    static_assert(p76_2_vram_page_from_tile(0) == 0x8000);
    static_assert(p76_2_vram_page_from_tile(1) == 0x8080);
    static_assert(p76_2_half_diff(10, 4) == 3);
    static_assert(p76_2_half_diff(4, 10) == -3);

    assert(p76_2_vram_page_from_tile(2) == 0x8100);
    assert(p76_2_half_diff(20, 0) == 10);

    std::cout << "[TEST] P76Packet2 (3 funcs) PASSED.\n";
    return 0;
}
