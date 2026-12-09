#pragma once
/**
 * @file oth2_native_game_p47_3.hpp
 * @brief Direct-call native overrides for P47 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602C61C`, `0x060423F6`, `0x06048334`, `0x0605DCA6`, `0x060350FA`,
 * `0x06051970`, `0x0607D8A0`, `0x06004FAE`, `0x06059248`, `0x0607F16E`,
 * `0x0604711C`, `0x0605136A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p47_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x0602C61C` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_3_f_0602C61C(SH2Context& c) {
    c.r[3] = thor::game::P47_3_FUNC_06018CC0;
    c.r[5] = thor::game::P47_3_PARAM_DISPATCH_2;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x060423F6` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_3_f_060423F6(SH2Context& c) {
    c.r[3] = thor::game::P47_3_FUNC_06018CC0;
    c.r[5] = thor::game::P47_3_PARAM_DISPATCH_2;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06048334` (tail-call `0x06018CC0` with `r5 = 0`).
 */
inline void p47_3_f_06048334(SH2Context& c) {
    c.r[3] = thor::game::P47_3_FUNC_06018CC0;
    c.r[5] = thor::game::P47_3_PARAM_DISPATCH_0;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0605DCA6` (tail-call `0x0601A854` with `r5 = 0, r6 = 0`).
 */
inline void p47_3_f_0605DCA6(SH2Context& c) {
    c.r[6] = 0u;
    c.r[3] = thor::game::P47_3_FUNC_0601A854;
    c.r[5] = c.r[6];
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x060350FA` (check `@(0x80, r4) < 0` -> `0x0600B1E6(10)`, else `0x06018CC0(0)`).
 */
inline void p47_3_f_060350FA(SH2Context& c) {
    c.r[0] = thor::game::P47_3_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[4]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P47_3_FUNC_0600B1E6;
        c.r[5] = thor::game::P47_3_PARAM_TIMER_ERR_10;
        native_tail_jmp(c, c.r[2]);
        return;
    }
    c.r[2] = thor::game::P47_3_FUNC_06018CC0;
    c.r[5] = thor::game::P47_3_PARAM_DISPATCH_0;
    native_tail_jmp(c, c.r[2]);
}

/**
 * @brief Native override for `0x06051970` (timer `< 0` -> call `0x0600B1E6` + set bit4 at `+7`, else clear word0 if `+5` bit0).
 */
