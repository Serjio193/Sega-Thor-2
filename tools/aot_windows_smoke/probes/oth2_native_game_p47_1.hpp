#pragma once
/**
 * @file oth2_native_game_p47_1.hpp
 * @brief Direct-call native overrides for P47 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060057D4`, `0x06019A34`, `0x0601F1A6`, `0x060340E2`, `0x06042662`,
 * `0x06044D04`, `0x0604D66C`, `0x060675A0`, `0x0606BE1E`, `0x0606CA88`,
 * `0x0607EE34`, `0x060818AA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p47_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x060818AA` (set `r7 = 0` and tail-call `0x060818C0`).
 */
inline void p47_1_f_060818AA(SH2Context& c) {
    c.r[7] = thor::game::P47_1_PARAM_MODE_0;
    native_tail_jmp(c, thor::game::P47_1_FUNC_060818C0);
}

/**
 * @brief Native override for `0x060340E2` (set `r3 = 0x06018CC0`, `r5 = 2`, tail-call `r3`).
 */
inline void p47_1_f_060340E2(SH2Context& c) {
    c.r[3] = thor::game::P47_1_FUNC_06018CC0;
    c.r[5] = thor::game::P47_1_PARAM_R5_2;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06044D04` (set `r3 = 0x06018CC0`, `r5 = 0`, tail-call `r3`).
 */
inline void p47_1_f_06044D04(SH2Context& c) {
    c.r[3] = thor::game::P47_1_FUNC_06018CC0;
    c.r[5] = thor::game::P47_1_PARAM_R5_0;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0606BE1E` (set `r3 = 0x06018CC0`, `r5 = 2`, tail-call `r3`).
 */
inline void p47_1_f_0606BE1E(SH2Context& c) {
    c.r[3] = thor::game::P47_1_FUNC_06018CC0;
    c.r[5] = thor::game::P47_1_PARAM_R5_2;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x060057D4` (call `0x060056DC(r4 >> 16)` then tail-call `0x060056DC(r4)`).
 */
inline void p47_1_f_060057D4(SH2Context& c) {
    const uint32_t saved_r4 = c.r[4];
    c.r[4] = thor::game::p47_1_hi16(saved_r4);
    native_jsr(c, thor::game::P47_1_RET_060057DE, thor::game::P47_1_FUNC_060056DC);
    c.r[4] = saved_r4;
    native_tail_jmp(c, thor::game::P47_1_FUNC_060056DC);
}

/**
 * @brief Native override for `0x0601F1A6` (mode dispatch: 0 -> `0x0600B70C`, 1 -> `0x0600C592`, else return).
 */
inline void p47_1_f_0601F1A6(SH2Context& c) {
    c.r[0] = c.r[4];
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[3] = thor::game::P47_1_FUNC_0600B70C;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.t = (c.r[0] == 1u);
    if (c.t) {
        c.r[7] = thor::game::P47_1_PARAM_0601F1A6_R7;
        c.r[5] = thor::game::P47_1_PARAM_0601F1A6_R5;
        c.r[2] = thor::game::P47_1_FUNC_0600C592;
        c.r[6] = thor::game::P47_1_PARAM_0601F1A6_R6;
        c.r[4] = thor::game::P47_1_PARAM_0601F1A6_R4;
        native_jsr(c, thor::game::P47_1_RET_0601F1CC, c.r[2]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
        c.t = (c.r[0] == 0u);
        c.pc = c.pr;
        return;
    }
    c.t = (c.r[0] == 2u);
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606CA88` (call `0x0600E380` & `0x0606CABC`, then decrement/reload timer `+0x80`).
 */
inline void p47_1_f_0606CA88(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P47_1_FUNC_0600E380;
    c.r[5] = 0u;
    native_jsr(c, thor::game::P47_1_RET_0606CA94, c.r[3]);

    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_1_RET_0606CA98, thor::game::P47_1_FUNC_0606CABC);

    c.r[0] = thor::game::P47_1_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.r[3] -= 1u;
    st16(c.r[0] + c.r[14], c.r[3]);
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[3])));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[4] = 0u;
        c.r[0] = thor::game::P47_1_OFF_OBJ_WORD7E;
        c.r[3] = thor::game::P47_1_TIMER_RELOAD_60;
        st16(c.r[0] + c.r[14], c.r[4]);
        c.r[0] = thor::game::P47_1_OFF_OBJ_WORD4C;
        st16(c.r[0] + c.r[14], c.r[4]);
        c.r[0] = thor::game::P47_1_OFF_OBJ_TIMER80;
        st16(c.r[0] + c.r[14], c.r[3]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607EE34` (12-byte stack-framed descriptor update via `0x0607F5A4` & `0x0607EC0C`).
 */
inline void p47_1_f_0607EE34(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[6];
    c.r[15] -= thor::game::P47_1_STACK_FRAME_12;
    st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15] + 8u;
    st32(c.r[15], c.r[5]);
    c.r[3] = thor::game::P47_1_FUNC_0607F5A4;
    native_jsr(c, thor::game::P47_1_RET_0607EE48, c.r[3]);

    c.r[0] = c.r[14];
    c.t = (c.r[0] == 0xFFFFFFFFu);
    if (c.t) {
        c.r[14] = ld32(c.r[15]);
        c.r[14] = ld32(c.r[14] + thor::game::P47_1_OFF_DESC_LONG12);
    }
    c.r[6] = 1u;
    c.r[5] = c.r[14];
    c.r[4] = ld32(c.r[15] + 4u);
    native_jsr(c, thor::game::P47_1_RET_0607EE5A, thor::game::P47_1_FUNC_0607EC0C);

    c.r[3] = 0u;
    c.r[2] = ld32(c.r[15]);
    st32(c.r[2] + thor::game::P47_1_OFF_DESC_LONG16, c.r[3]);
    c.r[15] += thor::game::P47_1_STACK_FRAME_12;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06042662` (clear object flags & `+0xD4+8`, call `0x0601BF08`, tail `0x0601BF98`).
 */
inline void p47_1_f_06042662(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[3] = 0u;
    c.r[2] = thor::game::P47_1_FUNC_0601BF08;
    c.r[5] = thor::game::P47_1_PARAM_06042662_R5_A;
    c.r[14] = c.r[4];
    c.r[4] = c.r[14] + thor::game::P47_1_OFF_SUBSTRUCT_D4;

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[14] + 6u))));
    c.r[0] &= thor::game::P47_1_MASK_CLR_BYTE6_BF;
    st8(c.r[14] + 6u, c.r[0]);

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[14] + 5u))));
    c.r[0] &= thor::game::P47_1_MASK_CLR_BYTE5_F7;
    st8(c.r[14] + 5u, c.r[0]);

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[14] + 7u))));
    c.r[0] &= thor::game::P47_1_MASK_CLR_BYTE7_EE;
    st8(c.r[14] + 7u, c.r[0]);

    st32(c.r[4] + thor::game::P47_1_OFF_D4_LONG8, c.r[3]);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_1_RET_0604268A, c.r[2]);

    c.r[5] = thor::game::P47_1_PARAM_06042662_R5_B;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P47_1_FUNC_0601BF98;
    c.r[6] = thor::game::P47_1_ADDR_06085A70;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x060675A0` (check `@(0x80, r4) < 0` -> `0x0600B1E6`, else clear `@r4` if bit0 of `@(5, r4)`).
 */
inline void p47_1_f_060675A0(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P47_1_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P47_1_PARAM_060675A0_R5;
        c.r[2] = thor::game::P47_1_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P47_1_RET_060675B6, c.r[2]);
        c.r[3] = thor::game::P47_1_VAL_BYTE5F_6;
        c.r[0] = thor::game::P47_1_OFF_OBJ_BYTE5F;
        st8(c.r[0] + c.r[14], c.r[3]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[14] + 7u))));
        c.r[0] |= thor::game::P47_1_MASK_SET_BYTE7_19;
        st8(c.r[14] + 7u, c.r[0]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[14] + 5u))));
        c.t = (c.r[0] & thor::game::P47_1_MASK_TST_BYTE5_01) == 0u;
        if (!c.t) {
            c.r[3] = 0u;
            st16(c.r[14], c.r[3]);
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06019A34` (init object `+0x7A/+0xA4/+0xA8`, call `0x060147D4`, update flags & `+0x4E/+0x56`).
 */
