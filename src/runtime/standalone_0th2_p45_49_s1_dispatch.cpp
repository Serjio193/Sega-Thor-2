/// @file standalone_0th2_p45_49_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 1 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"
#include "standalone_0th2_p45_49_helpers.hpp"

#include "thor/game/p45_0th2_1.hpp"
#include "thor/game/p45_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06010B9C` (state byte update + conditional `0x06012D90` + tail `0x0600E380`).
 */
inline void p45_1_f_06010B9C(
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
    c.r[0] = 0x2u;
    c.r[2] = thor::game::P45_1_ADDR_STATE_PTR;
    c.r[14] = c.r[4];
    c.r[3] = m.ld32(c.r[2]);
    m.st8(c.r[3] + thor::game::P45_1_OFF_STATE_BYTE11, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P45_1_OFF_OBJ_FLAGS5)));
    c.t = (c.r[0] & thor::game::P45_1_OBJ_FLAG_BIT0) == 0u;
    if (!c.t) {
        c.r[3] = thor::game::P45_1_FUNC_06012D90;
        c.r[4] = c.r[14];
        call(c, thor::game::P45_1_RET_06010BB6, c.r[3]);
    }
    c.r[5] = 0u;
    c.r[4] = c.r[14];
    c.r[2] = thor::game::P45_1_FUNC_0600E380;
    c.r[14] = saved_r14;
    tail(c, c.r[2]);
}

/**
 * @brief Native override for `0x0601D6F0` (linear search over 64 object slots at `0x06088D14`).
 */
inline void p45_1_f_0601D6F0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[5] = thor::game::P45_1_ADDR_OBJ_TABLE;
    c.r[6] = thor::game::P45_1_OBJ_TABLE_COUNT;
    c.r[7] = 0u;
    for (;;) {
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[4])));
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5])));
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
        poll();
    }
    c.r[0] = 0xFFFFFFFFu;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604ADAA` (call `0x0600E380`, decrement `int16` at `@(0x80, r4)`).
 */
inline void p45_1_f_0604ADAA(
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
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P45_1_FUNC_0600E380;
    c.r[5] = 0u;
    call(c, thor::game::P45_1_RET_0604ADB6, c.r[3]);
    c.r[0] = thor::game::P45_1_OFF_OBJ_TIMER80;
    const int16_t cur = static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]));
    const int16_t next = thor::game::p45_1_dec_timer16(cur);
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(next));
    m.st16(c.r[0] + c.r[14], c.r[2]);
    c.t = (c.r[2] == 0u);
    if (c.t) {
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P45_1_FUNC_0604A658);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06059998` (call `0x06059928`; if non-zero, call `0x0601BF98`).
 */
inline void p45_1_f_06059998(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r4 = c.r[4];
    call(c, thor::game::P45_1_RET_060599A2, thor::game::P45_1_FUNC_06059928);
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
    call(c, thor::game::P45_1_RET_060599B0, c.r[3]);
    c.r[0] = 1u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06077514` (two-stage WRAM synchronization busy-wait barrier).
 */
inline void p45_1_f_06077514(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[5] = thor::game::P45_1_ADDR_SYNC_FLAG1;
    c.r[4] = thor::game::P45_1_ADDR_SYNC_FLAG0;
    c.r[0] = m.ld32(thor::game::P45_1_ADDR_SYNC_ACTIVE);
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[3] = 1u;
        m.st32(c.r[4], c.r[3]);
        do {
            poll();
            c.r[0] = m.ld32(c.r[4]);
            c.t = (c.r[0] == 0u);
        } while (!c.t);
        do {
            poll();
            c.r[0] = m.ld32(c.r[5]);
            c.t = (c.r[0] == 0u);
        } while (!c.t);
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060127A0`: conditional helper call, state byte write, tail-jump `0x0600E380`.
 */
inline void p45_2_func_060127A0(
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
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 5u)));
    c.t = (c.r[0] & 0x1u) == 0u;
    if (!c.t) {
        c.r[4] = c.r[14];
        call(c, 0x060127B0u, thor::game::P45_2_ADDR_06012D90);
    }
    c.r[3] = thor::game::P45_2_WRAM_06094F48;
    c.r[0] = 0x2u;
    c.r[2] = m.ld32(c.r[3]);
    c.r[5] = 0x1u;
    m.st8(c.r[2] + 11u, c.r[0]);
    c.r[4] = c.r[14];
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[2] = thor::game::P45_2_ADDR_0600E380;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, c.r[2]);
}

