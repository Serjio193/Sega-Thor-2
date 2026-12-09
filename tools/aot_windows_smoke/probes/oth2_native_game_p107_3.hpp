#pragma once
/**
 * @file oth2_native_game_p107_3.hpp
 * @brief Direct-call native override for Batch P107 Packet 3 (`0x0606C16C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606C16C` (entity state dispatcher with three `braf` jump tables).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p107_3b.hpp"
#include "thor/game/p107_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606C16C`.
/// @details Entry expects `r4` (entity pointer). Initializes entity & child when `int8(ld8(r4 + 30)) == 1`;
///          otherwise queries `0x06018754(r4)`, updates timers/turn rate, and dispatches via one of three
///          17-entry `braf` jump tables selected by `int8(ld8(r4 + 0x00D4 + 43))` (`0`, `1`, `2`),
///          tail-jumping through `0x060864BC` / `0x060864EC` / `0x060864F8`.
inline void native_0606C16C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r12 = c.r[4];
    const uint32_t r11 = r12 + P107_3_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int8_t>(ld8(r12 + 30u)) == 1) {
        p107_3_init_mode1(c, r12, r11);
        restore_regs();
        return;
    }

    c.r[4] = r12;
    native_jsr(c, 0x0606C256u, P107_3_FUNC_06018754);
    const uint32_t code = c.r[0];

    const int16_t timer24 = static_cast<int16_t>(ld16(r11 + 24u));
    if (timer24 != 0) {
        st16(r11 + 24u, static_cast<uint16_t>(static_cast<int32_t>(timer24) - 1));
    } else {
        st16(r12 + 0x008Au, 0u);
    }

    const int16_t timer24_after = static_cast<int16_t>(ld16(r11 + 24u));
    if (timer24_after == 13) {
        st8(r12 + 7u, static_cast<uint8_t>(ld8(r12 + 7u) & 239u));
    }
    if (timer24_after != 0 && (ld16(P107_3_VAR_06088B0A) & 3u) == 0u) {
        st16(r12 + 124u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r11 + 20u))) + 16));
    } else {
        st16(r12 + 124u, ld16(r11 + 20u));
    }

    if (ld32(r11 + 8u) == r12) {
        if (static_cast<int8_t>(ld8(r11 + 44u)) != 0) {
            const int32_t diff = static_cast<int32_t>(static_cast<int16_t>(ld16(P107_3_VAR_06088D14 + 20u))) -
                                 static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 20u)));
            c.r[1] = static_cast<uint32_t>(diff);
            c.r[0] = 4u;
            native_jsr(c, 0x0606C2DEu, P107_3_FUNC_0606DD04);
            st16(P107_3_VAR_06096A5C, static_cast<uint16_t>(p107_3_clamp_turn_rate(c.r[0])));
        } else {
            st16(P107_3_VAR_06096A5C, 0u);
        }
    }

    const int8_t mode43 = static_cast<int8_t>(ld8(r11 + 43u));
    uint32_t tbl_base = 0u;
    if (mode43 == 0) {
        if (p107_3_handle_table_a(c, r12, r11, code)) {
            restore_regs();
            return;
        }
        tbl_base = P107_3_TBL_A_060864BC;
    } else if (mode43 == 1) {
        if (p107_3_handle_table_c(r12, r11, code)) {
            restore_regs();
            return;
        }
        tbl_base = P107_3_TBL_C_060864EC;
    } else if (mode43 == 2) {
        if (p107_3_handle_table_b(r12, code)) {
            restore_regs();
            return;
        }
        tbl_base = P107_3_TBL_B_060864F8;
    } else {
        restore_regs();
        return;
    }

    const uint32_t state_idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 126u))));
    const uint32_t tail_target = ld32(tbl_base + (state_idx << 2));
    c.r[4] = r12;
    restore_regs();
    native_tail_jmp(c, tail_target);
}

} // namespace thor::probe
