/**
 * @file test_p68_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P68 Packet-1 portable helpers (5 funcs).
 */

#include "thor/game/p68_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P68_1_OFF_OBJ_BYTE7 == 0x07u);
    assert(P68_1_OFF_OBJ_FLAGS8 == 0x08u);
    assert(P68_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P68_1_FUNC_060787A4 == 0x060787A4u);
    assert(P68_1_FUNC_0607D35C == 0x0607D35Cu);

    // Angle reflection/wrap to (-180, 180] (0x0604E968).
    assert(p68_1_reflect_angle_x(0) == 180);
    assert(p68_1_reflect_angle_x(90) == 90);
    assert(p68_1_reflect_angle_x(-90) == -90);
    assert(p68_1_reflect_angle_x(180) == 0);
    assert(p68_1_reflect_angle_x(-180) == 0);

    // Bounce delta calculation (0x0604E968).
    assert(p68_1_bounce_delta(0x00010000u) == 3);
    assert(p68_1_bounce_delta(0x00038000u) == 5);

    std::printf("[TEST] P68Packet1 (5 funcs) PASSED.\n");
    return 0;
}
