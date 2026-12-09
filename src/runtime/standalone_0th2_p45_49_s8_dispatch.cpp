/// @file standalone_0th2_p45_49_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 8 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p46_0th2_3.hpp"
#include "thor/game/p46_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `f_0607907E` (store `r4` at `ctx+0xB8+8`, invoke indirect hook).
 */
inline void p46_3_fn_0607907E(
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
    m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[14] = m.ld32(thor::game::P46_3_0607907E_CTX_PTR_ADDR) + thor::game::P46_3_0607907E_SLOT_OFF;
    c.t = c.r[13] == 0u;
    m.st32(c.r[14] + thor::game::P46_3_0607907E_VAL_DISP, c.r[4]);
    if (!c.t) {
        c.r[0] = m.ld32(c.r[14] + thor::game::P46_3_0607907E_FN_DISP);
        c.t = c.r[0] == 0u;
        if (!c.t) {
            c.r[3] = c.r[0];
            c.r[5] = c.r[13];
            c.r[4] = m.ld32(c.r[14] + thor::game::P46_3_0607907E_USER_DISP);
            poll();
            call(c, 0x060790A2u, c.r[3]);
        }
    }
    c.r[0] = c.r[13];
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0607E326` (query limit via `0x0607EAE0`, clamp >= 0, sub `+0x40`).
 */
inline void p46_3_fn_0607E326(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = thor::game::P46_3_0607E326_ARG_OFF;
    c.r[6] = 0x0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    m.st32(c.r[0] + c.r[14], c.r[5]);
    c.r[5] = thor::game::P46_3_0607E326_MAX_LIMIT;
    c.r[3] = thor::game::P46_3_0607E326_QUERY_FN;
    c.r[4] = c.r[14];
    poll();
    call(c, 0x0607E33Au, c.r[3]);
    c.r[4] = c.r[0];
    c.t = static_cast<int32_t>(c.r[4]) >= 0;
    if (!c.t) {
        c.r[4] = 0x0u;
    }
    c.r[0] = thor::game::P46_3_0607E326_BASE_OFF;
    c.r[3] = m.ld32(c.r[0] + c.r[14]);
    c.r[0] = thor::game::P46_3_0607E326_OUT_OFF;
    c.r[4] -= c.r[3];
    m.st32(c.r[0] + c.r[14], c.r[4]);
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_06081360` (stack packet init + `'0'` + low byte + flush `0x40`).
 */
inline void p46_3_fn_06081360(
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
    m.st32(c.r[15], c.pr);
    c.r[15] -= thor::game::P46_3_06081360_FRAME_BYTES;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 4u;
    c.r[3] = thor::game::P46_3_06081360_INIT_FN;
    poll();
    call(c, 0x0608136Eu, c.r[3]);
    c.r[2] = c.r[15] + 4u;
    c.r[3] = thor::game::P46_3_06081360_HEADER_BYTE;
    c.r[5] = c.r[15] + 4u;
    m.st8(c.r[2], c.r[3]);
    c.r[2] = c.r[15] + 4u;
    c.r[3] = m.ld32(c.r[15]);
    c.r[0] = thor::game::p46_3_pack_packet_byte(c.r[3]);
    m.st8(c.r[2] + 4u, c.r[0]);
    c.r[3] = thor::game::P46_3_06081360_FLUSH_FN;
    c.r[4] = thor::game::P46_3_06081360_FLUSH_ARG;
    poll();
    call(c, 0x0608138Au, c.r[3]);
    c.r[15] += thor::game::P46_3_06081360_FRAME_BYTES;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060149CA` (sound/SCSP status poll & delay loop).
 *
 * Polls `*(int8_t*)0x25A004E0` until bit 7 (`0x80`) clears, running a 512-step
 * decrementing scratch write to `0x06096504` whenever busy. Then clears bit 7
 * of `*(int8_t*)0x25A004E1` and returns `r0 = val & 0x7F`. Preserves `SH2_POLL(c)`
 * on both backward loop edges.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_poll_scsp_060149CA(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[7] = thor::game::P46_4_POLL_STATUS_ADDR;
    c.r[6] = thor::game::P46_4_POLL_DELAY_ITERS;
    c.r[5] = thor::game::P46_4_POLL_BUSY_MASK;
    for (;;) {
        c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[7])));
        c.t = (c.r[3] & c.r[5]) == 0u;
        if (c.t) {
            break;
        }
        poll();
        c.r[4] = c.r[6];
        do {
            c.r[2] = thor::game::P46_4_POLL_SCRATCH_ADDR;
            m.st32(c.r[2], c.r[4]);
            c.r[4] -= 1u;
            c.r[3] = c.r[2];
            m.st32(c.r[3], c.r[4]);
            c.r[4] -= 1u;
            c.t = static_cast<int32_t>(c.r[4]) > 0;
            if (c.t) {
                poll();
            }
        } while (c.t);
    }
    c.r[3] = thor::game::P46_4_POLL_ACK_ADDR;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.r[0] &= thor::game::P46_4_POLL_ACK_CLEAR;
    m.st8(c.r[3], c.r[0]);
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060356B8` (two-stage object update + tail call).
 *
 * Calls `0x0601B18C((int16_t)*(r4 + 0xDC))`, stores the 8-bit result at `r4 + 0x5C`,
 * and tail-jumps to `0x0601B6EC(r4, *(int16_t*)(r4+0xDC), *(r4+0xD4), *(int16_t*)(r4+0x58))`.
 * Preserves `r13`, `r14`, and `pr`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_update_obj_060356B8(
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
    c.r[13] = c.r[14] + thor::game::P46_4_0356B8_SUBOBJ_OFF;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P46_4_0356B8_SUB_I16_OFF)));
    c.r[4] = c.r[0];
    c.r[3] = thor::game::P46_4_0356B8_CALLEE1;
    call(c, thor::game::P46_4_0356B8_RET1, c.r[3]);
    c.r[1] = c.r[14] + thor::game::P46_4_0356B8_BYTE_OFF;
    m.st8(c.r[1], c.r[0]);
    c.r[4] = c.r[14];
    c.r[6] = m.ld32(c.r[13]);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P46_4_0356B8_I16_OFF)));
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P46_4_0356B8_SUB_I16_OFF)));
    c.r[5] = c.r[0];
    c.r[3] = thor::game::P46_4_0356B8_TAIL_CALLEE;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0603A490` (clear object flags + call + tail call).
 *
 * Clears flag bits at `obj+6` (`& 0xBF`), `obj+5` (`& 0xF7`), and `obj+7` (`& 0xEE`),
 * calls `0x0601BF08(obj, 0x10)`, and tail-calls `0x0601BF98(obj, 0x0B, 0x0608585C)`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_clear_flags_0603A490(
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
    c.r[5] = thor::game::P46_4_03A490_ARG5_1;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P46_4_03A490_FLAG6_OFF)));
    c.r[0] &= thor::game::P46_4_03A490_MASK6;
    m.st8(c.r[14] + thor::game::P46_4_03A490_FLAG6_OFF, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P46_4_03A490_FLAG5_OFF)));
    c.r[0] &= thor::game::P46_4_03A490_MASK5;
    m.st8(c.r[14] + thor::game::P46_4_03A490_FLAG5_OFF, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P46_4_03A490_FLAG7_OFF)));
    c.r[0] &= thor::game::P46_4_03A490_MASK7;
    m.st8(c.r[14] + thor::game::P46_4_03A490_FLAG7_OFF, c.r[0]);
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P46_4_03A490_CALLEE1;
    call(c, thor::game::P46_4_03A490_RET1, c.r[3]);
    c.r[6] = thor::game::P46_4_03A490_ARG6_2;
    c.r[5] = thor::game::P46_4_03A490_ARG5_2;
    c.r[4] = c.r[14];
    c.r[2] = thor::game::P46_4_03A490_TAIL_CALLEE;
    c.r[14] = saved_r14;
    tail(c, c.r[2]);
}

/**
 * @brief Native override for `0x0604D282` (sub-object param & RNG parity sign).
 *
 * Writes `16 - ((int8_t)*(obj+0x61) << 1)` to `obj+0xDE`, calls RNG `0x06009F44`,
 * and writes `+1` (odd) or `-1` (even) to `obj+0xDF`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_sub_rng_0604D282(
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
    c.r[14] = c.r[4] + thor::game::P46_4_04D282_SUBOBJ_OFF;
    const int8_t raw = static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P46_4_04D282_SRC_I8_OFF));
    const uint8_t param = thor::game::p46_4_compute_sub_param_0604D282(raw);
    m.st8(c.r[14] + thor::game::P46_4_04D282_OUT1_OFF, param);
    c.r[3] = thor::game::P46_4_04D282_RNG_CALLEE;
    call(c, thor::game::P46_4_04D282_RNG_RET, c.r[3]);
    c.t = (c.r[0] & 0x1u) == 0u;
    c.r[0] = c.t ? 0xFFFFFFFFu : 0x1u;
    m.st8(c.r[14] + thor::game::P46_4_04D282_OUT2_OFF, c.r[0]);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06053E48` (linked-list 16-bit field propagation).
 *
 * Copies `int16_t` fields at `+0x72`, `+0x7C`, and `+0x8A` from `r4` down the
 * non-empty `do-while` list starting at `*(r4 + 0xE8)` linked via `*(node + 0xDC)`.
 * Preserves `SH2_POLL(c)` on the backward loop edge.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_propagate_list_06053E48(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[5] = m.ld32(c.r[4] + thor::game::P46_4_053E48_SUBOBJ_OFF + thor::game::P46_4_053E48_HEAD_OFF);
    c.r[6] = static_cast<uint32_t>(static_cast<uint16_t>(m.ld16(c.r[4] + thor::game::P46_4_053E48_F2_OFF)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P46_4_053E48_F3_OFF)));
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P46_4_053E48_F1_OFF)));
    for (;;) {
        m.st16(c.r[5] + thor::game::P46_4_053E48_F1_OFF, c.r[2]);
        c.r[4] = c.r[5] + thor::game::P46_4_053E48_SUBOBJ_OFF;
        m.st16(c.r[5] + thor::game::P46_4_053E48_F2_OFF, c.r[6]);
        m.st16(c.r[5] + thor::game::P46_4_053E48_F3_OFF, c.r[7]);
        c.r[5] = m.ld32(c.r[4] + thor::game::P46_4_053E48_NEXT_OFF);
        c.t = (c.r[5] & c.r[5]) == 0u;
        if (c.t) {
            break;
        }
        poll();
    }
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s8(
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
        case 0x0607907Eu:
            p46_3_fn_0607907E(c, m, call, tail, poll);
            return true;
        case 0x0607E326u:
            p46_3_fn_0607E326(c, m, call, tail, poll);
            return true;
        case 0x06081360u:
            p46_3_fn_06081360(c, m, call, tail, poll);
            return true;
        case 0x060149CAu: { p46_4_poll_scsp_060149CA(c, m, call, tail, poll); return true; }
        case 0x060356B8u: { p46_4_update_obj_060356B8(c, m, call, tail, poll); return true; }
        case 0x0603A490u: { p46_4_clear_flags_0603A490(c, m, call, tail, poll); return true; }
        case 0x0604D282u: { p46_4_sub_rng_0604D282(c, m, call, tail, poll); return true; }
        case 0x06053E48u: { p46_4_propagate_list_06053E48(c, m, call, tail, poll); return true; }
        default: return false;
    }
}

} // namespace thor::runtime::detail
