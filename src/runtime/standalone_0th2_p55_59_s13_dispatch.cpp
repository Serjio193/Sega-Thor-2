/// @file standalone_0th2_p55_59_s13_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 13.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p57_0th2_3.hpp"
#include "thor/game/p57_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603E4D4`.
inline void p57_3_f_0603E4D4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P57_3_OFF_SUBSTRUCT_D4;
    if ((m.ld32(sub) & 8u) != 0u) {
        c.r[4] = obj;
        c.r[5] = 10u;
        c.r[6] = thor::game::P57_3_TBL_060859A0;
        call(c, 0x0603E4F0u, thor::game::P57_3_FUNC_0601BF98);
        m.st32(sub, m.ld32(sub) & ~8u);
    } else {
        c.r[4] = 1u;
        call(c, 0x0603E500u, thor::game::P57_3_FUNC_060181B2);
        if (c.r[0] != 0u) {
            c.r[4] = obj;
            c.r[5] = 10u;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, thor::game::P57_3_FUNC_0603C204);
            return;
        }
    }
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P57_3_OFF_OBJ_WORD7E)));
    const uint32_t target = m.ld32(thor::game::P57_3_TBL_060859A0 + static_cast<uint32_t>(idx << 2));
    c.r[4] = obj;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, target);
}

/// @brief Native override for `0x06061CBA` (shared tail; `r0` = offset, `r13` = obj, `r14,r13,r12` on stack).
inline void p57_3_f_06061CBA(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[13];
    const uint32_t sub = obj + thor::game::P57_3_OFF_SUBSTRUCT_D4;
    const int32_t val = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + c.r[0])));
    uint32_t state = 2u;
    if (val == 2) {
        call(c, 0x06061CCAu, thor::game::P57_3_FUNC_06009F44);
        state = thor::game::p57_3_state_from_rng(c.r[0]);
        if (state == 6u) {
            m.st16(sub + 18u, 0u);
        }
    }
    m.st16(sub + 20u, 0u);
    c.r[4] = obj;
    c.r[5] = state;
    c.r[6] = thor::game::P57_3_TBL_06086130;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, thor::game::P57_3_FUNC_0601BF98);
}

/// @brief Native override for `0x060672F6` (shared tail; `r0` = offset, `r14` = obj, `r14` on stack).
inline void p57_3_f_060672F6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[14];
    const int16_t val = static_cast<int16_t>(m.ld16(obj + c.r[0]));
    if (val < 0) {
        c.r[4] = obj;
        c.r[5] = 0u;
        call(c, 0x06067306u, thor::game::P57_3_FUNC_0600B1E6);
        m.st8(obj + thor::game::P57_3_OFF_OBJ_BYTE5F, 3u);
        m.st8(obj + thor::game::P57_3_OFF_OBJ_BYTE7, 2u);
        m.st8(obj + thor::game::P57_3_OFF_OBJ_BYTE5E, static_cast<uint8_t>(m.ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE5E) | 1u));
        c.r[4] = obj;
        c.r[5] = 29u;
        call(c, 0x06067322u, thor::game::P57_3_FUNC_06017010);
        c.r[4] = obj;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, thor::game::P57_3_FUNC_060180C8);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06067332u, thor::game::P57_3_FUNC_0601A94A);
    if (c.r[0] != 0u) {
        c.r[4] = obj;
        c.r[5] = 3u;
        c.r[6] = thor::game::P57_3_TBL_060862E0;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, thor::game::P57_3_FUNC_0601BF98);
        return;
    }
    c.r[4] = obj;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, thor::game::P57_3_FUNC_060671B0);
}

/// @brief Native override for `0x06011BBC`.
inline void p57_4_f_06011BBC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD52)) == 32
        && (m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const int32_t off = static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5C))) << 1;
        c.r[15] -= 4u;
        m.st32(c.r[15], 40u);
        c.r[7] = thor::game::P57_4_TBL_0608255E + static_cast<uint32_t>(off);
        c.r[6] = thor::game::P57_4_TBL_06082566 + static_cast<uint32_t>(off);
        c.r[5] = thor::game::P57_4_PTR_06088F3C;
        c.r[4] = obj;
        call(c, 0x06011BF2u, thor::game::P57_4_FUNC_06011C98);
        c.r[15] += 4u;
        m.st32(thor::game::P57_4_PTR_06088F3C + thor::game::P57_4_OFF_SUBSTRUCT_D4, 0u);
    }
    if ((m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P57_4_FUNC_06012D90);
    }
}

/// @brief Native override for `0x0602C320`.
inline void p57_4_f_0602C320(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    call(c, 0x0602C32Au, thor::game::P57_4_FUNC_06018998);
    if (c.r[0] == 0u) {
        c.r[4] = obj;
        call(c, 0x0602C340u, thor::game::P57_4_FUNC_06018BD4);
        if (c.r[0] == 3u) {
            m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD8A, 0u);
            m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD7E, 8u);
            m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD4C, 7u);
            c.r[4] = obj;
            tail(c, thor::game::P57_4_FUNC_06018AE0);
        }
        return;
    }
    if (c.r[0] == 1u) {
        m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD8A, 0u);
        c.r[4] = obj;
        tail(c, thor::game::P57_4_FUNC_0602BE78);
        return;
    }
    if (c.r[0] == 2u) {
        m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD7E, 9u);
    }
}

