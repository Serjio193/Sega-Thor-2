/**
 * @file test_p70_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P70 Packet-5 portable helpers (7 funcs).
 */

#include "thor/game/p70_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P70_5_OFF_OBJ_POS_Z == 0x18u);
    assert(P70_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P70_5_ARR_06088D14 == 0x06088D14u);
    assert(P70_5_ADDR_06089164 == 0x06089164u);
    assert(P70_5_ADDR_06096514 == 0x06096514u);

    // Timer calculation (0x0604E402).
    assert(p70_5_timer_90_sub_8x(0) == 90u);
    assert(p70_5_timer_90_sub_8x(5) == 50u);
    assert(p70_5_timer_90_sub_8x(11) == 2u);

    // Z-band check (0x06036294).
    assert(p70_5_in_z_band(100, 100, -10, 20));
    assert(p70_5_in_z_band(90, 100, -10, 20));
    assert(p70_5_in_z_band(120, 100, -10, 20));
    assert(!p70_5_in_z_band(89, 100, -10, 20));
    assert(!p70_5_in_z_band(121, 100, -10, 20));

    std::printf("[TEST] P70Packet5 (7 funcs) PASSED.\n");
    return 0;
}
