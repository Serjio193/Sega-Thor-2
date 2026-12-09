#pragma once
/**
 * @file oth2_native_game_p50_4.hpp
 * @brief Direct-call native overrides for P50 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06014A34`, `0x0602AEBA`, `0x06041048`, `0x06048040`, `0x0605447E`,
 * `0x0605A9EA`, `0x0605E2E8`, `0x0606841E`, `0x0606ACA0`, `0x06071238`,
 * `0x0607EAC8`, `0x06081744`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p50_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x06014A34` (copy `r4` x 16-byte blocks from `r5` to `0x25A00700` when unlocked).
 */
inline void p50_4_f_06014A34(SH2Context& c) {
    c.r[3] = thor::game::P50_4_ADDR_25A004E0;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[3])));
    c.t    = ((c.r[0] & thor::game::P50_4_FLAG_LOCK_80) == 0u);
    if (!c.t) {
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    c.r[6] = thor::game::P50_4_ADDR_25A00700;
    c.r[7] = c.r[4];
    c.t    = (static_cast<int32_t>(c.r[7]) > 0);
    while (c.t) {
        c.r[3] = ld32(c.r[5]); c.r[5] += 4u;
        c.r[7] -= 1u;
        st32(c.r[6], c.r[3]);
        c.t = (static_cast<int32_t>(c.r[7]) > 0);
        c.r[3] = ld32(c.r[5]); c.r[5] += 4u;
        c.r[6] += 4u;
        st32(c.r[6], c.r[3]);
        c.r[6] += 4u;
        c.r[3] = ld32(c.r[5]); c.r[5] += 4u;
        st32(c.r[6], c.r[3]);
        c.r[3] = ld32(c.r[5]); c.r[5] += 4u;
        c.r[6] += 4u;
        st32(c.r[6], c.r[3]);
        c.r[6] += 4u;
        if (c.t) {
            SH2_POLL(c);
        }
    }
    c.r[3] = thor::game::P50_4_ADDR_25A004E0;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[3])));
    c.r[0] |= thor::game::P50_4_FLAG_LOCK_80;
    st8(c.r[3], c.r[0]);
    c.r[0] = 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06048040` (proximity check via `0x06048608`/`0x0601A4C6`/`0x0606BEAC`).
 */
inline void p50_4_f_06048040(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    native_jsr(c, thor::game::P50_4_RET_0604804A, thor::game::P50_4_FUNC_06048608);
    c.r[5] = 2u;
    c.r[2] = thor::game::P50_4_FUNC_0601A4C6;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P50_4_RET_06048052, thor::game::P50_4_FUNC_0601A4C6);
    c.r[13] = c.r[0];
    c.t     = (c.r[13] == 0u);
    if (!c.t) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P50_4_OFF_OBJ_WORD20)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P50_4_OFF_OBJ_WORD16)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_4_OFF_OBJ_WORD20)));
        c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_4_OFF_OBJ_WORD16)));
        c.r[3] = thor::game::P50_4_FUNC_0606BEAC;
        c.r[4] = c.r[0];
        native_jsr(c, thor::game::P50_4_RET_0604806C, thor::game::P50_4_FUNC_0606BEAC);
        c.r[2] = static_cast<uint32_t>(thor::game::P50_4_DIST_LIMIT_80);
        c.t    = (static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[2]));
        if (!c.t) {
            c.r[1] = 3u;
            c.r[3] = 4u;
            st16(thor::game::P50_4_OFF_OBJ_WORD4C + c.r[14], c.r[1]);
            c.r[0] = thor::game::P50_4_OFF_OBJ_WORD7E;
            st16(c.r[0] + c.r[14], c.r[3]);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0605E2E8` (gated `0x060181B2`/`0x06013924` state transition + `0x06096A5C`).
 */
