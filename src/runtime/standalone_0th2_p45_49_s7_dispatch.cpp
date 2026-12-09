/// @file standalone_0th2_p45_49_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 7 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p46_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `f_0603804E` (calls `0x0601B488`, stores +0xE2/+0xDC, tail-jumps `0x0601BF98`).
 */
inline void p46_3_fn_0603804E(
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
    c.r[14] = thor::game::P46_3_0603804E_SUB_OFF;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[3] = thor::game::P46_3_0603804E_CALC_FN;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[5]);
    c.r[14] += c.r[13];
    c.r[5] = m.ld32(c.r[14]);
    c.r[4] = c.r[13];
    poll();
    call(c, 0x06038066u, c.r[3]);
    c.r[5] = thor::game::P46_3_0603804E_TAIL_R5;
    c.r[3] = thor::game::P46_3_0603804E_TAIL_FN;
    c.r[4] = c.r[13];
    m.st16(c.r[14] + thor::game::P46_3_0603804E_RES16_DISP, c.r[0]);
    c.r[2] = m.ld32(c.r[15]);
    c.r[6] = thor::game::P46_3_0603804E_TAIL_R6;
    m.st32(c.r[14] + thor::game::P46_3_0603804E_ARG32_DISP, c.r[2]);
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    const uint32_t x = c.r[3];
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, x);
}

/**
 * @brief Native override for `f_06040B22` (unpack -> step -> pack +0xE4/+0xE6).
 */
inline void p46_3_fn_06040B22(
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
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P46_3_06040B22_SUB_OFF;
    c.r[15] -= 4u;
    c.r[2] = thor::game::P46_3_06040B22_UNPACK_FN;
    c.r[14] += c.r[3];
    m.st32(c.r[15], c.r[4]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P46_3_06040B22_VAL_A_DISP)));
    c.r[4] = c.r[0];
    poll();
    call(c, 0x06040B38u, c.r[2]);
    c.r[4] = m.ld32(c.r[15]);
    c.r[6] = thor::game::P46_3_06040B22_STEP_R6;
    c.r[3] = thor::game::P46_3_06040B22_STEP_FN;
    c.r[5] = c.r[0];
    c.r[7] = thor::game::P46_3_06040B22_STEP_R7;
    poll();
    call(c, 0x06040B44u, c.r[3]);
    c.r[2] = thor::game::P46_3_06040B22_PACK_FN;
    c.r[4] = c.r[0];
    poll();
    call(c, 0x06040B4Au, c.r[2]);
    m.st16(c.r[14] + thor::game::P46_3_06040B22_VAL_A_DISP, c.r[0]);
    m.st16(c.r[14] + thor::game::P46_3_06040B22_VAL_B_DISP, c.r[0]);
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0605214C` (timer-gated SFX 31 or flag-gated state clear).
 */
inline void p46_3_fn_0605214C(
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
    c.r[0] = thor::game::P46_3_0605214C_TIMER_OFF;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P46_3_0605214C_SFX_ID;
        c.r[2] = thor::game::P46_3_0605214C_SFX_FN;
        c.r[4] = c.r[14];
        poll();
        call(c, 0x06052162u, c.r[2]);
        c.r[3] = 0x1u;
        c.r[0] = thor::game::P46_3_0605214C_STATE_OFF;
        m.st16(c.r[0] + c.r[14], c.r[3]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P46_3_0605214C_FLAG_OFF)));
        c.t = (c.r[0] & 0x1u) == 0u;
        if (!c.t) {
            c.r[3] = 0x0u;
            m.st16(c.r[14], c.r[3]);
        }
    }
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0605DA4C` (flag-gated reset + `+0x3C += +0x44`).
 */
