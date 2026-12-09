#pragma once
/**
 * @file oth2_native_game_p48_2.hpp
 * @brief Direct-call native overrides for P48 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601D0E6`, `0x0603F4E2`, `0x060500B2`, `0x060521DE`, `0x06059C82`,
 * `0x06064784`, `0x0606AE40`, `0x060733C2`, `0x0607342E`, `0x06077948`,
 * `0x060811B8`, `0x06081420`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p48_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x06059C82` (timer80 sign check -> `0x0600B1E6(24)` or tail `0x0601BF98`).
 */
inline void p48_2_f_06059C82(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P48_2_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P48_2_FUNC_0600B1E6;
        c.r[5] = thor::game::P48_2_PARAM_06059C82_R5;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_2_RET_06059C98, c.r[2]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE7))));
        c.r[0] |= thor::game::P48_2_MASK_SET_BYTE7_11;
        st8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE7, c.r[0]);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE5))));
    c.t = (c.r[0] & thor::game::P48_2_MASK_TST_BYTE5_01) == 0u;
    if (c.t) {
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[5] = thor::game::P48_2_PARAM_06059C82_R5;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P48_2_FUNC_0601BF98;
    c.r[6] = thor::game::P48_2_ADDR_06085F40;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0606AE40` (timer80 sign check -> `0x0600B1E6(8)`, copy `+0xD4+6` to `+0x95`).
 */
inline void p48_2_f_0606AE40(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P48_2_OFF_OBJ_TIMER80;
    c.r[15] -= 4u;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P48_2_OFF_SUBSTRUCT_D4 + c.r[14];
        c.r[5] = thor::game::P48_2_PARAM_0606AE40_R5;
        c.r[3] = thor::game::P48_2_FUNC_0600B1E6;
        st32(c.r[15], c.r[2]);
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_2_RET_0606AE5E, c.r[3]);
        c.r[2] = ld32(c.r[15]);
        c.r[1] = thor::game::P48_2_OFF_OBJ_BYTE95 + c.r[14];
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[2] + thor::game::P48_2_OFF_D4_BYTE6))));
        st8(c.r[1], c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE7))));
        c.r[0] &= thor::game::P48_2_MASK_CLR_BYTE7_FE;
        st8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE7, c.r[0]);
    }
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06077948` (fold 16.16 angle into `[0, 90 deg]`, call `0x060779D2`, restore sign).
 */
inline void p48_2_f_06077948(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    bool neg = false;
    c.r[4] = thor::game::p48_2_fold_angle(c.r[4], neg);
    c.r[14] = neg ? 1u : 0u;
    c.r[3] = thor::game::P48_2_FUNC_060779D2;
    native_jsr(c, thor::game::P48_2_RET_06077970, c.r[3]);
    c.t = (c.r[14] & c.r[14]) == 0u;
    if (!c.t) {
        c.r[0] = 0u - c.r[0];
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06081420` (build 8-byte stack descriptor via `0x06081898`, `0x0608145E`, `0x060818AE`).
 */
inline void p48_2_f_06081420(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 8u;
    c.r[3] = thor::game::P48_2_FUNC_06081898;
    c.r[4] = c.r[15];
    native_jsr(c, thor::game::P48_2_RET_0608142E, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = thor::game::P48_2_TAG_06081420_10;
    c.r[5] = c.r[15] + 1u;
    st8(c.r[2], c.r[3]);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P48_2_RET_0608143C, thor::game::P48_2_FUNC_0608145E);

    c.r[2] = c.r[15];
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(thor::game::P48_2_OFF_06081420_BYTE10 + c.r[14]))));
    c.r[5] = c.r[15] + 5u;
    c.r[4] = c.r[14] + 8u;
    st8(c.r[2] + 4u, c.r[0]);
    native_jsr(c, thor::game::P48_2_RET_0608144E, thor::game::P48_2_FUNC_0608145E);

    c.r[5] = c.r[15];
    c.r[3] = thor::game::P48_2_FUNC_060818AE;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P48_2_RET_06081456, c.r[3]);

    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0601D0E6` (write 2-word entries into `r5` buffer when `@r5 == -2`).
 */
inline void p48_2_f_0601D0E6(SH2Context& c) {
    c.t = (c.r[5] & c.r[5]) == 0u;
    if (c.t) {
        c.pc = c.pr;
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[5]))));
    c.t = c.r[0] == thor::game::P48_2_MAGIC_NEG2;
    if (!c.t) {
        c.pc = c.pr;
        return;
    }
    c.r[5] += 2u;
    c.r[2] = 0u;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[5]))));
    c.r[5] += 2u;
    st16(c.r[5], c.r[2]);
    c.r[6] = c.r[7];
    c.t = static_cast<int32_t>(c.r[6]) > 0;
    c.r[5] += 2u;
    if (!c.t) {
        c.pc = c.pr;
        return;
    }
    for (;;) {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(ld16(c.r[4] + thor::game::P48_2_OFF_OBJ_WORD16))));
        c.r[6] -= 1u;
        st16(c.r[5], c.r[0]);
        c.r[5] += 2u;
        const auto w24 = static_cast<int16_t>(ld16(c.r[4] + thor::game::P48_2_OFF_OBJ_WORD24));
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(w24) >> 1);
        c.t = static_cast<int32_t>(c.r[6]) > 0;
        const auto w20 = static_cast<int16_t>(ld16(c.r[4] + thor::game::P48_2_OFF_OBJ_WORD20));
        c.r[0] = thor::game::p48_2_calc_delta_0601D0E6(w20, w24);
        st16(c.r[5], c.r[0]);
        c.r[5] += 2u;
        if (!c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060521DE` (if bit1 of `@(0x64, r5)` clear, call `0x0601B488` & `0x0601B18C`, tail `0x0601B6E2`).
 */
inline void p48_2_f_060521DE(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[5];
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(thor::game::P48_2_OFF_TGT_BYTE64 + c.r[14]))));
    c.t = (c.r[0] & thor::game::P48_2_MASK_TST_BYTE64_02) == 0u;
    if (!c.t) {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[2] = thor::game::P48_2_FUNC_0601B488;
    c.r[5] = c.r[14];
    native_jsr(c, thor::game::P48_2_RET_060521F4, c.r[2]);
    c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[3] = thor::game::P48_2_FUNC_0601B18C;
    c.r[4] = c.r[13];
    native_jsr(c, thor::game::P48_2_RET_060521FC, c.r[3]);
    c.r[6] = thor::game::P48_2_PARAM_060521DE_R6;
    c.r[5] = c.r[13];
    c.r[3] = thor::game::P48_2_FUNC_0601B6E2;
    c.r[1] = thor::game::P48_2_OFF_TGT_BYTE65 + c.r[14];
    c.r[4] = c.r[14];
    st8(c.r[1], c.r[0]);
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x060733C2` (overlap-safe byte copy / `memmove(r4, r5, r6)`).
 */
inline void p48_2_f_060733C2(SH2Context& c) {
    if (c.r[4] < c.r[5]) {
        for (;;) {
            c.r[6] -= 1u;
            c.t = static_cast<int32_t>(c.r[6]) >= 0;
            if (!c.t) {
                break;
            }
            SH2_POLL(c);
            c.r[2] = c.r[4];
            c.r[4] += 1u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[5]))));
            c.r[5] += 1u;
            st8(c.r[2], c.r[1]);
        }
    } else if (c.r[4] > c.r[5]) {
        c.r[4] += c.r[6];
        c.r[5] += c.r[6];
        for (;;) {
            c.r[6] -= 1u;
            c.t = static_cast<int32_t>(c.r[6]) >= 0;
            if (!c.t) {
                break;
            }
            SH2_POLL(c);
            c.r[5] -= 1u;
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[5]))));
            c.r[4] -= 1u;
            st8(c.r[4], c.r[2]);
        }
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607342E` (3-step buffer rotation via `0x060733C2`).
 */
inline void p48_2_f_0607342E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r10 = c.r[10];

    c.r[13] = c.r[7];
    c.r[12] = c.r[5];
    c.r[11] = c.r[6] - c.r[13];
    c.r[10] = c.r[4];
    c.r[14] = thor::game::P48_2_FUNC_060733C2;

    c.r[6] = c.r[7];
    native_jsr(c, thor::game::P48_2_RET_0607344A, c.r[14]);

    c.r[6] = c.r[11];
    c.r[5] = c.r[13] + c.r[12];
    c.r[4] = c.r[12];
    native_jsr(c, thor::game::P48_2_RET_06073454, c.r[14]);

    c.r[6] = c.r[13];
    c.r[5] = c.r[10];
    c.r[4] = c.r[11] + c.r[12];
    native_jsr(c, thor::game::P48_2_RET_0607345E, c.r[14]);

    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060811B8` (build 16-byte stack frame via `0x06081898` & `0x060818AE`).
 */
