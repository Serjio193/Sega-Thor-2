/// @file standalone_0th2_p45_49_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 9 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p46_0th2_4.hpp"
#include "thor/game/p46_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0605FB98` (conditional timer/RNG init).
 *
 * When bit 0 of `*(obj + 5)` is set, stores `24` at `obj + 0x4C`, `30` at `obj + 0x7E`,
 * calls RNG `0x06009F44`, and stores `(rng & 1) + 3` at `obj + 0x80`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_cond_timer_0605FB98(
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
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P46_4_05FB98_FLAG_OFF)));
    c.t = (c.r[0] & thor::game::P46_4_05FB98_FLAG_MASK) == 0u;
    if (!c.t) {
        c.r[3] = thor::game::P46_4_05FB98_VAL_4C;
        m.st16(c.r[14] + thor::game::P46_4_05FB98_OFF_4C, c.r[3]);
        c.r[2] = thor::game::P46_4_05FB98_VAL_7E;
        m.st16(c.r[14] + thor::game::P46_4_05FB98_OFF_7E, c.r[2]);
        c.r[3] = thor::game::P46_4_05FB98_RNG_CALLEE;
        call(c, thor::game::P46_4_05FB98_RNG_RET, c.r[3]);
        c.r[1] = c.r[14] + thor::game::P46_4_05FB98_OFF_80;
        c.r[0] = thor::game::p46_4_rng_3_or_4_0605FB98(c.r[0]);
        m.st16(c.r[1], c.r[0]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06067A0E` (object byte setup + call + tail call).
 *
 * Sets `obj+0x5F = 1`, `obj+0x5E = 0x7D`, `obj+7 |= 5`, `obj+0x67 = 1`,
 * calls `0x060180C8(obj)`, and tail-calls `0x06017010(obj, 0x22)`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_setup_obj_06067A0E(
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
    c.r[4] = thor::game::P46_4_067A0E_VAL_5F_67;
    m.st8(c.r[14] + thor::game::P46_4_067A0E_OFF_5F, c.r[4]);
    c.r[3] = thor::game::P46_4_067A0E_VAL_5E;
    m.st8(c.r[14] + thor::game::P46_4_067A0E_OFF_5E, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P46_4_067A0E_FLAG7_OFF)));
    c.r[0] |= thor::game::P46_4_067A0E_FLAG7_OR;
    m.st8(c.r[14] + thor::game::P46_4_067A0E_FLAG7_OFF, c.r[0]);
    m.st8(c.r[14] + thor::game::P46_4_067A0E_OFF_67, c.r[4]);
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P46_4_067A0E_CALLEE1;
    call(c, thor::game::P46_4_067A0E_RET1, c.r[3]);
    c.r[5] = thor::game::P46_4_067A0E_TAIL_ARG5;
    c.r[4] = c.r[14];
    c.r[2] = thor::game::P46_4_067A0E_TAIL_CALLEE;
    c.r[14] = saved_r14;
    tail(c, c.r[2]);
}

/**
 * @brief Native override for `0x0606BA7E` (conditional check + trigger).
 *
 * Calls `0x0601A94A(obj)`. If `r0 != 0`, calls `0x0601BF98(obj, 3, 0x06086494)`
 * and returns `r0 = 1`; otherwise returns `r0 = 0`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_check_trigger_0606BA7E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    c.r[3] = thor::game::P46_4_06BA7E_CHECK_CALLEE;
    call(c, thor::game::P46_4_06BA7E_CHECK_RET, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u;
    if (c.t) {
        c.r[0] = 0u;
        c.pc = c.pr;
        return;
    }
    c.r[6] = thor::game::P46_4_06BA7E_TRIG_ARG6;
    c.r[5] = thor::game::P46_4_06BA7E_TRIG_ARG5;
    c.r[4] = obj;
    c.r[3] = thor::game::P46_4_06BA7E_TRIG_CALLEE;
    call(c, thor::game::P46_4_06BA7E_TRIG_RET, c.r[3]);
    c.r[0] = 1u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606FB46` (poll-loop calling `0x0606FA24`).
 *
 * Loops calling `0x0606FA24(r4)` while `*(uint32_t*)(*(r4) + 52 + 0x9C) != 0`.
 * Preserves `r12`, `r13`, `r14`, `pr`, and `SH2_POLL(c)` on the backward loop edge.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_loop_0606FB46(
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
    const uint32_t saved_r12 = c.r[12];
    c.r[14] = thor::game::P46_4_06FB46_CALLEE;
    c.r[13] = c.r[4];
    c.r[4] = m.ld32(c.r[13]);
    c.r[12] = c.r[4] + thor::game::P46_4_06FB46_BASE_BIAS;
    for (;;) {
        c.r[0] = m.ld32(c.r[12] + thor::game::P46_4_06FB46_COND_OFF);
        c.t = (c.r[0] & c.r[0]) == 0u;
        if (c.t) {
            break;
        }
        poll();
        c.r[4] = c.r[13];
        call(c, thor::game::P46_4_06FB46_RET, c.r[14]);
    }
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607EB9C` (struct init + check + conditional tail call).
 *
 * Stores `r5` at `r4 + 24`, invokes `0x06071AE4` (custom ABI: `r0=6, r1=r4+16, r2=r6`),
 * then invokes `0x0607F33C(r4=*(r4+12), r7=0, [sp]=0)`. Returns if non-zero, else
 * tail-calls `0x0607FC6E`. Preserves `r14`, `pr`, and `r15` stack balance.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_struct_init_0607EB9C(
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
    c.r[2] = c.r[6];
    c.r[14] = c.r[4];
    m.st32(c.r[14] + thor::game::P46_4_07EB9C_FIELD24_OFF, c.r[5]);
    c.r[1] = c.r[14] + thor::game::P46_4_07EB9C_FIELD16_OFF;
    c.r[0] = thor::game::P46_4_07EB9C_COPY_COUNT;
    c.r[3] = thor::game::P46_4_07EB9C_CALLEE1;
    call(c, thor::game::P46_4_07EB9C_RET1, c.r[3]);
    c.r[2] = 0u;
    c.r[7] = 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[4] = m.ld32(c.r[14] + thor::game::P46_4_07EB9C_FIELD12_OFF);
    c.r[3] = thor::game::P46_4_07EB9C_CALLEE2;
    call(c, thor::game::P46_4_07EB9C_RET2, c.r[3]);
    c.r[15] += 4u;
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0u;
    if (!c.t) {
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[3] = thor::game::P46_4_07EB9C_TAIL_CALLEE;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

} // namespace

bool dispatch_0th2_p45_49_s9(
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
        case 0x0605FB98u: { p46_4_cond_timer_0605FB98(c, m, call, tail, poll); return true; }
        case 0x06067A0Eu: { p46_4_setup_obj_06067A0E(c, m, call, tail, poll); return true; }
        case 0x0606BA7Eu: { p46_4_check_trigger_0606BA7E(c, m, call, tail, poll); return true; }
        case 0x0606FB46u: { p46_4_loop_0606FB46(c, m, call, tail, poll); return true; }
        case 0x0607EB9Cu: { p46_4_struct_init_0607EB9C(c, m, call, tail, poll); return true; }
        case 0x0604F7A6u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[3] = thor::game::P46_5_kCallee_06019344;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[4]);
            c.r[4] = thor::game::P46_5_kArg_0604F7A6;
            poll();
            call(c, 0x0604F7B2u, c.r[3]);
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            c.r[4] = c.r[0];
            if (c.t != 0u) {
                c.r[15] += 4u;
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }
            c.r[2] = m.ld32(c.r[15]);
            c.r[0] = thor::game::P46_5_kWordConst_0604F7A6;
            c.r[3] = thor::game::P46_5_kCallee_0606DF28;
            c.r[1] = c.r[4];
            poll();
            call(c, 0x0604F7CAu, c.r[3]);
            c.r[6] = thor::game::P46_5_kGlobalPtr_06085DD4;
            c.r[2] = thor::game::P46_5_kCallee_0601BF98;
            c.r[5] = thor::game::P46_5_kParamArg_0604F7A6;
            poll();
            call(c, 0x0604F7D2u, c.r[2]);
            c.r[0] = 0u;
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0605568Cu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[3] = thor::game::P46_5_kSubStructOff_0605568C;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[2] = thor::game::P46_5_kCallee_0601C68C;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[4]);
            c.r[14] += c.r[3];
            c.r[4] = m.ld32(c.r[14] + thor::game::P46_5_kSubPtrOff_0605568C);
            poll();
            call(c, 0x060556A0u, c.r[2]);
            c.r[3] = thor::game::P46_5_kParamFlags_0605568C;
            c.r[6] = thor::game::P46_5_kParamArg_0605568C;
            c.r[2] = thor::game::P46_5_kCallee_0601CA3A;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P46_5_kSubHalfOff_0605568C))));
            c.r[7] = c.r[0];
            c.r[4] = m.ld32(c.r[15] + 4u);
            c.r[5] = m.ld32(c.r[14] + thor::game::P46_5_kSubPtrOff_0605568C);
            poll();
            call(c, 0x060556B2u, c.r[2]);
            c.r[15] += 8u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0605FF54u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P46_5_kFlagOff_0605FF54))));
            c.t = ((c.r[0] & thor::game::P46_5_kFlagMask_0605FF54) == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[3] = thor::game::P46_5_kTail_06013924;
                c.r[6] = thor::game::P46_5_kArg6_0605FF54;
                c.r[5] = thor::game::P46_5_kArg5_0605FF54;
                c.r[4] = c.r[14];
                poll();
                call(c, 0x0605FF6Au, c.r[3]);
                c.r[2] = thor::game::P46_5_kOutAVal_0605FF54;
                c.r[0] = thor::game::P46_5_kOutAOff_0605FF54;
                c.r[3] = thor::game::P46_5_kOutBVal_0605FF54;
                m.st16(c.r[0] + c.r[14], c.r[2]);
                c.r[0] = thor::game::P46_5_kOutBOff_0605FF54;
                m.st16(c.r[0] + c.r[14], c.r[3]);
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606805Cu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[3] = thor::game::P46_5_kStateVal_0606805C;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            c.r[0] = thor::game::P46_5_kStateOff_0606805C;
            m.st8(c.r[0] + c.r[14], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P46_5_kFlagsOff_0606805C))));
            c.r[3] = thor::game::P46_5_kAuxVal_0606805C;
            c.r[0] |= thor::game::P46_5_kFlagsMask_0606805C;
            m.st8(c.r[14] + thor::game::P46_5_kFlagsOff_0606805C, c.r[0]);
            c.r[0] = thor::game::P46_5_kAuxOff_0606805C;
            m.st8(c.r[0] + c.r[14], c.r[3]);
            c.r[3] = thor::game::P46_5_kCallee_060180C8;
            c.r[4] = c.r[14];
            poll();
            call(c, 0x0606807Au, c.r[3]);
            c.r[5] = thor::game::P46_5_kTailArg5_0606805C;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[4] = c.r[14];
            c.r[2] = thor::game::P46_5_kTail_06017010;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, c.r[2]);
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