inline void p47_3_f_06051970(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P47_3_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[0] = thor::game::P47_3_OFF_OBJ_BYTE101;
        c.r[3] = thor::game::P47_3_FUNC_0600B1E6;
        c.r[5] = thor::game::p47_3_biased_byte101(static_cast<int8_t>(ld8(c.r[0] + c.r[14])));
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P47_3_RET_0605198A, c.r[3]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P47_3_OFF_OBJ_FLAGS7))));
        c.r[0] |= thor::game::P47_3_FLAG7_BIT4_MASK;
        st8(c.r[14] + thor::game::P47_3_OFF_OBJ_FLAGS7, c.r[0]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P47_3_OFF_OBJ_FLAGS5))));
        c.t = (c.r[0] & thor::game::P47_3_FLAG5_BIT0_MASK) == 0u;
        if (!c.t) {
            c.r[3] = 0u;
            st16(c.r[14], c.r[3]);
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607D8A0` (zero-init struct fields + 2-stage setup via `0x0607D8E2` and `0x0607D8D6`).
 */
inline void p47_3_f_0607D8A0(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[3] = 1u;
    c.r[14] = c.r[4];
    c.r[5] = c.r[3];
    c.r[13] = 0u;
    st32(c.r[14], c.r[13]);
    st32(c.r[14] + 4u, c.r[13]);
    st32(c.r[14] + 8u, c.r[13]);
    st32(c.r[14] + 12u, c.r[13]);
    st32(c.r[14] + 16u, c.r[13]);
    st32(c.r[14] + thor::game::P47_3_OFF_INIT_20, c.r[3]);
    st32(c.r[14] + 24u, c.r[13]);
    st32(c.r[14] + 28u, c.r[13]);
    st32(c.r[14] + 32u, c.r[13]);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_3_RET_0607D8C4, thor::game::P47_3_FUNC_0607D8E2);
    st32(c.r[14] + thor::game::P47_3_OFF_INIT_52, c.r[13]);
    c.r[5] = 3u;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_3_RET_0607D8CC, thor::game::P47_3_FUNC_0607D8D6);
    c.r[0] = c.r[14];
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06004FAE` (spin-wait on `0x06096524 == 0`, stage command, call `0x0607772C`, mark `2`).
 */
inline void p47_3_f_06004FAE(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    for (;;) {
        c.r[1] = thor::game::P47_3_ADDR_BUSY_06096524;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[1]))));
        c.t = (c.r[0] == 0u);
        if (c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[0] = thor::game::P47_3_ADDR_PARAM_06093202;
    c.r[14] = thor::game::P47_3_ADDR_CMD_06093200;
    st16(c.r[0], c.r[4]);
    c.r[3] = thor::game::P47_3_CMD_STATUS_FF01;
    st16(c.r[14], c.r[3]);
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14]))));
    c.r[15] -= 4u;
    st32(c.r[15], c.r[2]); // 5th argument passed on stack at @r15.
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14]))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14]))));
    c.r[5] = thor::game::P47_3_PARAM_06004FAE_R5;
    c.r[3] = thor::game::P47_3_FUNC_0607772C;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P47_3_RET_06004FD4, c.r[3]);
    c.r[3] = thor::game::P47_3_ADDR_BUSY_06096524;
    c.r[2] = thor::game::P47_3_BUSY_DONE_STATE;
    st8(c.r[3], c.r[2]);
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06059248` (query `0x0601AA98` on `+0xD4`, if `> 65` call `0x0601BF98` and set word18 = 40).
 */
inline void p47_3_f_06059248(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P47_3_FUNC_0601AA98;
    c.r[13] = c.r[14] + thor::game::P47_3_OFF_SUBSTRUCT_D4;
    c.r[5] = ld32(c.r[13]);
    native_jsr(c, thor::game::P47_3_RET_0605925A, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[2] = static_cast<uint32_t>(thor::game::P47_3_THRESHOLD_65);
    c.t = thor::game::p47_3_exceeds_threshold_65(c.r[0]);
    if (c.t) {
        c.r[5] = thor::game::P47_3_PARAM_06059248_R5;
        c.r[1] = thor::game::P47_3_FUNC_0601BF98;
        c.r[6] = thor::game::P47_3_ADDR_06085F40;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P47_3_RET_0605926C, c.r[1]);
        c.r[0] = thor::game::P47_3_WORD18_VALUE_40;
        st16(c.r[13] + thor::game::P47_3_OFF_D4_WORD18, c.r[0]);
        c.r[0] = 1u;
    } else {
        c.r[0] = 0u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607F16E` (allocate first zero byte in 24-slot table at `*(0x06088648) + 24`).
 */
