/**
 * @file test_p77_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P77 Packet-2 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p77_0th2_2.hpp"

int main() {
    using namespace thor::game;
    static_assert(P77_2_FUNC_0600E380 == 0x0600E380u);
    static_assert(P77_2_FUNC_06078498 == 0x06078498u);
    static_assert(p77_2_wrap_angle_180(180) == 180);
    static_assert(p77_2_wrap_angle_180(181) == -179);
    static_assert(p77_2_wrap_angle_180(360) == 0);
    static_assert(p77_2_scale_sin_40(16) == 40);
    static_assert(p77_2_scale_cos_34(16) == 34);
    static_assert(p77_2_scale_cos_13(16) == 13);
    static_assert(p77_2_halve_round_zero(4) == 3);
    static_assert(p77_2_halve_round_zero(-3) == 0);
    static_assert(p77_2_map_kind_a(58) == 45);
    static_assert(p77_2_map_kind_b(59) == 50);
    static_assert(p77_2_map_kind_end(56) == 52);
    static_assert(p77_2_tile_y_shift(0x18u) == 0x0300u);

    assert(p77_2_map_kind_a(99) == -1);
    assert(p77_2_map_kind_b(57) == 48);
    assert(p77_2_map_kind_end(58) == 54);

    std::cout << "[TEST] P77Packet2 (3 funcs) PASSED.\n";
    return 0;
}