inline void p47_1_f_06019A34(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P47_1_OFF_OBJ_WORD7A;
    c.r[3] = thor::game::P47_1_VAL_WORD7A_4880;
    st16(c.r[0] + c.r[14], c.r[3]);

    c.r[3] = thor::game::P47_1_FUNC_060147D4;
    c.r[0] = thor::game::P47_1_OFF_OBJ_LONGA8;
    st32(c.r[0] + c.r[14], c.r[5]);
    c.r[0] = thor::game::P47_1_OFF_OBJ_LONGA4;
    c.r[5] = thor::game::P47_1_ADDR_002C2ED0;
    st32(c.r[0] + c.r[14], c.r[6]);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_1_RET_06019A50, c.r[3]);

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[14] + 6u))));
    c.r[4] = 0xFFFFFFFFu;
    c.r[0] &= thor::game::P47_1_MASK_CLR_BYTE6_FE;
    st8(c.r[14] + 6u, c.r[0]);

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[14] + 7u))));
    c.r[0] |= thor::game::P47_1_MASK_SET_BYTE7_19;
    st8(c.r[14] + 7u, c.r[0]);

    c.r[0] = thor::game::P47_1_OFF_OBJ_WORD4E;
    st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = thor::game::P47_1_OFF_OBJ_WORD56;
    st16(c.r[0] + c.r[14], c.r[4]);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604D66C` (if bit1 of `@(0x64, r5)` clear, call `0x0601B6EC` & `0x0601B18C`, store `@(0x65, r5)`).
 */
inline void p47_1_f_0604D66C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = c.r[5];
    c.r[14] = c.r[4] + thor::game::P47_1_OFF_SUBSTRUCT_D4;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(thor::game::P47_1_OFF_TGT_BYTE64 + c.r[13]))));
    c.t = (c.r[0] & thor::game::P47_1_MASK_TST_BYTE64_02) == 0u;
    if (c.t) {
        c.r[6] = thor::game::P47_1_PARAM_0604D66C_R6;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(ld16(c.r[14] + thor::game::P47_1_OFF_D4_WORD2))));
        c.r[3] = thor::game::P47_1_FUNC_0601B6EC;
        c.r[7] = c.r[0];
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(ld16(c.r[14] + thor::game::P47_1_OFF_D4_WORD16))));
        c.r[5] = c.r[0];
        c.r[4] = c.r[13];
        native_jsr(c, thor::game::P47_1_RET_0604D690, c.r[3]);

        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(ld16(c.r[14] + thor::game::P47_1_OFF_D4_WORD16))));
        c.r[3] = thor::game::P47_1_FUNC_0601B18C;
        c.r[4] = c.r[0];
        native_jsr(c, thor::game::P47_1_RET_0604D698, c.r[3]);

        c.r[1] = thor::game::P47_1_OFF_TGT_BYTE65 + c.r[13];
        st8(c.r[1], c.r[0]);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P47 Packet-1 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p47_1_game_func(SH2Context& c, uint32_t addr) {
    // 0x0607EE34, 0x060818AA stay on SaturnKit fallback.
    switch (addr) {
        case 0x060057D4u: p47_1_f_060057D4(c); return true;
        case 0x06019A34u: p47_1_f_06019A34(c); return true;
        case 0x0601F1A6u: p47_1_f_0601F1A6(c); return true;
        case 0x060340E2u: p47_1_f_060340E2(c); return true;
        case 0x06042662u: p47_1_f_06042662(c); return true;
        case 0x06044D04u: p47_1_f_06044D04(c); return true;
        case 0x0604D66Cu: p47_1_f_0604D66C(c); return true;
        case 0x060675A0u: p47_1_f_060675A0(c); return true;
        case 0x0606BE1Eu: p47_1_f_0606BE1E(c); return true;
        case 0x0606CA88u: p47_1_f_0606CA88(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