inline void p50_4_f_0605E2E8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3]  = thor::game::P50_4_FUNC_060181B2;
    c.r[4]  = thor::game::P50_4_OFF_OBJ_WORD7E;
    native_jsr(c, thor::game::P50_4_RET_0605E2F4, thor::game::P50_4_FUNC_060181B2);
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[4] = thor::game::P50_4_ADDR_06088D14;
        c.r[6] = 100u;
        c.r[3] = thor::game::P50_4_FUNC_06013924;
        c.r[5] = c.r[6] + 70u;
        native_jsr(c, thor::game::P50_4_RET_0605E304, thor::game::P50_4_FUNC_06013924);
        c.r[1] = thor::game::P50_4_ADDR_06096A5C;
        c.r[2] = thor::game::P50_4_VAL_WORD7E_40;
        c.r[3] = 4u;
        st16(thor::game::P50_4_OFF_OBJ_WORD7E + c.r[14], c.r[2]);
        c.r[0] = thor::game::P50_4_OFF_OBJ_WORD4C;
        st16(c.r[0] + c.r[14], c.r[3]);
        c.r[2] = 0u;
        st16(c.r[1], c.r[2]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P50_4_OFF_OBJ_BYTE5C + c.r[14])));
        c.t    = (c.r[0] == 2u);
        if (c.t) {
            c.r[3] = thor::game::P50_4_ADDR_06096A5C;
            c.r[2] = thor::game::P50_4_VAL_GLOBAL_60;
            st16(c.r[3], c.r[2]);
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06071238` (IRQ-masked call to `0x060711F0` storing result at `+52 + 0x94`).
 */
inline void p50_4_f_06071238(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[4]  = ld32(c.r[4]);
    c.r[14] = c.r[4] + thor::game::P50_4_OFF_SUB52;
    c.r[13] = (sh2_get_sr(c) >> 4u) & 0xFu;
    c.r[3]  = thor::game::P50_4_SR_IMASK_CLEAR;
    c.r[0]  = (sh2_get_sr(c) & c.r[3]) | thor::game::P50_4_SR_IMASK_ALL;
    sh2_set_sr(c, c.r[0] & thor::game::P50_4_SR_VALID_MASK);
    SH2_POLL(c);
    native_jsr(c, thor::game::P50_4_RET_0607125C, thor::game::P50_4_FUNC_060711F0);
    c.r[1] = thor::game::P50_4_OFF_SUB52_LONG94 + c.r[14];
    st32(c.r[1], c.r[0]);
    c.r[2] = thor::game::P50_4_SR_IMASK_CLEAR;
    c.r[3] = sh2_get_sr(c) & c.r[2];
    c.r[0] = ((c.r[13] & 0xFu) << 4u) | c.r[3];
    sh2_set_sr(c, c.r[0] & thor::game::P50_4_SR_VALID_MASK);
    SH2_POLL(c);
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06041048` (update `+0xD4 + 18` via `0x0601BE20`/`0x0601B488` or `0x0601B274`).
 */
inline void p50_4_f_06041048(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r12 = c.r[12];
    c.r[12] = c.r[4];
    c.r[13] = thor::game::P50_4_OFF_SUBSTRUCT_D4 + c.r[12];
    c.r[14] = ld32(c.r[13] + thor::game::P50_4_OFF_D4_LONG8);
    bool use_fallback = true;
    c.t = (c.r[14] == 0u);
    if (!c.t) {
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14])));
        c.t    = (static_cast<int32_t>(c.r[3]) > 0);
        if (c.t) {
            c.r[5] = c.r[14];
            c.r[3] = thor::game::P50_4_FUNC_0601BE20;
            c.r[4] = c.r[12];
            native_jsr(c, thor::game::P50_4_RET_0604106A, thor::game::P50_4_FUNC_0601BE20);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[5] = c.r[14];
                c.r[3] = thor::game::P50_4_FUNC_0601B488;
                c.r[4] = c.r[12];
                native_jsr(c, thor::game::P50_4_RET_06041076, thor::game::P50_4_FUNC_0601B488);
                use_fallback = false;
            }
        }
    }
    if (use_fallback) {
        c.r[5] = 20u;
        c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P50_4_OFF_D4_WORD16)));
        c.r[3] = thor::game::P50_4_FUNC_0601B274;
        c.r[4] = c.r[0];
        native_jsr(c, thor::game::P50_4_RET_06041084, thor::game::P50_4_FUNC_0601B274);
    }
    st16(c.r[13] + thor::game::P50_4_OFF_D4_WORD18, c.r[0]);
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0605A9EA` (compute clamped angle index `[0..7]` into `+0x61` and `+0x6C`).
 */
inline void p50_4_f_0605A9EA(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[5]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P50_4_OFF_OBJ_WORD74 + c.r[14])));
    c.r[4]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P50_4_OFF_OBJ_WORD72 + c.r[14])));
    c.r[3]  = thor::game::P50_4_FUNC_0601C090;
    native_jsr(c, thor::game::P50_4_RET_0605A9FC, thor::game::P50_4_FUNC_0601C090);
    c.r[3]  = thor::game::P50_4_ADDR_060889BE;
    const int8_t  raw_byte = static_cast<int8_t>(c.r[0] & 0xFFu);
    const int16_t bias     = static_cast<int16_t>(ld16(c.r[3]));
    c.r[0]  = static_cast<uint32_t>(static_cast<int32_t>(raw_byte) >> 1);
    c.r[2]  = 7u;
    c.r[4]  = thor::game::p50_4_clamp_angle_idx(raw_byte, bias);
    c.r[3]  = thor::game::P50_4_BASE_0100;
    st8(thor::game::P50_4_OFF_OBJ_BYTE61 + c.r[14], c.r[4]);
    c.t     = 0u;
    c.r[4]  = thor::game::p50_4_calc_word6c(c.r[4]);
    c.r[0]  = thor::game::P50_4_OFF_OBJ_WORD6C;
    st16(c.r[0] + c.r[14], c.r[4]);
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606ACA0` (timer80-gated `0x0600B1E6` + flags or `+0xD4+6 -> +0x95`).
 */
