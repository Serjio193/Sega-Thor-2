/**
 * @file test_p107_0th2_3.cpp
 * @brief Unit tests for `thor::game::p107_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P107 Packet 3 (`0x0606C16C`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p107_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P107_3_INIT_POS == 0x00280000u);
    static_assert(P107_3_ENTITY_EXT_OFFSET == 0x00D4u);
    static_assert(P107_3_ENTITY_STRIDE == 0x0114u);
    static_assert(P107_3_ENTITY_COUNT == 43);
    static_assert(P107_3_ENTITY_ARRAY_BASE == 0x060887B0u);
    static_assert(P107_3_DATA_0606DB5C == 0x0606DB5Cu);
    static_assert(P107_3_VAR_06088B0A == 0x06088B0Au);
    static_assert(P107_3_VAR_06088D14 == 0x06088D14u);
    static_assert(P107_3_VAR_06096A5C == 0x06096A5Cu);
    static_assert(P107_3_TBL_A_060864BC == 0x060864BCu);
    static_assert(P107_3_TBL_B_060864F8 == 0x060864F8u);
    static_assert(P107_3_TBL_C_060864EC == 0x060864ECu);

    assert(p107_3_scaled_base_0100(0u) == 0x0100u);
    assert(p107_3_scaled_base_0100(1u) == 0x0120u);
    assert(p107_3_scaled_base_0100(4u) == 0x0180u);

    assert(p107_3_clamp_turn_rate(0u) == 0);
    assert(p107_3_clamp_turn_rate(10u) == 30);
    assert(p107_3_clamp_turn_rate(27u) == 80);
    assert(p107_3_clamp_turn_rate(100u) == 80);
    assert(p107_3_clamp_turn_rate(static_cast<uint32_t>(-10)) == -30);
    assert(p107_3_clamp_turn_rate(static_cast<uint32_t>(-27)) == -80);
    assert(p107_3_clamp_turn_rate(static_cast<uint32_t>(-100)) == -80);

    // Table A (`0x0606C348..0x0606C368`)
    assert(p107_3_braf_target_a(0u) == 0x0606C5E2u);
    assert(p107_3_braf_target_a(1u) == 0x0606C36Au);
    assert(p107_3_braf_target_a(2u) == 0x0606C38Cu);
    assert(p107_3_braf_target_a(3u) == 0x0606C38Cu);
    assert(p107_3_braf_target_a(4u) == 0x0606C3CAu);
    assert(p107_3_braf_target_a(5u) == 0x0606C36Eu);
    assert(p107_3_braf_target_a(6u) == 0x0606C5E2u);
    assert(p107_3_braf_target_a(7u) == 0x0606C5E2u);
    assert(p107_3_braf_target_a(8u) == 0x0606C37Cu);
    assert(p107_3_braf_target_a(9u) == 0x0606C38Cu);
    assert(p107_3_braf_target_a(10u) == 0x0606C38Cu);
    assert(p107_3_braf_target_a(11u) == 0x0606C37Cu);
    assert(p107_3_braf_target_a(12u) == 0x0606C5E2u);
    assert(p107_3_braf_target_a(13u) == 0x0606C38Cu);
    assert(p107_3_braf_target_a(14u) == 0x0606C38Cu);
    assert(p107_3_braf_target_a(15u) == 0x0606C3CAu);
    assert(p107_3_braf_target_a(16u) == 0x0606C38Cu);
    assert(p107_3_braf_target_a(17u) == 0x0606C3CAu);
    assert(p107_3_braf_target_a(18u) == 0x0606C5E2u);

    // Table B (`0x0606C62C..0x0606C64C`)
    assert(p107_3_braf_target_b(0u) == 0x0606C688u);
    assert(p107_3_braf_target_b(1u) == 0x0606C64Eu);
    assert(p107_3_braf_target_b(2u) == 0x0606C662u);
    assert(p107_3_braf_target_b(3u) == 0x0606C662u);
    assert(p107_3_braf_target_b(4u) == 0x0606C662u);
    assert(p107_3_braf_target_b(5u) == 0x0606C652u);
    assert(p107_3_braf_target_b(6u) == 0x0606C688u);
    assert(p107_3_braf_target_b(7u) == 0x0606C688u);
    assert(p107_3_braf_target_b(8u) == 0x0606C662u);
    assert(p107_3_braf_target_b(11u) == 0x0606C662u);
    assert(p107_3_braf_target_b(12u) == 0x0606C688u);
    assert(p107_3_braf_target_b(13u) == 0x0606C662u);
    assert(p107_3_braf_target_b(17u) == 0x0606C662u);
    assert(p107_3_braf_target_b(18u) == 0x0606C688u);

    // Table C (`0x0606C6D0..0x0606C6F0`)
    assert(p107_3_braf_target_c(0u) == 0x0606C774u);
    assert(p107_3_braf_target_c(1u) == 0x0606C6F2u);
    assert(p107_3_braf_target_c(2u) == 0x0606C710u);
    assert(p107_3_braf_target_c(3u) == 0x0606C710u);
    assert(p107_3_braf_target_c(4u) == 0x0606C726u);
    assert(p107_3_braf_target_c(5u) == 0x0606C6F6u);
    assert(p107_3_braf_target_c(6u) == 0x0606C774u);
    assert(p107_3_braf_target_c(7u) == 0x0606C774u);
    assert(p107_3_braf_target_c(8u) == 0x0606C700u);
    assert(p107_3_braf_target_c(9u) == 0x0606C710u);
    assert(p107_3_braf_target_c(10u) == 0x0606C710u);
    assert(p107_3_braf_target_c(11u) == 0x0606C700u);
    assert(p107_3_braf_target_c(12u) == 0x0606C774u);
    assert(p107_3_braf_target_c(13u) == 0x0606C710u);
    assert(p107_3_braf_target_c(14u) == 0x0606C710u);
    assert(p107_3_braf_target_c(15u) == 0x0606C726u);
    assert(p107_3_braf_target_c(16u) == 0x0606C710u);
    assert(p107_3_braf_target_c(17u) == 0x0606C726u);
    assert(p107_3_braf_target_c(18u) == 0x0606C774u);

    return 0;
}
