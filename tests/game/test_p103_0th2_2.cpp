/**
 * @file test_p103_0th2_2.cpp
 * @brief Unit tests for `thor::game::p103_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P103 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p103_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P103_2_ADDR_060859A0 == 0x060859A0u);
    static_assert(P103_2_ADDR_06085E34 == 0x06085E34u);
    static_assert(P103_2_ADDR_06088D14 == 0x06088D14u);
    static_assert(P103_2_ADDR_060917BE == 0x060917BEu);
    static_assert(P103_2_FUNC_06013924 == 0x06013924u);
    static_assert(P103_2_FUNC_0601BF98 == 0x0601BF98u);

    // Flag classification for 0x0603D676.
    assert(p103_2_classify_e000_flags(0x00000000u) == 0u);
    assert(p103_2_classify_e000_flags(0x00002000u) == 0u);
    assert(p103_2_classify_e000_flags(0x00004000u) == 0u);
    assert(p103_2_classify_e000_flags(0x00006000u) == 0u);
    assert(p103_2_classify_e000_flags(0xFFFF6123u) == 0u);
    assert(p103_2_classify_e000_flags(0x00008000u) == 1u);
    assert(p103_2_classify_e000_flags(0x12348ABCu) == 1u);
    assert(p103_2_classify_e000_flags(0x0000A000u) == 2u);
    assert(p103_2_classify_e000_flags(0x0000C000u) == 2u);
    assert(p103_2_classify_e000_flags(0x0000E000u) == 2u);

    // Phase target selection for 0x06050A82.
    assert(p103_2_select_phase_target(0) == 4);
    assert(p103_2_select_phase_target(1) == 12);
    assert(p103_2_select_phase_target(-1) == 12);

    // Tail argument selection and bit clear for 0x06050A82.
    assert(p103_2_select_tail_arg5(0u) == 11u);
    assert(p103_2_select_tail_arg5(1u) == 6u);
    assert(p103_2_select_tail_arg5(0xFFFFu) == 6u);
    assert(p103_2_clear_bit4(0xFFu) == 0xEFu);
    assert(p103_2_clear_bit4(0x10u) == 0x00u);
    assert(p103_2_clear_bit4(0x0Fu) == 0x0Fu);

    // 16-bit to 16.16 fixed-point shift for 0x060287E0.
    assert(p103_2_shll16(0x0000u) == 0x00000000u);
    assert(p103_2_shll16(0x1234u) == 0x12340000u);
    assert(p103_2_shll16(0xFFFFu) == 0xFFFF0000u);

    return 0;
}