inline void p50_4_f_0606ACA0(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P50_4_OFF_OBJ_WORD80 + c.r[14])));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[5] = 5u;
        c.r[2] = thor::game::P50_4_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_4_RET_0606ACB6, thor::game::P50_4_FUNC_0600B1E6);
        c.r[0] = 0xFFFFFF96u;
        st8(c.r[14] + 7u, c.r[0]);
        c.r[3] = 0x10u;
        c.r[0] = thor::game::P50_4_OFF_OBJ_BYTE1C;
        c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[14]))) | c.r[3];
        st8(c.r[0] + c.r[14], c.r[2]);
    } else {
        c.r[4] = thor::game::P50_4_OFF_SUBSTRUCT_D4 + c.r[14];
        c.r[3] = thor::game::P50_4_ADDR_060917C2;
        c.r[1] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[3])));
        c.t    = (c.r[1] == 0u);
        if (c.t) {
            c.r[3] = 0u;
        } else {
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4] + 6u)));
            c.r[3] = c.r[0] & 0xFFu;
        }
        c.r[0] = thor::game::P50_4_OFF_OBJ_BYTE95;
        st8(c.r[0] + c.r[14], c.r[3]);
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06081744` (stack-buffered `0x45` command via `0x06081898` / `0x060818AA`).
 */
inline void p50_4_f_06081744(SH2Context& c) {
    c.r[15] -= thor::game::P50_4_STACK_FRAME_24;
    st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15] + 16u;
    st32(c.r[15], c.r[5]);
    c.r[3] = thor::game::P50_4_FUNC_06081898;
    native_jsr(c, thor::game::P50_4_RET_06081754, thor::game::P50_4_FUNC_06081898);
    c.r[2] = c.r[15] + 16u;
    c.r[3] = thor::game::P50_4_VAL_CMD_45;
    c.r[6] = c.r[15] + 8u;
    c.r[5] = c.r[15] + 16u;
    st8(c.r[2], c.r[3]);
    c.r[2] = c.r[15] + 16u;
    c.r[3] = ld32(c.r[15] + 4u);
    c.r[0] = c.r[3] & 0xFFu;
    st8(c.r[2] + 4u, c.r[0]);
    c.r[3] = thor::game::P50_4_FUNC_060818AA;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P50_4_RET_06081774, thor::game::P50_4_FUNC_060818AA);
    c.r[4] = c.r[0];
    c.r[3] = c.r[15] + 8u;
    c.r[2] = ld32(c.r[15]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[3] + 1u)));
    c.r[1] = c.r[0] & 0xFFu;
    st32(c.r[2], c.r[1]);
    c.r[15] += thor::game::P50_4_STACK_FRAME_24;
    c.r[0] = c.r[4];
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0605447E` (bit-0 gated `+0xD4+26` updates via `0x0601C68C` / `0x0601CA3A`).
 */
