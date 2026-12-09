/// @file standalone_0th2_p45_49_s10_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 10 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p46_0th2_5.hpp"
#include "thor/game/p47_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x060057D4` (call `0x060056DC(r4 >> 16)` then tail-call `0x060056DC(r4)`).
 */
inline void p47_1_f_060057D4(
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
    c.r[4] = thor::game::p47_1_hi16(saved_r4);
    call(c, thor::game::P47_1_RET_060057DE, thor::game::P47_1_FUNC_060056DC);
    c.r[4] = saved_r4;
    tail(c, thor::game::P47_1_FUNC_060056DC);
}

/**
 * @brief Native override for `0x06019A34` (init object `+0x7A/+0xA4/+0xA8`, call `0x060147D4`, update flags & `+0x4E/+0x56`).
 */
inline void p47_1_f_06019A34(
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
    c.r[0] = thor::game::P47_1_OFF_OBJ_WORD7A;
    c.r[3] = thor::game::P47_1_VAL_WORD7A_4880;
    m.st16(c.r[0] + c.r[14], c.r[3]);

    c.r[3] = thor::game::P47_1_FUNC_060147D4;
    c.r[0] = thor::game::P47_1_OFF_OBJ_LONGA8;
    m.st32(c.r[0] + c.r[14], c.r[5]);
    c.r[0] = thor::game::P47_1_OFF_OBJ_LONGA4;
    c.r[5] = thor::game::P47_1_ADDR_002C2ED0;
    m.st32(c.r[0] + c.r[14], c.r[6]);
    c.r[4] = c.r[14];
    call(c, thor::game::P47_1_RET_06019A50, c.r[3]);

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 6u))));
    c.r[4] = 0xFFFFFFFFu;
    c.r[0] &= thor::game::P47_1_MASK_CLR_BYTE6_FE;
    m.st8(c.r[14] + 6u, c.r[0]);

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 7u))));
    c.r[0] |= thor::game::P47_1_MASK_SET_BYTE7_19;
    m.st8(c.r[14] + 7u, c.r[0]);

    c.r[0] = thor::game::P47_1_OFF_OBJ_WORD4E;
    m.st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = thor::game::P47_1_OFF_OBJ_WORD56;
    m.st16(c.r[0] + c.r[14], c.r[4]);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0601F1A6` (mode dispatch: 0 -> `0x0600B70C`, 1 -> `0x0600C592`, else return).
 */
inline void p47_1_f_0601F1A6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[0] = c.r[4];
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[3] = thor::game::P47_1_FUNC_0600B70C;
        tail(c, c.r[3]);
        return;
    }
    c.t = (c.r[0] == 1u);
    if (c.t) {
        c.r[7] = thor::game::P47_1_PARAM_0601F1A6_R7;
        c.r[5] = thor::game::P47_1_PARAM_0601F1A6_R5;
        c.r[2] = thor::game::P47_1_FUNC_0600C592;
        c.r[6] = thor::game::P47_1_PARAM_0601F1A6_R6;
        c.r[4] = thor::game::P47_1_PARAM_0601F1A6_R4;
        call(c, thor::game::P47_1_RET_0601F1CC, c.r[2]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
        c.t = (c.r[0] == 0u);
        c.pc = c.pr;
        return;
    }
    c.t = (c.r[0] == 2u);
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060340E2` (set `r3 = 0x06018CC0`, `r5 = 2`, tail-call `r3`).
 */
