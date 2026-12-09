/**
 * @file test_p40_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P40 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p40_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Call-sequence wrapper constants (f_002E500C, f_060337FA, f_06077F70, f_0607EBD8)
    assert(P40_2_ADDR_06004AF0 == 0x06004AF0u);
    assert(P40_2_ADDR_06004760 == 0x06004760u);
    assert(P40_2_ADDR_060046DC == 0x060046DCu);
    assert(P40_2_ADDR_060049B8 == 0x060049B8u);
    assert(P40_2_ADDR_06033778 == 0x06033778u);
    assert(P40_2_ADDR_0601BF98 == 0x0601BF98u);
    assert(P40_2_WRAM_06085754 == 0x06085754u);
    assert(P40_2_ARG_0BE1 == 0xBE1u);
    assert(P40_2_WRAM_06088500 == 0x06088500u);
    assert(P40_2_MASK_FFFF == 0xFFFFu);
    assert(P40_2_ADDR_0607F5EA == 0x0607F5EAu);
    assert(P40_2_ADDR_0607FC6E == 0x0607FC6Eu);

    // 2. State byte +11 constant & tail target (f_06012116)
    assert(P40_2_WRAM_06094F48_PTR == 0x06094F48u);
    assert(P40_2_STATE_BYTE_VAL == 0x02u);
    assert(P40_2_ADDR_0600E380 == 0x0600E380u);
    assert(P40_2_ADDR_060120B8 == 0x060120B8u);

    // 3. Signed byte clamp-up helpers (f_060140C2 min=3, f_06014158 min=2)
    {
        const auto c1 = p40_2_clamp_min_i8(-5, P40_2_CLAMP_MIN_3);
        assert(c1.value == 3 && !c1.already_ge);

        const auto c2 = p40_2_clamp_min_i8(3, P40_2_CLAMP_MIN_3);
        assert(c2.value == 3 && c2.already_ge);

        const auto c3 = p40_2_clamp_min_i8(7, P40_2_CLAMP_MIN_3);
        assert(c3.value == 7 && c3.already_ge);

        const auto c4 = p40_2_clamp_min_i8(1, P40_2_CLAMP_MIN_2);
        assert(c4.value == 2 && !c4.already_ge);

        const auto c5 = p40_2_clamp_min_i8(2, P40_2_CLAMP_MIN_2);
        assert(c5.value == 2 && c5.already_ge);

        assert(P40_2_WRAM_06088704 == 0x06088704u);
        assert(P40_2_WRAM_06088706 == 0x06088706u);
        assert(P40_2_WRAM_06088D14 == 0x06088D14u);
        assert(P40_2_WRAM_06088E28 == 0x06088E28u);
        assert(P40_2_ADDR_0600F73E == 0x0600F73Eu);
    }

    // 4. Actor flags+5 bit 0 test (f_0604C2EA)
    assert(p40_2_is_flags5_bit0_clear_0604C2EA(0) == true);
    assert(p40_2_is_flags5_bit0_clear_0604C2EA(2) == true);
    assert(p40_2_is_flags5_bit0_clear_0604C2EA(-2) == true);
    assert(p40_2_is_flags5_bit0_clear_0604C2EA(1) == false);
    assert(p40_2_is_flags5_bit0_clear_0604C2EA(-1) == false);
    assert(P40_2_ADDR_0604C328 == 0x0604C328u);

    // 5. Actor embedded sub-struct offset & sign-extension (f_06057AD0, f_0605DCAE)
    assert(p40_2_actor_sub_addr(0x060A1000u) == 0x060A10D4u);
    assert(P40_2_ADDR_0601C4E4 == 0x0601C4E4u);
    assert(P40_2_ADDR_0601CA3A == 0x0601CA3Au);
    assert(P40_2_STACK_ARG_2005 == 0x2005u);
    assert(p40_2_sign_extend_i16_0605DCAE(0x007Fu) == 0x0000007Fu);
    assert(p40_2_sign_extend_i16_0605DCAE(0xFFFFu) == 0xFFFFFFFFu);

    // 6. Null-guard dispatch targets (f_0606E598)
    assert(P40_2_ERR_CODE_0504 == 0x504u);
    assert(P40_2_ADDR_0606F518 == 0x0606F518u);
    assert(P40_2_ADDR_0606FA10 == 0x0606FA10u);

    // 7. Stack-byte sign-extension (f_0607D35C)
    assert(P40_2_ADDR_0607D288 == 0x0607D288u);
    assert(p40_2_sign_extend_byte_0607D35C(0x42u) == 0x00000042u);
    assert(p40_2_sign_extend_byte_0607D35C(0x80u) == 0xFFFFFF80u);
    assert(p40_2_sign_extend_byte_0607D35C(0xFFu) == 0xFFFFFFFFu);

    std::printf("[TEST] P40Packet2 (12 funcs) PASSED.\n");
    return 0;
}
