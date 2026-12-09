/// @file standalone_0th2_p45_49_s24_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 24 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"
#include "standalone_0th2_p45_49_helpers.hpp"

#include "thor/game/p49_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0607A42C` (guarded call to `0x0607A70A` + conditional status `0x0A00`).
 */
inline void p49_3_f_0607A42C(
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
    c.r[13] = thor::game::P49_3_ADDR_06088520;
    c.r[0]  = m.ld32(c.r[13]);
    c.t     = (c.r[0] == 0u);
    c.r[14] = 0u;
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        c.r[3] = 1u;
        m.st32(c.r[13], c.r[3]);
        call(c, thor::game::P49_3_RET_0607A448, thor::game::P49_3_FUNC_0607A70A);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
        if (c.t) {
            m.st32(c.r[13], c.r[14]);
            c.r[0] = 1u;
        } else {
            c.r[3] = m.ld32(thor::game::P49_3_ADDR_06088544);
            c.r[2] = thor::game::P49_3_VAL_STATUS_0A00;
            m.st16(c.r[3], c.r[2]);
            m.st32(c.r[13], c.r[14]);
            c.r[0] = 0u;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607D878` (table-driven tail dispatch via `0x06082C7C`).
 */
inline void p49_3_f_0607D878(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t sub    = c.r[4] + thor::game::P49_3_OFF_OBJ_SUB12;
    const uint32_t index  = m.ld32(sub + thor::game::P49_3_OFF_SUB_INDEX28);
    c.r[2]                = thor::game::P49_3_ADDR_06082C7C;
    c.r[3]                = m.ld32((index << 4) + c.r[2] + thor::game::P49_3_OFF_TBL_HANDLER12);
    c.r[4]                = sub;
    poll();
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x0603DD08` (object init via `0x0601B1BA`/`0x0603C274`/`0x0601BF98` + timer80 = 30).
 */
inline void p49_3_f_0603DD08(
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
    const uint32_t saved_r8  = c.r[8];
    c.r[14] = c.r[4];
    c.r[8]  = c.r[14] + thor::game::P49_3_OFF_OBJ_SUBSTRUCT_D4 + thor::game::P49_3_OFF_D4_WORD6;
    c.r[3]  = thor::game::P49_3_FUNC_0601B1BA;
    c.r[4]  = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(thor::game::P49_3_OFF_OBJ_BYTE5C + c.r[14]))));
    call(c, thor::game::P49_3_RET_0603DD24, c.r[3]);
    m.st16(c.r[8], c.r[0]);

    c.r[5] = thor::game::P49_3_PARAM_0603C274_R5;
    c.r[3] = thor::game::P49_3_FUNC_0603C274;
    c.r[4] = c.r[14];
    call(c, thor::game::P49_3_RET_0603DD2E, c.r[3]);

    c.r[5] = thor::game::P49_3_PARAM_0601BF98_R5;
    c.r[2] = thor::game::P49_3_FUNC_0601BF98;
    c.r[6] = thor::game::P49_3_ADDR_060859A0;
    c.r[4] = c.r[14];
    call(c, thor::game::P49_3_RET_0603DD38, c.r[2]);

    c.r[3] = static_cast<uint32_t>(thor::game::P49_3_VAL_TIMER80_30);
    c.r[0] = thor::game::P49_3_OFF_OBJ_TIMER80;
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[8]  = saved_r8;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0604FF46` (probe `@(0x5C, r4)` via `0x0601ACF8`, then `0x0601B5C6`/`0x0601B1BA`).
 */
inline void p49_3_f_0604FF46(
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
    c.r[3]  = thor::game::P49_3_FUNC_0601ACF8;
    c.r[5]  = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(thor::game::P49_3_OFF_OBJ_BYTE5C + c.r[14]))));
    call(c, thor::game::P49_3_RET_0604FF56, c.r[3]);
    c.r[13] = c.r[0];
    if (static_cast<int32_t>(c.r[13]) != 0) {
        c.r[3] = thor::game::P49_3_FUNC_0601B5C6;
        c.r[7] = 0u;
        c.r[6] = 0u;
        c.r[0] = thor::game::P49_3_OFF_OBJ_BYTE5C;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[0] + c.r[14]))));
        c.r[4] = c.r[14];
        call(c, thor::game::P49_3_RET_0604FF6E, c.r[3]);
        c.r[2] = thor::game::P49_3_FUNC_0601B1BA;
        c.r[4] = c.r[0];
        call(c, thor::game::P49_3_RET_0604FF74, c.r[2]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    } else {
        c.r[0] = thor::game::P49_3_OFF_OBJ_BYTE5C;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[0] + c.r[14]))));
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607859A` (null-checked query via `0x0607855C`/`0x0607862C`/`0x0607907E`).
 */
