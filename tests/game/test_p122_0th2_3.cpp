/**
 * @file test_p122_0th2_3.cpp
 * @brief Unit tests for `thor::game::p122_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P122 Packet 3 (`0x0607A70A`, `0x0607D9E0`, `0x0607DBD4`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p122_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P122_3_7A70A_BASE_PTR_ADDR == 0x06088528u);
    static_assert(P122_3_7A70A_CURSOR_PTR_ADDR == 0x06088544u);
    static_assert(P122_3_7A70A_ENTRY_STRIDE == 16u);
    static_assert(P122_3_7A70A_TABLE_BYTES == 112u);

    static_assert(P122_3_SUB_0607DAD6_ADDR == 0x0607DAD6u);
    static_assert(P122_3_SUB_0606DD04_ADDR == 0x0606DD04u);
    static_assert(P122_3_SUB_0607E11C_ADDR == 0x0607E11Cu);
    static_assert(P122_3_SUB_0607D830_ADDR == 0x0607D830u);

    static_assert(P122_3_OBJ_OFFSET_108 == 108u);
    static_assert(P122_3_STATUS_RETRY_6 == 6u);
    static_assert(P122_3_STATUS_ABORT_7 == 7u);

    static_assert(p122_3_is_zero(0u));
    static_assert(!p122_3_is_zero(1u));
    assert(!p122_3_is_zero(0x80000000u));

    static_assert(p122_3_is_hs(112u, 112u));
    static_assert(p122_3_is_hs(0xFFFFFFFFu, 0u));
    static_assert(!p122_3_is_hs(111u, 112u));
    assert(p122_3_is_hs(0x80000000u, 0x7FFFFFFFu));

    static_assert(p122_3_is_ge(0u, 0u));
    static_assert(p122_3_is_ge(1u, 0xFFFFFFFFu));
    static_assert(!p122_3_is_ge(0xFFFFFFFFu, 0u));
    assert(p122_3_is_ge(5u, 5u));

    static_assert(!p122_3_is_gt(1u, 1u));
    static_assert(p122_3_is_gt(2u, 1u));
    static_assert(!p122_3_is_gt(0xFFFFFFFFu, 1u));
    assert(p122_3_is_gt(1u, 0xFFFFFFFFu));

    return 0;
}
