#pragma once

/// @file standalone_0th2_p55_59_helpers_a.hpp
/// @brief Shared helper functions for P55..P57 standalone dispatch.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p55_0th2_5.hpp"
#include "thor/game/p56_0th2_1.hpp"
#include "thor/game/p56_0th2_2.hpp"
#include "thor/game/p57_0th2_1.hpp"
#include "thor/game/p57_0th2_2.hpp"

namespace thor::runtime::detail {

/// @brief Shared update helper for `0x0605927E` and `0x0605944A`.
inline void p55_5_update_pair(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t init_state, uint32_t init_timer, uint32_t fn_init, uint32_t ret_init, uint32_t fn_tick, uint32_t ret_tick) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P55_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = init_state;
        c.r[4] = obj;
        call(c, ret_init - 20u, thor::game::P55_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P55_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE7) | 8u);
        c.r[4] = obj;
        call(c, ret_init - 10u, fn_init);
        c.r[4] = obj;
        call(c, ret_init - 6u, thor::game::P55_5_FUNC_06058CF2);
        m.st16(sub + 28u, static_cast<uint16_t>(init_timer));
        c.r[5] = m.ld32(sub + 4u);
        c.r[4] = obj;
        call(c, ret_init + 6u, thor::game::P55_5_FUNC_0601D0E6);
        m.st8(sub + 16u, m.ld8(sub + 16u) | 2u);
        return;
    }
    c.r[4] = obj;
    call(c, ret_tick - 26u, thor::game::P55_5_FUNC_060581A4);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    if (res > 0) {
        m.st8(sub + 16u, m.ld8(sub + 16u) & 0xFDu);
        return;
    }
    if (res == 0) {
        c.r[4] = obj;
        call(c, ret_tick, fn_tick);
        if (c.r[0] != 0u) {
            m.st8(sub + 16u, m.ld8(sub + 16u) & 0xFDu);
        }
    }
}

/// @brief Snapshot primary actor (`0x06088D14`) into a 24-byte trail ring entry.
inline void p56_1_write_trail_entry(StandaloneGuestMemory& m, uint32_t entry, uint32_t actor) {
    (void)m;
    m.st16(entry + 0u, m.ld16(actor + thor::game::P56_1_OFF_OBJ_POS_X));
    m.st16(entry + 2u, m.ld16(actor + thor::game::P56_1_OFF_OBJ_POS_Z));
    m.st32(entry + 4u, m.ld32(actor + thor::game::P56_1_OFF_OBJ_POS_Y));
    m.st16(entry + 8u, m.ld16(actor + thor::game::P56_1_OFF_OBJ_WORD58));
    m.st16(entry + 10u, m.ld16(actor + thor::game::P56_1_OFF_OBJ_WORD5A));
    m.st32(entry + 12u, m.ld32(actor + thor::game::P56_1_OFF_OBJ_LONG98));
    m.st32(entry + 16u, m.ld32(actor + thor::game::P56_1_OFF_OBJ_LONG9C));
    m.st16(entry + 20u, m.ld16(actor + thor::game::P56_1_OFF_OBJ_WORD54));
    m.st8(entry + 22u, m.ld8(actor + thor::game::P56_1_OFF_OBJ_BYTE5C));
    m.st8(entry + 23u, m.ld8(actor + thor::game::P56_1_OFF_OBJ_BYTE6));
}

/// @brief Sync `obj->byte6` bit 6 (`0x40`) with `src_flags & 0x40`.
inline void p56_1_sync_bit6(StandaloneGuestMemory& m, uint32_t obj, uint8_t src_flags) {
    (void)m;
    uint8_t b6 = m.ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE6);
    b6 = ((src_flags & 0x40u) != 0u) ? (b6 | 0x40u) : (b6 & 0xBFu);
    m.st8(obj + thor::game::P56_1_OFF_OBJ_BYTE6, b6);
}

/// @brief Shared step-countdown prologue (`byte[+98]`); returns true if still counting down (`r0 = -1`).
inline bool p56_2_step_countdown(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t obj) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE62)) == 0) {
        return false;
    }
    m.st16(obj + thor::game::P56_2_OFF_OBJ_WORD50,
         static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P56_2_OFF_OBJ_WORD50)) + 1));
    const int8_t next = static_cast<int8_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE62)) - 1);
    m.st8(obj + thor::game::P56_2_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
    if (next != 0) {
        c.r[0] = 0xFFFFFFFFu;
        return true;
    }
    return false;
}

