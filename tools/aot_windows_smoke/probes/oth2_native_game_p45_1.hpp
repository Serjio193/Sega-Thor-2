#pragma once
/**
 * @file oth2_native_game_p45_1.hpp
 * @brief Direct-call native overrides for P45 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06010B9C`, `0x0601D6F0`, `0x0604ADAA`, `0x06059998`, `0x0606F43A`,
 * `0x0606F458`, `0x0606F476`, `0x0606F494`, `0x0606F4B2`, `0x0606F4D0`,
 * `0x06077514`, `0x0607EEBE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p45_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x06010B9C` (state byte update + conditional `0x06012D90` + tail `0x0600E380`).
 */
inline void p45_1_f_06010B9C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[0] = 0x2u;
    c.r[2] = thor::game::P45_1_ADDR_STATE_PTR;
    c.r[14] = c.r[4];
    c.r[3] = ld32(c.r[2]);
    st8(c.r[3] + thor::game::P45_1_OFF_STATE_BYTE11, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P45_1_OFF_OBJ_FLAGS5)));
    c.t = (c.r[0] & thor::game::P45_1_OBJ_FLAG_BIT0) == 0u;
    if (!c.t) {
        c.r[3] = thor::game::P45_1_FUNC_06012D90;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P45_1_RET_06010BB6, c.r[3]);
    }
    c.r[5] = 0u;
    c.r[4] = c.r[14];
    c.r[2] = thor::game::P45_1_FUNC_0600E380;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[2]);
}

/**
 * @brief Native override for `0x0601D6F0` (linear search over 64 object slots at `0x06088D14`).
 */
inline void p45_1_f_0601D6F0(SH2Context& c) {
    c.r[5] = thor::game::P45_1_ADDR_OBJ_TABLE;
    c.r[6] = thor::game::P45_1_OBJ_TABLE_COUNT;
    c.r[7] = 0u;
    for (;;) {
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[4])));
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[5])));
        c.t = (c.r[3] == c.r[2]);
        if (c.t) {
            c.r[0] = c.r[7];
            c.pc = c.pr;
            return;
        }
        c.r[6] -= 1u;
        c.r[2] = thor::game::P45_1_OBJ_TABLE_STRIDE;
        c.t = static_cast<int32_t>(c.r[6]) > 0;
        c.r[5] += c.r[2];
        c.r[7] += 1u;
        if (!c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[0] = 0xFFFFFFFFu;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604ADAA` (call `0x0600E380`, decrement `int16` at `@(0x80, r4)`).
 */
inline void p45_1_f_0604ADAA(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P45_1_FUNC_0600E380;
    c.r[5] = 0u;
    native_jsr(c, thor::game::P45_1_RET_0604ADB6, c.r[3]);
    c.r[0] = thor::game::P45_1_OFF_OBJ_TIMER80;
    const int16_t cur = static_cast<int16_t>(ld16(c.r[0] + c.r[14]));
    const int16_t next = thor::game::p45_1_dec_timer16(cur);
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(next));
    st16(c.r[0] + c.r[14], c.r[2]);
    c.t = (c.r[2] == 0u);
    if (c.t) {
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P45_1_FUNC_0604A658);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06059998` (call `0x06059928`; if non-zero, call `0x0601BF98`).
 */
inline void p45_1_f_06059998(SH2Context& c) {
    const uint32_t saved_r4 = c.r[4];
    native_jsr(c, thor::game::P45_1_RET_060599A2, thor::game::P45_1_FUNC_06059928);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[0] = 0u;
        c.pc = c.pr;
        return;
    }
    c.r[6] = thor::game::P45_1_ADDR_06085F40;
    c.r[4] = saved_r4;
    c.r[3] = thor::game::P45_1_FUNC_0601BF98;
    c.r[5] = thor::game::P45_1_PARAM_06059998_R5;
    native_jsr(c, thor::game::P45_1_RET_060599B0, c.r[3]);
    c.r[0] = 1u;
    c.pc = c.pr;
}

/**
 * @brief Shared trampoline for callback-table dispatchers (`0x0606F43A`..`0x0606F4D0`).
 */
inline void p45_1_dispatch_cb_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = thor::game::p45_1_cb_byte_offset(slot_index);
    c.r[1] = thor::game::P45_1_ADDR_CB_TABLE;
    c.r[2] = ld32(thor::game::p45_1_cb_entry_addr(c.r[1], slot_index));
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        native_jsr(c, thor::game::P45_1_CB_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06077514` (two-stage WRAM synchronization busy-wait barrier).
 */
inline void p45_1_f_06077514(SH2Context& c) {
    c.r[5] = thor::game::P45_1_ADDR_SYNC_FLAG1;
    c.r[4] = thor::game::P45_1_ADDR_SYNC_FLAG0;
    c.r[0] = ld32(thor::game::P45_1_ADDR_SYNC_ACTIVE);
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[3] = 1u;
        st32(c.r[4], c.r[3]);
        do {
            SH2_POLL(c);
            c.r[0] = ld32(c.r[4]);
            c.t = (c.r[0] == 0u);
        } while (!c.t);
        do {
            SH2_POLL(c);
            c.r[0] = ld32(c.r[5]);
            c.t = (c.r[0] == 0u);
        } while (!c.t);
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607EEBE` (call `0x0607F2B2`, store non-negative result to `@(28, r4)`).
 */
inline void p45_1_f_0607EEBE(SH2Context& c) {
    const uint32_t saved_r4 = c.r[4];
    c.r[3] = thor::game::P45_1_FUNC_0607F2B2;
    native_jsr(c, thor::game::P45_1_RET_0607EEC8, c.r[3]);
    c.r[4] = c.r[0];
    c.t = thor::game::p45_1_is_non_negative_s32(c.r[4]);
    if (!c.t) {
        c.r[0] = 0u;
        c.pc = c.pr;
        return;
    }
    c.r[3] = saved_r4;
    st32(c.r[3] + thor::game::P45_1_OFF_OUT_HANDLE28, c.r[4]);
    c.r[0] = 1u;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P45 Packet-1 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p45_1_game_func(SH2Context& c, uint32_t addr) {
    // 0x0607EEBE stays on SaturnKit fallback (diverged on route9).
    switch (addr) {
        case 0x06010B9Cu: p45_1_f_06010B9C(c); return true;
        case 0x0601D6F0u: p45_1_f_0601D6F0(c); return true;
        case 0x0604ADAAu: p45_1_f_0604ADAA(c); return true;
        case 0x06059998u: p45_1_f_06059998(c); return true;
        case 0x0606F43Au: p45_1_dispatch_cb_slot(c, thor::game::P45_1_CB_SLOT_0606F43A); return true;
        case 0x0606F458u: p45_1_dispatch_cb_slot(c, thor::game::P45_1_CB_SLOT_0606F458); return true;
        case 0x0606F476u: p45_1_dispatch_cb_slot(c, thor::game::P45_1_CB_SLOT_0606F476); return true;
        case 0x0606F494u: p45_1_dispatch_cb_slot(c, thor::game::P45_1_CB_SLOT_0606F494); return true;
        case 0x0606F4B2u: p45_1_dispatch_cb_slot(c, thor::game::P45_1_CB_SLOT_0606F4B2); return true;
        case 0x0606F4D0u: p45_1_dispatch_cb_slot(c, thor::game::P45_1_CB_SLOT_0606F4D0); return true;
        case 0x06077514u: p45_1_f_06077514(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
