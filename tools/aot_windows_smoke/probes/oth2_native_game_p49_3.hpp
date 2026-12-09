#pragma once
/**
 * @file oth2_native_game_p49_3.hpp
 * @brief Direct-call native overrides for P49 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0607A42C`, `0x0607D878`, `0x0603DD08`, `0x0604FF46`, `0x0607859A`,
 * `0x060816F6`, `0x0603EB1C`, `0x0606455E`, `0x06078306`, `0x0601C594`,
 * `0x06058396`, `0x06071E74`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p49_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x0607A42C` (guarded call to `0x0607A70A` + conditional status `0x0A00`).
 */
inline void p49_3_f_0607A42C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = thor::game::P49_3_ADDR_06088520;
    c.r[0]  = ld32(c.r[13]);
    c.t     = (c.r[0] == 0u);
    c.r[14] = 0u;
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        c.r[3] = 1u;
        st32(c.r[13], c.r[3]);
        native_jsr(c, thor::game::P49_3_RET_0607A448, thor::game::P49_3_FUNC_0607A70A);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
        if (c.t) {
            st32(c.r[13], c.r[14]);
            c.r[0] = 1u;
        } else {
            c.r[3] = ld32(thor::game::P49_3_ADDR_06088544);
            c.r[2] = thor::game::P49_3_VAL_STATUS_0A00;
            st16(c.r[3], c.r[2]);
            st32(c.r[13], c.r[14]);
            c.r[0] = 0u;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607D878` (table-driven tail dispatch via `0x06082C7C`).
 */
inline void p49_3_f_0607D878(SH2Context& c) {
    const uint32_t sub    = c.r[4] + thor::game::P49_3_OFF_OBJ_SUB12;
    const uint32_t index  = ld32(sub + thor::game::P49_3_OFF_SUB_INDEX28);
    c.r[2]                = thor::game::P49_3_ADDR_06082C7C;
    c.r[3]                = ld32((index << 4) + c.r[2] + thor::game::P49_3_OFF_TBL_HANDLER12);
    c.r[4]                = sub;
    SH2_POLL(c);
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0603DD08` (object init via `0x0601B1BA`/`0x0603C274`/`0x0601BF98` + timer80 = 30).
 */
inline void p49_3_f_0603DD08(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r8  = c.r[8];
    c.r[14] = c.r[4];
    c.r[8]  = c.r[14] + thor::game::P49_3_OFF_OBJ_SUBSTRUCT_D4 + thor::game::P49_3_OFF_D4_WORD6;
    c.r[3]  = thor::game::P49_3_FUNC_0601B1BA;
    c.r[4]  = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(thor::game::P49_3_OFF_OBJ_BYTE5C + c.r[14]))));
    native_jsr(c, thor::game::P49_3_RET_0603DD24, c.r[3]);
    st16(c.r[8], c.r[0]);

    c.r[5] = thor::game::P49_3_PARAM_0603C274_R5;
    c.r[3] = thor::game::P49_3_FUNC_0603C274;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P49_3_RET_0603DD2E, c.r[3]);

    c.r[5] = thor::game::P49_3_PARAM_0601BF98_R5;
    c.r[2] = thor::game::P49_3_FUNC_0601BF98;
    c.r[6] = thor::game::P49_3_ADDR_060859A0;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P49_3_RET_0603DD38, c.r[2]);

    c.r[3] = static_cast<uint32_t>(thor::game::P49_3_VAL_TIMER80_30);
    c.r[0] = thor::game::P49_3_OFF_OBJ_TIMER80;
    st16(c.r[0] + c.r[14], c.r[3]);
    c.r[8]  = saved_r8;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0604FF46` (probe `@(0x5C, r4)` via `0x0601ACF8`, then `0x0601B5C6`/`0x0601B1BA`).
 */
inline void p49_3_f_0604FF46(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[3]  = thor::game::P49_3_FUNC_0601ACF8;
    c.r[5]  = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(thor::game::P49_3_OFF_OBJ_BYTE5C + c.r[14]))));
    native_jsr(c, thor::game::P49_3_RET_0604FF56, c.r[3]);
    c.r[13] = c.r[0];
    if (static_cast<int32_t>(c.r[13]) != 0) {
        c.r[3] = thor::game::P49_3_FUNC_0601B5C6;
        c.r[7] = 0u;
        c.r[6] = 0u;
        c.r[0] = thor::game::P49_3_OFF_OBJ_BYTE5C;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[0] + c.r[14]))));
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P49_3_RET_0604FF6E, c.r[3]);
        c.r[2] = thor::game::P49_3_FUNC_0601B1BA;
        c.r[4] = c.r[0];
        native_jsr(c, thor::game::P49_3_RET_0604FF74, c.r[2]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    } else {
        c.r[0] = thor::game::P49_3_OFF_OBJ_BYTE5C;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[0] + c.r[14]))));
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607859A` (null-checked query via `0x0607855C`/`0x0607862C`/`0x0607907E`).
 */
