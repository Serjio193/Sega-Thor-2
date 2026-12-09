#pragma once
/**
 * @file oth2_native_game_p51_3.hpp
 * @brief Direct-call native overrides for P51 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060113F2`, `0x0604380A`, `0x06049A2E`, `0x0604E734`, `0x06060E62`,
 * `0x0606235A`, `0x060689CE`, `0x06072E8C`, `0x06079660`, `0x06079BE4`,
 * `0x0607A308`, `0x0607D8E6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p51_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604E734` (sub-struct `+0xD4` timer tick & `0x0604E77E`/`0x0600406C` reset).
inline void p51_3_f_0604E734(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = c.r[4];
    c.r[14] = thor::game::P51_3_OFF_SUBSTRUCT_D4 + c.r[13];
    c.r[0]  = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_3_OFF_D4_BYTE10))) - 1u;
    st8(c.r[14] + thor::game::P51_3_OFF_D4_BYTE10, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
    c.t    = (static_cast<int32_t>(c.r[0]) > 0);
    if (!c.t) {
        c.r[4] = c.r[13];
        native_jsr(c, thor::game::P51_3_RET_0604E750, thor::game::P51_3_FUNC_0604E77E);
        c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_3_OFF_D4_WORD2)));
        c.r[5] = c.r[0];
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P51_3_OFF_OBJ_BYTE61 + c.r[13]))) & 0xFFu;
        c.r[3] = c.r[4];
        c.t    = (c.r[4] >> 31u) != 0u;
        c.r[4] <<= 1u;
        c.r[4] += c.r[3];
        native_jsr(c, thor::game::P51_3_RET_0604E764, thor::game::P51_3_FUNC_0600406C);
        const int8_t clamped = thor::game::p51_3_clamp_timer_0604E734(c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(clamped));
        c.r[4] = static_cast<uint32_t>(thor::game::P51_3_TIMER_MIN_5);
        st8(c.r[14] + thor::game::P51_3_OFF_D4_BYTE10, c.r[0]);
        c.t = (static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[4]));
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x06060E62` (state-check & action trigger via `0x0601A4C6`/`0x06018DB4`/`0x06013924`).
inline void p51_3_f_06060E62(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = thor::game::P51_3_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = 2u;
    native_jsr(c, thor::game::P51_3_RET_06060E74, thor::game::P51_3_FUNC_0601A4C6);
    c.r[5] = c.r[0];
    c.t    = (c.r[5] == 0u);
    if (!c.t) {
        c.r[7] = 0x40u;
        c.r[6] = 0x18u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_3_RET_06060E84, thor::game::P51_3_FUNC_06018DB4);
        c.t = (c.r[0] == 0u);
        if (!c.t) {
            c.r[3] = 0x20u;
            st16(thor::game::P51_3_OFF_OBJ_WORD4C + c.r[14], c.r[3]);
            c.r[2] = 0x0Du;
            c.r[6] = c.r[3];
            st16(thor::game::P51_3_OFF_OBJ_WORD7E + c.r[14], c.r[2]);
            c.r[5] = 0x36u;
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P51_3_RET_06060E9E, thor::game::P51_3_FUNC_06013924);
            c.r[0] = 0xF0u;
            st16(c.r[13] + thor::game::P51_3_OFF_D4_WORD20, c.r[0]);
            c.r[0] = 1u;
            st16(c.r[13] + thor::game::P51_3_OFF_D4_WORD26, c.r[0]);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Shared command-packet dispatch helper for `0x06079BE4` (`0x8200`) and `0x0607A308` (`0x8600`).
inline void p51_3_send_cmd_pair(SH2Context& c, uint32_t ret_pc, uint16_t cmd_word) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[15] -= 4u;
    c.r[14]  = thor::game::P51_3_ADDR_06088520;
    st8(c.r[15], c.r[4]);
    c.r[0]  = ld32(c.r[14]);
    c.t     = (c.r[0] == 0u);
    c.r[13] = 0u;
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        c.r[3] = 1u;
        st32(c.r[14], c.r[3]);
        native_jsr(c, ret_pc, thor::game::P51_3_FUNC_0607A70A);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
        if (c.t) {
            st32(c.r[14], c.r[13]);
            c.r[0] = 1u;
        } else {
            c.r[4] = thor::game::P51_3_ADDR_06088544;
            c.r[3] = ld32(c.r[4]) + 2u;
            c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[15])));
            st8(c.r[3], c.r[2]);
            c.r[3] = ld32(c.r[4]);
            c.r[2] = static_cast<uint32_t>(cmd_word);
            st16(c.r[3], c.r[2]);
            st32(c.r[14], c.r[13]);
            c.r[0] = 0u;
        }
    }
    c.r[15] += 4u;
    c.r[13]  = saved_r13;
    c.r[14]  = saved_r14;
    c.pc     = c.pr;
}

/// @brief Native override for `0x0607D8E6` (state-6 reset & scaled `+8` field update via `0x0606DDB8`).
inline void p51_3_f_0607D8E6(SH2Context& c) {
    const uint32_t saved_macl = c.macl;
    st32(c.r[4] + thor::game::P51_3_OFF_D4_LONG24, c.r[5]);
    c.r[5] = 0u;
    st32(c.r[4] + thor::game::P51_3_OFF_D4_LONG28, c.r[5]);
    c.r[0] = ld32(c.r[4] + thor::game::P51_3_OFF_D4_LONG52);
    c.t    = (c.r[0] == 6u);
    if (c.t) {
        st32(c.r[4] + thor::game::P51_3_OFF_D4_LONG52, c.r[5]);
        c.r[5] = ld32(c.r[4] + thor::game::P51_3_OFF_D4_LONG56);
        c.r[0] = c.r[5];
        if (c.r[0] == 1u || c.r[0] == 2u || c.r[0] == 3u) {
            c.t    = true;
            c.r[3] = ld32(c.r[4] + thor::game::P51_3_OFF_D4_LONG8) + 3u;
            c.r[5] = 4u;
            c.r[0] = c.r[5];
            st32(c.r[4] + thor::game::P51_3_OFF_D4_LONG8, c.r[3]);
            c.r[1] = c.r[3];
            native_jsr(c, thor::game::P51_3_RET_0607D91C, thor::game::P51_3_FUNC_0606DDB8);
            c.r[3] = c.r[0];
            c.macl = c.r[3] * c.r[5];
            c.r[3] = c.macl;
            st32(c.r[4] + thor::game::P51_3_OFF_D4_LONG8, c.r[3]);
        } else {
            c.t = false;
        }
    }
    c.macl = saved_macl;
    c.pc   = c.pr;
}

/// @brief Native override for `0x060113F2` (object check `0x06010094` -> `0x0600B204` or `0x06011524`/`0x0600E380`).
inline void p51_3_f_060113F2(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    native_jsr(c, thor::game::P51_3_RET_060113FC, thor::game::P51_3_FUNC_06010094);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
    c.t    = (c.r[0] == 0u);
    if (c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_3_OFF_OBJ_BYTE5)));
        c.t    = ((c.r[0] & 0x1u) == 0u);
        if (c.t) {
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P51_3_RET_0601142C, thor::game::P51_3_FUNC_06011524);
            c.r[5] = 4u;
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P51_3_RET_06011434, thor::game::P51_3_FUNC_0600E380);
            c.r[2] = thor::game::P51_3_ADDR_06094F48;
            c.r[0] = 2u;
            c.r[3] = ld32(c.r[2]);
            st8(c.r[3] + 11u, c.r[0]);
        } else {
            c.r[4] = 0xCu;
            native_jsr(c, thor::game::P51_3_RET_0601140E, thor::game::P51_3_FUNC_06012D52);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.t    = (c.r[0] == 0u);
            c.r[4] = c.r[14];
            if (c.t) {
                c.r[6] = 0x37u;
                c.r[5] = 0x2Cu;
            } else {
                c.r[6] = 0x36u;
                c.r[5] = 0x2Au;
            }
            c.r[3]  = thor::game::P51_3_FUNC_0600B204;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P51_3_FUNC_0600B204);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x060689CE` (object `+0x80`/`+0x68` dispatch -> `0x06017010` or `0x0601BF98`).
inline void p51_3_f_060689CE(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P51_3_OFF_OBJ_WORD80 + c.r[14])));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_3_RET_060689E4, thor::game::P51_3_FUNC_0600B1E6);
        c.r[3] = 0u;
        st8(thor::game::P51_3_OFF_OBJ_BYTE5F + c.r[14], c.r[3]);
        c.r[5] = 0xFu;
        c.r[0] = 0x15u;
        c.r[4] = c.r[14];
        st8(c.r[14] + thor::game::P51_3_OFF_OBJ_BYTE7, c.r[0]);
        st16(thor::game::P51_3_OFF_OBJ_WORD76 + c.r[14], c.r[3]);
        c.r[3]  = thor::game::P51_3_FUNC_06017010;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_3_FUNC_06017010);
        return;
    }
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P51_3_OFF_OBJ_WORD68 + c.r[14])));
    c.t    = (c.r[1] == 0u);
    if (!c.t) {
        c.r[5]  = 1u;
        c.r[4]  = c.r[14];
        c.r[3]  = thor::game::P51_3_FUNC_0601BF98;
        c.r[6]  = thor::game::P51_3_ADDR_060863B8;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_3_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x06079660` (query via `0x06078690` & `0x0607D816` with 8-byte stack buffer).
inline void p51_3_f_06079660(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[3]  = c.r[4] + thor::game::P51_3_OFF_OBJ_PLUS12;
    c.r[7]  = 0u;
    c.r[14] = c.r[4];
    c.r[6]  = 0u;
    c.r[5]  = 0u;
    c.r[15] -= thor::game::P51_3_STACK_FRAME_8;
    c.r[2]   = c.r[15];
    st32(c.r[15] + 4u, c.r[3]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[2]);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P51_3_RET_0607967C, thor::game::P51_3_FUNC_06078690);
    c.r[15] += 4u;
    c.r[0]   = ld32(ld32(c.r[15] + 4u) + thor::game::P51_3_OFF_SUB_LONG50);
    c.t      = (c.r[0] == 4u);
    if (!c.t) {
        c.r[0] = 0u;
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_3_RET_0607968E, thor::game::P51_3_FUNC_0607D816);
        c.t = (c.r[0] == 0u);
        if (c.t) {
            c.r[0] = 1u;
        } else {
            c.r[0] = ld32(c.r[15]);
            c.t    = ((c.r[0] & 0x40u) == 0u);
            c.r[0] = c.t ? 0u : 1u;
        }
    }
    c.r[15] += thor::game::P51_3_STACK_FRAME_8;
    c.r[14]  = saved_r14;
    c.pc     = c.pr;
}

/// @brief Native override for `0x0604380A` (sub-struct `+0xD4` init via `0x0601B488` -> `0x0601BF98`).
inline void p51_3_f_0604380A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = thor::game::P51_3_OFF_SUBSTRUCT_D4 + c.r[14];
    st32(c.r[13], c.r[5]);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P51_3_RET_0604381E, thor::game::P51_3_FUNC_0601B488);
    st16(c.r[13] + thor::game::P51_3_OFF_D4_WORD16, c.r[0]);
    c.r[5] = thor::game::P51_3_PARAM_0604380A_R5;
    c.r[4] = c.r[14];
    c.r[2] = thor::game::P51_3_BIAS_00007D00;
    c.r[6] = thor::game::P51_3_ADDR_06085A70;
    const uint8_t b61 = static_cast<uint8_t>(ld8(thor::game::P51_3_OFF_OBJ_BYTE61 + c.r[14]));
    c.r[0] = thor::game::p51_3_calc_field18_0604380A(b61);
    st16(c.r[13] + thor::game::P51_3_OFF_D4_WORD18, c.r[0]);
    c.r[3] = thor::game::p51_3_calc_field8_0604380A(b61);
    st32(c.r[13] + thor::game::P51_3_OFF_D4_LONG8, c.r[3]);
    c.r[0] = thor::game::p51_3_calc_field28_0604380A(b61);
    st16(c.r[13] + thor::game::P51_3_OFF_D4_WORD28, c.r[0]);
    c.r[3]  = thor::game::P51_3_FUNC_0601BF98;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P51_3_FUNC_0601BF98);
}

/// @brief Native override for `0x0606235A` (midpoint & `0x0606DD04` scaled-delta coordinate match).
inline void p51_3_f_0606235A(SH2Context& c) {
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + thor::game::P51_3_OFF_OBJ_WORD16)));
    const int16_t tx = static_cast<int16_t>(ld16(thor::game::P51_3_ADDR_06096A54));
    const int16_t bx = static_cast<int16_t>(ld16(thor::game::P51_3_ADDR_06096A52));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(bx));
    c.r[2] = 0u;
    c.r[3] = static_cast<uint32_t>(thor::game::p51_3_midpoint_i16(tx, bx));
    c.t    = (c.r[0] == c.r[3]);
    if (!c.t) {
        c.r[0] = 0u;
    } else {
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + thor::game::P51_3_OFF_OBJ_WORD20)));
        const int16_t ty = static_cast<int16_t>(ld16(thor::game::P51_3_ADDR_06096A58));
        const int16_t by = static_cast<int16_t>(ld16(thor::game::P51_3_ADDR_06096A56));
        c.r[1] = static_cast<uint32_t>(thor::game::p51_3_scaled_delta3_i16(ty, by));
        c.r[0] = 5u;
        native_jsr(c, thor::game::P51_3_RET_06062390, thor::game::P51_3_FUNC_0606DD04);
        c.r[1]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P51_3_ADDR_06096A56)));
        c.r[0] += c.r[1];
        c.t     = (c.r[6] == c.r[0]);
        c.r[0]  = c.t ? 1u : 0u;
    }
    c.pc = c.pr;
}

/// @brief Native override for `0x06072E8C` (bytewise copy-with-verify loop, wait via `0x06072D70`).
inline void p51_3_f_06072E8C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r10 = c.r[10];
    c.r[11] = thor::game::P51_3_FUNC_06072D70;
    c.r[12] = thor::game::P51_3_PARAM_06072E8C_WAIT;
    c.r[14] = c.r[4] + 2u;
    c.r[13] = c.r[5] + 2u;
    c.r[10] = c.r[6] - 2u;
    for (;;) {
        c.r[10] -= 1u;
        c.t      = (static_cast<int32_t>(c.r[10]) >= 0);
        if (!c.t) {
            break;
        }
        SH2_POLL(c); // Backward/loop edge to L_06072EAE.
        for (;;) {
            c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[13])));
            st8(c.r[14], c.r[2]);
            c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14]))) & 0xFFu;
            c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[13]))) & 0xFFu;
            c.t    = (c.r[3] == c.r[2]);
            if (c.t) {
                break;
            }
            SH2_POLL(c); // Backward/loop edge to L_06072EAA (verify-retry).
            c.r[4] = c.r[12];
            native_jsr(c, thor::game::P51_3_RET_06072EAE, thor::game::P51_3_FUNC_06072D70);
        }
        c.r[14] += 1u;
        c.r[13] += 1u;
    }
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/// @brief Native override for `0x06049A2E` (object `+0x4C` state `0x22 -> 0x1B -> 0x14` transition).
inline void p51_3_f_06049A2E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P51_3_OFF_OBJ_WORD4C + c.r[14])));
    c.t     = (c.r[0] == thor::game::P51_3_STATE_4C_22);
    if (c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_3_OFF_OBJ_BYTE5)));
        c.t    = ((c.r[0] & 0x1u) == 0u);
        if (!c.t) {
            c.r[3] = thor::game::P51_3_STATE_4C_1B;
            st16(thor::game::P51_3_OFF_OBJ_WORD4C + c.r[14], c.r[3]);
            c.r[14] = saved_r14;
            c.pc    = c.pr;
            return;
        }
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P51_3_OFF_OBJ_WORD4C + c.r[14])));
    c.t    = (c.r[0] == thor::game::P51_3_STATE_4C_1B);
    if (c.t) {
        c.r[5] = 3u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_3_RET_06049A5E, thor::game::P51_3_FUNC_0600E380);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_3_OFF_OBJ_BYTE5)));
        c.t    = ((c.r[0] & 0x1u) == 0u);
        if (!c.t) {
            st16(thor::game::P51_3_OFF_OBJ_WORD7E + c.r[14], 0u);
            st16(thor::game::P51_3_OFF_OBJ_WORD4C + c.r[14], thor::game::P51_3_STATE_4C_14);
            st16(thor::game::P51_3_OFF_OBJ_WORD80 + c.r[14], thor::game::P51_3_VAL_WORD80_00B4);
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Dispatch P51 Packet-3 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p51_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060113F2u: p51_3_f_060113F2(c); return true;
        case 0x0604380Au: p51_3_f_0604380A(c); return true;
        case 0x06049A2Eu: p51_3_f_06049A2E(c); return true;
        case 0x0604E734u: p51_3_f_0604E734(c); return true;
        case 0x06060E62u: p51_3_f_06060E62(c); return true;
        case 0x0606235Au: p51_3_f_0606235A(c); return true;
        case 0x060689CEu: p51_3_f_060689CE(c); return true;
        case 0x06072E8Cu: p51_3_f_06072E8C(c); return true;
        // 0x06079660 excluded: route9 hash divergence (falls back to SaturnKit AOT).
        case 0x06079BE4u: p51_3_send_cmd_pair(c, thor::game::P51_3_RET_06079C04, thor::game::P51_3_CMD_8200); return true;
        case 0x0607A308u: p51_3_send_cmd_pair(c, thor::game::P51_3_RET_0607A328, thor::game::P51_3_CMD_8600); return true;
        // 0x0607D8E6 excluded: route9 hash divergence (falls back to SaturnKit AOT).
        default:          return false;
    }
}

} // namespace thor::probe
