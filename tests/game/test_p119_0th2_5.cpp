/**
 * @file test_p119_0th2_5.cpp
 * @brief Unit tests for `thor::game::p119_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P119 Packet 5 (`0x060818C0`, `0x06081B24`, `0x060699A4`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p119_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P119_5_SUB_06078012_ADDR == 0x06078012u);
    static_assert(P119_5_SUB_06081974_ADDR == 0x06081974u);
    static_assert(P119_5_ADDR_0608866C == 0x0608866Cu);
    static_assert(P119_5_18C0_STACK_FRAME_SIZE == 8u);
    static_assert(P119_5_18C0_SR_SAVE_OFFSET_4 == 4u);
    static_assert(P119_5_SR_IMASK_CLEAR_MASK == 0xFFFFFF0Fu);
    static_assert(P119_5_SR_IMASK_MAX_BITS == 0xF0u);
    static_assert(P119_5_SR_VALID_BITS_MASK == 0x3F3u);

    static_assert(P119_5_SUB_06081AE6_ADDR == 0x06081AE6u);
    static_assert(P119_5_SUB_06081998_ADDR == 0x06081998u);
    static_assert(P119_5_SUB_060819E0_ADDR == 0x060819E0u);
    static_assert(P119_5_SUB_06081AD4_ADDR == 0x06081AD4u);
    static_assert(P119_5_ADDR_06088678 == 0x06088678u);
    static_assert(P119_5_ADDR_0608867C == 0x0608867Cu);
    static_assert(P119_5_1B24_STACK_FRAME_SIZE == 64u);
    static_assert(P119_5_1B24_VAL_0x800 == 0x800u);
    static_assert(P119_5_1B24_VAL_0x2FF == 0x2FFu);

    static_assert(P119_5_SUB_06017D54_ADDR == 0x06017D54u);
    static_assert(P119_5_ADDR_060964BC == 0x060964BCu);
    static_assert(P119_5_99A4_STACK_FRAME_SIZE == 4u);
    static_assert(P119_5_99A4_PTR_OFFSET_D4 == 0xD4u);

    static_assert(p119_5_exts_b(0xFFu) == -1);
    static_assert(p119_5_exts_b(0x7Fu) == 127);
    assert(p119_5_exts_b(0x80u) == -128);

    static_assert(p119_5_exts_w(0xFFFFu) == -1);
    static_assert(p119_5_exts_w(0x7FFFu) == 32767);
    assert(p119_5_exts_w(0x8000u) == -32768);

    static_assert(p119_5_is_zero(0u));
    static_assert(!p119_5_is_zero(1u));
    assert(!p119_5_is_zero(0x80000000u));

    static_assert(p119_5_cmp_pl(1u));
    static_assert(!p119_5_cmp_pl(0u));
    static_assert(!p119_5_cmp_pl(0xFFFFFFFFu));
    assert(p119_5_cmp_pl(0x7FFFFFFFu));

    static_assert(p119_5_sr_extract_imask(0x000003F1u) == 0xFu);
    static_assert(p119_5_sr_extract_imask(0x000000A2u) == 0xAu);
    static_assert(p119_5_sr_with_imask(0x00000321u, 0xFu) == 0x000003F1u);
    assert(p119_5_sr_with_imask(0x000000F1u, 0x3u) == 0x00000031u);

    return 0;
}
