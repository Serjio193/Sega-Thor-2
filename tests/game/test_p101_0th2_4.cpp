/**
 * @file test_p101_0th2_4.cpp
 * @brief Unit tests for `thor::game::p101_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P101 Packet 4 (`0x06057798`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p101_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P101_4_FUNC_06009F44 == 0x06009F44u);
    static_assert(P101_4_FUNC_0600E380 == 0x0600E380u);
    static_assert(P101_4_FUNC_06013924 == 0x06013924u);
    static_assert(P101_4_FUNC_0601A854 == 0x0601A854u);
    static_assert(P101_4_FUNC_06057AD0 == 0x06057AD0u);
    static_assert(P101_4_FUNC_0606BEAC == 0x0606BEACu);
    static_assert(P101_4_FUNC_06077948 == 0x06077948u);
    static_assert(P101_4_FUNC_06077988 == 0x06077988u);

    assert(p101_4_scale_31_div16(0) == 0);
    assert(p101_4_scale_31_div16(16) == 31);
    assert(p101_4_scale_31_div16(-16) == -31);

    assert(p101_4_scale_26_div16(0) == 0);
    assert(p101_4_scale_26_div16(16) == 26);
    assert(p101_4_scale_26_div16(-16) == -26);

    assert(p101_4_vz_step_case5(0u) == 12u * 0x0000F000u);
    assert(p101_4_vz_step_case5(3u) == 15u * 0x0000F000u);
    assert(p101_4_vz_step_case5(4u) == 12u * 0x0000F000u);

    assert(p101_4_scale_15_div16(16) == 15);
    assert(p101_4_scale_15_div16(-16) == -15);

    assert(p101_4_scale_12_div16(16) == 12);
    assert(p101_4_scale_12_div16(-16) == -12);

    assert(p101_4_trunc_div8(0) == 0);
    assert(p101_4_trunc_div8(15) == 1);
    assert(p101_4_trunc_div8(-1) == 0);
    assert(p101_4_trunc_div8(-8) == -1);
    assert(p101_4_trunc_div8(-9) == -1);

    assert(p101_4_scale_10(0u) == 0x0200);
    assert(p101_4_scale_10(5u) == 0x0232);
    assert(p101_4_scale_10(255u) == 0x0BF6);

    return 0;
}
