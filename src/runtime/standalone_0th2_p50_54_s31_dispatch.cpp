/// @file standalone_0th2_p50_54_s31_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 31 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"
#include "standalone_0th2_p50_54_helpers.hpp"

#include "thor/game/p54_0th2_3.hpp"
#include "thor/game/p54_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060815A4`.
inline void p54_3_f_060815A4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 28u;
    m.st32(c.r[15] + 8u, c.r[4]);
    m.st32(c.r[15] + 0u, c.r[5]);
    m.st32(c.r[15] + 4u, c.r[6]);
    c.r[4] = c.r[15] + 20u;
    call(c, 0x060815B6u, thor::game::P54_3_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 20u;
    const uint32_t rsp = c.r[15] + 12u;
    m.st8(pkt + 0u, 65u);
    m.st8(pkt + 4u, static_cast<uint8_t>(m.ld32(c.r[15] + 8u) & 0xFFu));
    c.r[6] = rsp;
    c.r[5] = pkt;
    c.r[4] = 0u;
    call(c, 0x060815D6u, thor::game::P54_3_FUNC_060818AA);
    const uint32_t ret = c.r[0];
    m.st32(m.ld32(c.r[15] + 0u), m.ld32(rsp) & 0x00FFFFFFu);
    m.st32(m.ld32(c.r[15] + 4u), m.ld32(rsp + 4u) & 0x00FFFFFFu);
    c.r[0] = ret;
    c.r[15] += 28u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06050288`.
inline void p54_4_f_06050288(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P54_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x0605029Eu, thor::game::P54_4_FUNC_0600B1E6);
        m.st32(obj + thor::game::P54_4_OFF_OBJ_VEL_Z, 0x000D3000u);
        c.r[4] = obj;
        tail(c, thor::game::P54_4_FUNC_06018AE0);
        return;
    }
    c.r[4] = obj;
    call(c, 0x060502B0u, thor::game::P54_4_FUNC_0604FB34);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x060502BAu, thor::game::P54_4_FUNC_06018AFE);
    if (c.r[0] == 1u) {
        c.r[6] = thor::game::P54_4_TBL_06085E34;
        c.r[5] = 5u;
        c.r[4] = obj;
        tail(c, thor::game::P54_4_FUNC_0601BF98);
        return;
    }
    if (c.r[0] == 2u || c.r[0] == 4u || c.r[0] == 6u) {
        c.r[6] = thor::game::P54_4_TBL_06085E34;
        c.r[5] = 6u;
        c.r[4] = obj;
        tail(c, thor::game::P54_4_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06059BA2`.
inline void p54_4_f_06059BA2(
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
    const uint32_t sub = obj + thor::game::P54_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P54_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 20u;
        c.r[4] = obj;
        call(c, 0x06059BC0u, thor::game::P54_4_FUNC_0600B1E6);
        m.st8(obj + thor::game::P54_4_OFF_OBJ_BYTE5C, 0u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06059BCEu, thor::game::P54_4_FUNC_060581A4);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P54_4_TBL_06085F40;
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x06059BE2u, thor::game::P54_4_FUNC_0601BF98);
        const uint8_t param = static_cast<uint8_t>(m.ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE61));
        m.st16(sub + 18u, thor::game::p54_4_timer_40_sub_x(param));
        return;
    }
    c.r[5] = 5u;
    c.r[4] = obj;
    tail(c, thor::game::P54_4_FUNC_0600E380);
}

/// @brief Native override for `0x06059E28`.
inline void p54_4_f_06059E28(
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
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P54_4_OFF_OBJ_WORD80));
    if (timer < 0) {
        m.st8(obj + thor::game::P54_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE7) | 0x11u);
        m.st8(obj + thor::game::P54_4_OFF_OBJ_BYTE6, m.ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE6) | 0x40u);
        const uint8_t param = static_cast<uint8_t>(m.ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE61));
        m.st16(obj + thor::game::P54_4_OFF_OBJ_WORD80, thor::game::p54_4_timer_80_sub_10x(param));
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    m.st16(obj + thor::game::P54_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next > 0) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06059E8Eu, thor::game::P54_4_FUNC_06059CBA);
    c.r[4] = obj;
    call(c, 0x06059E94u, thor::game::P54_4_FUNC_06058CF2);
    m.st8(obj + thor::game::P54_4_OFF_OBJ_BYTE6, m.ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE6) & 0xBFu);
    c.r[6] = thor::game::P54_4_TBL_06085F40;
    c.r[5] = 22u;
    c.r[4] = obj;
    tail(c, thor::game::P54_4_FUNC_0601BF98);
}

/// @brief Native override for `0x0606645C`.
inline void p54_4_f_0606645C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    p54_4_chase_actor(c, m, call, tail, poll, 0x06066484u, 0x0606648Cu, 0x0606649Cu, 0x00021000u);
}

/// @brief Native override for `0x06066706`.
inline void p54_4_f_06066706(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    p54_4_chase_actor(c, m, call, tail, poll, 0x0606672Eu, 0x06066736u, 0x06066746u, 0x00023000u);
}

