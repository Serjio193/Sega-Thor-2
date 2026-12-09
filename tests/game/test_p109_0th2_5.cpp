/**
 * @file test_p109_0th2_5.cpp
 * @brief Unit tests for `thor::game::p109_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P109 Packet 5 (`0x0602694C`, `0x0604EF94`, `0x06034F40`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p109_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P109_5_ENTITY_TIMER_OFFSET == 0x0080u);
    static_assert(P109_5_ENTITY_STATE8A_OFFSET == 0x008Au);
    static_assert(P109_5_ENTITY_FLAGS_BC_OFFSET == 0x00BCu);
    static_assert(P109_5_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P109_5_DIST_MIN == 64);
    static_assert(P109_5_DIST_MAX == 240);
    static_assert(P109_5_STEER_STEP == 0x00040000u);
    static_assert(P109_5_STEER_LIMIT == 0x0007FFFFu);
    static_assert(P109_5_DEFAULT_SPEED == 0x0004F000u);
    static_assert(P109_5_MASK_BC_BIT29 == 0x20000000u);

    static_assert(P109_5_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P109_5_FUNC_0601A28C == 0x0601A28Cu);
    static_assert(P109_5_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P109_5_FUNC_060265A6 == 0x060265A6u);
    static_assert(P109_5_FUNC_06034554 == 0x06034554u);
    static_assert(P109_5_FUNC_0604E908 == 0x0604E908u);

    assert(p109_5_sign_extend_28(0x00000000u) == 0);
    assert(p109_5_sign_extend_28(0x07FFFFF0u) == 0x07FFFFF0);
    assert(p109_5_sign_extend_28(0x0FFFFFF0u) == -16);
    assert(p109_5_sign_extend_28(0x08000000u) == -0x08000000);
    assert(p109_5_sign_extend_28(0xF8000000u) == -0x08000000);

    assert(p109_5_scale_13_div_16(0u) == 0);
    assert(p109_5_scale_13_div_16(16u) == 13);
    assert(p109_5_scale_13_div_16(static_cast<uint32_t>(-16)) == -13);

    assert(p109_5_timer_adjust_from_byte(10, 0u) == 90);
    assert(p109_5_timer_adjust_from_byte(10, 40u) == 10);
    assert(p109_5_timer_adjust_from_byte(10, 50u) == -10);

    assert(p109_5_flags28_set_bit2(0x00u) == 0x04u);
    assert(p109_5_flags28_set_bit2(0xABu) == 0xAFu);

    assert(p109_5_flags7_set4_clr2(0x00u) == 0x10u);
    assert(p109_5_flags7_set4_clr2(0x04u) == 0x10u);
    assert(p109_5_flags7_set4_clr2(0xFFu) == 0xFBu);

    assert(p109_5_flags7_clr4(0xFFu) == 0xEFu);
    assert(p109_5_flags7_clr4(0x10u) == 0x00u);

    assert(p109_5_select_r5_06034f40(1) == 8u);
    assert(p109_5_select_r5_06034f40(100) == 8u);
    assert(p109_5_select_r5_06034f40(0) == 10u);
    assert(p109_5_select_r5_06034f40(-5) == 10u);

    return 0;
}
