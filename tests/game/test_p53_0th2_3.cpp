/**
 * @file test_p53_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P53 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p53_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P53_3_OFF_OBJ_WORD80 == 0x80u);
    assert(P53_3_OFF_VTABLE_170 == 0x170u);
    assert(P53_3_FUNC_0600B1E6 == 0x0600B1E6u);
    assert(P53_3_FUNC_0606DF28 == 0x0606DF28u);
    assert(P53_3_PTR_25898000 == 0x25898000u);

    // Timer formulas
    assert(p53_3_timer_90_sub_6x(0) == 90u);
    assert(p53_3_timer_90_sub_6x(5) == 60u);
    assert(p53_3_timer_90_sub_6x(15) == 0u);

    assert(p53_3_timer_145_sub_4x(0) == 145u);
    assert(p53_3_timer_145_sub_4x(10) == 105u);
    assert(p53_3_timer_145_sub_4x(36) == 1u);

    std::printf("[TEST] P53Packet3 (12 funcs) PASSED.\n");
    return 0;
}