inline void p49_3_f_0607859A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= thor::game::P49_3_STACK_FRAME_8;
    c.t = (c.r[14] == 0u);
    if (c.t) {
        c.r[4] = thor::game::P49_3_ERR_NULL_PTR_NEG11;
        native_jsr(c, thor::game::P49_3_RET_060785AA, thor::game::P49_3_FUNC_0607907E);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P49_3_RET_060785B6, thor::game::P49_3_FUNC_0607855C);
        c.r[7] = 0u;
        c.r[6] = c.r[15];
        st32(c.r[15] + 4u, c.r[0]);
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P49_3_RET_060785C2, thor::game::P49_3_FUNC_0607862C);
        c.r[4] = 0u;
        native_jsr(c, thor::game::P49_3_RET_060785C6, thor::game::P49_3_FUNC_0607907E);
        c.r[2] = ld32(c.r[15] + 4u);
        c.r[3] = ld32(c.r[15]);
        c.t    = (static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[3]));
        c.r[0] = c.t ? 1u : 0u;
    }
    c.r[15] += thor::game::P49_3_STACK_FRAME_8;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x060816F6` (stack-buffered `0x44` command via `0x06081898`/`0x060818AE`).
 */
inline void p49_3_f_060816F6(SH2Context& c) {
    c.r[15] -= thor::game::P49_3_STACK_FRAME_16;
    st32(c.r[15], c.r[4]);
    st32(c.r[15] + 4u, c.r[5]);
    c.r[4] = c.r[15] + 8u;
    c.r[3] = thor::game::P49_3_FUNC_06081898;
    native_jsr(c, thor::game::P49_3_RET_06081706, c.r[3]);

    const uint32_t buf = c.r[15] + 8u;
    c.r[5] = buf;
    st8(buf, thor::game::P49_3_VAL_CMD_44);
    c.r[3] = ld32(c.r[15] + 4u) & 0xFFu;
    c.r[0] = c.r[3];
    st8(buf + 1u, c.r[0]);
    c.r[2] = ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFu;
    st8(buf + 4u, c.r[0]);
    c.r[3] = thor::game::P49_3_FUNC_060818AE;
    c.r[4] = thor::game::P49_3_PARAM_060816F6_R4;
    native_jsr(c, thor::game::P49_3_RET_0608172E, c.r[3]);

    c.r[15] += thor::game::P49_3_STACK_FRAME_16;
    c.pc    = c.pr;
}

/**
 * @brief Shared helper for `0x0603EB1C` and `0x0606455E` (conditional target update + tail `0x0601B6E2`).
 */
inline void p49_3_target_update_impl(
    SH2Context& c, uint32_t ret1, uint32_t ret2, uint32_t tail_r6) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t orig_r4   = c.r[4];
    c.r[14] = c.r[5];
    c.r[0]  = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(thor::game::P49_3_OFF_TGT_BYTE64 + c.r[14]))));
    c.t     = ((c.r[0] & thor::game::P49_3_MASK_TST_BYTE64_02) == 0u);
    if (!c.t) {
        c.r[14] = saved_r14;
        c.pc    = c.pr;
        return;
    }
    c.r[4] = orig_r4;
    c.r[5] = c.r[14];
    c.r[3] = thor::game::P49_3_FUNC_0601B488;
    native_jsr(c, ret1, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    const uint32_t saved_r5 = c.r[0];
    c.r[4] = c.r[0];
    c.r[3] = thor::game::P49_3_FUNC_0601B18C;
    native_jsr(c, ret2, c.r[3]);
    c.r[6] = tail_r6;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P49_3_FUNC_0601B6E2;
    c.r[1] = thor::game::P49_3_OFF_TGT_BYTE65 + c.r[14];
    st8(c.r[1], c.r[0]);
    c.r[5]  = saved_r5;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0603EB1C` (`r6 = 0x00013000`).
 */
