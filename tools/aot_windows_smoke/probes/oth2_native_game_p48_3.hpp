#pragma once
/**
 * @file oth2_native_game_p48_3.hpp
 * @brief Direct-call native overrides for P48 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06024DB8`, `0x060408D8`, `0x060523AA`, `0x060544C8`, `0x060629AC`,
 * `0x0606A48C`, `0x0606E31A`, `0x06077988`, `0x06078012`, `0x0607B29C`,
 * `0x06081392`, `0x06081930`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p48_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x060629AC` (if `@0x06088B0A & 1`, init `+0xD4` via `0x0601C68C` & `0x0601CA3A`).
 */
inline void p48_3_f_060629AC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P48_3_OFF_SUBSTRUCT_D4;
    c.r[2] = thor::game::P48_3_ADDR_06088B0A;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[2]))));
    c.t = (c.r[0] & 0x1u) == 0u;
    c.r[14] += c.r[3];
    if (!c.t) {
        c.r[4] = c.r[14] + 4u;
        c.r[1] = thor::game::P48_3_FUNC_0601C68C;
        native_jsr(c, thor::game::P48_3_RET_060629CA, c.r[1]);

        c.r[6] = thor::game::P48_3_PARAM_060629AC_R6;
        c.r[2] = thor::game::P48_3_FUNC_0601CA3A;
        c.r[5] = c.r[14];
        c.r[3] = thor::game::P48_3_PARAM_060629AC_STACK;
        c.r[15] -= 4u;
        st32(c.r[15], c.r[3]);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14]))));
        c.r[4] = ld32(c.r[15] + 4u);
        c.r[5] += 4u;
        native_jsr(c, thor::game::P48_3_RET_060629DC, c.r[2]);
        c.r[15] += 4u;
    }
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E31A` (validate `r4 != 0` and `r5 in [0,7]`, store `r5` to `*(0x0606FA02()) + 24`).
 */
inline void p48_3_f_0606E31A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.t = (c.r[4] & c.r[4]) == 0u;
    c.r[14] = c.r[5];
    if (c.t) {
        c.r[4] = thor::game::P48_3_ERR_NULL_PTR;
        c.r[3] = thor::game::P48_3_FUNC_0606F518;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    if (!thor::game::p48_3_is_valid_channel_index(static_cast<int32_t>(c.r[14]))) {
        c.r[4] = thor::game::P48_3_ERR_BAD_INDEX;
        c.r[3] = thor::game::P48_3_FUNC_0606F518;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[3] = thor::game::P48_3_FUNC_0606FA02;
    native_jsr(c, thor::game::P48_3_RET_0606E348, c.r[3]);
    c.r[4] = c.r[0];
    st32(c.r[4] + thor::game::P48_3_OFF_CHAN_LONG24, c.r[14]);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06078012` (mask IRQs to 15, call `0x06078050`, restore SR mask, return `r0`).
 */
