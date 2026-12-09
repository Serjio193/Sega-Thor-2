/**
 * @file test_p106_0th2_4.cpp
 * @brief Unit tests for `thor::game::p106_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P106 Packet 4.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p106_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P106_4_ADDR_060856EC == 0x060856ECu);
    static_assert(P106_4_ADDR_0608608C == 0x0608608Cu);
    static_assert(P106_4_ADDR_06088AF8 == 0x06088AF8u);
    static_assert(P106_4_ADDR_06088AFC == 0x06088AFCu);
    static_assert(P106_4_ADDR_06096A64 == 0x06096A64u);

    static_assert(P106_4_FUNC_06013924 == 0x06013924u);
    static_assert(P106_4_FUNC_06018754 == 0x06018754u);
    static_assert(P106_4_FUNC_06018AE8 == 0x06018AE8u);
    static_assert(P106_4_FUNC_06018C30 == 0x06018C30u);
    static_assert(P106_4_FUNC_0601A994 == 0x0601A994u);
    static_assert(P106_4_FUNC_0601BCE4 == 0x0601BCE4u);
    static_assert(P106_4_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P106_4_FUNC_06030BD8 == 0x06030BD8u);
    static_assert(P106_4_FUNC_060321D4 == 0x060321D4u);

    static_assert(p106_4_braf_target(0x060309E8u, 0x00C8) == 0x06030AB4u);
    static_assert(p106_4_braf_target(0x0605E07Au, 0x0028) == 0x0605E0A6u);
    static_assert(p106_4_braf_target(0x0605E246u, 0x002C) == 0x0605E276u);

    assert(p106_4_scaled_base_0100_32(0u) == 0x0100u);
    assert(p106_4_scaled_base_0100_32(1u) == 0x0120u);
    assert(p106_4_scaled_base_0100_32(0xFFu) == 0x20E0u);

    assert(p106_4_halve_diff_256(256) == 256u);
    assert(p106_4_halve_diff_256(257) == 257u);
    assert(p106_4_halve_diff_256(255) == 255u);
    assert(p106_4_halve_diff_256(266) == 261u);
    assert(p106_4_halve_diff_256(100) == 178u);

    assert(p106_4_scaled_base_0100_36(0u) == 0x0100u);
    assert(p106_4_scaled_base_0100_36(1u) == 0x0124u);
    assert(p106_4_scaled_base_0100_36(10u) == 0x0268u);

    assert(p106_4_table_060309f4(0u) == 0x06030AB4u);
    assert(p106_4_table_060309f4(1u) == 0x06030A44u);
    assert(p106_4_table_060309f4(2u) == 0x06030A18u);
    assert(p106_4_table_060309f4(3u) == 0x06030A32u);
    assert(p106_4_table_060309f4(5u) == 0x06030A48u);
    assert(p106_4_table_060309f4(16u) == 0x06030A2Au);
    assert(p106_4_table_060309f4(17u) == 0x06030A2Au);
    assert(p106_4_table_060309f4(18u) == 0x06030AB4u);

    assert(p106_4_table_0605e084(0u) == 0x0605E0A6u);
    assert(p106_4_table_0605e084(1u) == 0x0605E13Cu);
    assert(p106_4_table_0605e084(2u) == 0x0605E17Au);
    assert(p106_4_table_0605e084(3u) == 0x0605E1ECu);
    assert(p106_4_table_0605e084(4u) == 0x0605E0EAu);
    assert(p106_4_table_0605e084(5u) == 0x0605E226u);
    assert(p106_4_table_0605e084(7u) == 0x0605E0AAu);
    assert(p106_4_table_0605e084(17u) == 0x0605E226u);

    assert(p106_4_table_0605e250(0u) == 0x0605E272u);
    assert(p106_4_table_0605e250(1u) == 0x0605E276u);
    assert(p106_4_table_0605e250(5u) == 0x0605E29Eu);
    assert(p106_4_table_0605e250(16u) == 0x0605E276u);
    assert(p106_4_table_0605e250(17u) == 0x0605E29Eu);

    return 0;
}
