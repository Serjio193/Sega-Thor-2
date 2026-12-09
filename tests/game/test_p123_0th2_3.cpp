/**
 * @file test_p123_0th2_3.cpp
 * @brief Unit tests for `thor::game::p123_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P123 Packet 3 (`0x06078408`, `0x06080794`, `0x06047420`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p123_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P123_3_DATA_06088504_ADDR == 0x06088504u);
    static_assert(P123_3_SUB_0607907E_ADDR == 0x0607907Eu);
    static_assert(P123_3_SUB_06078FB2_ADDR == 0x06078FB2u);
    static_assert(P123_3_SUB_0607D074_ADDR == 0x0607D074u);
    static_assert(P123_3_SUB_0607D088_ADDR == 0x0607D088u);
    static_assert(P123_3_SUB_0607917C_ADDR == 0x0607917Cu);
    static_assert(P123_3_78408_OFFSET_98 == 0x98u);
    static_assert(P123_3_78408_ERR_M10 == 0xFFFFFFF6u);
    static_assert(P123_3_78408_ERR_M19 == 0xFFFFFFEDu);

    static_assert(P123_3_80794_CCR_ADDR == 0xFFFFFE92u);
    static_assert(P123_3_80794_CACHE_BASE == 0x60000000u);
    static_assert(P123_3_80794_WAY_MASK == 0x3Fu);
    static_assert(P123_3_80794_ENTRY_COUNT == 0x40u);
    static_assert(P123_3_80794_WAY_LIMIT == 0x100u);

    static_assert(P123_3_SUB_06018AFE_ADDR == 0x06018AFEu);
    static_assert(P123_3_7420_OFFSET_30 == 0x30u);
    static_assert(P123_3_7420_OFFSET_40 == 0x40u);
    static_assert(P123_3_7420_OFFSET_44 == 0x44u);
    static_assert(P123_3_7420_OFFSET_4C == 0x4Cu);
    static_assert(P123_3_7420_OFFSET_7E == 0x7Eu);

    static_assert(p123_3_is_zero(0u));
    static_assert(!p123_3_is_zero(1u));
    assert(!p123_3_is_zero(0x80000000u));

    static_assert(p123_3_is_ge_zero(0u));
    static_assert(p123_3_is_ge_zero(0x7FFFFFFFu));
    static_assert(!p123_3_is_ge_zero(0x80000000u));
    assert(!p123_3_is_ge_zero(0xFFFFFFFFu));

    static_assert(p123_3_is_ge(5u, 5u));
    static_assert(p123_3_is_ge(0u, 0xFFFFFFFFu));
    static_assert(!p123_3_is_ge(0xFFFFFFFFu, 0u));
    assert(p123_3_is_ge(0x7FFFFFFFu, 0x80000000u));

    static_assert(p123_3_is_hs(0x100u, 0x100u));
    static_assert(p123_3_is_hs(0xFFFFFFFFu, 0u));
    static_assert(!p123_3_is_hs(0u, 0xFFFFFFFFu));
    assert(!p123_3_is_hs(0x40u, 0x100u));

    static_assert(p123_3_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p123_3_exts_b(0x80u) == 0xFFFFFF80u);
    assert(p123_3_exts_b(0x000012FFu) == 0xFFFFFFFFu);

    static_assert(p123_3_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p123_3_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p123_3_exts_w(0x1234FFFFu) == 0xFFFFFFFFu);

    return 0;
}
