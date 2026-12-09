/// @file standalone_0th2_p70_74_s11_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 11.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p72_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603FC1C`.
inline void p72_1_f_0603FC1C(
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
    const uint32_t sub = obj + thor::game::P72_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 7u;
        c.r[4] = obj;
        call(c, 0x0603FC38u, thor::game::P72_1_FUNC_0600B1E6);
        m.st8(obj + thor::game::P72_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE7) | 0x20u));
        m.st32(sub + 16u, 0x5000u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x0603FC48u, thor::game::P72_1_FUNC_0603ECCE);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0603FC50u, thor::game::P72_1_FUNC_0603EE0A);

    const int16_t timer = static_cast<int16_t>(m.ld16(sub + 22u) - 1u);
    m.st16(sub + 22u, static_cast<uint16_t>(timer));
    bool do_transition = (timer <= 0);
    if (!do_transition) {
        c.r[5] = m.ld32(sub + 4u);
        c.r[4] = obj;
        call(c, 0x0603FC62u, thor::game::P72_1_FUNC_0603F1E4);
        do_transition = (c.r[0] != 0u);
    }
    if (do_transition) {
        c.r[6] = thor::game::P72_1_TBL_060859F0;
        c.r[5] = 10u;
        c.r[4] = obj;
        call(c, 0x0603FC70u, thor::game::P72_1_FUNC_0601BF98);
    } else if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_WORD52)) == 20) {
        m.st16(obj + thor::game::P72_1_OFF_OBJ_WORD50,
            static_cast<uint16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_WORD50) + 1u));
    } else if (m.ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE61) >= 7u) {
        c.r[6] = thor::game::P72_1_FUNC_0603EB1C;
        c.r[5] = 2u;
        c.r[4] = obj;
        call(c, 0x0603FCB6u, thor::game::P72_1_FUNC_0600E384);
    }

    if (m.ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE61) < 6u) {
        return;
    }
    c.r[5] = m.ld32(sub + 4u);
    c.r[4] = obj;
    call(c, 0x0603FCCAu, thor::game::P72_1_FUNC_0601B488);
    m.st16(sub + 14u, static_cast<uint16_t>(c.r[0] & 0xFFFFu));

    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 20u))));
    c.r[4] = 40u;
    call(c, 0x0603FCD6u, thor::game::P72_1_FUNC_0600406C);
    c.r[6] = c.r[0];
    c.r[5] = m.ld32(sub + 4u);
    c.r[4] = obj;
    call(c, 0x0603FCE0u, thor::game::P72_1_FUNC_0601B1E8);
    uint16_t out_ang = m.ld16(sub + 14u);
    if (c.r[0] != 0u) {
        const int32_t a = static_cast<int16_t>(out_ang);
        const int32_t t = (a > 0) ? 1 : 0;
        out_ang = ((a - t) != 0) ? 0x00B4u : 0xFF4Cu;
    }
    m.st16(sub + 12u, out_ang);
    c.r[4] = obj;
    call(c, 0x0603FD08u, thor::game::P72_1_FUNC_0603F496);
    m.st32(obj + thor::game::P72_1_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P72_1_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x0605C388`.
inline void p72_1_f_0605C388(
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
    const uint32_t sub = obj + thor::game::P72_1_OFF_SUBSTRUCT_D4;
    if ((static_cast<int16_t>(m.ld16(thor::game::P72_1_ADDR_06088B0A)) & 31) == 0) {
        c.r[6] = 31u;
        c.r[5] = 3u;
        c.r[4] = obj;
        call(c, 0x0605C3AAu, thor::game::P72_1_FUNC_06013924);
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0605C3B2u, thor::game::P72_1_FUNC_0600E380);

    const uint32_t target = m.ld32(sub + 4u);
    const int16_t tx = static_cast<int16_t>(m.ld16(target + thor::game::P72_1_OFF_OBJ_X16));
    const int16_t ox = static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_X16));
    const int32_t vx = thor::game::p72_1_step_clamp_vel(
        static_cast<int32_t>(m.ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_X32)), tx > ox);
    m.st32(obj + thor::game::P72_1_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx));

    const int16_t ty = static_cast<int16_t>(m.ld16(target + thor::game::P72_1_OFF_OBJ_Y16));
    const int16_t oy = static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_Y16));
    const int32_t vy = thor::game::p72_1_step_clamp_vel(
        static_cast<int32_t>(m.ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_Y32)), ty > oy);
    m.st32(obj + thor::game::P72_1_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));

    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(ty));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(tx));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(oy));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(ox));
    call(c, 0x0605C466u, thor::game::P72_1_FUNC_0606BEAC);

    if (static_cast<int32_t>(c.r[0]) < 30) {
        if (static_cast<int16_t>(m.ld16(target + thor::game::P72_1_OFF_OBJ_WORD7E)) < 11) {
            m.st16(target + thor::game::P72_1_OFF_OBJ_WORD7E, 20u);
            m.st16(target + thor::game::P72_1_OFF_OBJ_STATE76, 41u);
            m.st16(obj, 0u);
        } else {
            m.st16(obj + thor::game::P72_1_OFF_OBJ_WORD7E, 31u);
            m.st16(obj + thor::game::P72_1_OFF_OBJ_WORD80, 120u);
        }
    }
    m.st32(obj + thor::game::P72_1_OFF_OBJ_VEL_Z, 0u);
    m.st32(obj + thor::game::P72_1_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P72_1_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x0603C52C`.
inline void p72_1_f_0603C52C(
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
    const uint32_t sub = obj + thor::game::P72_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_WORD80)) < 0) {
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_STATE76)) != 5) {
            c.r[5] = 5u;
            c.r[4] = obj;
            call(c, 0x0603C552u, thor::game::P72_1_FUNC_0600B1E6);
        }
        m.st32(sub, (m.ld32(sub) & 0xFFFFFFFEu) | 0x00040000u);
        m.st8(obj + thor::game::P72_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE7) & 0xF6u));
        return;
    }

    c.r[4] = obj;
    call(c, 0x0603C57Eu, thor::game::P72_1_FUNC_0603D73E);
    if ((m.ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE5) & 1u) != 0u && m.ld16(sub + 10u) != 0u) {
        c.r[7] = 2u;
        c.r[6] = 0xFFFFFFFDu;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
            m.ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE5C))));
        c.r[4] = obj;
        call(c, 0x0603C59Au, thor::game::P72_1_FUNC_0601B5C6);
        m.st8(obj + thor::game::P72_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0] & 0xFFu));

        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
            m.ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE5C))));
        call(c, 0x0603C5A6u, thor::game::P72_1_FUNC_0601B1BA);
        m.st16(sub + 6u, static_cast<uint16_t>(c.r[0] & 0xFFFFu));

        c.r[6] = m.ld32(sub + 12u);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
        c.r[4] = obj;
        call(c, 0x0603C5B4u, thor::game::P72_1_FUNC_0601B6E2);
    }

    c.r[4] = obj;
    call(c, 0x0603C5BEu, thor::game::P72_1_FUNC_06018BD4);
    if (c.r[0] == 3u || c.r[0] == 4u) {
        c.r[6] = thor::game::P72_1_TBL_060859A0;
        c.r[5] = (c.r[0] == 3u) ? 1u : 9u;
        c.r[4] = obj;
        call(c, 0x0603C5ECu, thor::game::P72_1_FUNC_0601BF98);
        return;
    }

    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_WORD80));
    if (timer == 0) {
        if ((m.ld8(obj + thor::game::P72_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
            c.r[6] = thor::game::P72_1_TBL_060859A0;
            c.r[5] = 4u;
            c.r[4] = obj;
            call(c, 0x0603C606u, thor::game::P72_1_FUNC_0601BF98);
            m.st16(obj + thor::game::P72_1_OFF_OBJ_WORD80, 20u);
            return;
        }
    } else {
        m.st16(obj + thor::game::P72_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
    }

    if (m.ld16(obj + thor::game::P72_1_OFF_OBJ_WORD52) != 0u) {
        m.st32(obj + thor::game::P72_1_OFF_OBJ_POS_X32,
            m.ld32(obj + thor::game::P72_1_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_X32));
        m.st32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32,
            m.ld32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P72_1_OFF_OBJ_VEL_Y32));
    }
}

