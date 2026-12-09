/// @file standalone_0th2_p45_49_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 3 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"
#include "standalone_0th2_p45_49_helpers.hpp"

#include "thor/game/p45_0th2_3.hpp"
#include "thor/game/p45_0th2_4.hpp"
#include "thor/game/p45_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `f_0607FC6E` (busy-wait poll loop around `0x0607FAA0`).
 *
 * Preserves `r14` and `pr`, polls on every iteration and guest call, and returns
 * the final `r0` result from `0x0607FAA0`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p45_3_fn_0607FC6E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[4] = thor::game::P45_3_0607FC6E_INIT_ARG;
    poll();
    call(c, 0x0607FC78u, thor::game::P45_3_0607FC6E_GUARD_FN);
    for (;;) {
        poll();
        call(c, 0x0607FC7Cu, thor::game::P45_3_0607FC6E_POLL_FN);
        c.t = thor::game::p45_3_poll_should_continue(c.r[0]);
        c.r[14] = c.r[0];
        if (!c.t) {
            break;
        }
        poll();
    }
    c.r[4] = thor::game::P45_3_0607FC6E_EXIT_ARG;
    poll();
    call(c, 0x0607FC98u, thor::game::P45_3_0607FC6E_GUARD_FN);
    c.r[0] = c.r[14];
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0601522C` (clear 6-byte record table at `0x06094F74`).
 *
 * Zeroes the leading byte of 32 consecutive 6-byte entries across `0xC0` bytes,
 * then zeroes `0x06095038` (32-bit) and `0x06095034` (16-bit). Preserves `SH2_POLL(c)`
 * on the backward loop edge.
 *
 * @param c Active Master SH-2 context.
 */
inline void p45_4_clear_record_table_0601522C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[5] = thor::game::P45_4_CLEAR_TABLE_BASE;
    c.r[4] = c.r[5];
    c.r[6] = thor::game::P45_4_CLEAR_TABLE_BYTES + c.r[5];
    c.t = c.r[4] >= c.r[6];
    c.r[5] = 0u;
    while (!c.t) {
        m.st8(c.r[4], c.r[5]);
        c.r[4] += thor::game::P45_4_CLEAR_TABLE_STRIDE;
        m.st8(c.r[4], c.r[5]);
        c.r[4] += thor::game::P45_4_CLEAR_TABLE_STRIDE;
        c.t = c.r[4] >= c.r[6];
        if (!c.t) {
            poll();
        }
    }
    c.r[3] = thor::game::P45_4_CLEAR_TAIL_U32;
    c.r[2] = thor::game::P45_4_CLEAR_TAIL_U16;
    m.st32(c.r[3], c.r[5]);
    m.st16(c.r[2], c.r[5]);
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
inline void p45_4_cond_trigger_06041B44(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::P45_4_OBJ_STATE_OFF_I32;
    c.r[3] = m.ld32(c.r[0] + c.r[4]);
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[1] = m.ld32(c.r[4] + thor::game::P45_4_OBJ_FLAG_OFF_U32);
        c.t = (c.r[1] & c.r[1]) == 0u;
        if (c.t) {
            c.r[6] = thor::game::P45_4_COND_ARG6_ADDR;
            c.r[3] = thor::game::P45_4_COND_CALLEE_ADDR;
            c.r[5] = thor::game::P45_4_COND_CALLEE_ARG5;
            call(c, thor::game::P45_4_COND_RET_PC, c.r[3]);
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
inline void p45_4_update_obj_06058CF2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P45_4_UPD_CALLEE1_ADDR;
    c.r[13] = thor::game::P45_4_UPD_SUBOBJ_OFF + c.r[14];
    c.r[5] = m.ld32(c.r[13]);
    call(c, thor::game::P45_4_UPD_CALLEE1_RET, c.r[3]);
    m.st16(c.r[13] + thor::game::P45_4_UPD_SUB_U16_OFF, c.r[0]);
    c.r[2] = thor::game::P45_4_UPD_CALLEE2_ADDR;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    call(c, thor::game::P45_4_UPD_CALLEE2_RET, c.r[2]);
    c.r[1] = thor::game::P45_4_UPD_BYTE_OFF + c.r[14];
    m.st8(c.r[1], c.r[0]);
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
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
inline void p45_4_wrap_0607DEAE(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t stack_arg4 = m.ld32(c.r[15]);
    c.r[15] -= 16u;
    m.st32(c.r[15], c.r[4]);
    m.st32(c.r[15] + 4u, c.r[5]);
    m.st32(c.r[15] + 8u, c.r[6]);
    m.st32(c.r[15] + 12u, c.r[7]);
    c.r[15] -= 4u;
    m.st32(c.r[15], stack_arg4);
    c.r[3] = m.ld32(c.r[15] + 16u);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);
    c.r[7] = m.ld32(c.r[15] + 16u);
    c.r[6] = m.ld32(c.r[15] + 12u);
    c.r[5] = m.ld32(c.r[15] + 8u);
    c.r[4] = thor::game::P45_4_WRAP_FIRST_ARG;
    call(c, thor::game::P45_4_WRAP_RET_PC, thor::game::P45_4_WRAP_CALLEE_ADDR);
    c.r[15] += 24u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s3(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0607FC6Eu:
            p45_3_fn_0607FC6E(c, m, call, tail, poll);
            return true;
        case 0x0601522Cu: { p45_4_clear_record_table_0601522C(c, m, call, tail, poll); return true; }
        case 0x06041B44u: { p45_4_cond_trigger_06041B44(c, m, call, tail, poll); return true; }
        case 0x06058CF2u: { p45_4_update_obj_06058CF2(c, m, call, tail, poll); return true; }
        case 0x0606F42Eu: { p45_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_4_SLOT_0606F42E); return true; }
        case 0x0606F44Cu: { p45_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_4_SLOT_0606F44C); return true; }
        case 0x0606F46Au: { p45_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_4_SLOT_0606F46A); return true; }
        case 0x0606F488u: { p45_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_4_SLOT_0606F488); return true; }
        case 0x0606F4A6u: { p45_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_4_SLOT_0606F4A6); return true; }
        case 0x0606F4C4u: { p45_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_4_SLOT_0606F4C4); return true; }
        case 0x0606F4E2u: { p45_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P45_4_SLOT_0606F4E2); return true; }
        case 0x0607DEAEu: { p45_4_wrap_0607DEAE(c, m, call, tail, poll); return true; }
        case 0x0601A920u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[0] = thor::game::P45_5_kEntityParamOffset_0601A920;
            c.r[3] = thor::game::P45_5_kCallee_0600406C;
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            m.st16(c.r[15], c.r[5]);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15]))));
            poll();
            call(c, 0x0601A936u, c.r[3]);
            c.r[2] = c.r[0];
            c.r[3] = thor::game::P45_5_kTail_0600DEDC;
            c.r[4] = c.r[14];
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                m.ld16(c.r[14] + thor::game::P45_5_kEntityAccumOffset_0601A920))));
            c.r[0] += c.r[2];
            m.st16(c.r[14] + thor::game::P45_5_kEntityAccumOffset_0601A920, c.r[0]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, c.r[3]);
            return true;
        }
        case 0x06042698u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = thor::game::P45_5_kSubStructOffset_06042698;
            c.r[15] -= 4u;
            c.r[14] += c.r[4];
            c.r[3] = m.ld32(c.r[14]);
            m.st32(c.r[15], c.r[3]);
            c.t = (c.r[3] == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[5] = m.ld32(c.r[15]);
                c.r[3] = thor::game::P45_5_kCallee_0601B488;
                poll();
                call(c, 0x060426B2u, c.r[3]);
                m.st16(c.r[14] + thor::game::P45_5_kOutHalfOffset_06042698, c.r[0]);
            }
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0605954Au: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[4]);
            poll();
            call(c, 0x06059554u, thor::game::P45_5_kCheck_06059574);
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[6] = thor::game::P45_5_kParamPtr_06085F40;
                c.r[4] = m.ld32(c.r[15]);
                c.r[3] = thor::game::P45_5_kCallee_0601BF98;
                c.r[5] = thor::game::P45_5_kParamArg_0605954A;
                poll();
                call(c, 0x06059562u, c.r[3]);
                c.r[15] += 4u;
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
                c.r[15] += 4u;
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606F434u:
        case 0x0606F452u:
        case 0x0606F470u:
        case 0x0606F48Eu:
        case 0x0606F4ACu:
        case 0x0606F4CAu: {
            const int32_t slot = thor::game::p45_5_callback_slot_index(addr);
            c.r[0] = static_cast<uint32_t>(slot) << 2u;
            c.r[1] = thor::game::P45_5_kCallbackTable_06086B40;
            c.r[2] = m.ld32(c.r[0] + c.r[1]);
            c.t = thor::game::p45_5_has_callback(c.r[2]) ? 0u : 1u;
            if (c.t == 0u) {
                c.r[15] -= 4u;
                m.st32(c.r[15], c.macl);
                c.r[15] -= 4u;
                m.st32(c.r[15], c.mach);
                c.r[15] -= 4u;
                m.st32(c.r[15], c.pr);
                poll();
                call(c, thor::game::P45_5_kCallbackRetPC_0606F4FA, c.r[2]);
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.mach = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.macl = m.ld32(c.r[15]);
                c.r[15] += 4u;
            }
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
