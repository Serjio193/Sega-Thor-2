/**
 * @file test_p61_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P61 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p61_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P61_5_OFF_OBJ_WORD80 == 0x80u);
    assert(P61_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P61_5_STRIDE_ACTOR == 0x114u);
    assert(P61_5_FUNC_06013924 == 0x06013924u);
    assert(P61_5_FUNC_0606BEAC == 0x0606BEACu);
    assert(P61_5_ADDR_06088D14 == 0x06088D14u);

    assert(p61_5_match_06034DDA(1u, 0u) == 0u);
    assert(p61_5_match_06034DDA(3u, 3u) == 0u);
    assert(p61_5_match_06034DDA(2u, 1u) == 1u);
    assert(p61_5_match_06034DDA(4u, 3u) == 1u);
    assert(p61_5_match_06034DDA(6u, 3u) == 0u);
    assert(p61_5_match_06034DDA(3u, 2u) == 1u);
    assert(p61_5_match_06034DDA(4u, 2u) == 0u);

    assert(p61_5_timer_20_sub_x(0u) == 20u);
    assert(p61_5_timer_20_sub_x(7u) == 13u);

    assert(p61_5_timer_10_sub_half_x(0u) == 10u);
    assert(p61_5_timer_10_sub_half_x(5u) == 8u);

    assert(p61_5_midpoint_z(100, 20) == 110);
    assert(p61_5_midpoint_z(10, -3) == 9);
    assert(p61_5_midpoint_z(-10, -3) == -11);

    std::printf("[TEST] P61Packet5 (12 funcs) PASSED.\n");
    return 0;
}
