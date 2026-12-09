#pragma once
/**
 * @file oth2_native_game_p47_5.hpp
 * @brief Direct-call native overrides for P47 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06032778`, `0x06044386`, `0x0606BAAA`, `0x0606D72C`, `0x0606D734`,
 * `0x06069F78`, `0x0607DED4`, `0x0600A0F8`, `0x06063150`, `0x060809D0`,
 * `0x0604B852`, `0x06058C02`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p47_0th2_5.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x06032778` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_5_f_06032778(SH2Context& c) {
    c.r[3] = thor::game::P47_5_FUNC_06018CC0;
    c.r[5] = thor::game::P47_5_PARAM_R5_2;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06044386` (tail-call `0x06018CC0` with `r5 = 0`).
 */
inline void p47_5_f_06044386(SH2Context& c) {
    c.r[3] = thor::game::P47_5_FUNC_06018CC0;
    c.r[5] = thor::game::P47_5_PARAM_R5_0;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0606BAAA` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_5_f_0606BAAA(SH2Context& c) {
    c.r[3] = thor::game::P47_5_FUNC_06018CC0;
    c.r[5] = thor::game::P47_5_PARAM_R5_2;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0606D72C` (tail-call `0x0601A854` with `r5 = 1`, `r6 = 0`).
 */
inline void p47_5_f_0606D72C(SH2Context& c) {
    c.r[3] = thor::game::P47_5_FUNC_0601A854;
    c.r[6] = 0u;
    c.r[5] = thor::game::P47_5_PARAM_R5_1;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0606D734` (integrate `+0x40/+0x44` into `+0x38/+0x3C`, call `0x0600E380`, tail `0x0601A854`).
 */
inline void p47_5_f_0606D734(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P47_5_OFF_VEL_X;
    c.r[3] = ld32(c.r[0] + c.r[14]);
    c.r[5] = thor::game::P47_5_PARAM_R5_3;
    c.r[2] = ld32(c.r[14] + thor::game::P47_5_OFF_POS_X);
    c.r[0] = thor::game::P47_5_OFF_VEL_Y;
    c.r[2] += c.r[3];
    st32(c.r[14] + thor::game::P47_5_OFF_POS_X, c.r[2]);
    c.r[3] = ld32(c.r[0] + c.r[14]);
    c.r[1] = ld32(c.r[14] + thor::game::P47_5_OFF_POS_Y);
    c.r[1] += c.r[3];
    st32(c.r[14] + thor::game::P47_5_OFF_POS_Y, c.r[1]);
    c.r[3] = thor::game::P47_5_FUNC_0600E380;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_5_RET_0606D756, c.r[3]);
    c.r[6] = 0u;
    c.r[5] = thor::game::P47_5_PARAM_R5_1;
    c.r[2] = thor::game::P47_5_FUNC_0601A854;
    c.r[4] = c.r[14];
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[2]);
}

/**
 * @brief Native override for `0x06069F78` (timer `+0x80` check -> `0x0600B1E6(5)`, else `0x06069EE6` + optional `0x0600E380(2)`).
 */
inline void p47_5_f_06069F78(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P47_5_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P47_5_PARAM_R5_5;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P47_5_FUNC_0600B1E6;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[2]);
        return;
    }
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_5_RET_06069F96, thor::game::P47_5_FUNC_06069EE6);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[5] = thor::game::P47_5_PARAM_R5_2;
        c.r[4] = c.r[14];
        c.r[3] = thor::game::P47_5_FUNC_0600E380;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607DED4` (probe `0x06081B16(1)`; if non-zero, invoke `0x0607E0D4` from `0x0608863C`).
 */
inline void p47_5_f_0607DED4(SH2Context& c) {
    c.r[4] = 1u;
    SH2_POLL(c); // Matches backward branch `bra 0x0607DE34`.
    c.r[15] -= 4u;
    c.r[3] = thor::game::P47_5_FUNC_06081B16;
    st32(c.r[15], c.r[4]);
    native_jsr(c, thor::game::P47_5_RET_0607DE3E, c.r[3]);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[15] += 4u;
        c.r[0] = 1u;
        c.pc = c.pr;
        return;
    }
    c.r[6] = ld32(thor::game::P47_5_ADDR_0608863C + 4u);
    c.r[5] = ld32(thor::game::P47_5_ADDR_0608863C + 8u);
    c.r[4] = ld32(thor::game::P47_5_ADDR_0608863C);
    native_jsr(c, thor::game::P47_5_RET_0607DE58, thor::game::P47_5_FUNC_0607E0D4);
    c.r[0] = 0u;
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0600A0F8` (two-stage `0x06078358`/`0x060786FA` with `0x0600A428` error checks).
 */
inline void p47_5_f_0600A0F8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[3] = thor::game::P47_5_FUNC_06078358;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[5]);
    native_jsr(c, thor::game::P47_5_RET_0600A106, c.r[3]);
    c.r[14] = c.r[0];
    c.t = static_cast<int32_t>(c.r[14]) >= 0;
    if (!c.t) {
        c.r[4] = 1u;
        native_jsr(c, thor::game::P47_5_RET_0600A110, thor::game::P47_5_FUNC_0600A428);
    }
    c.r[6] = ld32(c.r[15]);
    c.r[5] = 0u;
    c.r[3] = thor::game::P47_5_FUNC_060786FA;
    c.r[7] = 0xFFFFFFFFu;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_5_RET_0600A11C, c.r[3]);
    c.r[14] = c.r[0];
    c.t = static_cast<int32_t>(c.r[14]) >= 0;
    if (!c.t) {
        c.r[4] = 2u;
        native_jsr(c, thor::game::P47_5_RET_0600A126, thor::game::P47_5_FUNC_0600A428);
    }
    c.r[0] = c.r[14];
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06063150` (timer `+0x80` check -> `0x0600B1E6(16)`, else `0x06061352` + flag-bit-0 clear).
 */
inline void p47_5_f_06063150(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P47_5_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P47_5_PARAM_R5_16;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P47_5_FUNC_0600B1E6;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[2]);
        return;
    }
    c.r[2] = thor::game::P47_5_FUNC_06061352;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_5_RET_06063170, c.r[2]);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + thor::game::P47_5_OFF_OBJ_FLAGS5))));
        c.t = (c.r[0] & thor::game::P47_5_FLAG_BIT0_MASK) == 0u;
        if (!c.t) {
            c.r[3] = 0u;
            st16(c.r[14], c.r[3]);
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060809D0` (mask interrupts, read byte at `0x06088668 + r5` to `*r4`, restore SR).
 */
inline void p47_5_f_060809D0(SH2Context& c) {
    const uint32_t saved_imask = thor::game::p47_5_sr_extract_imask(sh2_get_sr(c));
    c.r[6] = saved_imask;
    c.r[3] = thor::game::P47_5_SR_IMASK_CLEAR;
    sh2_set_sr(c, thor::game::p47_5_sr_with_imask(sh2_get_sr(c), 0xFu));
    SH2_POLL(c);
    c.r[2] = thor::game::P47_5_ADDR_BYTE_TABLE;
    c.r[5] += c.r[2];
    c.r[3] = static_cast<uint32_t>(ld8(c.r[5])) & 0xFFu;
    st32(c.r[4], c.r[3]);
    c.r[2] = sh2_get_sr(c) & thor::game::P47_5_SR_IMASK_CLEAR;
    c.r[0] = thor::game::p47_5_sr_with_imask(c.r[2], saved_imask);
    sh2_set_sr(c, c.r[0]);
    SH2_POLL(c);
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604B852` (call `0x0600E380(5)`, conditional `0x06013924`, flag-bit-0 clear).
 */
inline void p47_5_f_0604B852(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P47_5_FUNC_0600E380;
    c.r[5] = thor::game::P47_5_PARAM_R5_5;
    native_jsr(c, thor::game::P47_5_RET_0604B85E, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P47_5_OFF_OBJ_STATE52))));
    c.t = (c.r[0] == thor::game::P47_5_STATE_ACTIVE_4);
    if (c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + thor::game::P47_5_OFF_OBJ_FLAGS5))));
        c.t = (c.r[0] & thor::game::P47_5_FLAG_BIT2_MASK) == 0u;
        if (!c.t) {
            c.r[3] = thor::game::P47_5_FUNC_06013924;
            c.r[6] = thor::game::P47_5_PARAM_0604B852_R6;
            c.r[5] = thor::game::P47_5_PARAM_0604B852_R5;
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P47_5_RET_0604B878, c.r[3]);
        }
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(c.r[14] + thor::game::P47_5_OFF_OBJ_FLAGS5))));
    c.t = (c.r[0] & thor::game::P47_5_FLAG_BIT0_MASK) == 0u;
    if (!c.t) {
        c.r[3] = 0u;
        st16(c.r[14], c.r[3]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06058C02` (sub-struct `+0xD4` word24/26 update via `0x0601B488`/`0x0601AA14`/`0x0601B44C`).
 */
inline void p47_5_f_06058C02(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r12 = c.r[12];
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P47_5_FUNC_0601B488;
    c.r[13] = c.r[14] + thor::game::P47_5_OFF_SUBSTRUCT_D4;
    c.r[12] = ld32(c.r[13]);
    c.r[5] = c.r[12];
    native_jsr(c, thor::game::P47_5_RET_06058C18, c.r[3]);
    st16(c.r[13] + thor::game::P47_5_OFF_WORD24, c.r[0]);
    c.r[5] = c.r[12];
    c.r[3] = thor::game::P47_5_FUNC_0601AA14;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_5_RET_06058C22, c.r[3]);
    c.r[6] = c.r[0];
    c.r[3] = thor::game::P47_5_FUNC_0601B44C;
    c.r[4] = 0u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P47_5_OFF_WORD24))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[12] + thor::game::P47_5_OFF_WORD24))));
    native_jsr(c, thor::game::P47_5_RET_06058C32, c.r[3]);
    st16(c.r[13] + thor::game::P47_5_OFF_WORD26, c.r[0]);
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P47 Packet-5 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p47_5_game_func(SH2Context& c, uint32_t addr) {
    // 0x0600A0F8 stays on SaturnKit fallback.
    switch (addr) {
        case 0x06032778u: p47_5_f_06032778(c); return true;
        case 0x06044386u: p47_5_f_06044386(c); return true;
        case 0x0606BAAAu: p47_5_f_0606BAAA(c); return true;
        case 0x0606D72Cu: p47_5_f_0606D72C(c); return true;
        case 0x0606D734u: p47_5_f_0606D734(c); return true;
        case 0x06069F78u: p47_5_f_06069F78(c); return true;
        case 0x0607DED4u: p47_5_f_0607DED4(c); return true;
        case 0x06063150u: p47_5_f_06063150(c); return true;
        case 0x060809D0u: p47_5_f_060809D0(c); return true;
        case 0x0604B852u: p47_5_f_0604B852(c); return true;
        case 0x06058C02u: p47_5_f_06058C02(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
