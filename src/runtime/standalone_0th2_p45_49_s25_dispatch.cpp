/// @file standalone_0th2_p45_49_s25_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 25 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p49_0th2_3.hpp"
#include "thor/game/p49_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06058396` (timer80 sign check -> `0x0600B1E6` or `0x06058294` + `0x0601A7C0`).
 */
inline void p49_3_f_06058396(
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
    c.r[3]  = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(thor::game::P49_3_OFF_OBJ_TIMER80 + c.r[14]))));
    c.t     = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[2] = thor::game::P49_3_FUNC_0600B1E6;
        c.r[5] = 2u;
        c.r[4] = c.r[14];
        call(c, thor::game::P49_3_RET_060583AC, c.r[2]);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + 7u)))) | thor::game::P49_3_MASK_SET_BYTE7_11;
        m.st8(c.r[14] + 7u, c.r[0]);
    } else {
        c.r[4] = c.r[14];
        call(c, thor::game::P49_3_RET_060583B8, thor::game::P49_3_FUNC_06058294);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(c.r[14] + 5u))));
        c.t    = ((c.r[0] & thor::game::P49_3_MASK_TST_BYTE5_01) == 0u);
        if (!c.t) {
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(thor::game::P49_3_OFF_OBJ_WORD74 + c.r[14]))));
            c.r[5] = 0u;
            m.st16(thor::game::P49_3_OFF_OBJ_WORD72 + c.r[14], c.r[3]);
            c.r[3] = thor::game::P49_3_FUNC_0601A7C0;
            c.r[4] = c.r[14];
            call(c, thor::game::P49_3_RET_060583CE, c.r[3]);
            c.r[2] = 0u;
            c.r[3] = thor::game::P49_3_ADDR_06096A5C;
            m.st16(c.r[3], c.r[2]);
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06071E74` (bounded byte string comparison `strncmp`).
 */
inline void p49_3_f_06071E74(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.t    = (c.r[6] == 0u);
    c.r[7] = c.r[5];
    if (c.t) {
        c.r[0] = 0u;
        c.pc   = c.pr;
        return;
    }
    c.r[5] = 0u;
    while (true) {
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[4]))));
        c.r[4] += 1u;
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[7]))));
        c.r[7] += 1u;
        c.t    = (c.r[3] == c.r[2]);
        if (!c.t || c.r[3] == 0u) {
            break;
        }
        c.r[5] += 1u;
        c.t = (c.r[5] >= c.r[6]);
        if (c.t) {
            break;
        }
        poll();
    }
    c.r[0] = m.ld8(c.r[4] - 1u) & 0xFFu;
    c.r[7] -= 1u;
    c.r[3] = m.ld8(c.r[7]) & 0xFFu;
    c.r[0] -= c.r[3];
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0603DE4C` (sub-struct init via `0x0601B488`, `0x0603C274`, `0x0601BF98`, `0x0601B18C`).
 */
