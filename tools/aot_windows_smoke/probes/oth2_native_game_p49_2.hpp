#pragma once
/**
 * @file oth2_native_game_p49_2.hpp
 * @brief Direct-call native overrides for P49 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601C558`, `0x06030B58`, `0x0603D73E`, `0x0604342C`, `0x0605281C`,
 * `0x06064346`, `0x060668FC`, `0x060733F6`, `0x0607346C`, `0x06079E50`,
 * `0x0607D850`, `0x06081034`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p49_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x06079E50` (guarded `0x0607A70A` call + `0x0D00` store via `0x06088544`).
 */
inline void p49_2_f_06079E50(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = thor::game::P49_2_ADDR_06088520;
    c.r[0]  = ld32(c.r[13]);
    c.t     = (c.r[0] == 0u);
    c.r[14] = 0u;
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        c.r[3] = 1u;
        st32(c.r[13], c.r[3]);
        native_jsr(c, thor::game::P49_2_RET_06079E6C, thor::game::P49_2_FUNC_0607A70A);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
        if (c.t) {
            st32(c.r[13], c.r[14]);
            c.r[0] = 1u;
        } else {
            c.r[3] = ld32(thor::game::P49_2_ADDR_06088544);
            c.r[2] = thor::game::P49_2_VAL_0D00;
            st16(c.r[3], c.r[2]);
            st32(c.r[13], c.r[14]);
            c.r[0] = 0u;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607D850` (table-indexed tail-jump via `0x06082C7C`).
 */
inline void p49_2_f_0607D850(SH2Context& c) {
    c.r[15] -= thor::game::P49_2_STACK_FRAME_8;
    st32(c.r[15], c.r[5]);
    c.r[3] = c.r[5];
    c.r[2] = ld32(c.r[3] + thor::game::P49_2_OFF_OBJ_LONG1C);
    st32(c.r[15] + 4u, c.r[2]);
    c.r[0] = c.r[2] << 4;
    c.r[3] = thor::game::P49_2_ADDR_06082C7C;
    c.r[0] += c.r[3];
    c.r[0] = ld32(c.r[0] + thor::game::P49_2_OFF_TBL_FUNC8);
    c.r[5] = ld32(c.r[15]) + thor::game::P49_2_OFF_OBJ_LONG1C;
    c.r[15] += thor::game::P49_2_STACK_FRAME_8;
    SH2_POLL(c);
    native_tail_jmp(c, c.r[0]);
}

/**
 * @brief Native override for `0x0603D73E` (update `+0xD4/+10` via `0x0601B18C` / `0x0601ACF8`, test flags).
 */
inline void p49_2_f_0603D73E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[3]  = thor::game::P49_2_FUNC_0601B18C;
    c.r[13] = thor::game::P49_2_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[0]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P49_2_OFF_D4_WORD6)));
    c.r[4]  = c.r[0];
    native_jsr(c, thor::game::P49_2_RET_0603D752, c.r[3]);
    c.r[5] = c.r[0];
    c.r[2] = thor::game::P49_2_FUNC_0601ACF8;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P49_2_RET_0603D75A, c.r[2]);
    c.r[4] = c.r[0];
    st16(c.r[13] + thor::game::P49_2_OFF_D4_WORDA, c.r[0]);
    c.r[0] = ld32(c.r[14] + thor::game::P49_2_OFF_OBJ_FLAGS8);
    c.t    = ((c.r[0] & thor::game::P49_2_MASK_FLAGS8_30) == 0u);
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        c.r[3] = static_cast<uint32_t>(thor::game::P49_2_THRESH_STATE_2);
        c.t    = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[3]));
        c.r[0] = c.t ? 1u : 0u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604342C` (dual `0x06019492` probe -> `0x0601BF98`).
 */
inline void p49_2_f_0604342C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[6]  = thor::game::P49_2_PARAM_0604342C_R6_A;
    c.r[13] = thor::game::P49_2_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[3]  = thor::game::P49_2_FUNC_06019492;
    c.r[5]  = ld32(c.r[13]);
    native_jsr(c, thor::game::P49_2_RET_06043440, c.r[3]);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[6] = thor::game::P49_2_PARAM_0604342C_R6_B;
        c.r[5] = ld32(c.r[13]);
        c.r[3] = thor::game::P49_2_FUNC_06019492;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P49_2_RET_0604344E, c.r[3]);
        c.t = (c.r[0] == 0u);
    }
    if (!c.t) {
        c.r[5] = thor::game::P49_2_PARAM_0604342C_R5;
        c.r[3] = thor::game::P49_2_FUNC_0601BF98;
        c.r[6] = thor::game::P49_2_ADDR_06085A70;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P49_2_RET_0604345C, c.r[3]);
        c.r[0] = 1u;
    } else {
        c.r[0] = 0u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607346C` (three-step longword block copy via `0x060733F6`).
 */
inline void p49_2_f_0607346C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r10 = c.r[10];
    c.r[13] = c.r[7];
    c.r[12] = c.r[5];
    c.r[11] = c.r[6] - c.r[13];
    c.r[10] = c.r[4];
    c.r[14] = thor::game::P49_2_FUNC_060733F6;
    c.r[6]  = c.r[7];
    native_jsr(c, thor::game::P49_2_RET_06073488, c.r[14]);
    c.r[6] = c.r[11];
    c.r[5] = (c.r[13] << 2) + c.r[12];
    c.r[4] = c.r[12];
    native_jsr(c, thor::game::P49_2_RET_06073494, c.r[14]);
    c.r[6] = c.r[13];
    c.r[5] = c.r[10];
    c.r[4] = (c.r[11] << 2) + c.r[12];
    native_jsr(c, thor::game::P49_2_RET_060734A0, c.r[14]);
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06081034` (stack-buffered `0x64` command via `0x06081898` / `0x060818AE`).
 */
inline void p49_2_f_06081034(SH2Context& c) {
    c.r[15] -= thor::game::P49_2_STACK_FRAME_16;
    st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15] + 8u;
    st32(c.r[15], c.r[5]);
    c.r[3] = thor::game::P49_2_FUNC_06081898;
    native_jsr(c, thor::game::P49_2_RET_06081044, c.r[3]);
    c.r[2] = c.r[15] + 8u;
    c.r[3] = thor::game::P49_2_VAL_CMD_64;
    st8(c.r[2], c.r[3]);
    c.r[3] = ld32(c.r[15] + 4u) & 0xFFu;
    c.r[0] = c.r[3];
    st8(c.r[2] + 4u, c.r[0]);
    c.r[3] = c.r[15] + 8u;
    c.r[2] = ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFFFu;
    st16(c.r[3] + 6u, c.r[0]);
    c.r[4] = thor::game::P49_2_PARAM_06081034_R4;
    c.r[3] = thor::game::P49_2_FUNC_060818AE;
    c.r[5] = c.r[15] + 8u;
    native_jsr(c, thor::game::P49_2_RET_0608106C, c.r[3]);
    c.r[15] += thor::game::P49_2_STACK_FRAME_16;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06030B58` (update `+0xD4/+4/+8` and `+0x5C` via `0x0601B18C`, tail `0x0601B6EC`).
 */
inline void p49_2_f_06030B58(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r12 = c.r[12];
    c.r[13] = c.r[4];
    c.r[14] = thor::game::P49_2_OFF_SUBSTRUCT_D4 + c.r[13];
    c.r[12] = c.r[5];
    c.r[3]  = thor::game::P49_2_FUNC_0601B18C;
    c.r[0]  = c.r[12];
    c.r[15] -= thor::game::P49_2_STACK_FRAME_4;
    st32(c.r[15], c.r[6]);
    st16(c.r[14] + thor::game::P49_2_OFF_D4_WORD4, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[12])));
    native_jsr(c, thor::game::P49_2_RET_06030B76, c.r[3]);
    c.r[1] = thor::game::P49_2_OFF_OBJ_BYTE5C + c.r[13];
    c.r[5] = c.r[12];
    st8(c.r[1], c.r[0]);
    c.r[4] = c.r[13];
    c.r[3] = ld32(c.r[15]);
    st32(c.r[14] + thor::game::P49_2_OFF_D4_LONG8, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P49_2_OFF_D4_WORD6)));
    c.r[7] = c.r[0];
    c.r[6] = ld32(c.r[15]);
    c.r[15] += thor::game::P49_2_STACK_FRAME_4;
    c.r[3]  = thor::game::P49_2_FUNC_0601B6EC;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06064346` (conditional target update via `0x0601B488` / `0x0601B18C`, tail `0x0601B6E2`).
 */
inline void p49_2_f_06064346(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[0]  = thor::game::P49_2_OFF_TGT_BYTE64;
    c.r[14] = c.r[5];
    c.r[15] -= thor::game::P49_2_STACK_FRAME_8;
    st32(c.r[15], c.r[4]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[14])));
    c.t    = ((c.r[0] & thor::game::P49_2_MASK_TST_BYTE64_02) == 0u);
    if (!c.t) {
        c.r[15] += thor::game::P49_2_STACK_FRAME_8;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[4] = ld32(c.r[15]);
    c.r[3] = thor::game::P49_2_FUNC_0601B488;
    c.r[5] = c.r[14];
    native_jsr(c, thor::game::P49_2_RET_06064360, c.r[3]);
    c.r[3] = thor::game::P49_2_FUNC_0601B18C;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    st32(c.r[15] + 4u, c.r[0]);
    c.r[4] = c.r[0];
    native_jsr(c, thor::game::P49_2_RET_0606436A, c.r[3]);
    c.r[1] = thor::game::P49_2_OFF_TGT_BYTE65 + c.r[14];
    c.r[6] = thor::game::P49_2_PARAM_06064346_R6;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P49_2_FUNC_0601B6E2;
    st8(c.r[1], c.r[0]);
    c.r[5] = ld32(c.r[15] + 4u);
    c.r[15] += thor::game::P49_2_STACK_FRAME_8;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x060733F6` (overlap-safe 32-bit `memmove` copy; preserves `SH2_POLL`).
 */
inline void p49_2_f_060733F6(SH2Context& c) {
    c.t = (c.r[4] >= c.r[5]);
    if (!c.t) {
        while (true) {
            c.r[6] -= 1u;
            c.t = (static_cast<int32_t>(c.r[6]) >= 0);
            if (!c.t) {
                break;
            }
            SH2_POLL(c);
            c.r[2] = c.r[4];
            c.r[4] += 4u;
            c.r[1] = ld32(c.r[5]);
            c.r[5] += 4u;
            st32(c.r[2], c.r[1]);
        }
    } else {
        c.t = (c.r[4] > c.r[5]);
        if (c.t) {
            c.r[7] = c.r[6] << 2;
            c.r[4] += c.r[7];
            c.r[5] += c.r[7];
            while (true) {
                c.r[6] -= 1u;
                c.t = (static_cast<int32_t>(c.r[6]) >= 0);
                if (!c.t) {
                    break;
                }
                SH2_POLL(c);
                c.r[5] -= 4u;
                c.r[2] = ld32(c.r[5]);
                c.r[4] -= 4u;
                st32(c.r[4], c.r[2]);
            }
        }
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0601C558` (6-byte-stride angle wrapping loop; preserves `SH2_POLL`).
 */
inline void p49_2_f_0601C558(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[6]  = c.r[4] + thor::game::P49_2_OFF_REC_ANGLE;
    c.r[1]  = static_cast<uint32_t>(thor::game::P49_2_ANGLE_MAX_POS);
    c.r[0]  = static_cast<uint32_t>(thor::game::P49_2_ANGLE_MIN_NEG);
    c.r[7]  = static_cast<uint32_t>(thor::game::P49_2_ANGLE_FULL_TURN);
    c.r[13] = c.r[6];
    c.r[14] = c.r[6];
    while (true) {
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4])));
        c.t    = (static_cast<int32_t>(c.r[3]) >= 0);
        if (!c.t) {
            break;
        }
        SH2_POLL(c);
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14])));
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[5])));
        c.r[6] += c.r[3];
        c.t = (static_cast<int32_t>(c.r[6]) > static_cast<int32_t>(c.r[1]));
        if (c.t) {
            c.r[6] -= c.r[7];
        } else {
            c.t = (static_cast<int32_t>(c.r[6]) > static_cast<int32_t>(c.r[0]));
            if (!c.t) {
                c.r[6] += c.r[7];
            }
        }
        st16(c.r[13], c.r[6]);
        c.r[4]  += thor::game::P49_2_STRIDE_REC_6;
        c.r[13] += thor::game::P49_2_STRIDE_REC_6;
        c.r[14] += thor::game::P49_2_STRIDE_REC_6;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0605281C` (`timer80` check/decrement -> `0x0600B1E6` or tail `0x0601BF98`).
 */
inline void p49_2_f_0605281C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0]  = thor::game::P49_2_OFF_OBJ_TIMER80;
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[5] = thor::game::P49_2_PARAM_0605281C_R5_A;
        c.r[2] = thor::game::P49_2_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P49_2_RET_06052832, c.r[2]);
        c.r[3] = static_cast<uint32_t>(thor::game::P49_2_VAL_TIMER80_30);
        c.r[0] = c.r[3] + 98u;
        st16(c.r[0] + c.r[14], c.r[3]);
    } else {
        c.r[0] = thor::game::P49_2_OFF_OBJ_TIMER80;
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))) - 1u;
        st16(c.r[0] + c.r[14], c.r[3]);
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[3])));
        c.t    = (static_cast<int32_t>(c.r[3]) > 0);
        if (!c.t) {
            c.r[5]  = thor::game::P49_2_PARAM_0605281C_R5_B;
            c.r[4]  = c.r[14];
            c.r[3]  = thor::game::P49_2_FUNC_0601BF98;
            c.r[6]  = thor::game::P49_2_ADDR_06085E34;
            c.r[14] = saved_r14;
            native_tail_jmp(c, c.r[3]);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060668FC` (fixed-point damping toward zero with step `0x24000`).
 */
