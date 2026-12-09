#pragma once
/**
 * @file oth2_native_game_p50_3.hpp
 * @brief Direct-call native overrides for P50 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600A130`, `0x06017CFC`, `0x0604126C`, `0x0604CCEE`, `0x0604EE5C`,
 * `0x060527D8`, `0x060643CC`, `0x06064484`, `0x0606F638`, `0x0607D3DC`,
 * `0x0607E6B4`, `0x06080C94`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p50_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607D3DC` (dual `0x0607D288` probe with 12-byte stack buffer).
inline void p50_3_f_0607D3DC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[6]  = thor::game::P50_3_PARAM_0607D3DC_R6;
    c.r[14] = c.r[5];
    c.r[15] -= thor::game::P50_3_STACK_FRAME_12;
    c.r[5]  = c.r[15];
    st32(c.r[15] + 4u, c.r[4]);
    c.r[5] += 8u;
    native_jsr(c, thor::game::P50_3_RET_0607D3EE, thor::game::P50_3_FUNC_0607D288);
    st32(c.r[14], c.r[0]);
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[0] = 0u;
    } else {
        c.r[6] = thor::game::P50_3_PARAM_0607D3DC_R6;
        c.r[5] = c.r[15];
        c.r[4] = ld32(c.r[15] + 4u);
        native_jsr(c, thor::game::P50_3_RET_0607D406, thor::game::P50_3_FUNC_0607D288);
        st32(c.r[14], c.r[0]);
        c.t = (c.r[0] == 0u);
        if (!c.t) {
            c.r[0] = 0u;
        } else {
            c.r[0] = ld32(c.r[15]);
        }
    }
    c.r[15] += thor::game::P50_3_STACK_FRAME_12;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x0604126C` (object `+0x80` guard -> `0x0600B1E6`/`0x0601CE64` or `0x0601BF98`).
inline void p50_3_f_0604126C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0]  = thor::game::P50_3_OFF_OBJ_WORD80;
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[5] = 1u;
        c.r[2] = thor::game::P50_3_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_3_RET_06041282, thor::game::P50_3_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        c.r[3] = thor::game::P50_3_FUNC_0601CE64;
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE7)));
        c.r[0] |= 0x10u;
        st8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE7, c.r[0]);
        c.r[0] = 0x20u;
        st16(c.r[14] + thor::game::P50_3_OFF_OBJ_WORD2, c.r[0]);
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P50_3_FUNC_0601CE64);
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE5)));
    c.t    = ((c.r[0] & 0x1u) == 0u);
    if (!c.t) {
        c.r[6]  = thor::game::P50_3_ADDR_06085A3C;
        c.r[5]  = thor::game::P50_3_PARAM_0604126C_R5;
        c.r[4]  = c.r[14];
        c.r[3]  = thor::game::P50_3_FUNC_0601BF98;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P50_3_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x060527D8` (object `+0x80` guard -> `0x0600B1E6` + flags or `0x0601BF98`).
inline void p50_3_f_060527D8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0]  = thor::game::P50_3_OFF_OBJ_WORD80;
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[5] = thor::game::P50_3_PARAM_060527D8_R5A;
        c.r[2] = thor::game::P50_3_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_3_RET_060527EE, thor::game::P50_3_FUNC_0600B1E6);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE5)));
        c.r[0] &= 0xF7u;
        st8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE5, c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE6)));
        c.r[0] &= 0xBFu;
        st8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE6, c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE7)));
        c.r[0] |= 0x18u;
        st8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE7, c.r[0]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE5)));
        c.t    = ((c.r[0] & 0x1u) == 0u);
        if (!c.t) {
            c.r[6]  = thor::game::P50_3_ADDR_06085E34;
            c.r[5]  = thor::game::P50_3_PARAM_060527D8_R5B;
            c.r[4]  = c.r[14];
            c.r[3]  = thor::game::P50_3_FUNC_0601BF98;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P50_3_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x0606F638` (IRQ-masked critical section, counter increment, dual calls).
inline void p50_3_f_0606F638(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[0]  = (sh2_get_sr(c) >> 4u) & 0xFu;
    c.r[14] = c.r[0];
    c.r[3]  = thor::game::P50_3_SR_IMASK_CLEAR;
    c.r[0]  = (sh2_get_sr(c) & c.r[3]) | thor::game::P50_3_SR_IMASK_MAX;
    sh2_set_sr(c, c.r[0] & thor::game::P50_3_SR_VALID_BITS);
    SH2_POLL(c);

    c.r[2] = ld32(thor::game::P50_3_ADDR_060B1C6C) + 1u;
    c.r[3] = thor::game::P50_3_ADDR_060B1C6C;
    st32(c.r[3], c.r[2]);

    c.r[3] = thor::game::P50_3_FUNC_060711F0;
    native_jsr(c, thor::game::P50_3_RET_0606F660, thor::game::P50_3_FUNC_060711F0);
    c.r[3] = thor::game::P50_3_FUNC_06072E06;
    native_jsr(c, thor::game::P50_3_RET_0606F666, thor::game::P50_3_FUNC_06072E06);

    c.r[2] = sh2_get_sr(c);
    c.r[3] = thor::game::P50_3_SR_IMASK_CLEAR;
    c.r[2] &= c.r[3];
    c.r[0] = ((c.r[14] & 0xFu) << 4u) | c.r[2];
    sh2_set_sr(c, c.r[0] & thor::game::P50_3_SR_VALID_BITS);
    SH2_POLL(c);

    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x0600A130` (chained open/lookup/transfer with `0x0600A428` error checks).
inline void p50_3_f_0600A130(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[5]);

    c.r[3] = thor::game::P50_3_FUNC_06078358;
    native_jsr(c, thor::game::P50_3_RET_0600A140, thor::game::P50_3_FUNC_06078358);
    c.r[13] = c.r[0];
    c.t     = (static_cast<int32_t>(c.r[13]) >= 0);
    if (!c.t) {
        c.r[4] = 3u;
        native_jsr(c, thor::game::P50_3_RET_0600A14A, thor::game::P50_3_FUNC_0600A428);
    }

    c.r[2] = thor::game::P50_3_FUNC_06078408;
    c.r[4] = c.r[13];
    native_jsr(c, thor::game::P50_3_RET_0600A150, thor::game::P50_3_FUNC_06078408);
    c.t     = (c.r[0] == 0u);
    c.r[14] = c.r[0];
    if (c.t) {
        c.r[4] = 4u;
        native_jsr(c, thor::game::P50_3_RET_0600A15A, thor::game::P50_3_FUNC_0600A428);
    }

    c.r[7] = 16u;
    c.r[6] = ld32(c.r[15]);
    c.r[5] = 1u;
    c.r[3] = thor::game::P50_3_FUNC_060787A4;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P50_3_RET_0600A166, thor::game::P50_3_FUNC_060787A4);
    c.t = (static_cast<int32_t>(c.r[0]) >= 0);
    if (!c.t) {
        c.r[4] = 5u;
        native_jsr(c, thor::game::P50_3_RET_0600A16E, thor::game::P50_3_FUNC_0600A428);
    }

    c.r[4]  = c.r[14];
    c.r[2]  = thor::game::P50_3_FUNC_06078498;
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P50_3_FUNC_06078498);
}

/// @brief Native override for `0x0604EE5C` (sub-struct `+0xD4` init via `0x0601BCE4` / `0x0601B44C` / `0x0601B394`).
inline void p50_3_f_0604EE5C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = c.r[4];
    c.r[14] = thor::game::P50_3_OFF_SUBSTRUCT_D4 + c.r[13];
    c.r[15] -= 4u;

    c.r[3] = thor::game::P50_3_FUNC_0601BCE4;
    native_jsr(c, thor::game::P50_3_RET_0604EE6E, thor::game::P50_3_FUNC_0601BCE4);
    c.r[7] = c.r[0];
    c.r[3] = thor::game::P50_3_FUNC_0601B44C;
    st32(c.r[14] + thor::game::P50_3_OFF_D4_LONG4, c.r[0]);
    st32(c.r[15], c.r[7]);

    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[7] + thor::game::P50_3_OFF_WORD20)));
    c.r[6] = ld32(c.r[15]);
    c.r[7] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[6] + thor::game::P50_3_OFF_WORD16)));
    c.r[6] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P50_3_OFF_WORD20)));
    c.r[5] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P50_3_OFF_WORD16)));
    c.r[4] = c.r[0];
    native_jsr(c, thor::game::P50_3_RET_0604EE8A, thor::game::P50_3_FUNC_0601B44C);

    st16(c.r[14] + thor::game::P50_3_OFF_D4_WORD16, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_3_OFF_D4_WORD16)));
    c.r[3] = thor::game::P50_3_FUNC_0601B394;
    c.r[4] = c.r[0];
    native_jsr(c, thor::game::P50_3_RET_0604EE94, thor::game::P50_3_FUNC_0601B394);

    st8(c.r[14], c.r[0]);
    c.r[4] = 0u;
    st32(c.r[14] + thor::game::P50_3_OFF_D4_LONG24, c.r[4]);
    st32(c.r[14] + thor::game::P50_3_OFF_D4_LONG28, c.r[4]);
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x060643CC` (object `+0x80` / `0x06061352` / `+5` dispatch -> `0x0600E384`).
inline void p50_3_f_060643CC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0]  = thor::game::P50_3_OFF_OBJ_WORD80;
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[5] = thor::game::P50_3_PARAM_060643CC_R5;
        c.r[2] = thor::game::P50_3_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_3_RET_060643E2, thor::game::P50_3_FUNC_0600B1E6);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE7)));
        c.r[0] |= 0x19u;
        st8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE7, c.r[0]);
    } else {
        c.r[2] = thor::game::P50_3_FUNC_06061352;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_3_RET_060643F0, thor::game::P50_3_FUNC_06061352);
        c.t = (c.r[0] == 0u);
        if (c.t) {
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_3_OFF_OBJ_BYTE5)));
            c.t    = ((c.r[0] & 0x1u) == 0u);
            if (!c.t) {
                c.r[3] = 0u;
                st16(c.r[14], c.r[3]);
            } else {
                c.r[6]  = thor::game::P50_3_ADDR_06064346;
                c.r[5]  = 3u;
                c.r[4]  = c.r[14];
                c.r[3]  = thor::game::P50_3_FUNC_0600E384;
                c.r[14] = saved_r14;
                native_tail_jmp(c, thor::game::P50_3_FUNC_0600E384);
                return;
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x06080C94` (stack-buffered `0x51` command via `0x06081898` / `0x060818AA`).
inline void p50_3_f_06080C94(SH2Context& c) {
    c.r[15] -= thor::game::P50_3_STACK_FRAME_24;
    st32(c.r[15] + 4u, c.r[4]);
    st32(c.r[15], c.r[5]);
    c.r[4] = c.r[15] + 16u;
    c.r[3] = thor::game::P50_3_FUNC_06081898;
    native_jsr(c, thor::game::P50_3_RET_06080CA4, thor::game::P50_3_FUNC_06081898);

    c.r[2] = c.r[15] + 16u;
    c.r[3] = thor::game::P50_3_VAL_CMD_51;
    c.r[6] = c.r[15] + 8u;
    c.r[5] = c.r[15] + 16u;
    st8(c.r[2], c.r[3]);

    c.r[2] = c.r[15] + 16u;
    c.r[3] = ld32(c.r[15] + 4u);
    c.r[0] = c.r[3] & 0xFFu;
    st8(c.r[2] + 4u, c.r[0]);

    c.r[3] = thor::game::P50_3_FUNC_060818AA;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P50_3_RET_06080CC4, thor::game::P50_3_FUNC_060818AA);

    c.r[4] = c.r[0];
    c.r[3] = c.r[15] + 8u;
    c.r[2] = ld32(c.r[15]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[3] + 6u)));
    c.r[1] = c.r[0] & 0xFFFFu;
    st32(c.r[2], c.r[1]);
    c.r[15] += thor::game::P50_3_STACK_FRAME_24;
    c.r[0]  = c.r[4];
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0604CCEE` (32-entry ring step on `+0x76` -> `+16/+20/+24/+0x4C`).
 */