inline void p49_4_f_0603DE4C(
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
    c.r[13] = thor::game::P49_4_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = m.ld32(c.r[13] + 20u);
    call(c, thor::game::P49_4_RET_0603DE5E, thor::game::P49_4_FUNC_0601B488);
    m.st16(c.r[13] + 6u, c.r[0]);
    c.r[5] = thor::game::P49_4_PARAM_0603DE4C_R5;
    c.r[4] = c.r[14];
    call(c, thor::game::P49_4_RET_0603DE68, thor::game::P49_4_FUNC_0603C274);
    c.r[6] = thor::game::P49_4_ADDR_060859A0;
    c.r[5] = thor::game::P49_4_PARAM_0603DE4C_MODE;
    c.r[4] = c.r[14];
    call(c, thor::game::P49_4_RET_0603DE72, thor::game::P49_4_FUNC_0601BF98);
    m.st16(c.r[14] + thor::game::P49_4_OFF_OBJ_TIMER80, thor::game::P49_4_VAL_TIMER80_4);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 6u))));
    call(c, thor::game::P49_4_RET_0603DE82, thor::game::P49_4_FUNC_0601B18C);
    m.st8(c.r[14] + thor::game::P49_4_OFF_OBJ_BYTE5C, c.r[0]);
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06041D5E` (sub-struct setup via `0x0601B488` + `byte61` scaling -> tail `0x0601BF98`).
 */
inline void p49_4_f_06041D5E(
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
    c.r[13] = thor::game::P49_4_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = m.ld32(c.r[13]);
    call(c, thor::game::P49_4_RET_06041D70, thor::game::P49_4_FUNC_0601B488);
    m.st16(c.r[13] + 16u, c.r[0]);
    const uint8_t b61 = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P49_4_OFF_OBJ_BYTE61));
    m.st16(c.r[13] + 18u, thor::game::p49_4_calc_sub_timer_18(b61));
    m.st32(c.r[13] + 8u, thor::game::p49_4_calc_sub_long8(b61));
    c.r[5]  = 1u;
    c.r[4]  = c.r[14];
    c.r[6]  = thor::game::P49_4_ADDR_06085A70;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, thor::game::P49_4_FUNC_0601BF98);
}

/**
 * @brief Native override for `0x06044348` (call `0x0600E380`, reset fields if `timer80 <= 1`, decrement `timer80`).
 */
inline void p49_4_f_06044348(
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
    c.r[13] = thor::game::P49_4_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = 0u;
    call(c, thor::game::P49_4_RET_0604435A, thor::game::P49_4_FUNC_0600E380);
    const int16_t timer = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P49_4_OFF_OBJ_TIMER80));
    if (static_cast<int32_t>(timer) <= 1) {
        m.st16(c.r[14] + thor::game::P49_4_OFF_OBJ_WORD7E, 0u);
        m.st16(c.r[14] + thor::game::P49_4_OFF_OBJ_WORD4C, 0u);
        m.st16(c.r[13] + 12u, thor::game::P49_4_VAL_D4_WORD12_120);
        m.st16(c.r[13] + 18u, thor::game::P49_4_VAL_D4_WORD18_60);
    }
    const int16_t cur = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P49_4_OFF_OBJ_TIMER80));
    m.st16(c.r[14] + thor::game::P49_4_OFF_OBJ_TIMER80, static_cast<uint16_t>(cur - 1));
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06053E10` (propagate `+0x72`, `+0x7C`, `+0x8A` down `+0xD4` chain while `@node == 0x31`).
 */
inline void p49_4_f_06053E10(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    uint32_t node = m.ld32(c.r[4] + thor::game::P49_4_OFF_SUBSTRUCT_D4);
    const uint32_t val7c = m.ld16(c.r[4] + thor::game::P49_4_OFF_OBJ_WORD7C) & 0xFFFFu;
    uint32_t val8a = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P49_4_OFF_OBJ_WORD8A))));
    const uint32_t val72 = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P49_4_OFF_OBJ_WORD72))));
    for (;;) {
        m.st16(node + thor::game::P49_4_OFF_OBJ_WORD72, val72);
        m.st16(node + thor::game::P49_4_OFF_OBJ_WORD7C, val7c);
        const uint32_t prev8a = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(m.ld16(node + thor::game::P49_4_OFF_OBJ_WORD8A))));
        m.st16(node + thor::game::P49_4_OFF_OBJ_WORD8A, val8a);
        val8a = prev8a;
        node  = m.ld32(node + thor::game::P49_4_OFF_SUBSTRUCT_D4);
        if (node == 0u) {
            break;
        }
        const int16_t node_type = static_cast<int16_t>(m.ld16(node));
        if (!thor::game::p49_4_is_chain_node_active(node_type)) {
            break;
        }
        poll();
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0605939C` (sub-struct check via `0x0601AA98` / `0x060593E0` / `0x0601BF98`).
 */
inline void p49_4_f_0605939C(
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
    c.r[13] = thor::game::P49_4_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = m.ld32(c.r[13]);
    call(c, thor::game::P49_4_RET_060593AE, thor::game::P49_4_FUNC_0601AA98);
    const int32_t val = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
    if (val > thor::game::P49_4_THRESH_50) {
        c.r[0] = 0u;
    } else {
        c.r[5] = m.ld32(c.r[13]);
        c.r[4] = c.r[14];
        call(c, thor::game::P49_4_RET_060593BC, thor::game::P49_4_FUNC_060593E0);
        if (c.r[0] == 0u) {
            c.r[6] = thor::game::P49_4_ADDR_06085F40;
            c.r[5] = thor::game::P49_4_PARAM_0605939C_R5;
            c.r[4] = c.r[14];
            call(c, thor::game::P49_4_RET_060593CE, thor::game::P49_4_FUNC_0601BF98);
            m.st16(c.r[13] + 18u, static_cast<uint16_t>(thor::game::P49_4_PARAM_0605939C_R5));
        }
        c.r[0] = 1u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606734C` (check `timer80` sign -> `0x060180B8` or tail `0x0601A854`).
 */
