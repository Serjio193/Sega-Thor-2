/**
 * @file test_p124_0th2_5.cpp
 * @brief Unit tests for `thor::game::p124_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P124 Packet 5 (`0x0607E618`, `0x060050C4`, `0x06030BD8`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p124_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P124_5_SUB_0607E6FE_ADDR == 0x0607E6FEu);
    static_assert(P124_5_SUB_0607EEBE_ADDR == 0x0607EEBEu);
    static_assert(P124_5_SUB_0607E6B4_ADDR == 0x0607E6B4u);
    static_assert(P124_5_SUB_0607EE70_ADDR == 0x0607EE70u);
    static_assert(P124_5_SUB_0607EF02_ADDR == 0x0607EF02u);
    static_assert(P124_5_7E618_ERR_MINUS_20 == 0xFFFFFFECu);
    static_assert(P124_5_7E618_ERR_MINUS_23 == 0xFFFFFFE9u);
    static_assert(P124_5_7E618_ERR_MINUS_1 == 0xFFFFFFFFu);
    static_assert(P124_5_7E618_CODE_MINUS_13 == 0xFFFFFFF3u);
    static_assert(P124_5_7E618_CODE_MINUS_9 == 0xFFFFFFF7u);

    static_assert(P124_5_SUB_0607772C_ADDR == 0x0607772Cu);
    static_assert(P124_5_SUB_06004AD2_ADDR == 0x06004AD2u);
    static_assert(P124_5_PTR_06096514_ADDR == 0x06096514u);
    static_assert(P124_5_50C4_INIT_LEVEL == 0xFFFFFF01u);
    static_assert(P124_5_50C4_ARG_R5 == 0x0008013Du);

    static_assert(P124_5_SUB_06009F44_ADDR == 0x06009F44u);
    static_assert(P124_5_SUB_0601B1BA_ADDR == 0x0601B1BAu);
    static_assert(P124_5_SUB_06030B58_ADDR == 0x06030B58u);
    static_assert(P124_5_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P124_5_TBL_060856EC_ADDR == 0x060856ECu);
    static_assert(P124_5_30BD8_BASE_17000 == 0x00017000u);
    static_assert(P124_5_30BD8_OFFSET_5C == 0x5Cu);
    static_assert(P124_5_30BD8_OFFSET_61 == 0x61u);
    static_assert(P124_5_30BD8_OFFSET_80 == 0x80u);
    static_assert(P124_5_30BD8_OFFSET_D4 == 0xD4u);
    static_assert(P124_5_30BD8_VAL_42 == 0x2Au);

    static_assert(p124_5_is_zero(0u));
    static_assert(!p124_5_is_zero(1u));
    assert(!p124_5_is_zero(0x80000000u));

    static_assert(p124_5_is_pl(1u));
    static_assert(!p124_5_is_pl(0u));
    static_assert(!p124_5_is_pl(0xFFFFFFFFu));
    assert(p124_5_is_pl(0x7FFFFFFFu));

    static_assert(p124_5_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p124_5_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p124_5_exts_w(0x0012FFFFu) == 0xFFFFFFFFu);

    static_assert(p124_5_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p124_5_exts_b(0x80u) == 0xFFFFFF80u);
    assert(p124_5_exts_b(0x12FFu) == 0xFFFFFFFFu);

    static_assert(p124_5_extu_b(0xFFFFFFFFu) == 0xFFu);
    static_assert(p124_5_extu_b(0x1234u) == 0x34u);
    assert(p124_5_extu_b(0x80u) == 0x80u);

    return 0;
}
