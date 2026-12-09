#pragma once
/**
 * @file oth2_native_game_p46_3.hpp
 * @brief Direct-call native overrides for P46 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600C97E`, `0x06034880`, `0x0603804E`, `0x06040B22`, `0x0605214C`,
 * `0x0605DA4C`, `0x060633C8`, `0x0606AFBA`, `0x0606E92A`, `0x0607907E`,
 * `0x0607E326`, `0x06081360`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p46_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Native override for `f_0600C97E` (subsystem registration + flag bits 0x20|0x40).
 */
inline void p46_3_fn_0600C97E(SH2Context& c) {
    c.r[5] = 0x2u;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[14] = thor::game::P46_3_0600C97E_REG_FN;
    c.r[4] = 0x8u;
    SH2_POLL(c);
    native_jsr(c, 0x0600C98Au, c.r[14]);
    c.r[5] = 0x4u;
    c.r[4] = 0x10u;
    SH2_POLL(c);
    native_jsr(c, 0x0600C990u, c.r[14]);
    c.r[4] = 0x400u;
    c.r[5] = 0x4u;
    SH2_POLL(c);
    native_jsr(c, 0x0600C996u, c.r[14]);
    c.r[4] = 0x800u;
    c.r[5] = 0x5u;
    SH2_POLL(c);
    native_jsr(c, 0x0600C99Cu, c.r[14]);
    c.r[3] = thor::game::P46_3_0600C97E_COMMIT_FN;
    c.r[5] = 0x1u;
    c.r[4] = 0x5u;
    SH2_POLL(c);
    native_jsr(c, 0x0600C9A4u, c.r[3]);
    c.r[4] = thor::game::P46_3_0600C97E_FLAGS_ADDR;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4])));
    c.r[0] |= thor::game::P46_3_0600C97E_FLAG_MASK_A;
    st8(c.r[4], c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4])));
    c.r[0] |= thor::game::P46_3_0600C97E_FLAG_MASK_B;
    st8(c.r[4], c.r[0]);
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_06034880` (calls `0x0601AF1E`, returns 0 for [-1,0], else 1).
 */
inline void p46_3_fn_06034880(SH2Context& c) {
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[5] = c.r[4];
    c.r[3] = thor::game::P46_3_06034880_CALLEE;
    c.r[0] = thor::game::P46_3_06034880_FIELD_OFF;
    c.r[15] -= 4u; st32(c.r[15], c.r[4]);
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[5])));
    SH2_POLL(c);
    native_jsr(c, 0x06034890u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = static_cast<int32_t>(c.r[4]) > 0;
    if (c.t) {
        c.r[0] = 0x1u;
    } else {
        c.r[3] = 0xFFFFFFFFu;
        c.t = static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[3]);
        c.r[0] = c.t ? 0x0u : 0x1u;
    }
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0603804E` (calls `0x0601B488`, stores +0xE2/+0xDC, tail-jumps `0x0601BF98`).
 */
inline void p46_3_fn_0603804E(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[13] = c.r[4];
    c.r[14] = thor::game::P46_3_0603804E_SUB_OFF;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[3] = thor::game::P46_3_0603804E_CALC_FN;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[5]);
    c.r[14] += c.r[13];
    c.r[5] = ld32(c.r[14]);
    c.r[4] = c.r[13];
    SH2_POLL(c);
    native_jsr(c, 0x06038066u, c.r[3]);
    c.r[5] = thor::game::P46_3_0603804E_TAIL_R5;
    c.r[3] = thor::game::P46_3_0603804E_TAIL_FN;
    c.r[4] = c.r[13];
    st16(c.r[14] + thor::game::P46_3_0603804E_RES16_DISP, c.r[0]);
    c.r[2] = ld32(c.r[15]);
    c.r[6] = thor::game::P46_3_0603804E_TAIL_R6;
    st32(c.r[14] + thor::game::P46_3_0603804E_ARG32_DISP, c.r[2]);
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    const uint32_t x = c.r[3];
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, x);
}

