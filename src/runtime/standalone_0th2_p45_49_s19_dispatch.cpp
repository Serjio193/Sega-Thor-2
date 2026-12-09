/// @file standalone_0th2_p45_49_s19_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 19 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p48_0th2_4.hpp"
#include "thor/game/p48_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x060413A4` (timer80 sign check -> 0x0600B1E6 or tail 0x0601A7C0).
 */
inline void p48_4_f_060413A4(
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
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P48_4_OFF_OBJ_TIMER80))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P48_4_PARAM_060413A4_R5;
        c.r[2] = thor::game::P48_4_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        call(c, thor::game::P48_4_RET_060413BA, c.r[2]);
        c.r[3] = 0u;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + 7u)))) | thor::game::P48_4_MASK_SET_BYTE7_10;
        m.st8(c.r[14] + 7u, static_cast<uint8_t>(c.r[0]));
        m.st32(c.r[14] + thor::game::P48_4_OFF_OBJ_LONGB4, c.r[3]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + 5u))));
        c.t = (c.r[0] & thor::game::P48_4_MASK_TST_BYTE5_01) == 0u;
        if (!c.t) {
            c.r[5] = 0u;
            c.r[4] = c.r[14];
            c.r[3] = thor::game::P48_4_FUNC_0601A7C0;
            c.r[14] = saved_r14;
            tail(c, c.r[3]);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06052C26` (linked sub-struct chain walk & byte62/word+6 propagation).
 */
inline void p48_4_f_06052C26(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P48_4_OFF_OBJ_BYTE62))));
    c.r[6] = m.ld32(c.r[4] + thor::game::P48_4_OFF_SUBSTRUCT_D4);
    while (c.r[6] != 0u) {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[6]))));
        if (static_cast<int32_t>(c.r[0]) != thor::game::P48_4_CHAIN_STOP_KIND_31) {
            break;
        }
        c.r[4] = c.r[6];
        c.r[6] = m.ld32(c.r[6] + thor::game::P48_4_OFF_SUBSTRUCT_D4);
        poll();
    }
    for (;;) {
        c.r[0] = c.r[5];
        c.r[6] = c.r[4] + thor::game::P48_4_OFF_SUBSTRUCT_D4;
        m.st16(c.r[6] + thor::game::P48_4_OFF_D4_WORD6, static_cast<uint16_t>(c.r[0]));
        c.r[0] = thor::game::P48_4_OFF_OBJ_BYTE62;
        m.st8(c.r[0] + c.r[4], static_cast<uint8_t>(c.r[2]));
        c.r[4] = m.ld32(c.r[6] + thor::game::P48_4_OFF_D4_LONG8);
        c.t = c.r[4] == 0u;
        if (c.t) {
            break;
        }
        poll();
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0605CD60` (call 0x0600E384 then update/reload +0x58 & +0x5A).
 */
inline void p48_4_f_0605CD60(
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
    c.r[6] = thor::game::P48_4_ADDR_0605CD0C;
    c.r[3] = thor::game::P48_4_FUNC_0600E384;
    c.r[5] = thor::game::P48_4_PARAM_0605CD60_R5;
    call(c, thor::game::P48_4_RET_0605CD6E, c.r[3]);

    const int16_t cur58 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD58));
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(cur58));
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::P48_4_THRESH_200));
    c.t = cur58 >= thor::game::P48_4_THRESH_200;
    if (!c.t) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::P48_4_RELOAD_400));
        m.st16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD58, static_cast<uint16_t>(c.r[4]));
        m.st16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD5A, static_cast<uint16_t>(c.r[4]));
    } else {
        const int16_t next58 = thor::game::p48_4_step_or_reload_400(cur58);
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(next58));
        m.st16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD58, static_cast<uint16_t>(next58));
        const int16_t cur5A = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD5A));
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(cur5A) - thor::game::P48_4_STEP_DEC_4);
        m.st16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD5A, static_cast<uint16_t>(c.r[2]));
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606373C` (call 0x060636FE then decrement/reload +0x76).
 */
inline void p48_4_f_0606373C(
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
    c.r[3] = c.r[14] + thor::game::P48_4_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD76))));
    c.r[5] = m.ld32(c.r[3] + thor::game::P48_4_OFF_D4_LONG16);
    c.r[4] = c.r[14];
    call(c, thor::game::P48_4_RET_06063756, thor::game::P48_4_FUNC_060636FE);

    const int16_t next76 = static_cast<int16_t>(
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD76)) - 1);
    m.st16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD76, static_cast<uint16_t>(next76));
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(next76));
    c.t = next76 >= 0;
    if (!c.t) {
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::P48_4_TIMER_RELOAD_41));
        m.st16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD76, static_cast<uint16_t>(c.r[2]));
    }
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606A702` (timer80 sign check -> 0x0600B1E6+0x060180B8 or 0x0601BF98).
 */