inline void p48_3_f_06078012(SH2Context& c) {
    const uint32_t saved_imask = (sh2_get_sr(c) >> 4) & 0xFu;
    c.r[0] = (sh2_get_sr(c) & thor::game::P48_3_SR_MASK_CLR_IMASK) | thor::game::P48_3_SR_MASK_IMASK_15;
    sh2_set_sr(c, c.r[0] & thor::game::P48_3_SR_VALID_BITS);
    SH2_POLL(c);

    native_jsr(c, thor::game::P48_3_RET_0607802E, thor::game::P48_3_FUNC_06078050);
    c.r[4] = c.r[0];

    c.r[2] = sh2_get_sr(c) & thor::game::P48_3_SR_MASK_CLR_IMASK;
    c.r[3] = thor::game::P48_3_SR_MASK_CLR_IMASK;
    c.r[0] = (saved_imask << 4) | c.r[2];
    sh2_set_sr(c, c.r[0] & thor::game::P48_3_SR_VALID_BITS);
    SH2_POLL(c);

    c.r[0] = c.r[4];
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06081930` (mask IRQs to 15, call `0x0606DF28(r0=12, r1=r4, r2=0x0608866C)`, restore SR).
 */
inline void p48_3_f_06081930(SH2Context& c) {
    c.r[5] = (sh2_get_sr(c) >> 4) & 0xFu;
    c.r[0] = (sh2_get_sr(c) & thor::game::P48_3_SR_MASK_CLR_IMASK) | thor::game::P48_3_SR_MASK_IMASK_15;
    sh2_set_sr(c, c.r[0] & thor::game::P48_3_SR_VALID_BITS);
    SH2_POLL(c);

    c.r[1] = c.r[4];
    c.r[2] = thor::game::P48_3_ADDR_0608866C;
    c.r[3] = thor::game::P48_3_FUNC_0606DF28;
    c.r[0] = thor::game::P48_3_PARAM_06081930_R0;
    native_jsr(c, thor::game::P48_3_RET_06081950, c.r[3]);

    c.r[2] = sh2_get_sr(c) & thor::game::P48_3_SR_MASK_CLR_IMASK;
    c.r[3] = thor::game::P48_3_SR_MASK_CLR_IMASK;
    c.r[0] = ((c.r[5] & 0xFu) << 4) | c.r[2];
    sh2_set_sr(c, c.r[0] & thor::game::P48_3_SR_VALID_BITS);
    SH2_POLL(c);

    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06024DB8` (4-stage predicate chain; if all 0, decrement `@(0x80, r4)` and tail-call `0x06024546` at 0).
 */
inline void p48_3_f_06024DB8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];

    native_jsr(c, thor::game::P48_3_RET_06024DC0, thor::game::P48_3_FUNC_06024D22);
    if (c.r[0] == 0u) {
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_3_RET_06024DC8, thor::game::P48_3_FUNC_06024604);
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P48_3_RET_06024DD0, thor::game::P48_3_FUNC_060248FC);
            if (c.r[0] == 0u) {
                c.r[4] = c.r[14];
                native_jsr(c, thor::game::P48_3_RET_06024DD8, thor::game::P48_3_FUNC_0602483A);
                if (c.r[0] == 0u) {
                    const uint32_t off = thor::game::P48_3_OFF_OBJ_TIMER80;
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
                        static_cast<int16_t>(ld16(off + c.r[14]))) - 1);
                    st16(off + c.r[14], c.r[3]);
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[3])));
                    c.t = (c.r[3] & c.r[3]) == 0u;
                    if (c.t) {
                        c.r[4] = c.r[14];
                        c.r[14] = saved_r14;
                        native_tail_jmp(c, thor::game::P48_3_FUNC_06024546);
                        return;
                    }
                }
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060523AA` (if bit 1 of `@(0x64, r5)` clear, call `0x0601B488`, `0x0601B18C`, store `@(0x65, r5)`, tail-call `0x0601B6E2`).
 */
inline void p48_3_f_060523AA(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[5];
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(thor::game::P48_3_OFF_TGT_BYTE64 + c.r[14]))));
    c.t = (c.r[0] & thor::game::P48_3_MASK_TST_BYTE64_02) == 0u;
    if (c.t) {
        c.r[2] = thor::game::P48_3_FUNC_0601B488;
        c.r[5] = c.r[14];
        native_jsr(c, thor::game::P48_3_RET_060523C0, c.r[2]);

        c.r[3] = thor::game::P48_3_FUNC_0601B18C;
        c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = c.r[13];
        native_jsr(c, thor::game::P48_3_RET_060523C8, c.r[3]);

        c.r[6] = thor::game::P48_3_PARAM_060523AA_R6;
        c.r[5] = c.r[13];
        c.r[3] = thor::game::P48_3_FUNC_0601B6E2;
        c.r[1] = thor::game::P48_3_OFF_TGT_BYTE65 + c.r[14];
        c.r[4] = c.r[14];
        st8(c.r[1], c.r[0]);
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607B29C` (copy even-indexed bytes from `*0x060885C0` up to `r4` into `*0x06088590`).
 */
