/**
 * @file test_p121_0th2_1.cpp
 * @brief Unit tests for `thor::game::p121_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P121 Packet 1 (`0x06041B6A`, `0x0606EC54`, `0x060734BC`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p121_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P121_1_SUB_060429C4_ADDR == 0x060429C4u);
    static_assert(P121_1_SUB_0604336E_ADDR == 0x0604336Eu);
    static_assert(P121_1_SUB_06041C00_ADDR == 0x06041C00u);
    static_assert(P121_1_SUB_06009F44_ADDR == 0x06009F44u);
    static_assert(P121_1_SUB_06041CF0_ADDR == 0x06041CF0u);
    static_assert(P121_1_SUB_06043870_ADDR == 0x06043870u);

    static_assert(P121_1_41B6A_OFFSET_D4 == 0xD4u);
    static_assert(P121_1_41B6A_OFFSET_61 == 0x61u);
    static_assert(P121_1_41B6A_FLAG_20 == 0x20u);
    static_assert(P121_1_6EC54_BITS_32 == 0x20u);

    static_assert(p121_1_is_zero(0u));
    static_assert(!p121_1_is_zero(1u));
    assert(!p121_1_is_zero(0x80000000u));

    static_assert(p121_1_is_nonneg(0u));
    static_assert(p121_1_is_nonneg(0x7FFFFFFFu));
    static_assert(!p121_1_is_nonneg(0x80000000u));
    assert(!p121_1_is_nonneg(0xFFFFFFFFu));

    static_assert(!p121_1_is_pos(0u));
    static_assert(p121_1_is_pos(1u));
    static_assert(!p121_1_is_pos(0xFFFFFFFFu));
    assert(p121_1_is_pos(0x7FFFFFFFu));

    static_assert(p121_1_is_hs(5u, 5u));
    static_assert(p121_1_is_hs(0xFFFFFFFFu, 0u));
    static_assert(!p121_1_is_hs(4u, 5u));
    assert(p121_1_is_hs(0x80000000u, 0x7FFFFFFFu));

    static_assert(p121_1_cmp_str(0u, 0x11223300u));
    static_assert(p121_1_cmp_str(0u, 0x00223344u));
    static_assert(!p121_1_cmp_str(0u, 0x11223344u));
    assert(p121_1_cmp_str(0xAABBCCDDu, 0x11BB3344u));

    static_assert(p121_1_swap_b(0x12345678u) == 0x12347856u);
    assert(p121_1_swap_b(0x00000408u) == 0x00000804u);

    return 0;
}
