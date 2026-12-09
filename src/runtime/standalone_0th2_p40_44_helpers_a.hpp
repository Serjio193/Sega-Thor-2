#pragma once

/// @file standalone_0th2_p40_44_helpers_a.hpp
/// @brief Shared dispatch helpers extracted from P40..P44 standalone ports.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p40_0th2_2.hpp"
#include "thor/game/p40_0th2_3.hpp"
#include "thor/game/p40_0th2_4.hpp"
#include "thor/game/p41_0th2_1.hpp"
#include "thor/game/p41_0th2_2.hpp"
#include "thor/game/p41_0th2_3.hpp"
#include "thor/game/p41_0th2_4.hpp"
#include "thor/game/p42_0th2_1.hpp"
#include "thor/game/p42_0th2_2.hpp"
#include "thor/game/p42_0th2_3.hpp"
#include "thor/game/p42_0th2_4.hpp"

namespace thor::runtime::detail {

/**
 * @brief Shared helper for `0x060140C2` and `0x06014158` clamp-and-dispatch pairs.
 *
 * Clamps the signed byte at `wram_addr` up to `min_val`, invokes `0x0600F73E`
 * for `0x06088D14`, and tail-jumps to `0x0600F73E` for `0x06088E28`.
 */
inline void p40_2_clamp_and_dispatch_pair(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t wram_addr,
    int8_t min_val,
    uint32_t ret_pc) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(min_val));
    c.r[5] = wram_addr;
    const int8_t cur = static_cast<int8_t>(m.ld8(c.r[5]));
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(cur));
    const auto clamped = thor::game::p40_2_clamp_min_i8(cur, min_val);
    c.t = clamped.already_ge;
    if (!c.t) {
        m.st8(c.r[5], static_cast<uint8_t>(clamped.value));
    }
    c.r[4] = thor::game::P40_2_WRAM_06088D14;
    c.r[3] = thor::game::P40_2_ADDR_0600F73E;
    call(c, ret_pc, c.r[3]);
    c.r[4] = thor::game::P40_2_WRAM_06088E28;
    c.r[2] = thor::game::P40_2_ADDR_0600F73E;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, c.r[2]);
}

/**
 * @brief Shared helper for `0x0601404A`, `0x060140E0`, and `0x060141A8`.
 *
 * Clamps signed byte at `flag_addr` up to `min_val`, updates `0x06088D14` via
 * `0x0600F73E`, and tail-jumps `0x0600F73E` for `0x06088E28` with balanced `r15`/`pr`.
 */
inline void p40_3_update_flag_and_objs(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    int8_t min_val,
    uint32_t flag_addr,
    uint32_t jsr_ret_pc) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(min_val));
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[5] = flag_addr;
    int8_t cur = static_cast<int8_t>(m.ld8(flag_addr));
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(cur));
    c.t = thor::game::p40_3_raise_signed_byte_min(cur, min_val);
    if (!c.t) {
        m.st8(flag_addr, static_cast<uint8_t>(cur));
    }
    c.r[4] = thor::game::P40_3_OBJ_A_0601404A;
    c.r[3] = thor::game::P40_3_UPDATE_0601404A;
    poll();
    call(c, jsr_ret_pc, thor::game::P40_3_UPDATE_0601404A);
    c.r[4] = thor::game::P40_3_OBJ_B_0601404A;
    c.r[2] = thor::game::P40_3_UPDATE_0601404A;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, thor::game::P40_3_UPDATE_0601404A);
}

/**
 * @brief Clamp a signed 8-bit flag at `flag_addr` to `min_val`, then invoke `0x0600F73E`
 * on actor slot 0 (`0x06088D14`) and tail-call `0x0600F73E` on actor slot 1 (`0x06088E28`).
 *
 * Shared helper for `f_06014068` (`0x06088703`, min 3) and `f_060140FE` (`0x06088705`, min 2).
 *
 * @param c         Active Master SH-2 context.
 * @param flag_addr Guest WRAM address of the signed 8-bit flag.
 * @param min_val   Minimum signed 8-bit value to enforce.
 * @param ret_pc    Return PC for the first `jsr 0x0600F73E`.
 */
inline void p40_4_clamp_and_update_slots(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t flag_addr,
    int8_t min_val,
    uint32_t ret_pc) {
    (void)call;
    (void)tail;
    (void)poll;
    const int8_t cur = static_cast<int8_t>(m.ld8(flag_addr));
    const int8_t clamped = thor::game::p40_4_clamp_min_i8(cur, min_val);
    if (cur < min_val) {
        m.st8(flag_addr, static_cast<uint8_t>(clamped));
    }
    c.r[4] = thor::game::P40_4_ADDR_ACTOR_SLOT0;
    c.r[3] = 0x0600F73Eu;
    call(c, ret_pc, 0x0600F73Eu);
    c.r[4] = thor::game::P40_4_ADDR_ACTOR_SLOT1;
    c.r[2] = 0x0600F73Eu;
    tail(c, 0x0600F73Eu);
}

/**
 * @brief Shared trampoline for callback-table dispatchers (`0x0606EEFA`..`0x0606EFEA`).
 *
 * Loads 32-bit callback pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * preserves `macl`/`mach`/`pr` and invokes the target via `native_jsr`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Callback table slot index.
 */
