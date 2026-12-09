/**
 * @file test_p53_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P53 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p53_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P53_5_OFF_OBJ_WORD80 == 0x80u);
    assert(P53_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P53_5_FUNC_0601A28C == 0x0601A28Cu);
    assert(P53_5_FUNC_0607907E == 0x0607907Eu);
    assert(P53_5_PTR_06088520 == 0x06088520u);

    // Center coordinate rounding toward zero
    assert(p53_5_center_coord(100, 10) == 105);
    assert(p53_5_center_coord(100, -10) == 95);
    assert(p53_5_center_coord(100, -3) == 99);
    assert(p53_5_center_coord(100, 3) == 101);

    // PRNG threshold
    assert(p53_5_prng_threshold(11) == 0x0C000000u);
    assert(p53_5_prng_threshold(12) == 0x00600000u);
    assert(p53_5_prng_threshold(20) == 0x00600000u);

    std::printf("[TEST] P53Packet5 (12 funcs) PASSED.\n");
    return 0;
}
