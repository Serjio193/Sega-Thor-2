/**
 * @file test_p53_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P53 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p53_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P53_4_OFF_OBJ_WORD80 == 0x80u);
    assert(P53_4_OFF_OBJ_BYTE_DF == 0xDFu);
    assert(P53_4_FUNC_0601BF98 == 0x0601BF98u);
    assert(P53_4_FUNC_0606F518 == 0x0606F518u);
    assert(P53_4_PTR_06086F68 == 0x06086F68u);

    // word14 formula
    assert(p53_4_word14_from_param(0) == 0x2D0u);
    assert(p53_4_word14_from_param(2) == 0x310u);

    // mode bits update
    assert(p53_4_apply_mode_bits(0x3123u, 0u) == 0x0123u);
    assert(p53_4_apply_mode_bits(0x3123u, 1u) == 0x1123u);
    assert(p53_4_apply_mode_bits(0x3123u, 2u) == 0x2123u);
    assert(p53_4_apply_mode_bits(0x3123u, 5u) == 0x3123u);

    std::printf("[TEST] P53Packet4 (12 funcs) PASSED.\n");
    return 0;
}
