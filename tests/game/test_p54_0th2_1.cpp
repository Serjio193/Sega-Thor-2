/**
 * @file test_p54_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P54 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p54_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P54_1_OFF_OBJ_WORD80 == 0x80u);
    assert(P54_1_OBJ_STRIDE == 0x114u);
    assert(P54_1_FUNC_002E4D34 == 0x002E4D34u);
    assert(P54_1_FUNC_06014BDC == 0x06014BDCu);
    assert(P54_1_PTR_06088D14 == 0x06088D14u);

    // Close range check (< 112)
    assert(p54_1_is_close_range(0));
    assert(p54_1_is_close_range(111));
    assert(!p54_1_is_close_range(112));
    assert(!p54_1_is_close_range(500));

    // 24-bit mask
    assert(p54_1_mask24(0xFF123456u) == 0x00123456u);
    assert(p54_1_mask24(0x00ABCDEFu) == 0x00ABCDEFu);

    std::printf("[TEST] P54Packet1 (12 funcs) PASSED.\n");
    return 0;
}