inline void p50_4_f_0605447E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3]  = thor::game::P50_4_OFF_SUBSTRUCT_D4;
    c.r[15] -= 8u;
    c.r[2]  = thor::game::P50_4_ADDR_06088B0A;
    st32(c.r[15], c.r[4]);
    const int16_t flags = static_cast<int16_t>(ld16(c.r[2]));
    c.r[0]  = static_cast<uint32_t>(flags);
    c.t     = ((c.r[0] & 1u) == 0u);
    c.r[14] += c.r[3];
    if (!c.t) {
        c.r[1] = thor::game::P50_4_FUNC_0601C68C;
        c.r[4] = c.r[14] + 26u;
        native_jsr(c, thor::game::P50_4_RET_0605449C, thor::game::P50_4_FUNC_0601C68C);
        c.r[3] = thor::game::P50_4_ADDR_06088B0A;
        c.r[6] = 12u;
        c.r[2] = thor::game::P50_4_BASE_2221;
        c.r[5] = c.r[14];
        const int16_t flags2 = static_cast<int16_t>(ld16(c.r[3]));
        c.r[0] = thor::game::p50_4_calc_mode_val(flags2);
        st32(c.r[15] + 4u, c.r[0]);
        c.r[3] = c.r[0];
        c.r[15] -= 4u;
        st32(c.r[15], c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + 24u)));
        c.r[4] = ld32(c.r[15] + 4u);
        c.r[7] = c.r[0];
        c.r[3] = thor::game::P50_4_FUNC_0601CA3A;
        c.r[5] += 26u;
        native_jsr(c, thor::game::P50_4_RET_060544BE, thor::game::P50_4_FUNC_0601CA3A);
        c.r[15] += 4u;
    }
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606841E` (timer80-gated `0x0600B1E6` or `0x06068402` -> tail `0x0601BF98`).
 */
inline void p50_4_f_0606841E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P50_4_OFF_OBJ_WORD80 + c.r[14])));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[2] = thor::game::P50_4_FUNC_0600B1E6;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_4_RET_06068434, thor::game::P50_4_FUNC_0600B1E6);
        c.r[3] = 0u;
        st8(thor::game::P50_4_OFF_OBJ_BYTE5F + c.r[14], c.r[3]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + 7u))) | 0x11u;
        st8(c.r[14] + 7u, c.r[0]);
        c.r[0] = thor::game::P50_4_OFF_OBJ_WORD76;
        st16(c.r[0] + c.r[14], c.r[3]);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_4_RET_0606844A, thor::game::P50_4_FUNC_06068402);
        c.t = (c.r[0] == 0u);
        if (!c.t) {
            c.r[5] = 0xFFFFFFF8u;
            c.r[3] = thor::game::P50_4_FUNC_0601A920;
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P50_4_RET_06068456, thor::game::P50_4_FUNC_0601A920);
            c.r[5]  = 1u;
            c.r[4]  = c.r[14];
            c.r[2]  = thor::game::P50_4_FUNC_0601BF98;
            c.r[6]  = thor::game::P50_4_ADDR_06086340;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P50_4_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607EAC8` (`0x0607F204(@(4, r4))` + inlined `0x0607F1A8` channel release).
 */