/// @brief Shared hit-check tick for the `0x06066BA4` / `0x06066C20` / `0x06067260` / `0x060681E6` / `0x060687E6` family.
inline void p56_2_common_hit_tick(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_0180b8, uint32_t mask_bit, bool call_01a920, uint32_t ret_01a920, uint32_t state_arg, uint32_t tbl_addr, uint32_t ret_01bf98) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z, 0u);
    }
    if (p56_2_step_countdown(c, m, call, tail, poll, obj)) {
        return;
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = obj;
        call(c, ret_0180b8, thor::game::P56_2_FUNC_060180B8);
        const uint32_t masked = thor::game::p56_2_mask_hit_flags(
            static_cast<int8_t>(m.ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66)));
        m.st8(obj + thor::game::P56_2_OFF_OBJ_BYTE66, 0u);
        if ((masked & mask_bit) != 0u) {
            if (call_01a920) {
                c.r[5] = 8u;
                c.r[4] = obj;
                call(c, ret_01a920, thor::game::P56_2_FUNC_0601A920);
            }
            c.r[6] = tbl_addr;
            c.r[5] = state_arg;
            c.r[4] = obj;
            call(c, ret_01bf98, thor::game::P56_2_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Push a 32-bit value onto the guest stack (`mov.l reg,@-r15`).
inline void p57_1_push32(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t val) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 4u;
    m.st32(c.r[15], val);
}

/// @brief Push callee-saved registers `r14..r8` onto the guest stack.
inline void p57_1_push_r14_to_r8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    for (int reg = 14; reg >= 8; --reg) {
        p57_1_push32(c, m, call, tail, poll, c.r[reg]);
    }
}

/// @brief Shared timer-init/tick dispatcher for `0x060678EE`, `0x0606A464`, `0x0606A6DA`, `0x0606A93C`.
inline void p57_1_timer_branch(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r5_init, uint32_t ret_pc, uint32_t init_tail, uint32_t tick_tail) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P57_1_OFF_OBJ_WORD80));
    if (thor::game::p57_1_needs_timer_init(timer)) {
        c.r[5] = r5_init;
        c.r[4] = obj;
        call(c, ret_pc, thor::game::P57_1_FUNC_0600B1E6);
        c.r[4] = obj;
        tail(c, init_tail);
        return;
    }
    c.r[4] = obj;
    tail(c, tick_tail);
}

/// @brief Push a 32-bit value onto the guest SH-2 stack (`@-r15`).
inline void p57_2_push32(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t val) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 4u;
    m.st32(c.r[15], val);
}

/// @brief Pop a 32-bit value from the guest SH-2 stack (`@r15+`).
inline uint32_t p57_2_pop32(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t val = m.ld32(c.r[15]);
    c.r[15] += 4u;
    return val;
}

/// @brief Shared prologue helper for `0x06071F46` and `0x060721D0`.
inline void p57_2_common_71f46_721d0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r7_val, uint32_t r6_val, uint32_t jsr_ret, uint32_t cont_le0, uint32_t cont_gt0, bool push_r10_after_r11) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    p57_2_push32(c, m, call, tail, poll, c.r[14]);
    p57_2_push32(c, m, call, tail, poll, c.r[13]);
    p57_2_push32(c, m, call, tail, poll, c.r[12]);
    p57_2_push32(c, m, call, tail, poll, c.r[11]);
    if (push_r10_after_r11) {
        c.r[11] = 32u;
        p57_2_push32(c, m, call, tail, poll, c.r[10]);
    } else {
        p57_2_push32(c, m, call, tail, poll, c.r[10]);
        c.r[11] = 32u;
    }
    p57_2_push32(c, m, call, tail, poll, c.r[9]);
    p57_2_push32(c, m, call, tail, poll, c.r[8]);
    p57_2_push32(c, m, call, tail, poll, c.pr);
    c.r[15] -= 4u;
    c.r[7] = r7_val;
    c.r[6] = r6_val;
    const uint16_t hi = m.ld16(c.r[4]);
    const uint16_t lo = m.ld16(c.r[4] + 2u);
    c.r[13] = thor::game::p57_2_pack_u24(hi, lo);
    c.r[1] = c.r[13] - 4u;
    c.r[0] = 6u;
    call(c, jsr_ret, thor::game::P57_2_FUNC_0606DD04);
    c.r[14] = c.r[0];
    if (static_cast<int32_t>(c.r[14]) <= 0) {
        tail(c, cont_le0);
        return;
    }
    c.r[0] = m.ld8(c.r[4]);
    tail(c, cont_gt0);
}

} // namespace thor::runtime::detail