/**
 * @brief Native override for `f_06040B22` (unpack -> step -> pack +0xE4/+0xE6).
 */
inline void p46_3_fn_06040B22(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P46_3_06040B22_SUB_OFF;
    c.r[15] -= 4u;
    c.r[2] = thor::game::P46_3_06040B22_UNPACK_FN;
    c.r[14] += c.r[3];
    st32(c.r[15], c.r[4]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P46_3_06040B22_VAL_A_DISP)));
    c.r[4] = c.r[0];
    SH2_POLL(c);
    native_jsr(c, 0x06040B38u, c.r[2]);
    c.r[4] = ld32(c.r[15]);
    c.r[6] = thor::game::P46_3_06040B22_STEP_R6;
    c.r[3] = thor::game::P46_3_06040B22_STEP_FN;
    c.r[5] = c.r[0];
    c.r[7] = thor::game::P46_3_06040B22_STEP_R7;
    SH2_POLL(c);
    native_jsr(c, 0x06040B44u, c.r[3]);
    c.r[2] = thor::game::P46_3_06040B22_PACK_FN;
    c.r[4] = c.r[0];
    SH2_POLL(c);
    native_jsr(c, 0x06040B4Au, c.r[2]);
    st16(c.r[14] + thor::game::P46_3_06040B22_VAL_A_DISP, c.r[0]);
    st16(c.r[14] + thor::game::P46_3_06040B22_VAL_B_DISP, c.r[0]);
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0605214C` (timer-gated SFX 31 or flag-gated state clear).
 */
inline void p46_3_fn_0605214C(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P46_3_0605214C_TIMER_OFF;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P46_3_0605214C_SFX_ID;
        c.r[2] = thor::game::P46_3_0605214C_SFX_FN;
        c.r[4] = c.r[14];
        SH2_POLL(c);
        native_jsr(c, 0x06052162u, c.r[2]);
        c.r[3] = 0x1u;
        c.r[0] = thor::game::P46_3_0605214C_STATE_OFF;
        st16(c.r[0] + c.r[14], c.r[3]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P46_3_0605214C_FLAG_OFF)));
        c.t = (c.r[0] & 0x1u) == 0u;
        if (!c.t) {
            c.r[3] = 0x0u;
            st16(c.r[14], c.r[3]);
        }
    }
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0605DA4C` (flag-gated reset + `+0x3C += +0x44`).
 */
