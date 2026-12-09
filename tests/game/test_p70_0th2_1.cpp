/**
 * @file test_p70_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P70 Packet-1 portable helpers (7 funcs).
 */

#include "thor/game/p70_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P70_1_OFF_OBJ_VEL_Z2 == 0x34u);
    assert(P70_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P70_1_FUNC_0607E0D4 == 0x0607E0D4u);
    assert(P70_1_ADDR_06096A5C == 0x06096A5Cu);

    // Timer calculation (0x060367E0).
    assert(p70_1_timer_60_sub_8x(0) == 60u);
    assert(p70_1_timer_60_sub_8x(4) == 28u);

    // Timer calculation (0x060584D4).
    assert(p70_1_timer_20_sub_x(0) == 20u);
    assert(p70_1_timer_20_sub_x(7) == 13u);

    // 3-channel L1 distance (0x06072548).
    assert(p70_1_rgb_l1_distance(10, 20, 30, 10, 20, 30) == 0);
    assert(p70_1_rgb_l1_distance(10, 20, 30, 15, 12, 40) == (5 + 8 + 10));
    assert(p70_1_rgb_l1_distance(255, 0, 128, 0, 255, 128) == (255 + 255 + 0));

    std::printf("[TEST] P70Packet1 (7 funcs) PASSED.\n");
    return 0;
}