inline void p49_2_f_060668FC(SH2Context& c) {
    c.r[5] = thor::game::P49_2_DAMP_STEP_24000;
    SH2_POLL(c);
    c.t = (c.r[4] == 0u);
    if (!c.t) {
        c.t = (static_cast<int32_t>(c.r[4]) >= 0);
        if (!c.t) {
            c.r[5] = 0u - c.r[5];
        }
        c.r[5] += c.r[4];
        c.t = (c.r[5] & 1u) != 0u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
        c.t = (c.r[5] & 1u) != 0u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
        c.t = (c.r[5] & 1u) != 0u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
        c.t = (c.r[5] == 0u);
        c.r[6] = 0u;
        if (c.t) {
            c.r[4] = c.r[6];
        } else {
            c.r[0] = c.r[5];
            c.t = (c.r[0] == 0xFFFFFFFFu);
            if (c.t) {
                c.r[4] = c.r[6];
            } else {
                c.r[7] = c.r[4];
                c.r[4] -= c.r[5];
                c.r[7] ^= c.r[4];
                c.t = (static_cast<int32_t>(c.r[7]) >= 0);
                if (!c.t) {
                    c.r[4] = c.r[6];
                }
            }
        }
    }
    c.r[0] = c.r[4];
    c.pc = c.pr;
}

/**
 * @brief Dispatch P49 Packet-2 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p49_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601C558u: p49_2_f_0601C558(c); return true;
        case 0x06030B58u: p49_2_f_06030B58(c); return true;
        case 0x0603D73Eu: p49_2_f_0603D73E(c); return true;
        case 0x0604342Cu: p49_2_f_0604342C(c); return true;
        case 0x0605281Cu: p49_2_f_0605281C(c); return true;
        case 0x06064346u: p49_2_f_06064346(c); return true;
        case 0x060668FCu: p49_2_f_060668FC(c); return true;
        case 0x060733F6u: p49_2_f_060733F6(c); return true;
        case 0x0607346Cu: p49_2_f_0607346C(c); return true;
        case 0x06079E50u: p49_2_f_06079E50(c); return true;
        case 0x0607D850u: p49_2_f_0607D850(c); return true;
        case 0x06081034u: p49_2_f_06081034(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
