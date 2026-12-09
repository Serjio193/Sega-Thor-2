/// @file standalone_0th2_p45_49_s27_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 27 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p49_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x0606E524` (null-checked handle query via `0x0606FA08`/`0x0606FA10`).
 */
inline void p49_5_f_0606E524(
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
    c.t = (c.r[14] == 0u);
    if (c.t) {
        c.r[4] = thor::game::P49_5_ERR_0504;
        c.r[3] = thor::game::P49_5_FUNC_0606F518;
        call(c, thor::game::P49_5_RET_0606E536, c.r[3]);
        c.r[0] = 0u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[3] = thor::game::P49_5_FUNC_0606FA08;
    c.r[4] = c.r[14];
    call(c, thor::game::P49_5_RET_0606E544, c.r[3]);
    c.r[4] = c.r[0];
    c.r[3] = static_cast<uint32_t>(thor::game::P49_5_MIN_DESC_FIELD4);
    c.r[2] = m.ld32(c.r[4] + 4u);
    c.t = (static_cast<int32_t>(c.r[2]) >= thor::game::P49_5_MIN_DESC_FIELD4);
    if (!c.t) {
        c.r[0] = 0u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[3] = thor::game::P49_5_FUNC_0606FA10;
    c.r[4] = c.r[14];
    call(c, thor::game::P49_5_RET_0606E55C, c.r[3]);
    c.r[4] = c.r[0];
    c.r[0] = m.ld32(c.r[4] + thor::game::P49_5_OFF_DESC_LONG56);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06079738` (IRQ-masked clear of `0x06088515` via `*0x06000344`).
 */
inline void p49_5_f_06079738(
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
    c.r[0] = thor::game::p49_5_sr_extract_imask(sh2_get_sr(c));
    m.st32(c.r[15], c.r[0]);
    c.r[0] = thor::game::p49_5_sr_with_imask(sh2_get_sr(c), 0xFu);
    sh2_set_sr(c, c.r[0]);
    poll();
    c.r[2] = m.ld32(thor::game::P49_5_ADDR_06000344);
    c.r[4] = thor::game::P49_5_PARAM_06079738_R4;
    c.r[5] = 0u;
    call(c, thor::game::P49_5_RET_0607975A, c.r[2]);
    c.r[3] = 0u;
    c.r[2] = thor::game::P49_5_ADDR_06088515;
    m.st8(c.r[2], c.r[3]);
    c.r[0] = m.ld32(c.r[15]) & 0xFu;
    c.r[3] = sh2_get_sr(c);
    c.r[0] = thor::game::p49_5_sr_with_imask(c.r[3], c.r[0]);
    sh2_set_sr(c, c.r[0]);
    poll();
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607A85A` (guarded init via `0x0607A70A` + `0x06088544` status word).
 */
inline void p49_5_f_0607A85A(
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
    c.r[13] = thor::game::P49_5_ADDR_06088520;
    c.r[0]  = m.ld32(c.r[13]);
    c.t     = (c.r[0] == 0u);
    c.r[14] = 0u;
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        c.r[3] = 1u;
        m.st32(c.r[13], c.r[3]);
        call(c, thor::game::P49_5_RET_0607A880, thor::game::P49_5_FUNC_0607A70A);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
        if (c.t) {
            m.st32(c.r[13], c.r[14]);
            c.r[0] = 1u;
        } else {
            c.r[3] = m.ld32(thor::game::P49_5_ADDR_06088544);
            c.r[2] = thor::game::P49_5_VAL_STATUS_1300;
            m.st16(c.r[3], c.r[2]);
            m.st32(c.r[13], c.r[14]);
            c.r[0] = 0u;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607D830` (table-driven tail dispatch via `0x06082C7C`).
 */
inline void p49_5_f_0607D830(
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
    c.r[14] = c.r[4] + thor::game::P49_5_OFF_SUBOBJ_12;
    c.r[3]  = m.ld32(c.r[14] + thor::game::P49_5_OFF_SUBOBJ_IDX28);
    c.r[0]  = m.ld32(thor::game::p49_5_table_slot_addr(c.r[3]));
    c.r[4]  = c.r[14];
    c.r[14] = saved_r14;
    poll();
    tail(c, c.r[0]);
}

/**
 * @brief Native override for `0x0607F3D8` (two-step validation via `0x06081744`/`0x06081684` -> `0x060806FE`).
 */
inline void p49_5_f_0607F3D8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P49_5_STACK_FRAME_8;
    m.st32(c.r[15], c.r[4]);
    m.st32(c.r[15] + 4u, c.r[6]);
    c.r[3] = thor::game::P49_5_FUNC_06081744;
    c.r[4] = m.ld32(c.r[15]);
    call(c, thor::game::P49_5_RET_0607F3E6, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] == 0u);
    if (!c.t) {
        c.r[15] += thor::game::P49_5_STACK_FRAME_8;
        c.r[0] = thor::game::P49_5_ERR_NEG10;
        c.pc = c.pr;
        return;
    }
    c.r[5] = m.ld32(c.r[15] + 4u);
    c.r[3] = thor::game::P49_5_FUNC_06081684;
    c.r[4] = m.ld32(c.r[15]);
    call(c, thor::game::P49_5_RET_0607F3FC, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] == 0u);
    if (!c.t) {
        c.r[15] += thor::game::P49_5_STACK_FRAME_8;
        c.r[0] = thor::game::P49_5_ERR_NEG10;
        c.pc = c.pr;
        return;
    }
    c.r[3] = thor::game::P49_5_FUNC_060806FE;
    call(c, thor::game::P49_5_RET_0607F410, c.r[3]);
    c.r[0] = 0u;
    c.r[15] += thor::game::P49_5_STACK_FRAME_8;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06081BAC` (status probe via `0x06081B04`/`0x06081B16` -> `0x06080874`).
 */
inline void p49_5_f_06081BAC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P49_5_STACK_FRAME_8;
    c.r[3] = thor::game::P49_5_FUNC_06081B04;
    c.r[4] = c.r[15];
    call(c, thor::game::P49_5_RET_06081BB6, c.r[3]);
    c.r[0] = m.ld32(c.r[15]);
    c.t = (c.r[0] == thor::game::P49_5_STATUS_4);
    if (c.t) {
        c.r[15] += thor::game::P49_5_STACK_FRAME_8;
        c.r[0] = 1u;
        c.pc = c.pr;
        return;
    }
    c.r[3] = thor::game::P49_5_FUNC_06081B16;
    c.r[4] = 0u;
    call(c, thor::game::P49_5_RET_06081BCA, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] == 0u);
    if (c.t) {
        c.r[15] += thor::game::P49_5_STACK_FRAME_8;
        c.r[0] = 2u;
        c.pc = c.pr;
        return;
    }
    c.r[5] = m.ld32(thor::game::P49_5_ADDR_0608867C);
    c.r[4] = m.ld32(thor::game::P49_5_ADDR_06088678);
    c.r[3] = thor::game::P49_5_FUNC_06080874;
    call(c, thor::game::P49_5_RET_06081BE4, c.r[3]);
    c.r[0] = 0u;
    c.r[15] += thor::game::P49_5_STACK_FRAME_8;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s27(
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
        case 0x0606E524u: p49_5_f_0606E524(c, m, call, tail, poll); return true;
        case 0x06079738u: p49_5_f_06079738(c, m, call, tail, poll); return true;
        case 0x0607A85Au: p49_5_f_0607A85A(c, m, call, tail, poll); return true;
        case 0x0607D830u: p49_5_f_0607D830(c, m, call, tail, poll); return true;
        case 0x0607F3D8u: p49_5_f_0607F3D8(c, m, call, tail, poll); return true;
        case 0x06081BACu: p49_5_f_06081BAC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
