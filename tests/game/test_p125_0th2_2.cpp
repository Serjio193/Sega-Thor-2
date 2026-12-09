/**
 * @file test_p125_0th2_2.cpp
 * @brief Deterministic host checks for P125 packet 2 constants and SH-2 helpers.
 *
 * Scope: Compile-time and pure-helper verification for Master SH-2 AOT overrides from `0TH2.BIN`.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p125_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P125_2_SUB_060182CA_ADDR == 0x060182CAu);
    static_assert(P125_2_2D840_OFFSET_D4 == 0xD4u);
    static_assert(P125_2_2D840_OFFSET_18 == 0x18u);
    static_assert(P125_2_2D840_DELTA_40 == 64u);
    static_assert(P125_2_SUB_0601A4C6_ADDR == 0x0601A4C6u);
    static_assert(P125_2_SUB_0601A28C_ADDR == 0x0601A28Cu);
    static_assert(P125_2_SUB_06077988_ADDR == 0x06077988u);
    static_assert(P125_2_SUB_06077948_ADDR == 0x06077948u);
    static_assert(P125_2_SUB_060193CC_ADDR == 0x060193CCu);
    static_assert(P125_2_47C20_OFFSET_D4 == 0xD4u);
    static_assert(P125_2_47C20_OFFSET_08 == 8u);
    static_assert(P125_2_47C20_OFFSET_5C == 0x5Cu);
    static_assert(P125_2_47C20_ARG_2 == 2u);
    static_assert(P125_2_47C20_ARG_64 == 64u);
    static_assert(P125_2_47C20_ARG_69 == 69u);
    static_assert(P125_2_47C20_ARG_92 == 92u);
    static_assert(P125_2_47C20_TICK_RESET == 20u);
    static_assert(P125_2_0E158_MASK_FFF8 == 0xFFF8u);
    static_assert(P125_2_0E158_TABLE_0609BAA0_ADDR == 0x0609BAA0u);
    static_assert(P125_2_0E158_OFFSET_B8 == 0xB8u);
    static_assert(P125_2_0E158_LIMIT_1E0 == 0x1E0u);
    static_assert(P125_2_0E158_MASK_000FFFFF == 0x000FFFFFu);
    static_assert(P125_2_0E158_MASK_00080000 == 0x00080000u);
    static_assert(P125_2_0E158_MASK_FFF00000 == 0xFFF00000u);
    static_assert(P125_2_0E158_ONE_MEGABIT == 0x00100000u);
    static_assert(P125_2_0E158_TABLE_06082388_ADDR == 0x06082388u);
    static_assert(P125_2_SUB_0600E1F8_ADDR == 0x0600E1F8u);

    static_assert(p125_2_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p125_2_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p125_2_exts_w(0x1234FFFFu) == 0xFFFFFFFFu);
    static_assert(p125_2_is_zero(0u));
    static_assert(!p125_2_is_zero(1u));
    assert(!p125_2_is_zero(0x80000000u));
    static_assert(p125_2_is_ge(9u, 8u));
    static_assert(p125_2_is_ge(0xFFFFFFFFu, 0x80000000u));
    static_assert(!p125_2_is_ge(0x80000000u, 0xFFFFFFFFu));
    assert(p125_2_is_gt(0x7FFFFFFFu, 0x80000000u));
    static_assert(p125_2_is_pz(0u));
    static_assert(!p125_2_is_pz(0x80000000u));
    return 0;
}
