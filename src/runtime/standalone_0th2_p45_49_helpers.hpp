#pragma once

/// @file standalone_0th2_p45_49_helpers.hpp
/// @brief Shared multi-caller dispatch helpers extracted from P45..P49 standalone ports.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p45_0th2_1.hpp"
#include "thor/game/p45_0th2_2.hpp"
#include "thor/game/p45_0th2_3.hpp"
#include "thor/game/p45_0th2_4.hpp"
#include "thor/game/p49_0th2_3.hpp"

namespace thor::runtime::detail {

/**
 * @brief Shared trampoline for callback-table dispatchers (`0x0606F43A`..`0x0606F4D0`).
 */
inline void p45_1_dispatch_cb_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::p45_1_cb_byte_offset(slot_index);
    c.r[1] = thor::game::P45_1_ADDR_CB_TABLE;
    c.r[2] = m.ld32(thor::game::p45_1_cb_entry_addr(c.r[1], slot_index));
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        call(c, thor::game::P45_1_CB_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Shared indirect callback-table trampoline (`0x0606F440`..`0x0606F4D6`).
 *
 * Loads `*(uint32_t*)(0x06086B40 + (slot_index << 2))` into `r2` (wrapping in
 * 32-bit unsigned arithmetic for sign-extended negative slots). When non-zero,
 * preserves `macl`, `mach`, and `pr` on the SH-2 stack, invokes `r2` with
 * return PC `0x0606F4FA`, and restores `pr`, `mach`, and `macl` before returning.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Sign-extended 32-bit slot index relative to `0x06086B40`.
 */
inline void p45_2_dispatch_callback_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = slot_index << 2u;
    c.r[1] = thor::game::P45_2_WRAM_06086B40;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        c.r[15] -= 4u;
        m.st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.pr);
        call(c, thor::game::P45_2_ADDR_0606F4FA, c.r[2]);
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.mach = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.macl = m.ld32(c.r[15]);
        c.r[15] += 4u;
    }
    c.pc = c.pr;
}

/**
 * @brief Shared helper for `0x0606F446`..`0x0606F4DC` callback table dispatchers.
 *
 * Loads `fn = m.ld32(0x06086B40 + (slot_imm32 << 2))`. If non-null, saves `macl`,
 * `mach`, and `pr` on the SH-2 stack, invokes `fn` with `ret_pc = 0x0606F4FA`,
 * and restores `pr`, `mach`, and `macl` before returning to `c.pr`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_imm32 Sign-extended 32-bit slot index loaded into `r0`.
 */
inline void p45_3_dispatch_table_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_imm32) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = slot_imm32 << 2;
    c.r[1] = thor::game::P45_3_CALLBACK_TABLE_BASE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = !thor::game::p45_3_has_callback(c.r[2]);
    if (!c.t) {
        c.r[15] -= 4u;
        m.st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.pr);
        poll();
        call(c, thor::game::P45_3_CALLBACK_RET_PC, c.r[2]);
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.mach = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.macl = m.ld32(c.r[15]);
        c.r[15] += 4u;
    }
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
inline void p45_4_dispatch_table_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, int32_t slot_index) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::p45_4_dispatch_byte_offset(slot_index);
    c.r[1] = thor::game::P45_4_DISPATCH_TABLE_BASE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] & c.r[2]) == 0u;
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        call(c, thor::game::P45_4_DISPATCH_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Shared helper for `0x0603EB1C` and `0x0606455E` (conditional target update + tail `0x0601B6E2`).
 */
inline void p49_3_target_update_impl(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t ret1, uint32_t ret2, uint32_t tail_r6) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t orig_r4   = c.r[4];
    c.r[14] = c.r[5];
    c.r[0]  = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(thor::game::P49_3_OFF_TGT_BYTE64 + c.r[14]))));
    c.t     = ((c.r[0] & thor::game::P49_3_MASK_TST_BYTE64_02) == 0u);
    if (!c.t) {
        c.r[14] = saved_r14;
        c.pc    = c.pr;
        return;
    }
    c.r[4] = orig_r4;
    c.r[5] = c.r[14];
    c.r[3] = thor::game::P49_3_FUNC_0601B488;
    call(c, ret1, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    const uint32_t saved_r5 = c.r[0];
    c.r[4] = c.r[0];
    c.r[3] = thor::game::P49_3_FUNC_0601B18C;
    call(c, ret2, c.r[3]);
    c.r[6] = tail_r6;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P49_3_FUNC_0601B6E2;
    c.r[1] = thor::game::P49_3_OFF_TGT_BYTE65 + c.r[14];
    m.st8(c.r[1], c.r[0]);
    c.r[5]  = saved_r5;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

} // namespace thor::runtime::detail