inline void p49_3_f_0603EB1C(SH2Context& c) {
    p49_3_target_update_impl(
        c, thor::game::P49_3_RET_0603EB36, thor::game::P49_3_RET_0603EB40,
        thor::game::P49_3_PARAM_0603EB1C_R6);
}

/**
 * @brief Native override for `0x0606455E` (`r6 = 0x00016000`).
 */
inline void p49_3_f_0606455E(SH2Context& c) {
    p49_3_target_update_impl(
        c, thor::game::P49_3_RET_06064578, thor::game::P49_3_RET_06064582,
        thor::game::P49_3_PARAM_0606455E_R6);
}

/**
 * @brief Native override for `0x06078306` (global `+0x98` clear/alloc -> tail `0x0607907E`).
 */
inline void p49_3_f_06078306(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = ld32(thor::game::P49_3_ADDR_06088504) + thor::game::P49_3_OFF_STATE_98;
    c.t     = (c.r[4] == 0u);
    if (c.t) {
        c.r[0] = ld32(c.r[14] + 8u);
        c.t    = (c.r[0] == 0u);
        if (!c.t) {
            c.r[4]  = thor::game::P49_3_ERR_STATE_BUSY_NEG7;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P49_3_FUNC_0607907E);
            return;
        }
        c.r[4] = 0u;
        st32(c.r[14] + 8u, 0u);
        st32(c.r[14] + 12u, 0u);
        c.r[2] = 0u;
        st32(c.r[14] + 4u, 0u);
    } else {
        c.r[1] = c.r[14];
        c.r[2] = c.r[4];
        c.r[3] = thor::game::P49_3_FUNC_0606DF28;
        c.r[0] = thor::game::P49_3_PARAM_0606DF28_R0;
        native_jsr(c, thor::game::P49_3_RET_0607833A, c.r[3]);
        native_jsr(c, thor::game::P49_3_RET_0607833E, thor::game::P49_3_FUNC_06078F50);
        st32(c.r[14] + 12u, c.r[0]);
    }
    c.r[4]  = 0u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P49_3_FUNC_0607907E);
}

/**
 * @brief Native override for `0x0601C594` (6-byte record angle addition & `(-180, 180]` wrap).
 */
