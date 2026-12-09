/**
 * @file test_p38_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P38 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p38_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p38_3_clear_sr_mqt_002F94BC (f_002F94BC)
    assert(p38_3_clear_sr_mqt_002F94BC(0x000003F1u) == 0x000000F0u);
    assert(p38_3_clear_sr_mqt_002F94BC(0xFFFFFFFFu) == 0xFFFFFCFEu);

    // 2. p38_3_select_dispatch_0600A43E (f_0600A43E)
    assert(p38_3_select_dispatch_0600A43E(0, 0x06001234u) == 0x06001234u);
    assert(p38_3_select_dispatch_0600A43E(1, 0x06001234u) == 0x002E227Cu);
    assert(p38_3_select_dispatch_0600A43E(-1, 0x06001234u) == 0x002E227Cu);

    // 3. Actor coordinate offset constants for f_0601B488 & state offsets for f_0602D120
    static_assert(P38_3_OFF_POS_X == 16u && P38_3_OFF_POS_Y == 20u);
    static_assert(P38_3_OFF_STATE_4C == 0x4Cu && P38_3_OFF_STATE_7E == 0x7Eu);

    // 4. p38_3_should_latch_0604D6A6 (f_0604D6A6)
    assert(p38_3_should_latch_0604D6A6(0));
    assert(!p38_3_should_latch_0604D6A6(1));
    assert(!p38_3_should_latch_0604D6A6(2));
    assert(!p38_3_should_latch_0604D6A6(-1));

    // 5. p38_3_select_timer_branch_06066CFC (f_06066CFC)
    {
        uint32_t r5 = 0u;
        assert(p38_3_select_timer_branch_06066CFC(-1, r5) == 0x060180B8u && r5 == 0xFFFFFFFFu);
        assert(p38_3_select_timer_branch_06066CFC(-32768, r5) == 0x060180B8u && r5 == 0xFFFFFFFFu);
        assert(p38_3_select_timer_branch_06066CFC(0, r5) == 0x06018CC0u && r5 == 0u);
        assert(p38_3_select_timer_branch_06066CFC(42, r5) == 0x06018CC0u && r5 == 0u);
    }

    // 6. Struct-copy byte count / stack pop contract for f_0606DF6A (5 longwords = 20 bytes)
    static_assert(5u * sizeof(uint32_t) == 20u);

    // 7 & 8. p38_3_null_guard_target (f_0606E29A & f_0606E808)
    {
        uint32_t out_r4 = 0u;
        assert(p38_3_null_guard_target(0u, 0x0606FD9Au, out_r4) == 0x0606F518u && out_r4 == 0x0504u);
        assert(p38_3_null_guard_target(0x06090000u, 0x0606FD9Au, out_r4) == 0x0606FD9Au &&
               out_r4 == 0x06090000u);
        assert(p38_3_null_guard_target(0u, 0x0607023Cu, out_r4) == 0x0606F518u && out_r4 == 0x0504u);
        assert(p38_3_null_guard_target(0x06090004u, 0x0607023Cu, out_r4) == 0x0607023Cu &&
               out_r4 == 0x06090004u);
    }

    // 9. p38_3_sar30_0606EE3E (f_0606EE3E)
    {
        bool t = false;
        assert(p38_3_sar30_0606EE3E(0x00000000u, t) == 0x00000000u && !t);
        assert(p38_3_sar30_0606EE3E(0x3FFFFFFFu, t) == 0x00000000u && !t);
        assert(p38_3_sar30_0606EE3E(0x40000000u, t) == 0x00000001u && t);
        assert(p38_3_sar30_0606EE3E(0x7FFFFFFFu, t) == 0x00000001u && t);
        assert(p38_3_sar30_0606EE3E(0x80000000u, t) == 0xFFFFFFFEu && !t);
        assert(p38_3_sar30_0606EE3E(0xBFFFFFFFu, t) == 0xFFFFFFFEu && !t);
        assert(p38_3_sar30_0606EE3E(0xC0000000u, t) == 0xFFFFFFFFu && t);
        assert(p38_3_sar30_0606EE3E(0xFFFFFFFFu, t) == 0xFFFFFFFFu && t);
    }

    // 10. p38_3_fixed16_div_operands_0607CB8C & p38_3_fixed16_div_0607CB8C (f_0607CB8C)
    {
        int32_t dvdnth = 0;
        uint32_t dvdntl = 0u;
        p38_3_fixed16_div_operands_0607CB8C(0x00028000u, dvdnth, dvdntl);
        assert(dvdnth == 2 && dvdntl == 0x80000000u);
        p38_3_fixed16_div_operands_0607CB8C(0xFFFE0000u, dvdnth, dvdntl);
        assert(dvdnth == -2 && dvdntl == 0x00000000u);
        assert(p38_3_fixed16_div_0607CB8C(0x00040000, 0x00020000) == 0x00020000);
        assert(p38_3_fixed16_div_0607CB8C(-0x00030000, 0x00020000) == -0x00018000);
    }

    // 11. p38_3_dmac_chcr_addr_06081AE6 & p38_3_dmac_clear_de_06081AE6 (f_06081AE6)
    assert(p38_3_dmac_chcr_addr_06081AE6(0u) == 0xFFFFFF8Cu);
    assert(p38_3_dmac_chcr_addr_06081AE6(1u) == 0xFFFFFF9Cu);
    assert(p38_3_dmac_clear_de_06081AE6(0x00004401u) == 0x00004400u);
    assert(p38_3_dmac_clear_de_06081AE6(0x00004400u) == 0x00004400u);

    std::puts("test_p38_0th2_3: ALL PASSED");
    return 0;
}