inline void p48_3_f_0607B29C(SH2Context& c) {
    c.r[5] = thor::game::P48_3_ADDR_06088584;
    c.r[1] = 1u;
    c.r[0] = thor::game::P48_3_ADDR_06088588;
    c.r[3] = ld32(c.r[5]);
    c.r[2] = thor::game::P48_3_ADDR_0608858C;
    st32(c.r[2], c.r[3]);
    c.r[6] = thor::game::P48_3_ADDR_06088590;
    c.r[3] = ld32(c.r[5]);
    c.r[5] = thor::game::P48_3_ADDR_060885C0;
    st32(c.r[6], c.r[3]);
    st8(c.r[0], c.r[1]);

    for (;;) {
        c.r[3] = ld32(c.r[5]);
        c.t = c.r[3] >= c.r[4];
        if (c.t) {
            break;
        }
        SH2_POLL(c);
        c.r[2] = ld32(c.r[6]);
        c.r[3] = ld32(c.r[5]);
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[3]))));
        st8(c.r[2], c.r[1]);
        c.r[3] = ld32(c.r[6]) + 1u;
        st32(c.r[6], c.r[3]);
        c.r[2] = ld32(c.r[5]) + 2u;
        st32(c.r[5], c.r[2]);
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06081392` (stack-framed command `0x31` via `0x06081898` & `0x060818AA`, store byte `+8` to `*r4`).
 */
inline void p48_3_f_06081392(SH2Context& c) {
    c.r[15] -= thor::game::P48_3_STACK_FRAME_20;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 12u;
    c.r[3] = thor::game::P48_3_FUNC_06081898;
    native_jsr(c, thor::game::P48_3_RET_060813A0, c.r[3]);

    c.r[2] = c.r[15] + 12u;
    c.r[3] = thor::game::P48_3_VAL_BYTE_31;
    c.r[6] = c.r[15] + 4u;
    c.r[5] = c.r[15] + 12u;
    st8(c.r[2], c.r[3]);
    c.r[3] = thor::game::P48_3_FUNC_060818AA;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P48_3_RET_060813B6, c.r[3]);

    c.r[4] = c.r[0];
    c.r[2] = ld32(c.r[15]);
    c.r[3] = c.r[15] + 4u;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[3] + 4u))));
    c.r[1] = c.r[0] & 0xFFu;
    st32(c.r[2], c.r[1]);
    c.r[15] += thor::game::P48_3_STACK_FRAME_20;
    c.r[0] = c.r[4];
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060408D8` (timer80 sign check -> `0x0600B1E6` + bit4 `@(7,r4)`, or `0x0601CE64` + `0x0601BF98`).
 */