inline void p50_4_f_0607EAC8(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);
    c.r[3] = thor::game::P50_4_FUNC_0607F204;
    c.r[4] = ld32(c.r[4] + 4u);
    native_jsr(c, thor::game::P50_4_RET_0607EAD4, thor::game::P50_4_FUNC_0607F204);
    c.r[4] = ld32(c.r[15]);
    c.r[4] = ld32(c.r[4] + 12u);
    c.r[15] += 4u;
    c.r[3] = 0x0607F1A8u;
    if (!thor::game::p50_4_is_valid_channel(static_cast<int32_t>(c.r[4]))) {
        c.r[0] = thor::game::P50_4_ERR_BAD_CHANNEL;
        c.pc   = c.pr;
        return;
    }
    c.r[5] = thor::game::P50_4_ADDR_06088648;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(ld32(c.r[5]) + 24u + c.r[4])));
    c.t    = (c.r[0] == 1u);
    if (!c.t) {
        c.r[0] = thor::game::P50_4_ERR_INACTIVE_CHAN;
        c.pc   = c.pr;
        return;
    }
    c.r[3] = ld32(c.r[5]) + 24u;
    c.r[4] += c.r[3];
    c.r[2] = 0u;
    st8(c.r[4], c.r[2]);
    c.r[0] = 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0602AEBA` (`0x0600E380`, integrate velocity if state 12/16, tail `0x0602988E`).
 */
inline void p50_4_f_0602AEBA(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3]  = thor::game::P50_4_FUNC_0600E380;
    c.r[5]  = 0u;
    native_jsr(c, thor::game::P50_4_RET_0602AEC6, thor::game::P50_4_FUNC_0600E380);
    c.r[0]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P50_4_OFF_OBJ_WORD52 + c.r[14])));
    c.r[4]  = c.r[0];
    c.t     = (c.r[0] == 12u) || (c.r[0] == 16u);
    if (c.t) {
        c.r[2] = ld32(c.r[14] + 56u) + ld32(c.r[14] + 64u);
        st32(c.r[14] + 56u, c.r[2]);
        c.r[3] = ld32(c.r[14] + 68u);
        c.r[1] = ld32(c.r[14] + 60u) + c.r[3];
        st32(c.r[14] + 60u, c.r[1]);
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + 5u)));
    c.t    = ((c.r[0] & 1u) == 0u);
    if (!c.t) {
        c.r[5]  = thor::game::P50_4_PARAM_0602AEBA_R5;
        c.r[4]  = c.r[14];
        c.r[3]  = thor::game::P50_4_FUNC_0602988E;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P50_4_FUNC_0602988E);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Dispatch P50 Packet-4 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p50_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06014A34u: p50_4_f_06014A34(c); return true;
        case 0x0602AEBAu: p50_4_f_0602AEBA(c); return true;
        case 0x06041048u: p50_4_f_06041048(c); return true;
        case 0x06048040u: p50_4_f_06048040(c); return true;
        case 0x0605447Eu: p50_4_f_0605447E(c); return true;
        case 0x0605A9EAu: p50_4_f_0605A9EA(c); return true;
        case 0x0605E2E8u: p50_4_f_0605E2E8(c); return true;
        case 0x0606841Eu: p50_4_f_0606841E(c); return true;
        case 0x0606ACA0u: p50_4_f_0606ACA0(c); return true;
        case 0x06071238u: p50_4_f_06071238(c); return true;
        case 0x0607EAC8u: p50_4_f_0607EAC8(c); return true;
        case 0x06081744u: p50_4_f_06081744(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
