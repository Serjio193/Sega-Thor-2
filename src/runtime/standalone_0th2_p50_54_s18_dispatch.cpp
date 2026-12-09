/// @file standalone_0th2_p50_54_s18_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 18 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p52_0th2_4.hpp"
#include "thor/game/p52_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604749C` (check `sub[+19]` and target distance `< 200`).
inline void p52_4_f_0604749C(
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
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P52_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int8_t>(m.ld8(sub + 19u)) == 2) {
        m.st8(sub + 19u, 1u);
    }
    c.r[4] = c.r[14];
    c.r[5] = 2u;
    call(c, thor::game::P52_4_RET_060474BE, thor::game::P52_4_FUNC_0601A4C6);
    c.r[13] = c.r[0];
    if (c.r[13] != 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P52_4_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P52_4_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_POS_X)));
        call(c, thor::game::P52_4_RET_060474D8, thor::game::P52_4_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) < thor::game::P52_4_DIST_C8) {
            m.st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD7E, 10u);
            m.st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD7E + 12u, 0u);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06047A68` (set `+0x4C=3, +0x7E=10`, clear vel, accumulate if `+0x0C > 4`).
inline void p52_4_f_06047A68(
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
    if ((m.ld8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD4C, 3u);
        m.st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD7E, 10u);
        c.r[4] = c.r[14];
        c.r[5] = 87u;
        c.r[6] = 30u;
        call(c, thor::game::P52_4_RET_06047A8A, thor::game::P52_4_FUNC_06013924);
        m.st32(c.r[14] + thor::game::P52_4_OFF_OBJ_VEL_Z, 0u);
        m.st32(c.r[14] + thor::game::P52_4_OFF_OBJ_VEL_Y, 0u);
        m.st32(c.r[14] + thor::game::P52_4_OFF_OBJ_VEL_X, 0u);
    }
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD0C)) > 4) {
        m.st32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_X,
             m.ld32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_X) + m.ld32(c.r[14] + thor::game::P52_4_OFF_OBJ_VEL_X));
        m.st32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_Y,
             m.ld32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_Y) + m.ld32(c.r[14] + thor::game::P52_4_OFF_OBJ_VEL_Y));
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605D3F6` (select `+0x4C/+0x7E` from `0x06018AFE` state).
inline void p52_4_f_0605D3F6(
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
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_4_OFF_SUBSTRUCT_D4;
    call(c, thor::game::P52_4_RET_0605D406, thor::game::P52_4_FUNC_06018AFE);
    const int16_t s20 = static_cast<int16_t>(m.ld16(c.r[13] + 20u));
    if (c.r[0] == 1u || c.r[0] == 6u) {
        m.st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD4C, static_cast<uint16_t>(s20 + 10));
        m.st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD7E, 26u);
    } else if (c.r[0] == 2u || c.r[0] == 5u) {
        m.st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD7E, 27u);
        m.st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD4C, static_cast<uint16_t>(s20 + 12));
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06065AB4` (timer expiry `0x0601A994->0x060180B8` or `0x06065610`).
inline void p52_4_f_06065AB4(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80)) < 0) {
        call(c, thor::game::P52_4_RET_06065AC8, thor::game::P52_4_FUNC_0601A994);
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_4_FUNC_060180B8);
        return;
    }
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD78)) != 0) {
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_4_FUNC_06065610);
        return;
    }
    call(c, thor::game::P52_4_RET_06065AE2, thor::game::P52_4_FUNC_0601A9D0);
    if (c.r[0] != 0u) {
        if (m.ld32(thor::game::P52_4_PTR_06088AF8) == c.r[14]) {
            m.st16(thor::game::P52_4_ADDR_06088AFC, 0u);
        }
        m.st16(c.r[14], 0u);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06065D74` (clear `+0x38/+0x3C` accumulators and advance `+0x50`).
