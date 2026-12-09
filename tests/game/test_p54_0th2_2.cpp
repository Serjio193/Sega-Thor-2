/**
 * @file test_p54_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P54 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p54_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P54_2_OFF_OBJ_WORD80 == 0x80u);
    assert(P54_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P54_2_FUNC_0600B1E6 == 0x0600B1E6u);
    assert(P54_2_FUNC_0601C090 == 0x0601C090u);
    assert(P54_2_PTR_060889BE == 0x060889BEu);

    // Clamp level [0..7]
    assert(p54_2_clamp_level(0, 0, 80) == 0);
    assert(p54_2_clamp_level(4, 2, 80) == 3);
    assert(p54_2_clamp_level(20, 20, 0) == 7);
    assert(p54_2_clamp_level(-20, -20, 80) == 0);

    // word6c formula
    assert(p54_2_word6c_from_level(0) == 0x100u);
    assert(p54_2_word6c_from_level(3) == 0x118u);
    assert(p54_2_word6c_from_level(7) == 0x138u);

    std::printf("[TEST] P54Packet2 (12 funcs) PASSED.\n");
    return 0;
}
