/**
 * @file test_p118_0th2_1.cpp
 * @brief Unit tests for `thor::game::p118_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P118 Packet 1 (`0x0607EE82`, `0x060813DC`, `0x0607855C`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p118_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P118_1_SUB_0607F41A_ADDR == 0x0607F41Au);
    static_assert(P118_1_SUB_0607FC6E_ADDR == 0x0607FC6Eu);
    static_assert(P118_1_EE82_ARG4_OFFSET_12 == 12u);
    static_assert(P118_1_EE82_ARG5_OFFSET_28 == 28u);

    static_assert(P118_1_SUB_06081898_ADDR == 0x06081898u);
    static_assert(P118_1_SUB_060818AA_ADDR == 0x060818AAu);
    static_assert(P118_1_13DC_STACK_FRAME_SIZE == 20u);
    static_assert(P118_1_13DC_BUF_OFFSET_12 == 12u);
    static_assert(P118_1_13DC_OUT_OFFSET_4 == 4u);
    static_assert(P118_1_13DC_READ_OFFSET_4 == 4u);
    static_assert(P118_1_13DC_MAGIC_50 == 0x32u);

    static_assert(P118_1_SUB_0607907E_ADDR == 0x0607907Eu);
    static_assert(P118_1_PTR_06088504 == 0x06088504u);
    static_assert(P118_1_ERR_MINUS_11 == 0xFFFFFFF5u);
    static_assert(P118_1_855C_CTX_OFFSET_12 == 12u);
    static_assert(P118_1_855C_IDX_OFFSET_28 == 28u);
    static_assert(P118_1_855C_TBL_HDR_OFFSET_4 == 4u);
    static_assert(P118_1_855C_ENTRY_SHIFT == 4u);
    static_assert(P118_1_855C_SLOT_OFFSET_12 == 12u);

    static_assert(p118_1_exts_b(0x000000FFu) == -1);
    static_assert(p118_1_exts_b(0x0000007Fu) == 127);
    assert(p118_1_exts_b(0xFFFFFF80u) == -128);

    static_assert(p118_1_extu_b(0xFFFFFF80u) == 0x80u);
    assert(p118_1_extu_b(0x12345678u) == 0x78u);

    static_assert(p118_1_is_zero(0u));
    static_assert(!p118_1_is_zero(1u));
    assert(!p118_1_is_zero(0x80000000u));

    static_assert(p118_1_table_entry_addr(0x06090000u, 0u) == 0x06090004u);
    static_assert(p118_1_table_entry_addr(0x06090000u, 3u) == 0x06090034u);
    assert(p118_1_table_entry_addr(0x06091000u, 2u) == 0x06091024u);

    return 0;
}
