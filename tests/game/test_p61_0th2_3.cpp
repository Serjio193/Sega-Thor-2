/**
 * @file test_p61_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P61 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p61_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P61_3_OFF_OBJ_POS_X == 0x10u);
    assert(P61_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P61_3_FUNC_0606DF28 == 0x0606DF28u);
    assert(P61_3_FUNC_060751F0 == 0x060751F0u);
    assert(P61_3_PTR_06088D14 == 0x06088D14u);
    assert(P61_3_ADDR_06096A52 == 0x06096A52u);

    assert(p61_3_cmp_dist(50, 40) == 0u);
    assert(p61_3_cmp_dist(30, 40) == 1u);
    assert(p61_3_cmp_dist(40, 40) == 0xFFFFFFFFu);
    assert(p61_3_cmp_dist(-10, -5) == 1u);
    assert(p61_3_cmp_dist(-5, -10) == 0u);

    assert(p61_3_midpoint_x(10, 30) == 20);
    assert(p61_3_midpoint_x(10, 11) == 10);
    assert(p61_3_midpoint_x(11, 10) == 11);
    assert(p61_3_midpoint_x(-10, 10) == 0);
    assert(p61_3_midpoint_x(10, -10) == 0);

    std::printf("[TEST] P61Packet3 (12 funcs) PASSED.\n");
    return 0;
}
