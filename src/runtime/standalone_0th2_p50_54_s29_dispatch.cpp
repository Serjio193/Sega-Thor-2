/// @file standalone_0th2_p50_54_s29_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 29 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p54_0th2_2.hpp"
#include "thor/game/p54_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060679B0`.
inline void p54_2_f_060679B0(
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
    const uint32_t sub = c.r[14] + thor::game::P54_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = c.r[14];
        call(c, 0x060679CCu, thor::game::P54_2_FUNC_0600B1E6);
        m.st16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80, 0xB4u);
    } else {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) - 1);
        m.st16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next <= 0) {
            uint32_t state = 4u;
            if ((m.ld8(sub + 6u) & 1u) != 0u) {
                m.st16(sub, 0u);
                state = 5u;
            }
            c.r[6] = thor::game::P54_2_PTR_06086300;
            c.r[5] = state;
            c.r[4] = c.r[14];
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, thor::game::P54_2_FUNC_0601BF98);
            return;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06068784`.
inline void p54_2_f_06068784(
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
    const uint32_t sub = c.r[14] + thor::game::P54_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        c.r[4] = c.r[14];
        call(c, 0x060687A2u, thor::game::P54_2_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        call(c, 0x060687A6u, thor::game::P54_2_FUNC_0606885A);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P54_2_FUNC_060180B8);
        return;
    }
    if ((m.ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
        call(c, 0x060687C4u, thor::game::P54_2_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[5] = 2u;
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            tail(c, thor::game::P54_2_FUNC_0600E380);
            return;
        }
    }
    c.r[6] = thor::game::P54_2_PTR_060863A8;
    c.r[5] = 0u;
    c.r[4] = c.r[14];
    c.r[14] = saved_r14;
    tail(c, thor::game::P54_2_FUNC_0601BF98);
}

/// @brief Native override for `0x060692CC`.
inline void p54_2_f_060692CC(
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
    const int8_t b62 = static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        const uint32_t w50 = c.r[14] + thor::game::P54_2_OFF_OBJ_WORD50;
        m.st16(w50, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(w50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        m.st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = c.r[14];
        call(c, 0x06069308u, thor::game::P54_2_FUNC_060180B8);
        const uint32_t prev = static_cast<uint32_t>(
            static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE66))));
        m.st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE66, 0u);
        if ((prev & 0x7Eu & 0x40u) != 0u) {
            c.r[0] = 1u;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    c.r[0] = 0u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606AB5A`.
inline void p54_2_f_0606AB5A(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, 0x0606AB70u, thor::game::P54_2_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7, 0x96u);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    poll();
    c.r[14] = saved_r14;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[4]);
    c.r[5] = 2u;
    call(c, 0x0606AB32u, thor::game::P54_2_FUNC_0600ED3C);
    if (c.r[0] != 0u && static_cast<int16_t>(m.ld16(c.r[0])) == 15) {
        c.r[6] = thor::game::P54_2_PTR_06086440;
        c.r[5] = 1u;
        c.r[4] = m.ld32(c.r[15]);
        call(c, 0x0606AB48u, thor::game::P54_2_FUNC_0601BF98);
        c.r[0] = 1u;
    } else {
        c.r[0] = 0u;
    }
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0602A3E4`.
inline void p54_3_f_0602A3E4(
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
    const uint32_t sub = c.r[14] + thor::game::P54_3_OFF_SUBSTRUCT_D4;
    const uint32_t checks[] = {
        thor::game::P54_3_FUNC_0602A1E4, thor::game::P54_3_FUNC_06029D18,
        thor::game::P54_3_FUNC_06029C3C, thor::game::P54_3_FUNC_06029DE4,
    };
    const uint32_t rets[] = { 0x0602A3F6u, 0x0602A3FEu, 0x0602A406u, 0x0602A40Eu };
    for (int i = 0; i < 4; ++i) {
        c.r[4] = c.r[14];
        call(c, rets[i], checks[i]);
        if (c.r[0] != 0u) { c.r[14] = saved_r14; c.pc = c.pr; return; }
    }
    c.r[4] = c.r[14];
    if (static_cast<int16_t>(m.ld16(sub + 10u)) == 3) {
        call(c, 0x0602A42Au, thor::game::P54_3_FUNC_0602973C);
    } else {
        call(c, 0x0602A41Eu, thor::game::P54_3_FUNC_06029800);
    }
    if (c.r[0] == 0u) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80)) - 1);
        m.st16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next == 0) {
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            tail(c, thor::game::P54_3_FUNC_060294FC);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0602D724`.
inline void p54_3_f_0602D724(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[12] = c.r[14] + thor::game::P54_3_OFF_SUBSTRUCT_D4;
    call(c, 0x0602D73Au, thor::game::P54_3_FUNC_060182CA);
    m.st16(c.r[12] + 24u, static_cast<uint16_t>(c.r[0]));
    uint32_t found = 0u;
    const uint32_t fns[2] = { thor::game::P54_3_FUNC_0602D78C, thor::game::P54_3_FUNC_0602D7DA };
    const uint32_t rets[2] = { 0x0602D744u, 0x0602D766u };
    const uint32_t found_rets[2] = { 0x0602D74Eu, 0x0602D770u };
    for (int pass = 0; pass < 2 && found == 0u; ++pass) {
        c.r[13] = thor::game::P54_3_PTR_06088D14;
        for (int rem = 2; rem > 0; --rem) {
            c.r[5] = c.r[13];
            c.r[4] = c.r[14];
            call(c, rets[pass], fns[pass]);
            if (c.r[0] != 0u) {
                m.st32(c.r[12] + 8u, c.r[13]);
                c.r[4] = c.r[14];
                call(c, found_rets[pass], thor::game::P54_3_FUNC_0602D12E);
                found = 1u;
                break;
            }
            c.r[13] += thor::game::P54_3_OBJ_STRIDE;
            if (rem > 1) {
                poll();
            }
        }
    }
    c.r[0] = found;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060379A8`.
inline void p54_3_f_060379A8(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80)) < 0) {
        m.st8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE5,
            m.ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE5) & 0xF7u);
        m.st16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD8A, 0u);
        m.st8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE7) | 0x11u);
        m.st16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD02,
             m.ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD02) & 0xF7FFu);
        m.st32(c.r[14] + thor::game::P54_3_OFF_OBJ_VEL_Z, 0u);
        c.r[6] = 5u; c.r[5] = 120u; c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P54_3_FUNC_0601CE86);
        return;
    }
    c.r[6] = 0xFFFFFFFEu; c.r[5] = 4u; c.r[4] = c.r[14];
    call(c, 0x060379EAu, thor::game::P54_3_FUNC_0601CF98);
    if ((m.ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD72, 1u);
        c.r[6] = thor::game::P54_3_PTR_060857BC;
        c.r[5] = 37u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P54_3_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s29(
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
        case 0x060679B0u: p54_2_f_060679B0(c, m, call, tail, poll); return true;
        case 0x06068784u: p54_2_f_06068784(c, m, call, tail, poll); return true;
        case 0x060692CCu: p54_2_f_060692CC(c, m, call, tail, poll); return true;
        case 0x0606AB5Au: p54_2_f_0606AB5A(c, m, call, tail, poll); return true;
        // case 0x06078AB0u: p54_2_f_06078AB0(c, m, call, tail, poll); return true;
        case 0x0602A3E4u: p54_3_f_0602A3E4(c, m, call, tail, poll); return true;
        case 0x0602D724u: p54_3_f_0602D724(c, m, call, tail, poll); return true;
        case 0x060379A8u: p54_3_f_060379A8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
