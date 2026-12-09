/**
 * @file test_p121_0th2_3.cpp
 * @brief Unit tests for `thor::game::p121_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P121 Packet 3 (`0x0602FC64`, `0x06041F38`, `0x06079E8C`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p121_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P121_3_SUB_0602FED8_ADDR == 0x0602FED8u);
    static_assert(P121_3_SUB_0602FF58_ADDR == 0x0602FF58u);
    static_assert(P121_3_SUB_06009F44_ADDR == 0x06009F44u);
    static_assert(P121_3_SUB_0601980E_ADDR == 0x0601980Eu);
    static_assert(P121_3_2FC64_STATE_OFF == 0xD4u);
    static_assert(P121_3_2FC64_TIMER_OFF == 0x80u);
    static_assert(P121_3_2FC64_RAND_MASK_63 == 0x3Fu);
    static_assert(P121_3_2FC64_TIMER_BASE == 90u);

    static_assert(P121_3_SUB_06013924_ADDR == 0x06013924u);
    static_assert(P121_3_SUB_06041E74_ADDR == 0x06041E74u);
    static_assert(P121_3_41F38_JUMPTABLE_BASE == 0x06041F5Cu);
    static_assert(P121_3_41F38_BRAF_BASE == 0x06041F5Au);
    static_assert(P121_3_41F38_CASE_06041F74 == 0x06041F74u);
    static_assert(P121_3_41F38_CASE_06041F8A == 0x06041F8Au);
    static_assert(P121_3_41F38_CASE_06041FB2 == 0x06041FB2u);
    static_assert(P121_3_41F38_MAX_CASES == 0xCu);
    static_assert(P121_3_41F38_BIT_29 == 0x20000000u);

    static_assert(P121_3_SUB_0607A70A_ADDR == 0x0607A70Au);
    static_assert(P121_3_79E8C_LOCK_ADDR == 0x06088520u);
    static_assert(P121_3_79E8C_BUF_PTR_ADDR == 0x06088544u);
    static_assert(P121_3_79E8C_FRAME_SIZE_16 == 16u);
    static_assert(P121_3_79E8C_CMD_HEADER == 0x100u);

    static_assert(p121_3_is_zero(0u));
    static_assert(!p121_3_is_zero(1u));
    assert(!p121_3_is_zero(0x80000000u));

    static_assert(p121_3_is_tst_zero(0x02u, 0x04u));
    static_assert(!p121_3_is_tst_zero(0x06u, 0x04u));
    assert(p121_3_is_tst_zero(0x10000000u, 0x20000000u));

    static_assert(p121_3_is_hs(12u, 12u));
    static_assert(p121_3_is_hs(0xFFFFFFFFu, 12u));
    static_assert(!p121_3_is_hs(11u, 12u));
    assert(p121_3_is_hs(0x80000000u, 0x7FFFFFFFu));

    static_assert(p121_3_exts_w(0x8000u) == 0xFFFF8000u);
    static_assert(p121_3_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p121_3_exts_b(0xFFu) == 0xFFFFFFFFu);
    static_assert(p121_3_exts_b(0x7Fu) == 0x0000007Fu);

    uint32_t t = 0u;
    assert(p121_3_shar(0xFFFFFFFFu, t) == 0xFFFFFFFFu && t == 1u);
    assert(p121_3_shar(0x00000008u, t) == 0x00000004u && t == 0u);
    assert(p121_3_shll(0x80000001u, t) == 0x00000002u && t == 1u);
    assert(p121_3_shll(0x00000003u, t) == 0x00000006u && t == 0u);

    return 0;
}
