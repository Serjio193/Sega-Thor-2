/**
 * @file test_p122_0th2_4.cpp
 * @brief Unit tests for `thor::game::p122_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P122 Packet 4 (`0x0607F824`, `0x0602D990`, `0x06078268`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p122_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P122_4_7F824_PTR_ADDR == 0x06088648u);
    static_assert(P122_4_7F824_SUB_060802DC_ADDR == 0x060802DCu);
    static_assert(P122_4_7F824_OFFSET_FLAG24 == 24u);
    static_assert(P122_4_7F824_OFFSET_STATE == 0x360u);
    static_assert(P122_4_7F824_OFFSET_ARG0 == 0x364u);
    static_assert(P122_4_7F824_SENTINEL_R4 == 0x00FFFFFFu);
    static_assert(P122_4_7F824_ERR_INVALID == 0xFFFFFFFBu);
    static_assert(P122_4_7F824_ERR_BUSY == 0xFFFFFFFFu);

    static_assert(P122_4_SUB_0602D426_ADDR == 0x0602D426u);
    static_assert(P122_4_SUB_0602D1A4_ADDR == 0x0602D1A4u);
    static_assert(P122_4_SUB_0602D724_ADDR == 0x0602D724u);
    static_assert(P122_4_SUB_0602D2EC_ADDR == 0x0602D2ECu);
    static_assert(P122_4_SUB_06009F44_ADDR == 0x06009F44u);
    static_assert(P122_4_SUB_0602D0CC_ADDR == 0x0602D0CCu);
    static_assert(P122_4_SUB_0601980E_ADDR == 0x0601980Eu);

    static_assert(P122_4_2D990_OFFSET_D4 == 0xD4u);
    static_assert(P122_4_2D990_OFFSET_FLAGS == 7u);
    static_assert(P122_4_2D990_FLAG_10 == 0x10u);
    static_assert(P122_4_2D990_MASK_CLR_10 == 0xEFu);
    static_assert(P122_4_2D990_ARG_R5 == 0x00018000u);
    static_assert(P122_4_2D990_OFFSET_5C == 0x5Cu);
    static_assert(P122_4_2D990_OFFSET_7E == 0x7Eu);
    static_assert(P122_4_2D990_OFFSET_4C == 0x4Cu);
    static_assert(P122_4_2D990_VAL_168 == 0x168u);

    static_assert(P122_4_78268_PTR_ADDR == 0x06088504u);
    static_assert(P122_4_SUB_0607907E_ADDR == 0x0607907Eu);
    static_assert(P122_4_SUB_0607D0D0_ADDR == 0x0607D0D0u);
    static_assert(P122_4_SUB_06078408_ADDR == 0x06078408u);
    static_assert(P122_4_SUB_0607862C_ADDR == 0x0607862Cu);
    static_assert(P122_4_SUB_0607CFA8_ADDR == 0x0607CFA8u);
    static_assert(P122_4_SUB_06078498_ADDR == 0x06078498u);
    static_assert(P122_4_78268_OFFSET_A0 == 0xA0u);
    static_assert(P122_4_78268_OFFSET_C0 == 0xC0u);
    static_assert(P122_4_78268_ERR_NEG7 == 0xFFFFFFF9u);

    static_assert(p122_4_is_zero(0u));
    static_assert(!p122_4_is_zero(1u));
    assert(!p122_4_is_zero(0x80000000u));

    static_assert(p122_4_is_nonneg(0u));
    static_assert(p122_4_is_nonneg(0x7FFFFFFFu));
    static_assert(!p122_4_is_nonneg(0x80000000u));
    assert(!p122_4_is_nonneg(0xFFFFFFFFu));

    static_assert(p122_4_exts_w(0x00007FFFu) == 0x00007FFFu);
    static_assert(p122_4_exts_w(0x00008000u) == 0xFFFF8000u);
    assert(p122_4_exts_w(0x1234FFFFu) == 0xFFFFFFFFu);

    static_assert(p122_4_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p122_4_exts_b(0x80u) == 0xFFFFFF80u);
    assert(p122_4_exts_b(0xFFu) == 0xFFFFFFFFu);

    return 0;
}
