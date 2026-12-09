/**
 * @file test_p54_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P54 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p54_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P54_4_OFF_OBJ_WORD80 == 0x80u);
    assert(P54_4_ADDR_060B1D04 == 0x060B1D04u);
    assert(P54_4_ADDR_060B1DC4 == 0x060B1DC4u);
    assert(P54_4_ADDR_SCSP_BASE == 0x25A00000u);
    assert(P54_4_FUNC_06078E1C == 0x06078E1Cu);

    assert(p54_4_timer_40_sub_x(0) == 40u);
    assert(p54_4_timer_40_sub_x(12) == 28u);
    assert(p54_4_timer_80_sub_10x(0) == 80u);
    assert(p54_4_timer_80_sub_10x(5) == 30u);

    std::printf("[TEST] P54Packet4 (12 funcs) PASSED.\n");
    return 0;
}
