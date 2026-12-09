/**
 * @file test_p61_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P61 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p61_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P61_4_OFF_OBJ_WORD80 == 0x80u);
    assert(P61_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P61_4_FUNC_06009F44 == 0x06009F44u);
    assert(P61_4_FUNC_0601BF98 == 0x0601BF98u);
    assert(P61_4_TBL_060857BC == 0x060857BCu);

    // p61_4_random_x_in_view: full 320px span when right_edge >= left + 320.
    assert(p61_4_random_x_in_view(100, 50, 1000, 0x00000000u) == 100);
    assert(p61_4_random_x_in_view(100, 50, 1000, 0x00008000u) == 260);
    // Clamped span when right_edge < left + 320.
    assert(p61_4_random_x_in_view(50, 200, 300, 0x00008000u) == 250);

    // p61_4_scale_trig: 27-bit sign-extended value doubled.
    assert(p61_4_scale_trig(0x00000100u) == 0x00000200u);
    assert(p61_4_scale_trig(0x07FFFFFFu) == 0xFFFFFFFEu);

    std::printf("[TEST] P61Packet4 (12 funcs) PASSED.\n");
    return 0;
}