inline void p49_3_f_0601C594(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const int16_t  delta     = static_cast<int16_t>(c.r[5]);
    c.r[1]  = static_cast<uint32_t>(thor::game::P49_3_ANGLE_MAX_180);
    c.r[0]  = static_cast<uint32_t>(thor::game::P49_3_ANGLE_MIN_NEG180);
    c.r[7]  = static_cast<uint32_t>(thor::game::P49_3_ANGLE_PERIOD_360);
    c.r[6]  = c.r[4] + 2u;
    c.r[13] = c.r[6];
    c.r[14] = c.r[6];

    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[4]))));
    c.t    = (static_cast<int32_t>(c.r[3]) >= 0);
    while (c.t) {
        SH2_POLL(c);
        const int16_t cur     = static_cast<int16_t>(ld16(c.r[14]));
        const int16_t wrapped = thor::game::p49_3_wrap_angle_180(cur, delta);
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(wrapped));
        st16(c.r[13], c.r[6]);
        c.r[4]  += thor::game::P49_3_REC_STRIDE_6;
        c.r[13] += thor::game::P49_3_REC_STRIDE_6;
        c.r[14] += thor::game::P49_3_REC_STRIDE_6;
        c.r[3]  = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[4]))));
        c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06058396` (timer80 sign check -> `0x0600B1E6` or `0x06058294` + `0x0601A7C0`).
 */
inline void p49_3_f_06058396(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3]  = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(thor::game::P49_3_OFF_OBJ_TIMER80 + c.r[14]))));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[2] = thor::game::P49_3_FUNC_0600B1E6;
        c.r[5] = 2u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P49_3_RET_060583AC, c.r[2]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + 7u)))) | thor::game::P49_3_MASK_SET_BYTE7_11;
        st8(c.r[14] + 7u, c.r[0]);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P49_3_RET_060583B8, thor::game::P49_3_FUNC_06058294);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + 5u))));
        c.t    = ((c.r[0] & thor::game::P49_3_MASK_TST_BYTE5_01) == 0u);
        if (!c.t) {
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(thor::game::P49_3_OFF_OBJ_WORD74 + c.r[14]))));
            c.r[5] = 0u;
            st16(thor::game::P49_3_OFF_OBJ_WORD72 + c.r[14], c.r[3]);
            c.r[3] = thor::game::P49_3_FUNC_0601A7C0;
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P49_3_RET_060583CE, c.r[3]);
            c.r[2] = 0u;
            c.r[3] = thor::game::P49_3_ADDR_06096A5C;
            st16(c.r[3], c.r[2]);
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06071E74` (bounded byte string comparison `strncmp`).
 */
inline void p49_3_f_06071E74(SH2Context& c) {
    c.t    = (c.r[6] == 0u);
    c.r[7] = c.r[5];
    if (c.t) {
        c.r[0] = 0u;
        c.pc   = c.pr;
        return;
    }
    c.r[5] = 0u;
    while (true) {
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[4]))));
        c.r[4] += 1u;
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[7]))));
        c.r[7] += 1u;
        c.t    = (c.r[3] == c.r[2]);
        if (!c.t || c.r[3] == 0u) {
            break;
        }
        c.r[5] += 1u;
        c.t = (c.r[5] >= c.r[6]);
        if (c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[0] = ld8(c.r[4] - 1u) & 0xFFu;
    c.r[7] -= 1u;
    c.r[3] = ld8(c.r[7]) & 0xFFu;
    c.r[0] -= c.r[3];
    c.pc   = c.pr;
}

/**
 * @brief Dispatch P49 Packet-3 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p49_3_game_func(SH2Context& c, uint32_t addr) {
    // 0x060816F6 stays on SaturnKit fallback.
    switch (addr) {
        case 0x0607A42Cu: p49_3_f_0607A42C(c); return true;
        case 0x0607D878u: p49_3_f_0607D878(c); return true;
        case 0x0603DD08u: p49_3_f_0603DD08(c); return true;
        case 0x0604FF46u: p49_3_f_0604FF46(c); return true;
        case 0x0607859Au: p49_3_f_0607859A(c); return true;
        case 0x0603EB1Cu: p49_3_f_0603EB1C(c); return true;
        case 0x0606455Eu: p49_3_f_0606455E(c); return true;
        case 0x06078306u: p49_3_f_06078306(c); return true;
        case 0x0601C594u: p49_3_f_0601C594(c); return true;
        case 0x06058396u: p49_3_f_06058396(c); return true;
        case 0x06071E74u: p49_3_f_06071E74(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