inline void p48_3_f_060408D8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P48_3_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = 1u;
        c.r[2] = thor::game::P48_3_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_3_RET_060408EE, c.r[2]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + thor::game::P48_3_OFF_OBJ_BYTE7)))) | thor::game::P48_3_MASK_SET_BYTE7_10;
        st8(c.r[14] + thor::game::P48_3_OFF_OBJ_BYTE7, c.r[0]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + thor::game::P48_3_OFF_OBJ_BYTE5))));
        c.t = (c.r[0] & thor::game::P48_3_MASK_TST_BYTE5_01) == 0u;
        if (!c.t) {
            c.r[3] = thor::game::P48_3_FUNC_0601CE64;
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P48_3_RET_0604092C, c.r[3]);
            c.r[6] = thor::game::P48_3_ADDR_06085A3C;
            c.r[5] = 1u;
            c.r[4] = c.r[14];
            c.r[2] = thor::game::P48_3_FUNC_0601BF98;
            c.r[14] = saved_r14;
            native_tail_jmp(c, c.r[2]);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060544C8` (if `@0x06088B0A & 1`, call `0x0601CA9E` on `+0xD4` sub-struct).
 */
inline void p48_3_f_060544C8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[2] = 1u;
    c.r[3] = thor::game::P48_3_ADDR_06088B0A;
    c.r[14] = thor::game::P48_3_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    const int16_t flags = static_cast<int16_t>(ld16(c.r[3]));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(flags));
    c.t = (c.r[2] & c.r[5]) == 0u;
    c.r[14] += c.r[4];
    if (!c.t) {
        c.r[2] = thor::game::P48_3_PARAM_060544C8_BASE;
        c.r[6] = thor::game::P48_3_PARAM_060544C8_R6;
        c.r[1] = thor::game::P48_3_MASK_060544C8_BITS;
        c.r[5] = thor::game::p48_3_compute_544c8_id(flags);
        st32(c.r[15], c.r[5]);
        c.r[15] -= 4u;
        st32(c.r[15], c.r[5]);
        c.r[5] = c.r[14] + thor::game::P48_3_OFF_D4_NEXT26;
        c.r[3] = thor::game::P48_3_FUNC_0601CA9E;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(ld16(c.r[14] + thor::game::P48_3_OFF_D4_WORD24))));
        c.r[7] = c.r[0];
        native_jsr(c, thor::game::P48_3_RET_060544FA, c.r[3]);
        c.r[15] += 4u;
    }
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606A48C` (timer80 sign check -> `0x0600B1E6` + `0x060180B8`, or `0x0601BF98`).
 */
inline void p48_3_f_0606A48C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P48_3_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = 1u;
        c.r[2] = thor::game::P48_3_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_3_RET_0606A4A2, c.r[2]);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = c.r[14];
        c.r[3] = thor::game::P48_3_FUNC_060180B8;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(c.r[14] + thor::game::P48_3_OFF_OBJ_BYTE5))));
    c.t = (c.r[0] & thor::game::P48_3_MASK_TST_BYTE5_01) == 0u;
    if (!c.t) {
        c.r[6] = thor::game::P48_3_ADDR_0608641C;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        c.r[3] = thor::game::P48_3_FUNC_0601BF98;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06077988` (fold 16.16 angle in `r4`, call `0x060779CC`, conditionally negate `r0`).
 */
inline void p48_3_f_06077988(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    bool negate = false;
    const int32_t folded = thor::game::p48_3_fold_angle_fp16(static_cast<int32_t>(c.r[4]), negate);
    c.r[4] = static_cast<uint32_t>(folded);
    c.r[14] = negate ? 1u : 0u;
    c.r[3] = thor::game::P48_3_FUNC_060779CC;
    native_jsr(c, thor::game::P48_3_RET_060779B4, c.r[3]);
    if (c.r[14] != 0u) {
        c.r[0] = 0u - c.r[0];
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P48 Packet-3 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p48_3_game_func(SH2Context& c, uint32_t addr) {
    // 0x06078012, 0x06081930 stay on SaturnKit fallback.
    switch (addr) {
        case 0x06024DB8u: p48_3_f_06024DB8(c); return true;
        case 0x060408D8u: p48_3_f_060408D8(c); return true;
        case 0x060523AAu: p48_3_f_060523AA(c); return true;
        case 0x060544C8u: p48_3_f_060544C8(c); return true;
        case 0x060629ACu: p48_3_f_060629AC(c); return true;
        case 0x0606A48Cu: p48_3_f_0606A48C(c); return true;
        case 0x0606E31Au: p48_3_f_0606E31A(c); return true;
        case 0x06077988u: p48_3_f_06077988(c); return true;
        case 0x0607B29Cu: p48_3_f_0607B29C(c); return true;
        case 0x06081392u: p48_3_f_06081392(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
