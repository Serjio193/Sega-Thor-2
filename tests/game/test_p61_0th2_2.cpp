/**
 * @file test_p61_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P61 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p61_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P61_2_OFF_OBJ_WORD58 == 0x58u);
    assert(P61_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P61_2_VRAM_25C04000 == 0x25C04000u);
    assert(P61_2_FUNC_0601BF98 == 0x0601BF98u);

    assert(p61_2_word4c_from_rng(0u) == 0u);
    assert(p61_2_word4c_from_rng(1u) == 0u);
    assert(p61_2_word4c_from_rng(2u) == 24u);
    assert(p61_2_word4c_from_rng(3u) == 25u);
    assert(p61_2_word4c_from_rng(7u) == 25u);

    assert(p61_2_speed_from_param(0u) == 0x00008000u);
    assert(p61_2_speed_from_param(3u) == 0x00008300u);
    assert(p61_2_speed_from_param(6u) == 0x00008600u);
    assert(p61_2_speed_from_param(7u) == 0x00018000u);
    assert(p61_2_speed_from_param(255u) == 0x00018000u);

    assert(p61_2_clamp_cooldown(0) == 26u);
    assert(p61_2_clamp_cooldown(21) == 5u);
    assert(p61_2_clamp_cooldown(25) == 5u);
    assert(p61_2_clamp_cooldown(100) == 5u);

    assert(p61_2_row_y_from_idx(0) == 0x00CB);
    assert(p61_2_row_y_from_idx(2) == 0x00E3);
    assert(p61_2_row_y_from_idx(-1) == 0x00BF);

    std::printf("[TEST] P61Packet2 (12 funcs) PASSED.\n");
    return 0;
}
