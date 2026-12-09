/**
 * @file test_p53_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P53 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p53_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P53_2_OFF_OBJ_WORD80 == 0x80u);
    assert(P53_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P53_2_FUNC_0600B1E6 == 0x0600B1E6u);
    assert(P53_2_FUNC_0601B6EC == 0x0601B6ECu);
    assert(P53_2_FUNC_0606F518 == 0x0606F518u);
    assert(P53_2_PTR_060B1C70 == 0x060B1C70u);

    // Slot index arithmetic shift right
    assert(p53_2_slot_index(0x060B1C70u) == 0);
    assert(p53_2_slot_index(0x060B1C74u) == 1);
    assert(p53_2_slot_index(0x060B1C80u) == 4);
    assert(p53_2_slot_index(0x060B1C6Cu) == -1);

    // Z-velocity threshold
    assert(p53_2_zvel_threshold_word(0x00030000) == 70u);
    assert(p53_2_zvel_threshold_word(0x00040000) == 70u);
    assert(p53_2_zvel_threshold_word(0x0002FFFF) == 55u);
    assert(p53_2_zvel_threshold_word(-1) == 55u);

    std::printf("[TEST] P53Packet2 (12 funcs) PASSED.\n");
    return 0;
}