/// @brief Native override for `0x060801AC`.
inline void p72_1_f_060801AC(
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
    const uint32_t cnt_ptr = c.r[4];
    auto ctx = [&m]() -> uint32_t { return m.ld32(thor::game::P72_1_ADDR_06088648); };
    auto state = [&]() -> uint32_t { return m.ld32(ctx() + 0x0348u); };
    auto set_state = [&](uint32_t s) { m.st32(ctx() + 0x0348u, s); };

    if (state() == 1u) {
        const uint32_t base = ctx();
        c.r[5] = base + 0x035Cu;
        c.r[4] = m.ld32(base + 0x034Cu);
        call(c, 0x060801D0u, thor::game::P72_1_FUNC_06081744);
        m.st32(cnt_ptr, m.ld32(cnt_ptr) + 1u);
        call(c, 0x060801D8u, thor::game::P72_1_FUNC_060806FE);

        c.r[5] = 0u;
        c.r[4] = m.ld32(ctx() + 0x034Cu);
        call(c, 0x060801E4u, thor::game::P72_1_FUNC_060816F6);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
        call(c, 0x060801F2u, thor::game::P72_1_FUNC_060806FE);
        m.st32(cnt_ptr, m.ld32(cnt_ptr) + 1u);
        set_state(2u);
    }
    if (state() == 2u) {
        const uint32_t base = ctx();
        c.r[7] = m.ld32(base + 0x034Cu);
        c.r[6] = m.ld32(base + 0x0358u);
        c.r[5] = m.ld32(base + 0x0354u);
        c.r[4] = m.ld32(base + 0x0350u);
        call(c, 0x06080226u, thor::game::P72_1_FUNC_060810D8);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
        call(c, 0x0608024Cu, thor::game::P72_1_FUNC_060806FE);
        m.st32(cnt_ptr, m.ld32(cnt_ptr) + 1u);
        set_state(3u);
    }
    if (state() == 3u) {
        c.r[4] = 0x0100u;
        call(c, 0x0608026Au, thor::game::P72_1_FUNC_06080654);
        if (c.r[0] != 0u) {
            set_state(4u);
        }
    }
    if (state() == 4u) {
        const uint32_t base = ctx();
        c.r[5] = m.ld32(base + 0x035Cu);
        c.r[4] = m.ld32(base + 0x034Cu);
        call(c, 0x06080290u, thor::game::P72_1_FUNC_060816F6);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
        m.st32(cnt_ptr, m.ld32(cnt_ptr) + 1u);
        set_state(5u);
    }
    if (state() == 5u) {
        c.r[4] = 64u;
        call(c, 0x060802B6u, thor::game::P72_1_FUNC_06080654);
        if (c.r[0] == 1u) {
            set_state(0u);
        }
    }
    c.r[0] = state();
}

} // namespace

bool dispatch_0th2_p70_74_s11(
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
        case 0x0603FC1Cu: p72_1_f_0603FC1C(c, m, call, tail, poll); return true;
        case 0x0605C388u: p72_1_f_0605C388(c, m, call, tail, poll); return true;
        case 0x0603C52Cu: p72_1_f_0603C52C(c, m, call, tail, poll); return true;
        case 0x060801ACu: p72_1_f_060801AC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