inline void p48_2_f_060811B8(SH2Context& c) {
    c.r[15] -= 16u;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 8u;
    st32(c.r[15] + 4u, c.r[5]);
    c.r[3] = thor::game::P48_2_FUNC_06081898;
    native_jsr(c, thor::game::P48_2_RET_060811C8, c.r[3]);

    c.r[2] = c.r[15] + 8u;
    c.r[3] = thor::game::P48_2_TAG_060811B8_71;
    st8(c.r[2], c.r[3]);
    c.r[3] = ld32(c.r[15] + 4u);
    st32(c.r[2] + 4u, c.r[3]);

    c.r[3] = c.r[15] + 8u;
    c.r[2] = ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFu;
    st8(c.r[3] + 4u, c.r[0]);

    c.r[5] = c.r[15] + 8u;
    c.r[4] = thor::game::P48_2_PARAM_060811B8_R4;
    c.r[3] = thor::game::P48_2_FUNC_060818AE;
    native_jsr(c, thor::game::P48_2_RET_060811EC, c.r[3]);

    c.r[15] += 16u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0603F4E2` (timer80 check -> `0x0600B1E6(0)` or `0x0601CE64` + tail `0x0601BF98`).
 */
inline void p48_2_f_0603F4E2(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P48_2_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P48_2_FUNC_0600B1E6;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_2_RET_0603F4F8, c.r[2]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE7))));
        c.r[0] |= thor::game::P48_2_MASK_SET_BYTE7_10;
        st8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE7, c.r[0]);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE5))));
    c.t = (c.r[0] & thor::game::P48_2_MASK_TST_BYTE5_01) == 0u;
    if (c.t) {
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[3] = thor::game::P48_2_FUNC_0601CE64;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P48_2_RET_0603F534, c.r[3]);
    c.r[6] = thor::game::P48_2_ADDR_060859F0;
    c.r[5] = 1u;
    c.r[4] = c.r[14];
    c.r[2] = thor::game::P48_2_FUNC_0601BF98;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[2]);
}

/**
 * @brief Native override for `0x060500B2` (call `0x0601B488`, `0x0601B18C`, `0x06004076`, tail `0x0601B6E2`).
 */
inline void p48_2_f_060500B2(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P48_2_FUNC_0601B488;
    native_jsr(c, thor::game::P48_2_RET_060500BE, c.r[3]);

    c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[2] = thor::game::P48_2_FUNC_0601B18C;
    c.r[4] = c.r[13];
    native_jsr(c, thor::game::P48_2_RET_060500C6, c.r[2]);

    c.r[1] = thor::game::P48_2_OFF_TGT_BYTE5C + c.r[14];
    c.r[3] = thor::game::P48_2_PARAM_060500B2_BASE;
    c.r[4] = thor::game::P48_2_PARAM_060500B2_R4;
    st8(c.r[1], c.r[0]);

    c.r[2] = thor::game::P48_2_FUNC_06004076;
    const auto b61 = static_cast<int8_t>(ld8(thor::game::P48_2_OFF_TGT_BYTE61 + c.r[14]));
    c.r[5] = thor::game::p48_2_calc_slot_offset(b61);
    c.t = 0;
    native_jsr(c, thor::game::P48_2_RET_060500E2, c.r[2]);

    c.r[6] = c.r[0];
    c.r[5] = c.r[13];
    c.r[3] = thor::game::P48_2_FUNC_0601B6E2;
    c.r[4] = c.r[14];
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06064784` (timer80 check -> `0x0600B1E6(31)` & flag/field clear).
 */
inline void p48_2_f_06064784(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P48_2_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P48_2_PARAM_06064784_R5;
        c.r[2] = thor::game::P48_2_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_2_RET_0606479A, c.r[2]);
        c.r[3] = 0u;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE5))));
        c.r[0] &= thor::game::P48_2_MASK_CLR_BYTE5_F7;
        st8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE5, c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE6))));
        c.r[0] |= thor::game::P48_2_MASK_SET_BYTE6_98;
        st8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE6, c.r[0]);
        c.r[0] = thor::game::P48_2_OFF_OBJ_LONGB4;
        st32(c.r[0] + c.r[14], c.r[3]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + thor::game::P48_2_OFF_OBJ_BYTE5))));
        c.t = (c.r[0] & thor::game::P48_2_MASK_TST_BYTE5_01) == 0u;
        if (!c.t) {
            c.r[3] = 0u;
            st16(c.r[14], c.r[3]);
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P48 Packet-2 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p48_2_game_func(SH2Context& c, uint32_t addr) {
    // 0x06081420 stays on SaturnKit fallback.
    switch (addr) {
        case 0x0601D0E6u: p48_2_f_0601D0E6(c); return true;
        case 0x0603F4E2u: p48_2_f_0603F4E2(c); return true;
        case 0x060500B2u: p48_2_f_060500B2(c); return true;
        case 0x060521DEu: p48_2_f_060521DE(c); return true;
        case 0x06059C82u: p48_2_f_06059C82(c); return true;
        case 0x06064784u: p48_2_f_06064784(c); return true;
        case 0x0606AE40u: p48_2_f_0606AE40(c); return true;
        case 0x060733C2u: p48_2_f_060733C2(c); return true;
        case 0x0607342Eu: p48_2_f_0607342E(c); return true;
        case 0x06077948u: p48_2_f_06077948(c); return true;
        case 0x060811B8u: p48_2_f_060811B8(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