/// @brief Native override for `0x06066F90`.
inline void p54_4_f_06066F90(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P54_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 4u;
        c.r[4] = obj;
        call(c, 0x06066FA6u, thor::game::P54_4_FUNC_0600B1E6);
        m.st8(obj + thor::game::P54_4_OFF_OBJ_BYTE5F, 2u);
        m.st8(obj + thor::game::P54_4_OFF_OBJ_BYTE5E, 121u);
        m.st8(obj + thor::game::P54_4_OFF_OBJ_BYTE7, 15u);
        c.r[5] = 9u;
        c.r[4] = obj;
        call(c, 0x06066FBEu, thor::game::P54_4_FUNC_06017010);
        c.r[4] = obj;
        tail(c, thor::game::P54_4_FUNC_060180C8);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06066FCCu, thor::game::P54_4_FUNC_06066C20);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P54_4_TBL_060862B8;
        c.r[5] = 8u;
        c.r[4] = obj;
        tail(c, thor::game::P54_4_FUNC_0601BF98);
        return;
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    tail(c, thor::game::P54_4_FUNC_0600E380);
}

/// @brief Native override for `0x06068086`.
inline void p54_4_f_06068086(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P54_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        call(c, 0x0606809Cu, thor::game::P54_4_FUNC_0600B1E6);
        m.st8(obj + thor::game::P54_4_OFF_OBJ_BYTE5F, 2u);
        m.st8(obj + thor::game::P54_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE7) | 5u);
        m.st8(obj + thor::game::P54_4_OFF_OBJ_BYTE67, 1u);
        c.r[4] = obj;
        call(c, 0x0606807Au, thor::game::P54_4_FUNC_060180C8);
        c.r[5] = 12u;
        c.r[4] = obj;
        tail(c, thor::game::P54_4_FUNC_06017010);
        return;
    }
    c.r[4] = obj;
    call(c, 0x060680A8u, thor::game::P54_4_FUNC_06067FCC);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = 1u;
    c.r[4] = obj;
    tail(c, thor::game::P54_4_FUNC_0600E380);
}

/// @brief Native override for `0x06069578`.
inline void p54_4_f_06069578(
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
    const uint32_t sub = obj + thor::game::P54_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P54_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 8u)));
        c.r[4] = obj;
        tail(c, thor::game::P54_4_FUNC_0600B1E6);
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
    call(c, 0x060695A4u, thor::game::P54_4_FUNC_06018250);
    bool do_drop = (c.r[0] != 0u);
    if (!do_drop) {
        c.r[6] = 0u;
        c.r[5] = 53u;
        c.r[4] = obj;
        call(c, 0x060695B2u, thor::game::P54_4_FUNC_0601BA12);
        do_drop = (c.r[0] != 0u);
    }
    if (do_drop) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
        call(c, 0x060695BEu, thor::game::P54_4_FUNC_060181E4);
        c.r[6] = thor::game::P54_4_TBL_060863E8;
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x060695C8u, thor::game::P54_4_FUNC_0601BF98);
        c.r[6] = 32u;
        c.r[5] = 99u;
        c.r[4] = obj;
        tail(c, thor::game::P54_4_FUNC_06013924);
    }
}

/// @brief Native override for `0x06071EE8`.
inline void p54_4_f_06071EE8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    for (uint32_t i = 0u; i < 32u; ++i) {
        if (i != 0u) {
            poll();
        }
        m.st16(thor::game::P54_4_ADDR_060B1D04 + (i << 1), 0u);
        m.st16(thor::game::P54_4_ADDR_060B1D04 + ((i + 32u) << 1), static_cast<uint16_t>(i));
        m.st16(thor::game::P54_4_ADDR_060B1D04 + ((i + 64u) << 1), 31u);
    }
    for (uint32_t i = 0u; i < 256u; ++i) {
        if (i != 0u) {
            poll();
        }
        m.st32(thor::game::P54_4_ADDR_060B1DC4 + (i << 2), 0u);
        m.st32(thor::game::P54_4_ADDR_060B1DC4 + ((i + 256u) << 2), i);
        m.st32(thor::game::P54_4_ADDR_060B1DC4 + ((i + 512u) << 2), 0xFFu);
    }
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s31(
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
        case 0x060815A4u: p54_3_f_060815A4(c, m, call, tail, poll); return true;
        case 0x06050288u: p54_4_f_06050288(c, m, call, tail, poll); return true;
        case 0x06059BA2u: p54_4_f_06059BA2(c, m, call, tail, poll); return true;
        case 0x06059E28u: p54_4_f_06059E28(c, m, call, tail, poll); return true;
        case 0x0606645Cu: p54_4_f_0606645C(c, m, call, tail, poll); return true;
        case 0x06066706u: p54_4_f_06066706(c, m, call, tail, poll); return true;
        case 0x06066F90u: p54_4_f_06066F90(c, m, call, tail, poll); return true;
        case 0x06068086u: p54_4_f_06068086(c, m, call, tail, poll); return true;
        case 0x06069578u: p54_4_f_06069578(c, m, call, tail, poll); return true;
        case 0x06071EE8u: p54_4_f_06071EE8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
