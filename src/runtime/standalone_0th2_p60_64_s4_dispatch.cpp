/// @file standalone_0th2_p60_64_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 4.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p60_0th2_4.hpp"
#include "thor/game/p60_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603845A`.
inline void p60_4_f_0603845A(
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
    const uint32_t sub = obj + thor::game::P60_4_OFF_SUBSTRUCT_D4;
    c.r[5] = m.ld32(sub);
    call(c, 0x0603846Cu, thor::game::P60_4_FUNC_0601B488);
    m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
    const uint8_t param = m.ld8(obj + thor::game::P60_4_OFF_OBJ_BYTE61);
    m.st32(sub + 4u, thor::game::p60_4_sub4_from_param(param));
}

/// @brief Native override for `0x0603928A`.
inline void p60_4_f_0603928A(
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
    const int16_t saved_r5 = static_cast<int16_t>(c.r[5]);
    call(c, 0x0603929Au, thor::game::P60_4_FUNC_0601C084);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(saved_r5));
    c.r[4] = obj;
    call(c, 0x060392A6u, thor::game::P60_4_FUNC_0600B1E6);
    c.r[6] = thor::game::P60_4_TBL_060857BC;
    c.r[5] = 38u;
    c.r[4] = obj;
    call(c, 0x060392B0u, thor::game::P60_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06042A96`.
inline void p60_4_f_06042A96(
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
    const uint32_t sub = obj + thor::game::P60_4_OFF_SUBSTRUCT_D4;
    call(c, 0x06042AAEu, thor::game::P60_4_FUNC_06042ACE);
    m.st16(sub + 20u, static_cast<uint16_t>(c.r[0]));
    const uint8_t param = m.ld8(obj + thor::game::P60_4_OFF_OBJ_BYTE61);
    m.st16(obj + thor::game::P60_4_OFF_OBJ_WORD6C, thor::game::p60_4_word6c_from_param(param));
}

/// @brief Native override for `0x060537A6`.
inline void p60_4_f_060537A6(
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
    c.r[4] = 60u;
    call(c, 0x060537B2u, thor::game::P60_4_FUNC_06019344);
    const uint32_t spawned = c.r[0];
    if (spawned == 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[4] = spawned;
    c.r[1] = spawned;
    c.r[2] = obj;
    c.r[0] = 0x0114u;
    call(c, 0x060537CAu, thor::game::P60_4_FUNC_0606DF28);
    c.r[6] = thor::game::P60_4_TBL_06085DD4;
    c.r[5] = 21u;
    call(c, 0x060537D2u, thor::game::P60_4_FUNC_0601BF98);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0605D74E`.
inline void p60_4_f_0605D74E(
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
    const uint32_t sub = obj + thor::game::P60_4_OFF_SUBSTRUCT_D4;
    c.r[6] = 0x00C0u;
    c.r[5] = m.ld32(sub);
    call(c, 0x0605D762u, thor::game::P60_4_FUNC_06019492);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    m.st8(sub + 30u, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(sub + 30u)) - 10));
    c.r[6] = thor::game::P60_4_TBL_06085F40;
    c.r[5] = 18u;
    c.r[4] = obj;
    call(c, 0x0605D778u, thor::game::P60_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0606773C`.
inline void p60_4_f_0606773C(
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
    const uint32_t sub = obj + thor::game::P60_4_OFF_SUBSTRUCT_D4;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
        m.ld16(obj + thor::game::P60_4_OFF_OBJ_WORD76))));
    c.r[5] = m.ld32(sub + 16u);
    c.r[4] = obj;
    call(c, 0x06067756u, thor::game::P60_4_FUNC_060676FE);
    const int16_t cur = static_cast<int16_t>(m.ld16(obj + thor::game::P60_4_OFF_OBJ_WORD76));
    m.st16(obj + thor::game::P60_4_OFF_OBJ_WORD76,
        static_cast<uint16_t>(thor::game::p60_4_dec_wrap_41(cur)));
}

/// @brief Native override for `0x0601E8B8`.
inline void p60_5_f_0601E8B8(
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
    const uint32_t saved_r5 = c.r[5];
    const int32_t saved_r6 = static_cast<int16_t>(c.r[6]);
    m.st16(obj + thor::game::P60_5_OFF_OBJ_WORD7A, 0x4880u);
    c.r[5] = thor::game::P60_5_CONST_002C2ED0;
    c.r[4] = obj;
    call(c, 0x0601E8D2u, thor::game::P60_5_FUNC_060147D4);
    m.st8(obj + thor::game::P60_5_OFF_OBJ_BYTE6, m.ld8(obj + thor::game::P60_5_OFF_OBJ_BYTE6) & 0xDEu);
    m.st16(obj + thor::game::P60_5_OFF_OBJ_WORD7C, 0x0200u);
    c.r[5] = static_cast<uint32_t>(saved_r6);
    c.r[6] = saved_r5;
    m.st32(obj + thor::game::P60_5_OFF_OBJ_DWORDA8, saved_r5);
    c.r[4] = obj;
    call(c, 0x0601E8ECu, thor::game::P60_5_FUNC_0600B1E6);
}

/// @brief Native override for `0x0601F44C`.
inline void p60_5_f_0601F44C(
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
    const int32_t x1 = static_cast<int16_t>(c.r[4]);
    const int32_t y1 = static_cast<int16_t>(c.r[5]);
    const int32_t x2 = static_cast<int16_t>(c.r[6]);
    const int32_t y2 = static_cast<int16_t>(c.r[7]);
    c.r[5] = static_cast<uint32_t>(x2 - x1);
    c.r[4] = static_cast<uint32_t>(y2 - y1);
    call(c, 0x0601F474u, thor::game::P60_5_FUNC_0606BFBC);
    c.r[0] = static_cast<uint32_t>(thor::game::p60_5_wrap_gt_180(static_cast<int16_t>(c.r[0])));
}

/// @brief Native override for `0x06020558`.
inline void p60_5_f_06020558(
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
    uint32_t ptr = c.r[4];
    const int16_t delta = static_cast<int16_t>(c.r[5]);
    while (static_cast<int16_t>(m.ld16(ptr)) >= 0) {
        const int16_t angle = static_cast<int16_t>(m.ld16(ptr + 4u));
        m.st16(ptr + 4u, static_cast<uint16_t>(thor::game::p60_5_add_wrap_angle(angle, delta)));
        ptr += 6u;
        poll();
    }
}

/// @brief Native override for `0x06027BA0`.
inline void p60_5_f_06027BA0(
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
    const uint32_t obj = thor::game::P60_5_PTR_06088D14;
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x06027BB4u, thor::game::P60_5_FUNC_0600DEDC);
    m.st16(obj + thor::game::P60_5_OFF_OBJ_WORD58, 0x0100u);
    m.st16(obj + thor::game::P60_5_OFF_OBJ_WORD5A, 0x0100u);
    m.st8(obj + thor::game::P60_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P60_5_OFF_OBJ_BYTE7) & 0xB6u);
    m.st8(obj + thor::game::P60_5_OFF_OBJ_BYTE6, m.ld8(obj + thor::game::P60_5_OFF_OBJ_BYTE6) & 0xBFu);
    m.st16(sub + 16u, 30u);
    m.st8(thor::game::P60_5_ADDR_060917B7, 0u);
}

/// @brief Native override for `0x060396FC`.
inline void p60_5_f_060396FC(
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
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    c.r[7] = 1u;
    c.r[6] = 0xFFFFFFFEu;
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P60_5_OFF_OBJ_BYTE5C)));
    c.r[4] = obj;
    call(c, 0x0603971Eu, thor::game::P60_5_FUNC_0601B5C6);
    c.r[4] = c.r[0];
    call(c, 0x0603972Au, thor::game::P60_5_FUNC_0601B1BA);
    m.st16(sub + 8u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = obj;
    tail(c, thor::game::P60_5_FUNC_060396B8);
}

/// @brief Native override for `0x0604173E`.
inline void p60_5_f_0604173E(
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
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    call(c, 0x06041752u, thor::game::P60_5_FUNC_0601B18C);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, 0x0604175Au, thor::game::P60_5_FUNC_0601ACF8);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    m.st16(sub + 10u, static_cast<uint16_t>(res));
    if ((m.ld32(obj + thor::game::P60_5_OFF_OBJ_DWORD8) & 0x30u) != 0u || res >= 2) {
        c.r[0] = 1u;
    } else {
        c.r[0] = 0u;
    }
}

/// @brief Native override for `0x06044940`.
inline void p60_5_f_06044940(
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
    const uint32_t sub = obj + thor::game::P60_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(sub + 2u));
    if (timer <= 0) {
        c.r[0] = 0u;
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    m.st16(sub + 2u, static_cast<uint16_t>(next));
    if (next > 0) {
        c.r[0] = 0u;
        return;
    }
    m.st8(obj + thor::game::P60_5_OFF_OBJ_BYTE65, m.ld8(obj + thor::game::P60_5_OFF_OBJ_BYTE5C) ^ 2u);
    c.r[6] = thor::game::P60_5_TBL_06085A3C;
    c.r[5] = 6u;
    c.r[4] = obj;
    call(c, 0x0604496Cu, thor::game::P60_5_FUNC_0601BF98);
    c.r[0] = 1u;
}

} // namespace

bool dispatch_0th2_p60_64_s4(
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
        case 0x0603845Au: p60_4_f_0603845A(c, m, call, tail, poll); return true;
        case 0x0603928Au: p60_4_f_0603928A(c, m, call, tail, poll); return true;
        case 0x06042A96u: p60_4_f_06042A96(c, m, call, tail, poll); return true;
        case 0x060537A6u: p60_4_f_060537A6(c, m, call, tail, poll); return true;
        case 0x0605D74Eu: p60_4_f_0605D74E(c, m, call, tail, poll); return true;
        case 0x0606773Cu: p60_4_f_0606773C(c, m, call, tail, poll); return true;
        case 0x0601E8B8u: p60_5_f_0601E8B8(c, m, call, tail, poll); return true;
        case 0x0601F44Cu: p60_5_f_0601F44C(c, m, call, tail, poll); return true;
        case 0x06020558u: p60_5_f_06020558(c, m, call, tail, poll); return true;
        case 0x06027BA0u: p60_5_f_06027BA0(c, m, call, tail, poll); return true;
        case 0x060396FCu: p60_5_f_060396FC(c, m, call, tail, poll); return true;
        case 0x0604173Eu: p60_5_f_0604173E(c, m, call, tail, poll); return true;
        case 0x06044940u: p60_5_f_06044940(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
