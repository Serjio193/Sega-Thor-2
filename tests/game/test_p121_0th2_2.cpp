/**
 * @file test_p121_0th2_2.cpp
 * @brief Unit tests for `thor::game::p121_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P121 Packet 2 (`0x06076E08`, `0x002EB9F0`, `0x0600447C`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p121_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P121_2_SUB_0606EC54_ADDR == 0x0606EC54u);
    static_assert(P121_2_6E08_STATE_PTR == 0x06087E7Cu);
    static_assert(P121_2_6E08_ARG2_PTR == 0x06087EA4u);
    static_assert(P121_2_6E08_MASK_FF00 == 0xFF00u);
    static_assert(P121_2_6E08_CMD_0201 == 0x201u);
    static_assert(P121_2_6E08_VAL_0200 == 0x200u);

    static_assert(P121_2_SUB_060180B8_ADDR == 0x060180B8u);
    static_assert(P121_2_B9F0_RET_MINUS_1 == 0xFFFFFFFFu);
    static_assert(P121_2_B9F0_OFF_48 == 48u);
    static_assert(P121_2_B9F0_OFF_80 == 80u);
    static_assert(P121_2_B9F0_OFF_98 == 98u);
    static_assert(P121_2_B9F0_OFF_100 == 100u);
    static_assert(P121_2_B9F0_OFF_102 == 102u);

    static_assert(P121_2_SUB_06004AF0_ADDR == 0x06004AF0u);
    static_assert(P121_2_SUB_06077534_ADDR == 0x06077534u);
    static_assert(P121_2_SUB_06073970_ADDR == 0x06073970u);
    static_assert(P121_2_SUB_06004760_ADDR == 0x06004760u);
    static_assert(P121_2_SUB_060046DC_ADDR == 0x060046DCu);
    static_assert(P121_2_SUB_060049B8_ADDR == 0x060049B8u);
    static_assert(P121_2_SUB_06077F1C_ADDR == 0x06077F1Cu);
    static_assert(P121_2_SUB_0607744C_ADDR == 0x0607744Cu);
    static_assert(P121_2_SUB_0600A0C8_ADDR == 0x0600A0C8u);
    static_assert(P121_2_447C_SR_CLEAR_IMASK == 0xFFFFFF0Fu);
    static_assert(P121_2_447C_SR_MASK == 0x3F3u);
    static_assert(P121_2_447C_SR_IMASK_F0 == 0xF0u);
    static_assert(P121_2_447C_MAGIC_AA55AA55 == 0xAA55AA55u);

    static_assert(p121_2_is_zero(0u));
    static_assert(!p121_2_is_zero(1u));
    assert(!p121_2_is_zero(0x80000000u));

    static_assert(!p121_2_is_pl(0u));
    static_assert(p121_2_is_pl(1u));
    static_assert(!p121_2_is_pl(0xFFFFFFFFu));
    assert(!p121_2_is_pl(0x80000000u));

    static_assert(p121_2_is_ge(2u, 2u));
    static_assert(p121_2_is_ge(3u, 2u));
    static_assert(!p121_2_is_ge(1u, 2u));
    static_assert(!p121_2_is_ge(0xFFFFFFFFu, 2u));
    assert(p121_2_is_ge(0u, 0x80000000u));

    static_assert(p121_2_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p121_2_exts_b(0x80u) == 0xFFFFFF80u);
    assert(p121_2_exts_b(0x12FFu) == 0xFFFFFFFFu);

    static_assert(p121_2_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p121_2_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p121_2_exts_w(0x1234FFFFu) == 0xFFFFFFFFu);

    return 0;
}
