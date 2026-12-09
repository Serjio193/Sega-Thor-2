/**
 * @file test_p101_0th2_2.cpp
 * @brief Unit tests for `thor::game::p101_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P101 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p101_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P101_2_ADDR_060886F3 == 0x060886F3u);
    static_assert(P101_2_ADDR_06094F48 == 0x06094F48u);
    static_assert(P101_2_FUNC_06004076 == 0x06004076u);
    static_assert(P101_2_FUNC_06013924 == 0x06013924u);

    // Threshold helper tests
    assert(p101_2_check_threshold(0u, 100, 36, 64));
    assert(!p101_2_check_threshold(1u, 100, 36, 64));
    assert(!p101_2_check_threshold(0u, 99, 36, 64));
    assert(!p101_2_check_threshold(0u, 100, 36, 63));
    assert(p101_2_check_threshold(0u, 32, -32, 64));

    // Animation selection tests
    assert(p101_2_select_anim_id(0x20000000u, 0u, 0x00B1u, 0x00D2u) == 0x00D2u);
    assert(p101_2_select_anim_id(0x20000000u, 1u, 0x00B1u, 0x00D2u) == 0x00B1u);
    assert(p101_2_select_anim_id(0x00000000u, 0u, 0x00B2u, 0x00D3u) == 0x00B2u);

    return 0;
}
