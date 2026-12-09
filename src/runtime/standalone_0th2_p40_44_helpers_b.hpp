#pragma once

/// @file standalone_0th2_p40_44_helpers_b.hpp
/// @brief Shared dispatch helpers extracted from P40..P44 standalone ports.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p43_0th2_1.hpp"
#include "thor/game/p43_0th2_2.hpp"
#include "thor/game/p43_0th2_3.hpp"
#include "thor/game/p43_0th2_4.hpp"
#include "thor/game/p44_0th2_1.hpp"
#include "thor/game/p44_0th2_2.hpp"
#include "thor/game/p44_0th2_3.hpp"
#include "thor/game/p44_0th2_4.hpp"

namespace thor::runtime::detail {

/**
 * @brief Shared trampoline for callback-table dispatchers (`0x0606F15E`..`0x0606F2A8`).
 *
 * Loads the 32-bit callback pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * preserves `macl`/`mach`/`pr` and invokes the target via `native_jsr` with return PC
 * `0x0606F4FA`. Sets `c.t = (cb_ptr == 0)` and `c.pc = c.pr` on return.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Sign-extended 32-bit callback table slot index (`mov #imm, r0`).
 */
inline void p43_1_dispatch_cb_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::p43_1_cb_byte_offset(slot_index);
    c.r[1] = thor::game::P43_1_ADDR_CB_TABLE;
    c.r[2] = m.ld32(thor::game::p43_1_cb_entry_addr(c.r[1], slot_index));
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        call(c, thor::game::P43_1_CB_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Shared indirect callback-table trampoline (`0x0606F164`..`0x0606F2AE`).
 *
 * Loads `*(uint32_t*)(0x06086B40 + (slot_index << 2))` into `r2` (wrapping in
 * 32-bit unsigned arithmetic for sign-extended negative slots). When non-zero,
 * preserves `macl`, `mach`, and `pr` on the SH-2 stack, invokes `r2` with
 * return PC `0x0606F4FA`, and restores `pr`, `mach`, and `macl` before returning.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Sign-extended 32-bit slot index relative to `0x06086B40`.
 */
inline void p43_2_dispatch_callback_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = slot_index << 2u;
    c.r[1] = thor::game::P43_2_WRAM_CALLBACK_TABLE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        c.r[15] -= 4u;
        m.st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.pr);
        call(c, thor::game::P43_2_ADDR_0606F4FA, c.r[2]);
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
 * @brief Shared helper for `0x0606F16A`..`0x0606F2B4` callback table dispatchers.
 *
 * Loads `fn = m.ld32(0x06086B40 + (slot_imm32 << 2))`. If non-null, saves `macl`,
 * `mach`, and `pr` on the SH-2 stack, invokes `fn` with `ret_pc = 0x0606F4FA`,
 * and restores `pr`, `mach`, and `macl` before returning to `c.pr`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_imm32 Sign-extended 32-bit slot index loaded into `r0`.
 */
inline void p43_3_dispatch_table_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_imm32) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = slot_imm32 << 2;
    c.r[1] = thor::game::P43_3_CALLBACK_TABLE_BASE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = !thor::game::p43_3_has_callback(c.r[2]);
    if (!c.t) {
        c.r[15] -= 4u;
        m.st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.pr);
        poll();
        call(c, thor::game::P43_3_CALLBACK_RET_PC, c.r[2]);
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
 * @brief Shared dispatch helper for the `0x06086B40` callback table thunks (`0x0606F170`..`0x0606F2BA`).
 *
 * Loads the 32-bit function pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * invokes it via `native_jsr` with return PC `0x0606F4FA` while preserving `macl`,
 * `mach`, and `pr`, matching the shared tail at `0x0606F4E8`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Signed 32-bit slot index in the `0x06086B40` callback table.
 */
inline void p43_4_dispatch_table_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, int32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::p43_4_dispatch_byte_offset(slot_index);
    c.r[1] = thor::game::P43_4_DISPATCH_TABLE_BASE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] & c.r[2]) == 0u;
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        call(c, thor::game::P43_4_DISPATCH_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Shared trampoline for callback-table dispatchers (`0x0606F2C6`..`0x0606F410`).
 *
 * Loads the 32-bit callback pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * preserves `macl`/`mach`/`pr` and invokes the target via `native_jsr` with return PC
 * `0x0606F4FA`. Sets `c.t = (cb_ptr == 0)` and `c.pc = c.pr` on return.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Sign-extended 32-bit callback table slot index (`mov #imm, r0`).
 */
inline void p44_1_dispatch_cb_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::p44_1_cb_byte_offset(slot_index);
    c.r[1] = thor::game::P44_1_ADDR_CB_TABLE;
    c.r[2] = m.ld32(thor::game::p44_1_cb_entry_addr(c.r[1], slot_index));
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        call(c, thor::game::P44_1_CB_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Shared indirect callback-table trampoline (`0x0606F2CC`..`0x0606F416`).
 *
 * Loads `*(uint32_t*)(0x06086B40 + (slot_index << 2))` into `r2` (wrapping in
 * 32-bit unsigned arithmetic for sign-extended negative slots). When non-zero,
 * preserves `macl`, `mach`, and `pr` on the SH-2 stack, invokes `r2` with
 * return PC `0x0606F4FA`, and restores `pr`, `mach`, and `macl` before returning.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Sign-extended 32-bit slot index relative to `0x06086B40`.
 */
inline void p44_2_dispatch_callback_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = slot_index << 2u;
    c.r[1] = thor::game::P44_2_WRAM_CALLBACK_TABLE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        c.r[15] -= 4u;
        m.st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.pr);
        call(c, thor::game::P44_2_ADDR_0606F4FA, c.r[2]);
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
 * @brief Shared helper for `0x0606F2D2`..`0x0606F41C` callback table dispatchers.
 *
 * Loads `fn = m.ld32(0x06086B40 + (slot_imm32 << 2))`. If non-null, saves `macl`,
 * `mach`, and `pr` on the SH-2 stack, invokes `fn` with `ret_pc = 0x0606F4FA`,
 * and restores `pr`, `mach`, and `macl` before returning to `c.pr`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_imm32 Sign-extended 32-bit slot index loaded into `r0`.
 */
inline void p44_3_dispatch_table_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_imm32) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = slot_imm32 << 2;
    c.r[1] = thor::game::P44_3_CALLBACK_TABLE_BASE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = !thor::game::p44_3_has_callback(c.r[2]);
    if (!c.t) {
        c.r[15] -= 4u;
        m.st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.pr);
        poll();
        call(c, thor::game::P44_3_CALLBACK_RET_PC, c.r[2]);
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
 * @brief Shared dispatch helper for the `0x06086B40` callback table thunks (`0x0606F2D8`..`0x0606F422`).
 *
 * Loads the 32-bit function pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * invokes it via `native_jsr` with return PC `0x0606F4FA` while preserving `macl`,
 * `mach`, and `pr`, matching the shared tail at `0x0606F4E8`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Signed 32-bit slot index in the `0x06086B40` callback table.
 */
inline void p44_4_dispatch_table_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, int32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::p44_4_dispatch_byte_offset(slot_index);
    c.r[1] = thor::game::P44_4_DISPATCH_TABLE_BASE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] & c.r[2]) == 0u;
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        call(c, thor::game::P44_4_DISPATCH_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

} // namespace thor::runtime::detail