inline void p50_3_f_0604CCEE(SH2Context& c) {
    c.r[2] = thor::game::P50_3_FUNC_0606DD04;
    c.r[1] = thor::game::P50_3_OFF_OBJ_WORD76 + c.r[4];
    c.r[6] = thor::game::P50_3_OFF_SUBSTRUCT_D4 + c.r[4];

    const int16_t cur_idx = static_cast<int16_t>(ld16(c.r[4] + thor::game::P50_3_OFF_OBJ_WORD76));
    c.r[0] = thor::game::p50_3_prev_ring_index(cur_idx);
    st16(c.r[1], c.r[0]);

    c.r[3] = ld32(c.r[6] + thor::game::P50_3_OFF_D4_LONG4);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + thor::game::P50_3_OFF_OBJ_WORD76)));
    c.r[5] = (c.r[5] << 3u) + c.r[3];
    c.t    = 0u; // SH-2 `shll` clears/sets T; subsequent `jsr` target does not depend on T.

    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[5])));
    c.r[5] += 2u;
    st16(c.r[4] + 16u, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[5])));
    c.r[5] += 2u;
    st16(c.r[4] + 20u, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[5])));
    c.r[5] += 2u;
    st16(c.r[4] + 24u, c.r[0]);

    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[5])));
    c.r[3] = thor::game::P50_3_VAL_BIAS_00B4;
    c.r[1] += c.r[3];
    c.r[0] = 9u;
    native_jsr(c, thor::game::P50_3_RET_0604CD26, thor::game::P50_3_FUNC_0606DD04);

    c.r[1] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[6] + thor::game::P50_3_OFF_D4_WORD12))) + c.r[1];
    c.r[1] = thor::game::P50_3_OFF_OBJ_WORD4C + c.r[4];
    st16(c.r[1], c.r[0]);
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06064484` (object `+0x80` guard / `+5` check / `+52` step toward `46`).
 */
inline void p50_3_f_06064484(SH2Context& c) {
    c.r[0] = thor::game::P50_3_OFF_OBJ_WORD80;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[4])));
    c.t    = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[2] = thor::game::P50_3_FUNC_0600B1E6;
        c.r[5] = thor::game::P50_3_PARAM_06064484_R5;
        native_tail_jmp(c, thor::game::P50_3_FUNC_0600B1E6);
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4] + thor::game::P50_3_OFF_OBJ_BYTE5)));
    c.t    = ((c.r[0] & 0x1u) == 0u);
    if (!c.t) {
        c.r[3] = 0u;
        st16(c.r[4], c.r[3]);
    } else {
        c.r[6] = thor::game::P50_3_STEP_00009300;
        c.r[5] = static_cast<uint32_t>(thor::game::P50_3_TARGET_WORD24_46);
        c.r[7] = c.r[5];
        const int16_t w24 = static_cast<int16_t>(ld16(c.r[4] + thor::game::P50_3_OFF_OBJ_WORD24));
        c.r[0] = static_cast<uint32_t>(w24);
        c.t    = (static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[7]));
        if (c.t) {
            c.r[2] = ld32(c.r[4] + thor::game::P50_3_OFF_OBJ_LONG52) - c.r[6];
            st32(c.r[4] + thor::game::P50_3_OFF_OBJ_LONG52, c.r[2]);
        } else {
            c.t = (static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[7]));
            if (!c.t) {
                c.r[2] = ld32(c.r[4] + thor::game::P50_3_OFF_OBJ_LONG52) + c.r[6];
                st32(c.r[4] + thor::game::P50_3_OFF_OBJ_LONG52, c.r[2]);
            }
        }
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607E6B4` (byte `+12`/`+13` product + `0x0606DD04` / `0x0606DE60`).
 */