inline void p41_1_dispatch_cb_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = slot_index << 2;
    c.r[1] = thor::game::P41_1_ADDR_CB_TABLE;
    c.r[2] = m.ld32(thor::game::p41_1_cb_entry_addr(c.r[1], slot_index));
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        call(c, 0x0606F4FAu, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Shared indirect callback-table trampoline (`0x0606EF00`..`0x0606EFF0`).
 *
 * Loads `*(uint32_t*)(0x06086B40 + (slot_index << 2))` into `r2`. When non-zero,
 * preserves `macl`, `mach`, and `pr` on the SH-2 stack, invokes `r2` with
 * return PC `0x0606F4FA`, and restores `pr`, `mach`, and `macl` before returning.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Zero-based 32-bit slot index in `0x06086B40`.
 */
inline void p41_2_dispatch_callback_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = slot_index << 2u;
    c.r[1] = thor::game::P41_2_WRAM_CALLBACK_TABLE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        c.r[15] -= 4u;
        m.st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.pr);
        call(c, thor::game::P41_2_ADDR_0606F4FA, c.r[2]);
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
 * @brief Shared helper for `0x0606EEE8`..`0x0606EFD8` callback table dispatchers.
 *
 * Loads `fn = m.ld32(0x06086B40 + (slot_index << 2))`. If non-null, saves `macl`,
 * `mach`, and `pr` on the SH-2 stack, invokes `fn` with `ret_pc = 0x0606F4FA`,
 * and restores `pr`, `mach`, and `macl` before returning to `c.pr`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Zero-based slot index in `0x06086B40`.
 */
inline void p41_3_dispatch_table_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = slot_index << 2;
    c.r[1] = thor::game::P41_3_CALLBACK_TABLE_BASE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = !thor::game::p41_3_has_callback(c.r[2]);
    if (!c.t) {
        c.r[15] -= 4u;
        m.st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.pr);
        poll();
        call(c, thor::game::P41_3_CALLBACK_RET_PC, c.r[2]);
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
 * @brief Shared dispatch helper for the `0x06086B40` callback table thunks (`0x0606EEEE`..`0x0606EFDE`).
 *
 * Loads the 32-bit function pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * invokes it via `native_jsr` with return PC `0x0606F4FA` while preserving `macl`,
 * `mach`, and `pr`, matching the shared tail at `0x0606F4E8`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index 32-bit slot index in the `0x06086B40` callback table.
 */
inline void p41_4_dispatch_table_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = slot_index << 2u;
    c.r[1] = thor::game::P41_4_DISPATCH_TABLE_BASE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] & c.r[2]) == 0u;
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        call(c, 0x0606F4FAu, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Shared trampoline for callback-table dispatchers (`0x0606EFF6`..`0x0606F140`).
 *
 * Loads the 32-bit callback pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * preserves `macl`/`mach`/`pr` and invokes the target via `native_jsr` with return PC
 * `0x0606F4FA`. Sets `c.t = (cb_ptr == 0)` and `c.pc = c.pr` on return.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Callback table slot index.
 */
inline void p42_1_dispatch_cb_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::p42_1_cb_byte_offset(slot_index);
    c.r[1] = thor::game::P42_1_ADDR_CB_TABLE;
    c.r[2] = m.ld32(thor::game::p42_1_cb_entry_addr(c.r[1], slot_index));
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        call(c, thor::game::P42_1_CB_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Shared indirect callback-table trampoline (`0x0606EFFC`..`0x0606F146`).
 *
 * Loads `*(uint32_t*)(0x06086B40 + (slot_index << 2))` into `r2`. When non-zero,
 * preserves `macl`, `mach`, and `pr` on the SH-2 stack, invokes `r2` with
 * return PC `0x0606F4FA`, and restores `pr`, `mach`, and `macl` before returning.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Zero-based 32-bit slot index in `0x06086B40`.
 */
inline void p42_2_dispatch_callback_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = slot_index << 2u;
    c.r[1] = thor::game::P42_2_WRAM_CALLBACK_TABLE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        c.r[15] -= 4u;
        m.st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.pr);
        call(c, thor::game::P42_2_ADDR_0606F4FA, c.r[2]);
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
 * @brief Shared helper for `0x0606F002`..`0x0606F14C` callback table dispatchers.
 *
 * Loads `fn = m.ld32(0x06086B40 + (slot_index << 2))`. If non-null, saves `macl`,
 * `mach`, and `pr` on the SH-2 stack, invokes `fn` with `ret_pc = 0x0606F4FA`,
 * and restores `pr`, `mach`, and `macl` before returning to `c.pr`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Zero-based slot index in `0x06086B40`.
 */
inline void p42_3_dispatch_table_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = slot_index << 2;
    c.r[1] = thor::game::P42_3_CALLBACK_TABLE_BASE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = !thor::game::p42_3_has_callback(c.r[2]);
    if (!c.t) {
        c.r[15] -= 4u;
        m.st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.pr);
        poll();
        call(c, thor::game::P42_3_CALLBACK_RET_PC, c.r[2]);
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
 * @brief Shared dispatch helper for the `0x06086B40` callback table thunks (`0x0606F008`..`0x0606F152`).
 *
 * Loads the 32-bit function pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * invokes it via `native_jsr` with return PC `0x0606F4FA` while preserving `macl`,
 * `mach`, and `pr`, matching the shared tail at `0x0606F4E8`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index 32-bit slot index in the `0x06086B40` callback table.
 */
inline void p42_4_dispatch_table_slot(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll, uint32_t slot_index) {
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::p42_4_dispatch_byte_offset(slot_index);
    c.r[1] = thor::game::P42_4_DISPATCH_TABLE_BASE;
    c.r[2] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] & c.r[2]) == 0u;
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        call(c, thor::game::P42_4_DISPATCH_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

} // namespace thor::runtime::detail