/// @brief Native override for `0x06033F5A`.
inline void p57_4_f_06033F5A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 11u;
        c.r[4] = obj;
        call(c, 0x06033F70u, thor::game::P57_4_FUNC_0600B1E6);
        const uint8_t param = m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE61);
        m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD80, thor::game::p57_4_timer_25_sub_2x(param));
        return;
    }
    c.r[4] = obj;
    call(c, 0x06033F86u, thor::game::P57_4_FUNC_060332C8);
    if (c.r[0] != 0u || (m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 2u) == 0u) {
        return;
    }
    const int16_t next = static_cast<int16_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next < 0) {
        c.r[4] = obj;
        tail(c, thor::game::P57_4_FUNC_06033850);
        return;
    }
    m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD50, 2u);
}

/// @brief Native override for `0x06034A18`.
inline void p57_4_f_06034A18(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P57_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        c.r[4] = obj;
        call(c, 0x06034A34u, thor::game::P57_4_FUNC_0600B1E6);
        m.st8(obj + thor::game::P57_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE7) | 5u);
        c.r[4] = obj;
        tail(c, thor::game::P57_4_FUNC_0603481E);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06034A48u, thor::game::P57_4_FUNC_060341EC);
    if (c.r[0] != 0u || (m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    c.r[6] = thor::game::P57_4_TBL_06085788;
    c.r[5] = 4u;
    c.r[4] = obj;
    call(c, 0x06034A5Cu, thor::game::P57_4_FUNC_0601BF98);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 20u)));
    c.r[4] = m.ld32(sub + 16u);
    call(c, 0x06034A66u, thor::game::P57_4_FUNC_06004076);
    m.st32(obj + thor::game::P57_4_OFF_OBJ_VEL_Z, c.r[0]);
}

/// @brief Native override for `0x060402DA` (shared entry; pops caller-saved `r14` on exit).
inline void p57_4_f_060402DA(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[14];
    if (static_cast<int16_t>(m.ld16(obj + c.r[0])) < 0) {
        c.r[5] = 16u;
        c.r[4] = obj;
        call(c, 0x060402EAu, thor::game::P57_4_FUNC_0600B1E6);
        m.st8(obj + thor::game::P57_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE7) | 0x10u);
        m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD02, m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD02) & 0xF7FFu);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        call(c, 0x06040300u, thor::game::P57_4_FUNC_0601CE06);
        c.r[6] = 11u;
        c.r[5] = 0x96u;
        c.r[4] = obj;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, thor::game::P57_4_FUNC_0601CE86);
        return;
    }
    c.r[6] = 6u;
    c.r[5] = 3u;
    c.r[4] = obj;
    call(c, 0x06040318u, thor::game::P57_4_FUNC_0601CF98);
    if ((m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P57_4_OFF_OBJ_WORD72, 1u);
        c.r[5] = 1u;
        c.r[4] = obj;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, thor::game::P57_4_FUNC_0601A7C0);
        return;
    }
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060529E0`.
inline void p57_4_f_060529E0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P57_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE67)) == 2) {
        c.r[6] = 32u;
        c.r[5] = 100u;
        c.r[4] = obj;
        tail(c, thor::game::P57_4_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE1E)) != 0) {
        const int16_t w7c = static_cast<int16_t>(m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD7C));
        m.st16(sub + 4u, static_cast<uint16_t>(w7c + 16));
        c.r[4] = obj;
        call(c, 0x06052A16u, thor::game::P57_4_FUNC_06054718);
        if (c.r[0] == 0u) {
            m.st8(obj + thor::game::P57_4_OFF_OBJ_BYTE1E, 0u);
        }
        return;
    }
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P57_4_OFF_OBJ_WORD7E)));
    const uint32_t target = m.ld32(thor::game::P57_4_TBL_06085EE0 + static_cast<uint32_t>(idx << 2));
    c.r[4] = obj;
    tail(c, target);
}

} // namespace

bool dispatch_0th2_p55_59_s13(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0603E4D4u: p57_3_f_0603E4D4(c, m, call, tail, poll); return true;
        case 0x06061CBAu: p57_3_f_06061CBA(c, m, call, tail, poll); return true;
        case 0x060672F6u: p57_3_f_060672F6(c, m, call, tail, poll); return true;
        case 0x06011BBCu: p57_4_f_06011BBC(c, m, call, tail, poll); return true;
        case 0x0602C320u: p57_4_f_0602C320(c, m, call, tail, poll); return true;
        case 0x06033F5Au: p57_4_f_06033F5A(c, m, call, tail, poll); return true;
        case 0x06034A18u: p57_4_f_06034A18(c, m, call, tail, poll); return true;
        case 0x060402DAu: p57_4_f_060402DA(c, m, call, tail, poll); return true;
        case 0x060529E0u: p57_4_f_060529E0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
