/**
 * @file test_p105_0th2_1.cpp
 * @brief Unit tests for `thor::game::p105_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P105 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p105_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P105_1_ENTITY_SUB_OFFSET == 0x00D4u);
    static_assert(P105_1_ADDR_06085A3C == 0x06085A3Cu);
    static_assert(P105_1_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P105_1_FUNC_0600DEDC == 0x0600DEDCu);
    static_assert(P105_1_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P105_1_FUNC_0601CE06 == 0x0601CE06u);
    static_assert(P105_1_FUNC_060734BC == 0x060734BCu);

    assert(p105_1_set_flag_bit4(0x00u) == 0x10u);
    assert(p105_1_set_flag_bit4(0x15u) == 0x15u);
    assert(p105_1_set_flag_bit4(0xEFu) == 0xFFu);

    assert(p105_1_both_aligned_4(0x06000000u, 0x06000004u));
    assert(!p105_1_both_aligned_4(0x06000001u, 0x06000004u));
    assert(!p105_1_both_aligned_4(0x06000000u, 0x06000002u));
    assert(!p105_1_both_aligned_4(0x06000003u, 0x06000003u));

    assert(p105_1_signed_byte_diff(0, 0) == 0);
    assert(p105_1_signed_byte_diff(65, 65) == 0);
    assert(p105_1_signed_byte_diff(66, 65) == 1);
    assert(p105_1_signed_byte_diff(65, 66) == -1);
    assert(p105_1_signed_byte_diff(static_cast<int8_t>(0x80), 0) == -128);
    assert(p105_1_signed_byte_diff(0, static_cast<int8_t>(0x80)) == 128);

    return 0;
}