inline void p48_4_f_0606A702(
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
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P48_4_OFF_OBJ_TIMER80))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P48_4_FUNC_0600B1E6;
        c.r[5] = thor::game::P48_4_PARAM_0606A702_R5;
        c.r[4] = c.r[14];
        call(c, thor::game::P48_4_RET_0606A718, c.r[2]);
        c.r[5] = 0xFFFFFFFFu;
        c.r[3] = thor::game::P48_4_FUNC_060180B8;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(c.r[14] + 5u))));
    c.t = (c.r[0] & thor::game::P48_4_MASK_TST_BYTE5_01) == 0u;
    if (!c.t) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        c.r[3] = thor::game::P48_4_FUNC_0601BF98;
        c.r[6] = thor::game::P48_4_ADDR_06086428;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E368` (validate r4 != 0 & 0 <= r5 <= 7 -> 0x0606FA02 or 0x0606F518).
 */
inline void p48_4_f_0606E368(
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
    c.t = c.r[4] == 0u;
    c.r[14] = c.r[5];
    if (c.t) {
        c.r[4] = thor::game::P48_4_ERR_NULL_PTR_504;
        c.r[3] = thor::game::P48_4_FUNC_0606F518;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    const int32_t slot = static_cast<int32_t>(c.r[14]);
    if (slot < 0 || slot > thor::game::P48_4_MAX_SLOT_7) {
        c.r[4] = thor::game::P48_4_ERR_BAD_RANGE_503;
        c.r[3] = thor::game::P48_4_FUNC_0606F518;
        c.r[14] = saved_r14;
        tail(c, c.r[3]);
        return;
    }
    c.r[3] = thor::game::P48_4_FUNC_0606FA02;
    call(c, thor::game::P48_4_RET_0606E396, c.r[3]);
    c.r[4] = c.r[0];
    m.st32(c.r[4] + thor::game::P48_4_OFF_HANDLE_LONG28, c.r[14]);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06004F00` (VDP2 VRAM rectangular 32-bit fill).
 */
inline void p48_5_f_06004F00(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = m.ld32(c.r[15]);
    c.r[5] = thor::game::p48_5_vdp2_addr(c.r[4], c.r[5]);
    c.r[4] &= 0xFFFFu;
    c.r[3] = thor::game::P48_5_VDP2_VRAM_BASE;
    c.r[0] = thor::game::P48_5_VDP2_ROW_STRIDE;
    c.r[1] = c.r[7] & 0xFFFFu;
    while (static_cast<int32_t>(c.r[1]) > 0) {
        c.r[4] = c.r[6] & 0xFFFFu;
        c.r[7] = c.r[5];
        if (static_cast<int32_t>(c.r[4]) > 0) {
            do {
                m.st32(c.r[7], c.r[13]);
                c.r[4] -= 1;
                c.r[7] += 4;
                c.t = static_cast<int32_t>(c.r[4]) > 0;
                if (c.t) { poll(); }
            } while (c.t);
        }
        c.r[5] += c.r[0];
        c.r[1] -= 1;
        c.t = static_cast<int32_t>(c.r[1]) > 0;
        if (c.t) { poll(); }
    }
    c.r[13] = saved_r13;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0602CBC4` (5-stage predicate chain + tail-call `0x0602B804`).
 */
inline void p48_5_f_0602CBC4(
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

    static constexpr uint32_t kStages[5][2] = {
        { thor::game::P48_5_FUNC_0602B678, thor::game::P48_5_RET_0602CBCE },
        { thor::game::P48_5_FUNC_0602B75C, thor::game::P48_5_RET_0602CBD8 },
        { thor::game::P48_5_FUNC_0602B6FE, thor::game::P48_5_RET_0602CBE2 },
        { thor::game::P48_5_FUNC_0602BB40, thor::game::P48_5_RET_0602CBEC },
        { thor::game::P48_5_FUNC_0602BD24, thor::game::P48_5_RET_0602CBF4 },
    };

    for (const auto& stage : kStages) {
        c.r[4] = c.r[14];
        call(c, stage[1], stage[0]);
        c.t = (c.r[0] == 0u);
        if (!c.t) {
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }

    c.r[4] = c.r[14];
    c.r[3] = thor::game::P48_5_FUNC_0602B804;
    c.r[14] = saved_r14;
    tail(c, c.r[3]);
}

} // namespace

bool dispatch_0th2_p45_49_s19(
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
        case 0x060413A4u: p48_4_f_060413A4(c, m, call, tail, poll); return true;
        case 0x06052C26u: p48_4_f_06052C26(c, m, call, tail, poll); return true;
        case 0x0605CD60u: p48_4_f_0605CD60(c, m, call, tail, poll); return true;
        case 0x0606373Cu: p48_4_f_0606373C(c, m, call, tail, poll); return true;
        case 0x0606A702u: p48_4_f_0606A702(c, m, call, tail, poll); return true;
        case 0x0606E368u: p48_4_f_0606E368(c, m, call, tail, poll); return true;
        case 0x06004F00u: p48_5_f_06004F00(c, m, call, tail, poll); return true;
        case 0x0602CBC4u: p48_5_f_0602CBC4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