inline void p52_4_f_06065D74(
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
    if ((m.ld32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_X) | m.ld32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_Y)) != 0u) {
        m.st32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_X, 0u);
        m.st32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_Y, 0u);
        const uint32_t w50 = c.r[14] + thor::game::P52_4_OFF_OBJ_WORD50;
        m.st16(w50, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(w50)) + 1));
        const int16_t w4c = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD4C));
        c.r[4] = c.r[14];
        c.r[5] = (w4c == 0) ? 2u : 0u;
        call(c, thor::game::P52_4_RET_06065DA8, thor::game::P52_4_FUNC_0600B1E6);
        c.r[0] = 1u;
    } else {
        if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD4C)) != 0) {
            c.r[4] = c.r[14];
            c.r[5] = 0u;
            call(c, thor::game::P52_4_RET_06065DC0, thor::game::P52_4_FUNC_0600B1E6);
        }
        c.r[0] = 0u;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606A9C0` (timer expiry `0x0601A994` or `0x0601A9D0` -> `0x060699A4`).
inline void p52_4_f_0606A9C0(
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
    const uint32_t sub = c.r[14] + thor::game::P52_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = c.r[14];
        call(c, thor::game::P52_4_RET_0606A9DC, thor::game::P52_4_FUNC_0601A994);
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_4_FUNC_060180B8);
        return;
    }
    c.r[4] = c.r[14];
    call(c, thor::game::P52_4_RET_0606A9F0, thor::game::P52_4_FUNC_0601A9D0);
    if (c.r[0] != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
        call(c, thor::game::P52_4_RET_0606A9FE, thor::game::P52_4_FUNC_060181E4);
        c.r[4] = c.r[14];
        c.r[5] = 0u;
        call(c, thor::game::P52_4_RET_0606AA06, thor::game::P52_4_FUNC_0601A7C0);
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_4_FUNC_060699A4);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606B802` (check `0x0606BA7E` & `0x06018250`, tail-call `0x06086494`).
inline void p52_4_f_0606B802(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = c.r[14];
        c.r[5] = 0u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_4_FUNC_0600B1E6);
        return;
    }
    const uint32_t sub = c.r[14] + thor::game::P52_4_OFF_SUBSTRUCT_D4;
    c.r[4] = c.r[14];
    call(c, thor::game::P52_4_RET_0606B82A, thor::game::P52_4_FUNC_0606BA7E);
    if (c.r[0] == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
        call(c, thor::game::P52_4_RET_0606B838, thor::game::P52_4_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = c.r[14];
            c.r[5] = 2u;
            c.r[6] = thor::game::P52_4_ADDR_06086494;
            c.r[14] = saved_r14;
            tail(c, thor::game::P52_4_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06008228` (anim-table lookup and tail-call `0x06008278`).
inline void p52_5_f_06008228(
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
    const int16_t w4c = static_cast<int16_t>(m.ld16(obj + thor::game::P52_5_OFF_OBJ_WORD4C));
    const int16_t w4e = static_cast<int16_t>(m.ld16(obj + thor::game::P52_5_OFF_OBJ_WORD4E));
    int32_t base = 0;
    if (w4c == w4e) {
        base = static_cast<int16_t>(m.ld16(obj + thor::game::P52_5_OFF_OBJ_WORD54));
    } else {
        const uint32_t tbl = m.ld32(obj + thor::game::P52_5_OFF_OBJ_PTRA8);
        const uint16_t off = static_cast<uint16_t>(m.ld16(tbl + static_cast<uint32_t>(static_cast<int32_t>(w4c) * 2)));
        base = static_cast<int16_t>(m.ld16(tbl + static_cast<uint32_t>(off)));
    }
    const int32_t dir = static_cast<int8_t>(m.ld8(obj + thor::game::P52_5_OFF_OBJ_BYTE5C));
    c.r[6] = static_cast<uint32_t>(dir);
    c.r[5] = static_cast<uint32_t>((dir == 3 ? 1 : dir) + base);
    c.r[4] = obj;
    tail(c, thor::game::P52_5_FUNC_06008278);
}

/// @brief Native override for `0x06013D40` (spawn & bind sprite object at `(r5, r6, r7)`).
inline void p52_5_f_06013D40(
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
    const int16_t x = static_cast<int16_t>(c.r[5]);
    const int16_t y = static_cast<int16_t>(c.r[6]);
    const int16_t z = static_cast<int16_t>(c.r[7]);
    c.r[5] = 11u;
    call(c, thor::game::P52_5_RET_06013D5A, thor::game::P52_5_FUNC_060146A0);
    m.st16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD7A, thor::game::P52_5_SPRITE_3080);
    c.r[4] = c.r[14];
    c.r[5] = thor::game::P52_5_ADDR_002BC000;
    call(c, thor::game::P52_5_RET_06013D68, thor::game::P52_5_FUNC_060147D4);
    m.st16(c.r[14] + thor::game::P52_5_OFF_OBJ_POS_X, static_cast<uint16_t>(x));
    m.st16(c.r[14] + thor::game::P52_5_OFF_OBJ_POS_Y, static_cast<uint16_t>(y));
    m.st16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD54, static_cast<uint16_t>(z));
    c.r[4] = c.r[14];
    call(c, thor::game::P52_5_RET_06013D7C, thor::game::P52_5_FUNC_0600E1E4);
    const uint32_t h = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])) << 16u;
    m.st32(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD18, h);
    m.st16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD2A, m.ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD18));
    c.r[4] = c.r[14];
    c.r[14] = saved_r14;
    tail(c, thor::game::P52_5_FUNC_0600DEDC);
}

} // namespace

bool dispatch_0th2_p50_54_s18(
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
        case 0x0604749Cu: p52_4_f_0604749C(c, m, call, tail, poll); return true;
        case 0x06047A68u: p52_4_f_06047A68(c, m, call, tail, poll); return true;
        case 0x0605D3F6u: p52_4_f_0605D3F6(c, m, call, tail, poll); return true;
        case 0x06065AB4u: p52_4_f_06065AB4(c, m, call, tail, poll); return true;
        case 0x06065D74u: p52_4_f_06065D74(c, m, call, tail, poll); return true;
        case 0x0606A9C0u: p52_4_f_0606A9C0(c, m, call, tail, poll); return true;
        case 0x0606B802u: p52_4_f_0606B802(c, m, call, tail, poll); return true;
        case 0x06008228u: p52_5_f_06008228(c, m, call, tail, poll); return true;
        case 0x06013D40u: p52_5_f_06013D40(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