/**
 * @brief Native override for `0x0601D820`: query two values into `0x06083D50`, save arg16 at `+24`, tail-jump `0x06017D54`.
 */
inline void p45_2_func_0601D820(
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
    c.r[14] = thor::game::P45_2_WRAM_06083D50;
    c.r[15] -= 4u;
    c.r[3] = thor::game::P45_2_ADDR_06017A84;
    m.st16(c.r[15], c.r[4]);
    call(c, 0x0601D830u, c.r[3]);
    c.r[2] = thor::game::P45_2_ADDR_06017AD8;
    m.st16(c.r[14] + 6u, c.r[0]);
    call(c, 0x0601D836u, c.r[2]);
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P45_2_ADDR_06017D54;
    m.st16(c.r[14] + 8u, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15])));
    m.st16(c.r[14] + 24u, c.r[0]);
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06054206`: mark linked node chain with `-1` and flag `0x10`.
 */
inline void p45_2_func_06054206(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[2] = 0xEu;
    c.r[3] = thor::game::P45_2_LINKED_BASE_OFFSET;
    c.r[0] = 0x61u;
    c.r[4] += c.r[3];
    c.r[6] = 0xFFFFFFFFu;
    c.r[4] = m.ld32(c.r[4] + 20u);
    m.st8(c.r[0] + c.r[4], c.r[2]);
    for (;;) {
        c.r[5] = thor::game::P45_2_LINKED_BASE_OFFSET;
        c.r[0] = c.r[6];
        c.r[5] += c.r[4];
        m.st16(c.r[5] + 6u, c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 7u)));
        c.r[0] |= 0x10u;
        m.st8(c.r[4] + 7u, c.r[0]);
        c.r[4] = m.ld32(c.r[5] + 8u);
        c.t = (c.r[4] == 0u);
        if (c.t) {
            break;
        }
        poll();
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060629E6`: conditionally invoke `0x0601CA9E` when `(*0x06088B0A & 1) != 0`.
 */
inline void p45_2_func_060629E6(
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
    c.r[14] = thor::game::P45_2_LINKED_BASE_OFFSET;
    c.r[3] = thor::game::P45_2_WRAM_06088B0A;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3])));
    c.t = (c.r[0] & 0x1u) == 0u;
    c.r[14] += c.r[4]; // Delay slot of `bt/s 0x06062A08`.
    if (!c.t) {
        c.r[6] = 0x7u;
        c.r[1] = thor::game::P45_2_ADDR_0601CA9E;
        c.r[5] = c.r[14];
        c.r[2] = thor::game::P45_2_ARG_2007;
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[2]);
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14])));
        c.r[5] += 4u;
        call(c, 0x06062A06u, c.r[1]);
        c.r[15] += 4u;
    }
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s1(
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
        case 0x06010B9Cu: p45_1_f_06010B9C(c, m, call, tail, poll); return true;
        case 0x0601D6F0u: p45_1_f_0601D6F0(c, m, call, tail, poll); return true;
        case 0x0604ADAAu: p45_1_f_0604ADAA(c, m, call, tail, poll); return true;
        case 0x06059998u: p45_1_f_06059998(c, m, call, tail, poll); return true;
        case 0x0606F43Au: p45_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P45_1_CB_SLOT_0606F43A); return true;
        case 0x0606F458u: p45_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P45_1_CB_SLOT_0606F458); return true;
        case 0x0606F476u: p45_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P45_1_CB_SLOT_0606F476); return true;
        case 0x0606F494u: p45_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P45_1_CB_SLOT_0606F494); return true;
        case 0x0606F4B2u: p45_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P45_1_CB_SLOT_0606F4B2); return true;
        case 0x0606F4D0u: p45_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P45_1_CB_SLOT_0606F4D0); return true;
        case 0x06077514u: p45_1_f_06077514(c, m, call, tail, poll); return true;
        case 0x060127A0u:
            p45_2_func_060127A0(c, m, call, tail, poll);
            return true;

        case 0x0601D820u:
            p45_2_func_0601D820(c, m, call, tail, poll);
            return true;

        case 0x06054206u:
            p45_2_func_06054206(c, m, call, tail, poll);
            return true;

        case 0x060629E6u:
            p45_2_func_060629E6(c, m, call, tail, poll);
            return true;

        case 0x0606F440u:
            p45_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P45_2_SLOT_0606F440);
            return true;

        default: return false;
    }
}

} // namespace thor::runtime::detail