inline void p49_4_f_0606734C(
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
    const int16_t timer = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P49_4_OFF_OBJ_TIMER80));
    if (static_cast<int32_t>(timer) < 0) {
        m.st8(c.r[14] + thor::game::P49_4_OFF_OBJ_BYTE5F, thor::game::P49_4_VAL_BYTE5F_3);
        c.r[5] = 0xFFFFFFFFu;
        m.st8(c.r[14] + 7u, m.ld8(c.r[14] + 7u) | thor::game::P49_4_MASK_SET_BYTE7_11);
        c.r[4] = c.r[14];
        call(c, thor::game::P49_4_RET_0606736E, thor::game::P49_4_FUNC_060180B8);
        m.st16(c.r[14] + thor::game::P49_4_OFF_OBJ_TIMER80, thor::game::P49_4_VAL_TIMER80_60);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[6]  = 0u;
    c.r[4]  = c.r[14];
    c.r[5]  = 0u;
    c.r[14] = saved_r14;
    tail(c, thor::game::P49_4_FUNC_0601A854);
}

/**
 * @brief Native override for `0x060785E2` (conditional alloc/dispatch via `0x0607907E`, `0x0607862C`, `0x0606DDB8`).
 */
inline void p49_4_f_060785E2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= thor::game::P49_4_STACK_FRAME_8;
    m.st32(c.r[15] + 4u, c.r[5]);
    if (c.r[4] == 0u) {
        c.r[4] = thor::game::P49_4_ERR_NEG11;
        call(c, thor::game::P49_4_RET_060785F0, thor::game::P49_4_FUNC_0607907E);
    } else {
        c.r[7] = 0u;
        c.r[6] = 0u;
        c.r[5] = c.r[15];
        call(c, thor::game::P49_4_RET_06078600, thor::game::P49_4_FUNC_0607862C);
        c.r[0] = m.ld32(c.r[15]);
        if (c.r[0] != 0u) {
            c.r[4] = 0u;
            call(c, thor::game::P49_4_RET_06078612, thor::game::P49_4_FUNC_0607907E);
            const uint32_t ptr = m.ld32(c.r[15]);
            c.r[1] = m.ld32(c.r[15] + 4u) + ptr - 1u;
            c.r[0] = ptr;
            call(c, thor::game::P49_4_RET_06078620, thor::game::P49_4_FUNC_0606DDB8);
        }
    }
    c.r[15] += thor::game::P49_4_STACK_FRAME_8;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_s25(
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
        case 0x06058396u: p49_3_f_06058396(c, m, call, tail, poll); return true;
        case 0x06071E74u: p49_3_f_06071E74(c, m, call, tail, poll); return true;
        case 0x0603DE4Cu: p49_4_f_0603DE4C(c, m, call, tail, poll); return true;
        case 0x06041D5Eu: p49_4_f_06041D5E(c, m, call, tail, poll); return true;
        case 0x06044348u: p49_4_f_06044348(c, m, call, tail, poll); return true;
        case 0x06053E10u: p49_4_f_06053E10(c, m, call, tail, poll); return true;
        case 0x0605939Cu: p49_4_f_0605939C(c, m, call, tail, poll); return true;
        case 0x0606734Cu: p49_4_f_0606734C(c, m, call, tail, poll); return true;
        case 0x060785E2u: p49_4_f_060785E2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