inline void p46_3_fn_0605DA4C(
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
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P46_3_0605DA4C_FLAG_OFF)));
    c.t = (c.r[0] & 0x1u) == 0u;
    if (!c.t) {
        c.r[0] = thor::game::P46_3_0605DA4C_STATE_OFF;
        c.r[4] = 0x0u;
        m.st16(c.r[0] + c.r[14], c.r[4]);
        c.r[0] = thor::game::P46_3_0605DA4C_VEL_OFF;
        m.st32(c.r[0] + c.r[14], c.r[4]);
        c.r[4] = c.r[14];
        poll();
        call(c, 0x0605DA66u, thor::game::P46_3_0605DA4C_FN_A);
        c.r[4] = c.r[14];
        poll();
        call(c, 0x0605DA6Au, thor::game::P46_3_0605DA4C_FN_B);
    }
    c.r[0] = thor::game::P46_3_0605DA4C_VEL_OFF;
    c.r[2] = m.ld32(c.r[14] + thor::game::P46_3_0605DA4C_POS_OFF);
    c.r[3] = m.ld32(c.r[0] + c.r[14]);
    c.r[2] += c.r[3];
    m.st32(c.r[14] + thor::game::P46_3_0605DA4C_POS_OFF, c.r[2]);
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_060633C8` (step `+0xDC` toward `+0xDE`, tail-jump `0x0601B6E2`).
 */
inline void p46_3_fn_060633C8(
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
    c.r[6] = thor::game::P46_3_060633C8_STEP_R6;
    c.r[2] = thor::game::P46_3_060633C8_STEP_FN;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[3] = thor::game::P46_3_060633C8_SUB_OFF;
    c.r[15] -= 8u;
    m.st32(c.r[15], c.r[4]);
    m.st32(c.r[15] + 4u, c.r[5]);
    c.r[14] = m.ld32(c.r[15]);
    c.r[14] += c.r[3];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P46_3_060633C8_TGT_DISP)));
    c.r[5] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P46_3_060633C8_CUR_DISP)));
    c.r[4] = c.r[0];
    poll();
    call(c, 0x060633E6u, c.r[2]);
    m.st16(c.r[14] + thor::game::P46_3_060633C8_CUR_DISP, c.r[0]);
    c.r[6] = m.ld32(c.r[15] + 4u);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P46_3_060633C8_CUR_DISP)));
    c.r[4] = m.ld32(c.r[15]);
    c.r[5] = c.r[0];
    c.r[3] = thor::game::P46_3_060633C8_TAIL_FN;
    c.r[15] += 8u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    const uint32_t x = c.r[3];
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, x);
}

/**
 * @brief Native override for `f_0606AFBA` (timer-gated SFX 11 + byte copy `+0xDA -> +0x95`).
 */
inline void p46_3_fn_0606AFBA(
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
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P46_3_0606AFBA_TIMER_OFF;
    c.r[15] -= 4u;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P46_3_0606AFBA_SFX_ID;
        c.r[3] = thor::game::P46_3_0606AFBA_SFX_FN;
        c.r[2] = thor::game::P46_3_0606AFBA_SUB_OFF + c.r[14];
        m.st32(c.r[15], c.r[2]);
        c.r[4] = c.r[14];
        poll();
        call(c, 0x0606AFD8u, c.r[3]);
        c.r[2] = m.ld32(c.r[15]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2] + thor::game::P46_3_0606AFBA_SRC8_DISP)));
        c.r[1] = thor::game::P46_3_0606AFBA_DST8_OFF + c.r[14];
        m.st8(c.r[1], c.r[0]);
    }
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0606E92A` (pointer/tag guard + tail-jump `0x0606F81C`).
 */
inline void p46_3_fn_0606E92A(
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
    c.r[14] = c.r[4];
    c.t = c.r[14] == 0u;
    if (c.t) {
        c.r[4] = thor::game::P46_3_0606E92A_ERR_NULL;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[3] = thor::game::P46_3_0606E92A_ERR_FN;
        const uint32_t x = c.r[3];
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, x);
        return;
    }
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = thor::game::P46_3_0606E92A_TAG_OFF;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == thor::game::P46_3_0606E92A_EXPECTED_TAG;
    if (!c.t) {
        c.r[4] = thor::game::P46_3_0606E92A_ERR_TAG;
        c.r[3] = thor::game::P46_3_0606E92A_ERR_FN;
        poll();
        call(c, 0x0606E982u, c.r[3]);
    }
    c.r[4] = c.r[14];
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = thor::game::P46_3_0606E92A_TAIL_FN;
    const uint32_t x = c.r[3];
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, x);
}

} // namespace

bool dispatch_0th2_p45_49_s7(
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
        case 0x0603804Eu:
            p46_3_fn_0603804E(c, m, call, tail, poll);
            return true;
        case 0x06040B22u:
            p46_3_fn_06040B22(c, m, call, tail, poll);
            return true;
        case 0x0605214Cu:
            p46_3_fn_0605214C(c, m, call, tail, poll);
            return true;
        case 0x0605DA4Cu:
            p46_3_fn_0605DA4C(c, m, call, tail, poll);
            return true;
        case 0x060633C8u:
            p46_3_fn_060633C8(c, m, call, tail, poll);
            return true;
        case 0x0606AFBAu:
            p46_3_fn_0606AFBA(c, m, call, tail, poll);
            return true;
        case 0x0606E92Au:
            p46_3_fn_0606E92A(c, m, call, tail, poll);
            return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