inline void p46_3_fn_0605DA4C(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P46_3_0605DA4C_FLAG_OFF)));
    c.t = (c.r[0] & 0x1u) == 0u;
    if (!c.t) {
        c.r[0] = thor::game::P46_3_0605DA4C_STATE_OFF;
        c.r[4] = 0x0u;
        st16(c.r[0] + c.r[14], c.r[4]);
        c.r[0] = thor::game::P46_3_0605DA4C_VEL_OFF;
        st32(c.r[0] + c.r[14], c.r[4]);
        c.r[4] = c.r[14];
        SH2_POLL(c);
        native_jsr(c, 0x0605DA66u, thor::game::P46_3_0605DA4C_FN_A);
        c.r[4] = c.r[14];
        SH2_POLL(c);
        native_jsr(c, 0x0605DA6Au, thor::game::P46_3_0605DA4C_FN_B);
    }
    c.r[0] = thor::game::P46_3_0605DA4C_VEL_OFF;
    c.r[2] = ld32(c.r[14] + thor::game::P46_3_0605DA4C_POS_OFF);
    c.r[3] = ld32(c.r[0] + c.r[14]);
    c.r[2] += c.r[3];
    st32(c.r[14] + thor::game::P46_3_0605DA4C_POS_OFF, c.r[2]);
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_060633C8` (step `+0xDC` toward `+0xDE`, tail-jump `0x0601B6E2`).
 */
inline void p46_3_fn_060633C8(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[6] = thor::game::P46_3_060633C8_STEP_R6;
    c.r[2] = thor::game::P46_3_060633C8_STEP_FN;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[3] = thor::game::P46_3_060633C8_SUB_OFF;
    c.r[15] -= 8u;
    st32(c.r[15], c.r[4]);
    st32(c.r[15] + 4u, c.r[5]);
    c.r[14] = ld32(c.r[15]);
    c.r[14] += c.r[3];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P46_3_060633C8_TGT_DISP)));
    c.r[5] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P46_3_060633C8_CUR_DISP)));
    c.r[4] = c.r[0];
    SH2_POLL(c);
    native_jsr(c, 0x060633E6u, c.r[2]);
    st16(c.r[14] + thor::game::P46_3_060633C8_CUR_DISP, c.r[0]);
    c.r[6] = ld32(c.r[15] + 4u);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P46_3_060633C8_CUR_DISP)));
    c.r[4] = ld32(c.r[15]);
    c.r[5] = c.r[0];
    c.r[3] = thor::game::P46_3_060633C8_TAIL_FN;
    c.r[15] += 8u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    const uint32_t x = c.r[3];
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, x);
}

/**
 * @brief Native override for `f_0606AFBA` (timer-gated SFX 11 + byte copy `+0xDA -> +0x95`).
 */
inline void p46_3_fn_0606AFBA(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P46_3_0606AFBA_TIMER_OFF;
    c.r[15] -= 4u;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P46_3_0606AFBA_SFX_ID;
        c.r[3] = thor::game::P46_3_0606AFBA_SFX_FN;
        c.r[2] = thor::game::P46_3_0606AFBA_SUB_OFF + c.r[14];
        st32(c.r[15], c.r[2]);
        c.r[4] = c.r[14];
        SH2_POLL(c);
        native_jsr(c, 0x0606AFD8u, c.r[3]);
        c.r[2] = ld32(c.r[15]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[2] + thor::game::P46_3_0606AFBA_SRC8_DISP)));
        c.r[1] = thor::game::P46_3_0606AFBA_DST8_OFF + c.r[14];
        st8(c.r[1], c.r[0]);
    }
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0606E92A` (pointer/tag guard + tail-jump `0x0606F81C`).
 */
inline void p46_3_fn_0606E92A(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    c.t = c.r[14] == 0u;
    if (c.t) {
        c.r[4] = thor::game::P46_3_0606E92A_ERR_NULL;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[3] = thor::game::P46_3_0606E92A_ERR_FN;
        const uint32_t x = c.r[3];
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, x);
        return;
    }
    c.r[0] = ld32(c.r[14]);
    c.r[1] = thor::game::P46_3_0606E92A_TAG_OFF;
    c.r[0] = ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == thor::game::P46_3_0606E92A_EXPECTED_TAG;
    if (!c.t) {
        c.r[4] = thor::game::P46_3_0606E92A_ERR_TAG;
        c.r[3] = thor::game::P46_3_0606E92A_ERR_FN;
        SH2_POLL(c);
        native_jsr(c, 0x0606E982u, c.r[3]);
    }
    c.r[4] = c.r[14];
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = thor::game::P46_3_0606E92A_TAIL_FN;
    const uint32_t x = c.r[3];
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, x);
}

/**
 * @brief Native override for `f_0607907E` (store `r4` at `ctx+0xB8+8`, invoke indirect hook).
 */
