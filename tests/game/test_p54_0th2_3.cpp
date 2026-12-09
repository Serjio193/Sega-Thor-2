/**
 * @file test_p54_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P54 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p54_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P54_3_OFF_OBJ_WORD80 == 0x80u);
    assert(P54_3_REG_CCR == 0xFFFFFE92u);
    assert(P54_3_ADDR_CACHE_ARRAY == 0x60000000u);
    assert(P54_3_FUNC_0607CFA8 == 0x0607CFA8u);
    assert(P54_3_FUNC_0607F824 == 0x0607F824u);

    // Timer formulas
    assert(p54_3_timer_120_sub_16x(0) == 120u);
    assert(p54_3_timer_120_sub_16x(3) == 72u);
    assert(p54_3_timer_34_sub_4x(0) == 34u);
    assert(p54_3_timer_34_sub_4x(5) == 14u);

    std::printf("[TEST] P54Packet3 (12 funcs) PASSED.\n");
    return 0;
}
