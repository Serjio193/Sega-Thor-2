#pragma once
/**
 * @file oth2_native_game_p45_4.hpp
 * @brief Direct-call native overrides for P45 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601522C`, `0x06041B44`, `0x06058CF2`, `0x0606F42E`, `0x0606F44C`,
 * `0x0606F46A`, `0x0606F488`, `0x0606F4A6`, `0x0606F4C4`, `0x0606F4E2`,
 * `0x0607DEAE`, `0x06080654`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p45_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x0601522C` (clear 6-byte record table at `0x06094F74`).
 *
 * Zeroes the leading byte of 32 consecutive 6-byte entries across `0xC0` bytes,
 * then zeroes `0x06095038` (32-bit) and `0x06095034` (16-bit). Preserves `SH2_POLL(c)`
 * on the backward loop edge.
 *
 * @param c Active Master SH-2 context.
 */
inline void p45_4_clear_record_table_0601522C(SH2Context& c) {
    c.r[5] = thor::game::P45_4_CLEAR_TABLE_BASE;
    c.r[4] = c.r[5];
    c.r[6] = thor::game::P45_4_CLEAR_TABLE_BYTES + c.r[5];
    c.t = c.r[4] >= c.r[6];
    c.r[5] = 0u;
    while (!c.t) {
        st8(c.r[4], c.r[5]);
        c.r[4] += thor::game::P45_4_CLEAR_TABLE_STRIDE;
        st8(c.r[4], c.r[5]);
        c.r[4] += thor::game::P45_4_CLEAR_TABLE_STRIDE;
        c.t = c.r[4] >= c.r[6];
        if (!c.t) {
            SH2_POLL(c);
        }
    }
    c.r[3] = thor::game::P45_4_CLEAR_TAIL_U32;
    c.r[2] = thor::game::P45_4_CLEAR_TAIL_U16;
    st32(c.r[3], c.r[5]);
    st16(c.r[2], c.r[5]);
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06041B44` (conditional `0x0601BF98` trigger).
 *
 * Checks `*(int32_t*)(r4 + 0xBC) < 0` and `*(uint32_t*)(r4 + 0x2C) == 0`.
 * If both hold, invokes `0x0601BF98` with `r5 = 7` and `r6 = 0x06085A70` and
 * returns `r0 = 1`; otherwise returns `r0 = 0`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p45_4_cond_trigger_06041B44(SH2Context& c) {
    c.r[0] = thor::game::P45_4_OBJ_STATE_OFF_I32;
    c.r[3] = ld32(c.r[0] + c.r[4]);
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[1] = ld32(c.r[4] + thor::game::P45_4_OBJ_FLAG_OFF_U32);
        c.t = (c.r[1] & c.r[1]) == 0u;
        if (c.t) {
            c.r[6] = thor::game::P45_4_COND_ARG6_ADDR;
            c.r[3] = thor::game::P45_4_COND_CALLEE_ADDR;
            c.r[5] = thor::game::P45_4_COND_CALLEE_ARG5;
            native_jsr(c, thor::game::P45_4_COND_RET_PC, c.r[3]);
            c.r[0] = 1u;
            c.pc = c.pr;
            return;
        }
    }
    c.r[0] = 0u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06058CF2` (two-stage object update).
 *
 * Preserves callee-saved `r13`, `r14`, and `pr`. Invokes `0x0601B488(r4, *(r4+0xD4))`,
 * stores the 16-bit result at `r4 + 0xD4 + 22`, then invokes `0x0601B18C((int16_t)r0)`
 * and stores the 8-bit result at `r4 + 0x5C`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p45_4_update_obj_06058CF2(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P45_4_UPD_CALLEE1_ADDR;
    c.r[13] = thor::game::P45_4_UPD_SUBOBJ_OFF + c.r[14];
    c.r[5] = ld32(c.r[13]);
    native_jsr(c, thor::game::P45_4_UPD_CALLEE1_RET, c.r[3]);
    st16(c.r[13] + thor::game::P45_4_UPD_SUB_U16_OFF, c.r[0]);
    c.r[2] = thor::game::P45_4_UPD_CALLEE2_ADDR;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    native_jsr(c, thor::game::P45_4_UPD_CALLEE2_RET, c.r[2]);
    c.r[1] = thor::game::P45_4_UPD_BYTE_OFF + c.r[14];
    st8(c.r[1], c.r[0]);
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Shared dispatch helper for the `0x06086B40` callback table thunks (`0x0606F42E`..`0x0606F4E2`).
 *
 * Loads the 32-bit function pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * invokes it via `native_jsr` with return PC `0x0606F4FA` while preserving `macl`,
 * `mach`, and `pr`, matching the shared tail at `0x0606F4E8`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Signed 32-bit slot index in the `0x06086B40` callback table.
 */
inline void p45_4_dispatch_table_slot(SH2Context& c, int32_t slot_index) {
    c.r[0] = thor::game::p45_4_dispatch_byte_offset(slot_index);
    c.r[1] = thor::game::P45_4_DISPATCH_TABLE_BASE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] & c.r[2]) == 0u;
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        native_jsr(c, thor::game::P45_4_DISPATCH_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607DEAE` (prepend-arg wrapper for `0x0607DD54`).
 *
 * Shifts `(r4, r5, r6, r7, [sp])` into `(1, r4, r5, r6, r7, [sp+4])` using the
 * exact 24-byte guest stack frame expected by `0x0607DD54`, then restores `r15`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p45_4_wrap_0607DEAE(SH2Context& c) {
    const uint32_t stack_arg4 = ld32(c.r[15]);
    c.r[15] -= 16u;
    st32(c.r[15], c.r[4]);
    st32(c.r[15] + 4u, c.r[5]);
    st32(c.r[15] + 8u, c.r[6]);
    st32(c.r[15] + 12u, c.r[7]);
    c.r[15] -= 4u;
    st32(c.r[15], stack_arg4);
    c.r[3] = ld32(c.r[15] + 16u);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[3]);
    c.r[7] = ld32(c.r[15] + 16u);
    c.r[6] = ld32(c.r[15] + 12u);
    c.r[5] = ld32(c.r[15] + 8u);
    c.r[4] = thor::game::P45_4_WRAP_FIRST_ARG;
    native_jsr(c, thor::game::P45_4_WRAP_RET_PC, thor::game::P45_4_WRAP_CALLEE_ADDR);
    c.r[15] += 24u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06080654` (16-bit mask test against `0x06077F42`).
 *
 * Calls `0x06077F42`, tests `(uint16_t)r0 & (uint16_t)entry_r4`, and returns
 * `r0 = 1` if non-zero or `r0 = 0` otherwise (with `c.t` matching `(masked == 0)`).
 *
 * @param c Active Master SH-2 context.
 */
inline void p45_4_test_mask_06080654(SH2Context& c) {
    const uint16_t mask = static_cast<uint16_t>(c.r[4]);
    c.r[3] = thor::game::P45_4_MASK_CALLEE_ADDR;
    native_jsr(c, thor::game::P45_4_MASK_RET_PC, c.r[3]);
    c.r[4] = c.r[0];
    c.r[3] = c.r[4] & 0xFFFFu;
    const uint32_t masked = static_cast<uint32_t>(mask) & c.r[3];
    c.t = (masked == 0u);
    c.r[0] = c.t ? 0u : 1u;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P45 Packet-4 native overrides by guest PC.
 *
 * Preserves `c.r[15]` stack balance, callee-saved registers (`r13`, `r14`, `macl`,
 * `mach`, `pr`), `c.t`, and `SH2_POLL(c)` on backward loop edges. Returns `false`
 * on `default:` to fall back to the interpreter/AOT body.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back.
 */
inline bool handle_p45_4_game_func(SH2Context& c, uint32_t addr) {
    // 0x06080654 stays on SaturnKit fallback (diverged on route9).
    switch (addr) {
        case 0x0601522Cu: { p45_4_clear_record_table_0601522C(c); return true; }
        case 0x06041B44u: { p45_4_cond_trigger_06041B44(c); return true; }
        case 0x06058CF2u: { p45_4_update_obj_06058CF2(c); return true; }
        case 0x0606F42Eu: { p45_4_dispatch_table_slot(c, thor::game::P45_4_SLOT_0606F42E); return true; }
        case 0x0606F44Cu: { p45_4_dispatch_table_slot(c, thor::game::P45_4_SLOT_0606F44C); return true; }
        case 0x0606F46Au: { p45_4_dispatch_table_slot(c, thor::game::P45_4_SLOT_0606F46A); return true; }
        case 0x0606F488u: { p45_4_dispatch_table_slot(c, thor::game::P45_4_SLOT_0606F488); return true; }
        case 0x0606F4A6u: { p45_4_dispatch_table_slot(c, thor::game::P45_4_SLOT_0606F4A6); return true; }
        case 0x0606F4C4u: { p45_4_dispatch_table_slot(c, thor::game::P45_4_SLOT_0606F4C4); return true; }
        case 0x0606F4E2u: { p45_4_dispatch_table_slot(c, thor::game::P45_4_SLOT_0606F4E2); return true; }
        case 0x0607DEAEu: { p45_4_wrap_0607DEAE(c); return true; }
        default:
            return false;
    }
}

} // namespace thor::probe
