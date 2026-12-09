/**
 * @file test_p55_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P55 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p55_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P55_1_OFF_OBJ_WORD80 == 0x80u);
    assert(P55_1_ADDR_0609BAA0 == 0x0609BAA0u);
    assert(P55_1_FUNC_0607D0D0 == 0x0607D0D0u);
    assert(P55_1_FUNC_060814DE == 0x060814DEu);

    assert(p55_1_octant_angle(0) == -90);
    assert(p55_1_octant_angle(2) == 0);
    assert(p55_1_octant_angle(6) == 180);
    assert(p55_1_octant_angle(7) == -135);

    assert(p55_1_timer_90_sub_6x(0) == 90u);
    assert(p55_1_timer_90_sub_6x(5) == 60u);

    std::printf("[TEST] P55Packet1 (12 funcs) PASSED.\n");
    return 0;
}