inline void p49_3_f_0607859A(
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
    c.r[15] -= thor::game::P49_3_STACK_FRAME_8;
    c.t = (c.r[14] == 0u);
    if (c.t) {
        c.r[4] = thor::game::P49_3_ERR_NULL_PTR_NEG11;
        call(c, thor::game::P49_3_RET_060785AA, thor::game::P49_3_FUNC_0607907E);
    } else {
        c.r[4] = c.r[14];
        call(c, thor::game::P49_3_RET_060785B6, thor::game::P49_3_FUNC_0607855C);
        c.r[7] = 0u;
        c.r[6] = c.r[15];
        m.st32(c.r[15] + 4u, c.r[0]);
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, thor::game::P49_3_RET_060785C2, thor::game::P49_3_FUNC_0607862C);
        c.r[4] = 0u;
        call(c, thor::game::P49_3_RET_060785C6, thor::game::P49_3_FUNC_0607907E);
        c.r[2] = m.ld32(c.r[15] + 4u);
        c.r[3] = m.ld32(c.r[15]);
        c.t    = (static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[3]));
        c.r[0] = c.t ? 1u : 0u;
    }
    c.r[15] += thor::game::P49_3_STACK_FRAME_8;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0603EB1C` (`r6 = 0x00013000`).
 */
inline void p49_3_f_0603EB1C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    p49_3_target_update_impl(c, m, call, tail, poll, thor::game::P49_3_RET_0603EB36, thor::game::P49_3_RET_0603EB40,
        thor::game::P49_3_PARAM_0603EB1C_R6);
}

/**
 * @brief Native override for `0x0606455E` (`r6 = 0x00016000`).
 */
inline void p49_3_f_0606455E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    p49_3_target_update_impl(c, m, call, tail, poll, thor::game::P49_3_RET_06064578, thor::game::P49_3_RET_06064582,
        thor::game::P49_3_PARAM_0606455E_R6);
}

/**
 * @brief Native override for `0x06078306` (global `+0x98` clear/alloc -> tail `0x0607907E`).
 */
inline void p49_3_f_06078306(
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
    c.r[14] = m.ld32(thor::game::P49_3_ADDR_06088504) + thor::game::P49_3_OFF_STATE_98;
    c.t     = (c.r[4] == 0u);
    if (c.t) {
        c.r[0] = m.ld32(c.r[14] + 8u);
        c.t    = (c.r[0] == 0u);
        if (!c.t) {
            c.r[4]  = thor::game::P49_3_ERR_STATE_BUSY_NEG7;
            c.r[14] = saved_r14;
            tail(c, thor::game::P49_3_FUNC_0607907E);
            return;
        }
        c.r[4] = 0u;
        m.st32(c.r[14] + 8u, 0u);
        m.st32(c.r[14] + 12u, 0u);
        c.r[2] = 0u;
        m.st32(c.r[14] + 4u, 0u);
    } else {
        c.r[1] = c.r[14];
        c.r[2] = c.r[4];
        c.r[3] = thor::game::P49_3_FUNC_0606DF28;
        c.r[0] = thor::game::P49_3_PARAM_0606DF28_R0;
        call(c, thor::game::P49_3_RET_0607833A, c.r[3]);
        call(c, thor::game::P49_3_RET_0607833E, thor::game::P49_3_FUNC_06078F50);
        m.st32(c.r[14] + 12u, c.r[0]);
    }
    c.r[4]  = 0u;
    c.r[14] = saved_r14;
    tail(c, thor::game::P49_3_FUNC_0607907E);
}

/**
 * @brief Native override for `0x0601C594` (6-byte record angle addition & `(-180, 180]` wrap).
 */
inline void p49_3_f_0601C594(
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
    const int16_t  delta     = static_cast<int16_t>(c.r[5]);
    c.r[1]  = static_cast<uint32_t>(thor::game::P49_3_ANGLE_MAX_180);
    c.r[0]  = static_cast<uint32_t>(thor::game::P49_3_ANGLE_MIN_NEG180);
    c.r[7]  = static_cast<uint32_t>(thor::game::P49_3_ANGLE_PERIOD_360);
    c.r[6]  = c.r[4] + 2u;
    c.r[13] = c.r[6];
    c.r[14] = c.r[6];

    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[4]))));
    c.t    = (static_cast<int32_t>(c.r[3]) >= 0);
    while (c.t) {
        poll();
        const int16_t cur     = static_cast<int16_t>(m.ld16(c.r[14]));
        const int16_t wrapped = thor::game::p49_3_wrap_angle_180(cur, delta);
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(wrapped));
        m.st16(c.r[13], c.r[6]);
        c.r[4]  += thor::game::P49_3_REC_STRIDE_6;
        c.r[13] += thor::game::P49_3_REC_STRIDE_6;
        c.r[14] += thor::game::P49_3_REC_STRIDE_6;
        c.r[3]  = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[4]))));
        c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s24(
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
        case 0x0607A42Cu: p49_3_f_0607A42C(c, m, call, tail, poll); return true;
        case 0x0607D878u: p49_3_f_0607D878(c, m, call, tail, poll); return true;
        case 0x0603DD08u: p49_3_f_0603DD08(c, m, call, tail, poll); return true;
        case 0x0604FF46u: p49_3_f_0604FF46(c, m, call, tail, poll); return true;
        case 0x0607859Au: p49_3_f_0607859A(c, m, call, tail, poll); return true;
        case 0x0603EB1Cu: p49_3_f_0603EB1C(c, m, call, tail, poll); return true;
        case 0x0606455Eu: p49_3_f_0606455E(c, m, call, tail, poll); return true;
        case 0x06078306u: p49_3_f_06078306(c, m, call, tail, poll); return true;
        case 0x0601C594u: p49_3_f_0601C594(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
