/**
 * @file test_p119_0th2_2.cpp
 * @brief Unit tests for `thor::game::p119_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P119 Packet 2 (`0x0607862C`, `0x0607D018`, `0x0607F47A`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p119_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P119_2_SUB_0607907E_ADDR == 0x0607907Eu);
    static_assert(P119_2_SUB_060795C2_ADDR == 0x060795C2u);
    static_assert(P119_2_862C_FRAME_SIZE == 20u);
    static_assert(P119_2_ERR_MINUS_11 == 0xFFFFFFF5u);
    static_assert(P119_2_862C_CTX_OFFSET_12 == 12u);
    static_assert(P119_2_862C_FLAG_BIT3 == 0x8u);
    static_assert(P119_2_862C_FLAG_BIT4 == 0x10u);

    static_assert(P119_2_SUB_06071E74_ADDR == 0x06071E74u);
    static_assert(P119_2_D018_ENTRY_STRIDE == 24u);
    static_assert(P119_2_D018_NAME_OFFSET_12 == 12u);
    static_assert(P119_2_D018_NAME_LEN_12 == 12u);
    static_assert(P119_2_D018_FLAGS_OFFSET_11 == 11u);
    static_assert(P119_2_D018_END_FLAG_BIT0 == 0x1u);
    static_assert(P119_2_ERR_MINUS_1 == 0xFFFFFFFFu);

    static_assert(P119_2_PTR_06088648 == 0x06088648u);
    static_assert(P119_2_PTR_0608864C == 0x0608864Cu);
    static_assert(P119_2_SUB_0607F664_ADDR == 0x0607F664u);
    static_assert(P119_2_SUB_06077F48_ADDR == 0x06077F48u);
    static_assert(P119_2_SUB_06081420_ADDR == 0x06081420u);
    static_assert(P119_2_F47A_FRAME_SIZE == 16u);
    static_assert(P119_2_F47A_STATE_OFFSET_56 == 56u);
    static_assert(P119_2_F47A_STAT_BIT5 == 0x20u);
    static_assert(P119_2_F47A_TYPE_MASK_15 == 0xFu);
    static_assert(P119_2_F47A_TYPE_7 == 0x7u);
    static_assert(P119_2_F47A_ARG_0000FFEB == 0xFFEBu);
    static_assert(P119_2_ERR_MINUS_9 == 0xFFFFFFF7u);
    static_assert(P119_2_ERR_MINUS_13 == 0xFFFFFFF3u);
    static_assert(P119_2_ERR_MINUS_14 == 0xFFFFFFF2u);

    static_assert(p119_2_exts_b(0x000000FFu) == -1);
    static_assert(p119_2_exts_b(0x0000007Fu) == 127);
    assert(p119_2_exts_b(0xFFFFFF80u) == -128);

    static_assert(p119_2_extu_b(0xFFFFFF80u) == 0x80u);
    assert(p119_2_extu_b(0x12345678u) == 0x78u);

    static_assert(p119_2_extu_w(0xFFFF8001u) == 0x8001u);
    assert(p119_2_extu_w(0x1234ABCDu) == 0xABCDu);

    static_assert(p119_2_is_zero(0u));
    static_assert(!p119_2_is_zero(1u));
    assert(!p119_2_is_zero(0x80000000u));

    static_assert(p119_2_tst_mask_zero(0x00u, 0x20u));
    static_assert(!p119_2_tst_mask_zero(0x20u, 0x20u));
    assert(p119_2_tst_mask_zero(0x17u, 0x08u));
    assert(!p119_2_tst_mask_zero(0x18u, 0x08u));

    return 0;
}