inline void p50_3_f_0607E6B4(SH2Context& c) {
    const uint32_t saved_macl = c.macl;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4] + thor::game::P50_3_OFF_OBJ_BYTE12)));
    c.r[3] = c.r[0] & 0xFFu;
    c.t    = (c.r[3] == 0u);
    if (c.t) {
        c.r[0] = c.r[5];
    } else {
        c.r[6] = c.r[3];
        c.r[1] = c.r[5];
        c.r[3] = thor::game::P50_3_FUNC_0606DD04;
        c.r[0] = c.r[6];
        native_jsr(c, thor::game::P50_3_RET_0607E6DA, thor::game::P50_3_FUNC_0606DD04);

        c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4] + thor::game::P50_3_OFF_OBJ_BYTE13))) & 0xFFu;
        c.r[3] = c.r[6] + c.r[2];
        c.r[1] = c.r[5];
        c.macl = c.r[0] * c.r[3];
        c.r[3] = c.macl;
        c.r[2] = thor::game::P50_3_FUNC_0606DE60;
        c.r[0] = c.r[6];
        native_jsr(c, thor::game::P50_3_RET_0607E6F4, thor::game::P50_3_FUNC_0606DE60);
        c.r[0] += c.r[3];
    }
    c.macl = saved_macl;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06017CFC` (32-slot, 32-byte-stride array compaction).
 */
inline void p50_3_f_06017CFC(SH2Context& c) {
    c.r[7] = 0xFFFFFFFFu;
    c.r[5] += 1u;
    st8(c.r[4], thor::game::P50_3_COMPACT_EMPTY_TAG);
    c.r[6] = c.r[4] + thor::game::P50_3_COMPACT_STRIDE;
    c.r[1] = static_cast<uint32_t>(thor::game::P50_3_COMPACT_MAX_SLOTS);
    c.t    = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[1]));
    while (!c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[6])));
        c.t    = (c.r[0] == 0xFFFFFFFFu);
        if (!c.t) {
            for (uint32_t off = 0u; off < thor::game::P50_3_COMPACT_STRIDE; off += 4u) {
                c.r[3] = ld32(c.r[6] + off);
                st32(c.r[4] + off, c.r[3]);
            }
            c.r[4] += thor::game::P50_3_COMPACT_STRIDE;
            st8(c.r[6], thor::game::P50_3_COMPACT_EMPTY_TAG);
        }
        c.r[5] += 1u;
        c.t    = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[1]));
        c.r[6] += thor::game::P50_3_COMPACT_STRIDE;
        if (!c.t) {
            SH2_POLL(c);
        }
    }
    c.pc = c.pr;
}

/**
 * @brief Dispatch P50 Packet-3 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p50_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600A130u: p50_3_f_0600A130(c); return true;
        case 0x06017CFCu: p50_3_f_06017CFC(c); return true;
        case 0x0604126Cu: p50_3_f_0604126C(c); return true;
        case 0x0604CCEEu: p50_3_f_0604CCEE(c); return true;
        case 0x0604EE5Cu: p50_3_f_0604EE5C(c); return true;
        // 0x060527D8 excluded: route11 hash divergence (falls back to SaturnKit AOT).
        case 0x060643CCu: p50_3_f_060643CC(c); return true;
        case 0x06064484u: p50_3_f_06064484(c); return true;
        case 0x0606F638u: p50_3_f_0606F638(c); return true;
        case 0x0607D3DCu: p50_3_f_0607D3DC(c); return true;
        case 0x0607E6B4u: p50_3_f_0607E6B4(c); return true;
        // 0x06080C94 excluded: route9 hash divergence (falls back to SaturnKit AOT).
        default:          return false;
    }
}

} // namespace thor::probe