inline void p47_3_f_0607F16E(SH2Context& c) {
    c.r[1] = 1u;
    c.r[7] = static_cast<uint32_t>(thor::game::P47_3_SLOT_COUNT);
    c.r[6] = thor::game::P47_3_ADDR_SLOT_PTR;
    c.r[5] = 0u;
    for (;;) {
        c.r[3] = thor::game::p47_3_slot_addr(ld32(c.r[6]), c.r[5]);
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[3]))));
        c.t = (c.r[2] == 0u);
        if (c.t) {
            c.r[3] = thor::game::p47_3_slot_addr(ld32(c.r[6]), c.r[5]);
            st8(c.r[3], c.r[1]);
            st32(c.r[4], c.r[5]);
            c.r[0] = 0u;
            c.pc = c.pr;
            return;
        }
        c.r[5] += 1u;
        c.t = static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[7]);
        if (c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[2] = 0xFFFFFFFFu;
    st32(c.r[4], c.r[2]);
    c.r[0] = thor::game::P47_3_SLOT_FULL_ERR;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604711C` (call `0x06047C20`, decrement `@(0x80, r14)`, reset & tail `0x06018AE0` if `< 0`).
 */
inline void p47_3_f_0604711C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[5] = thor::game::P47_3_PARAM_0604711C_VAL;
    c.r[14] = c.r[4];
    native_jsr(c, thor::game::P47_3_RET_06047126, thor::game::P47_3_FUNC_06047C20);
    c.r[0] = thor::game::P47_3_OFF_OBJ_TIMER80;
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))) - 1);
    st16(c.r[0] + c.r[14], c.r[2]);
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[2])));
    c.t = static_cast<int32_t>(c.r[2]) >= 0;
    if (!c.t) {
        c.r[2] = 6u;
        c.r[0] = thor::game::P47_3_OFF_OBJ_WORD76;
        st16(c.r[0] + c.r[14], c.r[2]);
        c.r[3] = 12u;
        c.r[2] = thor::game::P47_3_PARAM_0604711C_VAL;
        c.r[4] = c.r[14];
        c.r[0] = thor::game::P47_3_OFF_OBJ_WORD126;
        st16(c.r[0] + c.r[14], c.r[3]);
        st32(c.r[14] + thor::game::P47_3_OFF_OBJ_LONG48, c.r[2]);
        c.r[3] = thor::game::P47_3_FUNC_06018AE0;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0605136A` (allocate via `0x06019344(1)`, init via `0x0606DF28` & `0x060511B0`, tail `0x0601BF98`).
 */
inline void p47_3_f_0605136A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 4u;
    c.r[3] = thor::game::P47_3_FUNC_06019344;
    st32(c.r[15], c.r[4]);
    c.r[4] = 1u;
    native_jsr(c, thor::game::P47_3_RET_06051378, c.r[3]);
    c.t = (c.r[0] == 0u);
    c.r[14] = c.r[0];
    if (c.t) {
        c.r[15] += 4u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[2] = ld32(c.r[15]);
    c.r[0] = thor::game::P47_3_OFF_OBJ_114;
    c.r[3] = thor::game::P47_3_FUNC_0606DF28;
    c.r[1] = c.r[14];
    native_jsr(c, thor::game::P47_3_RET_06051388, c.r[3]);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_3_RET_0605138C, thor::game::P47_3_FUNC_060511B0);
    c.r[6] = thor::game::P47_3_ADDR_06085E34;
    c.r[5] = thor::game::P47_3_PARAM_0605136A_R5;
    c.r[3] = thor::game::P47_3_FUNC_0601BF98;
    c.r[0] = thor::game::P47_3_OBJ_WORD2_VAL_32;
    st16(c.r[14] + 2u, c.r[0]);
    c.r[4] = c.r[14];
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Dispatch P47 Packet-3 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p47_3_game_func(SH2Context& c, uint32_t addr) {
    // 0x06004FAE, 0x06048334, 0x06059248, 0x0607D8A0, 0x0607F16E stay on SaturnKit fallback.
    switch (addr) {
        case 0x0602C61Cu: p47_3_f_0602C61C(c); return true;
        case 0x060423F6u: p47_3_f_060423F6(c); return true;
        case 0x0605DCA6u: p47_3_f_0605DCA6(c); return true;
        case 0x060350FAu: p47_3_f_060350FA(c); return true;
        case 0x06051970u: p47_3_f_06051970(c); return true;
        case 0x0604711Cu: p47_3_f_0604711C(c); return true;
        case 0x0605136Au: p47_3_f_0605136A(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
