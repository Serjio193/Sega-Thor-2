/**
 * @file test_p119_0th2_4.cpp
 * @brief Unit tests for `thor::game::p119_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P119 Packet 4 (`0x060593E0`, `0x0607EE70`, `0x06081614`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p119_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P119_4_SUB_0601B488_ADDR == 0x0601B488u);
    static_assert(P119_4_SUB_0601B18C_ADDR == 0x0601B18Cu);
    static_assert(P119_4_SUB_0601ACF8_ADDR == 0x0601ACF8u);
    static_assert(P119_4_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P119_4_PTR_06085F40 == 0x06085F40u);
    static_assert(P119_4_93E0_MIN_RESULT == 2);
    static_assert(P119_4_93E0_CMD_DEFAULT == 23u);
    static_assert(P119_4_93E0_CMD_SPECIAL == 17u);

    static_assert(P119_4_SUB_0607F664_ADDR == 0x0607F664u);
    static_assert(P119_4_SUB_060814DE_ADDR == 0x060814DEu);
    static_assert(P119_4_PTR_06088648 == 0x06088648u);
    static_assert(P119_4_EE70_ARG_OFFSET_28 == 28u);
    static_assert(P119_4_F6DE_STACK_FRAME_SIZE == 16u);
    static_assert(P119_4_F6DE_BUF_OFFSET_4 == 4u);
    static_assert(P119_4_F6DE_STATE_OFFSET_56 == 56u);
    static_assert(P119_4_F6DE_FLAG_BIT5 == 0x20u);
    static_assert(P119_4_F6DE_NIBBLE_MASK == 0x0Fu);
    static_assert(P119_4_F6DE_NIBBLE_7 == 7u);
    static_assert(P119_4_ERR_MINUS_9 == 0xFFFFFFF7u);
    static_assert(P119_4_ERR_MINUS_13 == 0xFFFFFFF3u);
    static_assert(P119_4_ERR_MINUS_14 == 0xFFFFFFF2u);

    static_assert(P119_4_SUB_06081898_ADDR == 0x06081898u);
    static_assert(P119_4_SUB_060818AE_ADDR == 0x060818AEu);
    static_assert(P119_4_1614_STACK_FRAME_SIZE == 12u);
    static_assert(P119_4_1614_BUF_OFFSET_4 == 4u);
    static_assert(P119_4_1614_HEADER_BYTE == 0x42u);
    static_assert(P119_4_1614_ARG0_64 == 0x40u);

    static_assert(p119_4_exts_b(0x000000FFu) == -1);
    static_assert(p119_4_exts_b(0x0000007Fu) == 127);
    assert(p119_4_exts_b(0xFFFFFF80u) == -128);

    static_assert(p119_4_exts_w(0x0000FFFFu) == -1);
    static_assert(p119_4_exts_w(0x00007FFFu) == 32767);
    assert(p119_4_exts_w(0xFFFF8000u) == -32768);

    static_assert(p119_4_extu_b(0xFFFFFF80u) == 0x80u);
    assert(p119_4_extu_b(0x12345678u) == 0x78u);

    static_assert(p119_4_extu_w(0xFFFF8020u) == 0x8020u);
    assert(p119_4_extu_w(0x12345678u) == 0x5678u);

    static_assert(p119_4_select_93e0_cmd(1) == 23u);
    static_assert(p119_4_select_93e0_cmd(12) == 17u);
    static_assert(p119_4_select_93e0_cmd(13) == 17u);
    assert(p119_4_select_93e0_cmd(0) == 23u);

    return 0;
}