inline void p47_1_f_060340E2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_1_FUNC_06018CC0;
    c.r[5] = thor::game::P47_1_PARAM_R5_2;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06042662` (clear object flags & `+0xD4+8`, call `0x0601BF08`, tail `0x0601BF98`).
 */
inline void p47_1_f_06042662(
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
    c.r[3] = 0u;
    c.r[2] = thor::game::P47_1_FUNC_0601BF08;
    c.r[5] = thor::game::P47_1_PARAM_06042662_R5_A;
    c.r[14] = c.r[4];
    c.r[4] = c.r[14] + thor::game::P47_1_OFF_SUBSTRUCT_D4;

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 6u))));
    c.r[0] &= thor::game::P47_1_MASK_CLR_BYTE6_BF;
    m.st8(c.r[14] + 6u, c.r[0]);

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 5u))));
    c.r[0] &= thor::game::P47_1_MASK_CLR_BYTE5_F7;
    m.st8(c.r[14] + 5u, c.r[0]);

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 7u))));
    c.r[0] &= thor::game::P47_1_MASK_CLR_BYTE7_EE;
    m.st8(c.r[14] + 7u, c.r[0]);

    m.st32(c.r[4] + thor::game::P47_1_OFF_D4_LONG8, c.r[3]);
    c.r[4] = c.r[14];
    call(c, thor::game::P47_1_RET_0604268A, c.r[2]);

    c.r[5] = thor::game::P47_1_PARAM_06042662_R5_B;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P47_1_FUNC_0601BF98;
    c.r[6] = thor::game::P47_1_ADDR_06085A70;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

/**
 * @brief Native override for `0x06044D04` (set `r3 = 0x06018CC0`, `r5 = 0`, tail-call `r3`).
 */
inline void p47_1_f_06044D04(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P47_1_FUNC_06018CC0;
    c.r[5] = thor::game::P47_1_PARAM_R5_0;
    tail(c, c.r[3]);
}

} // namespace

bool dispatch_0th2_p45_49_s10(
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
        case 0x0606BDF2u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[3] = thor::game::P46_5_kCallee_0601A94A;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[4]);
            poll();
            call(c, 0x0606BDFEu, c.r[3]);
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[6] = thor::game::P46_5_kGlobalPtr_060864A4;
                c.r[4] = m.ld32(c.r[15]);
                c.r[3] = thor::game::P46_5_kCallee_0601BF98;
                c.r[5] = thor::game::P46_5_kParamArg_0606BDF2;
                poll();
                call(c, 0x0606BE0Cu, c.r[3]);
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
        case 0x0606FB8Cu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[13]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[4] = m.ld32(c.r[14]);
            c.r[13] = c.r[4] + thor::game::P46_5_kSubOff_0606FB8C;
            c.r[4] = c.r[14];
            poll();
            call(c, 0x0606FB9Eu, thor::game::P46_5_kCallee_0606FB46);
            c.r[0] = m.ld32(c.r[13] + thor::game::P46_5_kStateField_0606FB8C);
            c.t = thor::game::p46_5_should_trigger_state4_0606FB8C(c.r[0]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[3] = thor::game::P46_5_kCallee_06073124;
                c.r[4] = c.r[14];
                poll();
                call(c, 0x0606FBAAu, c.r[3]);
            }
            c.r[2] = thor::game::P46_5_kNextState_0606FB8C;
            m.st32(c.r[13] + thor::game::P46_5_kStateField_0606FB8C, c.r[2]);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607958Au: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            c.r[4] += thor::game::P46_5_kCheckOff_0607958A;
            c.r[0] = m.ld32(c.r[4]);
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[3] = thor::game::P46_5_kCallee_0607E326;
                c.r[4] = c.r[14];
                poll();
                call(c, 0x0607959Eu, c.r[3]);
            } else {
                c.r[0] = thor::game::P46_5_kField54_0607958A;
                m.st32(c.r[0] + c.r[14], c.r[5]);
                c.r[3] = 0u;
                c.r[0] = thor::game::P46_5_kField58_0607958A;
                m.st32(c.r[0] + c.r[14], c.r[3]);
            }
            c.r[3] = 0u;
            c.r[0] = thor::game::P46_5_kField50_0607958A;
            m.st32(c.r[0] + c.r[14], c.r[3]);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607F1D6u: {
            c.r[1] = 1u;
            c.r[7] = thor::game::P46_5_kSlotCapacity_0607F1D6;
            c.r[6] = thor::game::P46_5_kSlotTablePtr_06088648;
            c.r[5] = 0u;
            for (;;) {
                c.r[0] = m.ld32(c.r[6]);
                c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[5]))));
                c.t = (c.r[3] == 0u) ? 1u : 0u;
                if (c.t != 0u) {
                    c.r[0] = m.ld32(c.r[6]);
                    m.st8(c.r[0] + c.r[5], c.r[1]);
                    m.st32(c.r[4], c.r[5]);
                    c.r[0] = 0u;
                    c.pc = c.pr;
                    return true;
                }
                c.r[5] += 1u;
                c.t = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[7])) ? 1u : 0u;
                if (c.t != 0u) {
                    break;
                }
                poll();
            }
            c.r[3] = 0xFFFFFFFFu;
            m.st32(c.r[4], c.r[3]);
            c.r[0] = static_cast<uint32_t>(thor::game::P46_5_kSlotFullRet_0607F1D6);
            c.pc = c.pr;
            return true;
        }
        case 0x06081518u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 12u;
            m.st32(c.r[15], c.r[4]);
            c.r[4] = c.r[15] + 4u;
            c.r[3] = thor::game::P46_5_kCallee_06081898;
            poll();
            call(c, 0x06081526u, c.r[3]);
            c.r[2] = c.r[15] + 4u;
            c.r[3] = thor::game::P46_5_kCmdTag_06081518;
            c.r[5] = c.r[15] + 4u;
            m.st8(c.r[2], c.r[3]);
            c.r[2] = c.r[15] + 4u;
            c.r[3] = m.ld32(c.r[15]);
            c.r[0] = thor::game::p46_5_cmd_byte_06081518(c.r[3]);
            m.st8(c.r[2] + 1u, c.r[0]);
            c.r[3] = thor::game::P46_5_kCallee_060818AE;
            c.r[4] = 0u;
            poll();
            call(c, 0x06081542u, c.r[3]);
            c.r[15] += 12u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060057D4u: p47_1_f_060057D4(c, m, call, tail, poll); return true;
        case 0x06019A34u: p47_1_f_06019A34(c, m, call, tail, poll); return true;
        case 0x0601F1A6u: p47_1_f_0601F1A6(c, m, call, tail, poll); return true;
        case 0x060340E2u: p47_1_f_060340E2(c, m, call, tail, poll); return true;
        case 0x06042662u: p47_1_f_06042662(c, m, call, tail, poll); return true;
        case 0x06044D04u: p47_1_f_06044D04(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