inline void p46_3_fn_0607907E(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = ld32(thor::game::P46_3_0607907E_CTX_PTR_ADDR) + thor::game::P46_3_0607907E_SLOT_OFF;
    c.t = c.r[13] == 0u;
    st32(c.r[14] + thor::game::P46_3_0607907E_VAL_DISP, c.r[4]);
    if (!c.t) {
        c.r[0] = ld32(c.r[14] + thor::game::P46_3_0607907E_FN_DISP);
        c.t = c.r[0] == 0u;
        if (!c.t) {
            c.r[3] = c.r[0];
            c.r[5] = c.r[13];
            c.r[4] = ld32(c.r[14] + thor::game::P46_3_0607907E_USER_DISP);
            SH2_POLL(c);
            native_jsr(c, 0x060790A2u, c.r[3]);
        }
    }
    c.r[0] = c.r[13];
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0607E326` (query limit via `0x0607EAE0`, clamp >= 0, sub `+0x40`).
 */
inline void p46_3_fn_0607E326(SH2Context& c) {
    c.r[0] = thor::game::P46_3_0607E326_ARG_OFF;
    c.r[6] = 0x0u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    st32(c.r[0] + c.r[14], c.r[5]);
    c.r[5] = thor::game::P46_3_0607E326_MAX_LIMIT;
    c.r[3] = thor::game::P46_3_0607E326_QUERY_FN;
    c.r[4] = c.r[14];
    SH2_POLL(c);
    native_jsr(c, 0x0607E33Au, c.r[3]);
    c.r[4] = c.r[0];
    c.t = static_cast<int32_t>(c.r[4]) >= 0;
    if (!c.t) {
        c.r[4] = 0x0u;
    }
    c.r[0] = thor::game::P46_3_0607E326_BASE_OFF;
    c.r[3] = ld32(c.r[0] + c.r[14]);
    c.r[0] = thor::game::P46_3_0607E326_OUT_OFF;
    c.r[4] -= c.r[3];
    st32(c.r[0] + c.r[14], c.r[4]);
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_06081360` (stack packet init + `'0'` + low byte + flush `0x40`).
 */
inline void p46_3_fn_06081360(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= thor::game::P46_3_06081360_FRAME_BYTES;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 4u;
    c.r[3] = thor::game::P46_3_06081360_INIT_FN;
    SH2_POLL(c);
    native_jsr(c, 0x0608136Eu, c.r[3]);
    c.r[2] = c.r[15] + 4u;
    c.r[3] = thor::game::P46_3_06081360_HEADER_BYTE;
    c.r[5] = c.r[15] + 4u;
    st8(c.r[2], c.r[3]);
    c.r[2] = c.r[15] + 4u;
    c.r[3] = ld32(c.r[15]);
    c.r[0] = thor::game::p46_3_pack_packet_byte(c.r[3]);
    st8(c.r[2] + 4u, c.r[0]);
    c.r[3] = thor::game::P46_3_06081360_FLUSH_FN;
    c.r[4] = thor::game::P46_3_06081360_FLUSH_ARG;
    SH2_POLL(c);
    native_jsr(c, 0x0608138Au, c.r[3]);
    c.r[15] += thor::game::P46_3_06081360_FRAME_BYTES;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P46 Packet-3 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p46_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600C97Eu:
            p46_3_fn_0600C97E(c);
            return true;
        case 0x06034880u:
            p46_3_fn_06034880(c);
            return true;
        case 0x0603804Eu:
            p46_3_fn_0603804E(c);
            return true;
        case 0x06040B22u:
            p46_3_fn_06040B22(c);
            return true;
        case 0x0605214Cu:
            p46_3_fn_0605214C(c);
            return true;
        case 0x0605DA4Cu:
            p46_3_fn_0605DA4C(c);
            return true;
        case 0x060633C8u:
            p46_3_fn_060633C8(c);
            return true;
        case 0x0606AFBAu:
            p46_3_fn_0606AFBA(c);
            return true;
        case 0x0606E92Au:
            p46_3_fn_0606E92A(c);
            return true;
        case 0x0607907Eu:
            p46_3_fn_0607907E(c);
            return true;
        case 0x0607E326u:
            p46_3_fn_0607E326(c);
            return true;
        case 0x06081360u:
            p46_3_fn_06081360(c);
            return true;
        default:
            return false;
    }
}

} // namespace thor::probe
