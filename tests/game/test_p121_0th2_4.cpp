/**
 * @file test_p121_0th2_4.cpp
 * @brief Unit tests for `thor::game::p121_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P121 Packet 4 (`0x06050B56`, `0x0606B124`, `0x06078BBA`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p121_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P121_4_SUB_06019344_ADDR == 0x06019344u);
    static_assert(P121_4_SUB_0606DF28_ADDR == 0x0606DF28u);
    static_assert(P121_4_SUB_0600406C_ADDR == 0x0600406Cu);
    static_assert(P121_4_SUB_0600DEDC_ADDR == 0x0600DEDCu);
    static_assert(P121_4_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P121_4_0B56_ARG_114 == 0x114u);
    static_assert(P121_4_0B56_VAL_100 == 0x100u);
    static_assert(P121_4_0B56_DATA_06085E34 == 0x06085E34u);

    static_assert(P121_4_SUB_060180B8_ADDR == 0x060180B8u);
    static_assert(P121_4_SUB_0601980E_ADDR == 0x0601980Eu);
    static_assert(P121_4_SUB_0606B056_ADDR == 0x0606B056u);
    static_assert(P121_4_B124_OFFSET_D4 == 0xD4u);
    static_assert(P121_4_B124_FLAG_00010000 == 0x00010000u);
    static_assert(P121_4_B124_MINUS_1 == 0xFFFFFFFFu);

    static_assert(P121_4_8BBA_PTR_06088504 == 0x06088504u);
    static_assert(P121_4_SUB_06078B42_ADDR == 0x06078B42u);
    static_assert(P121_4_8BBA_ERR_MINUS_20 == 0xFFFFFFECu);

    static_assert(p121_4_is_zero(0u));
    static_assert(!p121_4_is_zero(1u));
    assert(!p121_4_is_zero(0x80000000u));

    static_assert(!p121_4_is_pos(0u));
    static_assert(p121_4_is_pos(1u));
    static_assert(!p121_4_is_pos(0xFFFFFFFFu));
    assert(p121_4_is_pos(0x7FFFFFFFu));

    static_assert(p121_4_is_nonneg(0u));
    static_assert(p121_4_is_nonneg(0x7FFFFFFFu));
    static_assert(!p121_4_is_nonneg(0x80000000u));
    assert(!p121_4_is_nonneg(0xFFFFFFFFu));

    static_assert(p121_4_is_ge(5u, 5u));
    static_assert(p121_4_is_ge(5u, 0xFFFFFFFFu));
    static_assert(!p121_4_is_ge(0xFFFFFFFFu, 0u));
    assert(p121_4_is_ge(0u, 0x80000000u));

    static_assert(p121_4_sign_extend_8(0x7Fu) == 0x0000007Fu);
    static_assert(p121_4_sign_extend_8(0x80u) == 0xFFFFFF80u);
    assert(p121_4_sign_extend_8(0xFFu) == 0xFFFFFFFFu);

    static_assert(p121_4_sign_extend_16(0x7FFFu) == 0x00007FFFu);
    static_assert(p121_4_sign_extend_16(0x8000u) == 0xFFFF8000u);
    assert(p121_4_sign_extend_16(0xFFFFu) == 0xFFFFFFFFu);

    return 0;
}
