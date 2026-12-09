/// @file standalone_0th2_p60_64_s10_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 10.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p61_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060160B8`.
inline void p61_5_f_060160B8(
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
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(
        m.ld16(obj + thor::game::P61_5_OFF_OBJ_WORD5A)));
    c.r[4] = 0x5555u;
    call(c, 0x060160C8u, thor::game::P61_5_FUNC_06004076);
    c.r[5] = c.r[0];
    c.r[4] = m.ld32(obj + thor::game::P61_5_OFF_OBJ_VEL_X32);
    call(c, 0x060160D0u, thor::game::P61_5_FUNC_06016F3A);
    m.st32(obj + thor::game::P61_5_OFF_OBJ_VEL_X32, c.r[0]);
    m.st32(obj + thor::game::P61_5_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P61_5_OFF_OBJ_POS_X32) + c.r[0]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(
        m.ld16(obj + thor::game::P61_5_OFF_OBJ_WORD5A)));
    c.r[4] = 0x49D0u;
    call(c, 0x060160EAu, thor::game::P61_5_FUNC_06004076);
    c.r[5] = c.r[0];
    c.r[4] = m.ld32(obj + thor::game::P61_5_OFF_OBJ_VEL_Y32);
    call(c, 0x060160F2u, thor::game::P61_5_FUNC_06016F3A);
    m.st32(obj + thor::game::P61_5_OFF_OBJ_VEL_Y32, c.r[0]);
    m.st32(obj + thor::game::P61_5_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P61_5_OFF_OBJ_POS_Y32) + c.r[0]);
    if ((m.ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P61_5_FUNC_06016D90);
    }
}

/// @brief Native override for `0x0601BD54`.
inline void p61_5_f_0601BD54(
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
    const uint16_t id = static_cast<uint16_t>(m.ld16(obj) & 0x7FFFu);
    if (id == 11u) {
        c.r[4] = obj;
        call(c, 0x0601BD6Eu, thor::game::P61_5_FUNC_060171B4);
    } else {
        c.r[4] = obj;
        call(c, 0x0601BD78u, thor::game::P61_5_FUNC_0601715E);
    }
    const uint32_t slot = c.r[0];
    c.r[4] = slot;
    if (slot == 0u) {
        c.r[0] = 1u;
        return;
    }
    if (id == 11u) {
        c.r[5] = obj;
        call(c, 0x0601BD9Cu, thor::game::P61_5_FUNC_0601BFC4);
    } else if (id == 12u) {
        c.r[5] = obj;
        call(c, 0x0601BD94u, thor::game::P61_5_FUNC_0601BF28);
    } else {
        c.r[6] = static_cast<uint32_t>(id);
        c.r[5] = obj;
        call(c, 0x0601BDA6u, thor::game::P61_5_FUNC_0601BDE0);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602C48E`.
inline void p61_5_f_0602C48E(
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
    const uint32_t player = thor::game::P61_5_ADDR_06088D14;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_5_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_5_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(player + thor::game::P61_5_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(player + thor::game::P61_5_OFF_OBJ_POS_X)));
    call(c, 0x0602C4ACu, thor::game::P61_5_FUNC_0606BEAC);
    const int32_t dist = static_cast<int16_t>(c.r[0]);
    if (dist > 0x00F0) {
        m.st16(obj + thor::game::P61_5_OFF_OBJ_WORD7E, 4u);
        m.st16(obj + thor::game::P61_5_OFF_OBJ_WORD4C, 11u);
        m.st8(thor::game::P61_5_ADDR_060917BE, 1u);
        c.r[0] = 1u;
        return;
    }
    if (dist > 96) {
        c.r[4] = obj;
        call(c, 0x0602C4DAu, thor::game::P61_5_FUNC_0602C444);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06034DDA`.
inline void p61_5_f_06034DDA(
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
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1 = c.r[5];
    c.r[4] = arg1;
    call(c, 0x06034DEAu, thor::game::P61_5_FUNC_060182CA);
    const uint32_t v2 = c.r[0];
    if (v2 == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = arg0;
    call(c, 0x06034DF8u, thor::game::P61_5_FUNC_060182CA);
    const uint32_t v1 = c.r[0];
    c.r[0] = thor::game::p61_5_match_06034DDA(v1, v2);
}

/// @brief Native override for `0x0603C814`.
inline void p61_5_f_0603C814(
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
    call(c, 0x0603C824u, thor::game::P61_5_FUNC_06018BD4);
    uint32_t state = c.r[13];
    uint32_t ret = c.r[14];
    switch (c.r[0]) {
        case 0u:
        case 1u:
        case 5u:
        case 6u:
            c.r[0] = 0u;
            return;
        case 2u: state = 21u; ret = 1u; break;
        case 3u: state = 11u; ret = 2u; break;
        case 4u: state = 22u; ret = 3u; break;
        default: break;
    }
    c.r[6] = thor::game::P61_5_TBL_0608585C;
    c.r[5] = state;
    c.r[4] = obj;
    call(c, 0x0603C862u, thor::game::P61_5_FUNC_0601BF98);
    c.r[0] = ret;
}

/// @brief Native override for `0x060418D4`.
inline void p61_5_f_060418D4(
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
    const uint32_t sub = obj + thor::game::P61_5_OFF_SUBSTRUCT_D4;
    const uint32_t target = m.ld32(sub + 20u);
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x060418EAu, thor::game::P61_5_FUNC_0601B488);
    m.st16(sub + 6u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = 0x00018000u;
    c.r[4] = obj;
    call(c, 0x060418F4u, thor::game::P61_5_FUNC_0603C274);
    c.r[6] = thor::game::P61_5_TBL_060859A0;
    c.r[5] = 3u;
    c.r[4] = obj;
    call(c, 0x060418FEu, thor::game::P61_5_FUNC_0601BF98);
    const uint8_t param = m.ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE61);
    m.st16(obj + thor::game::P61_5_OFF_OBJ_WORD80, thor::game::p61_5_timer_20_sub_x(param));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    call(c, 0x06041914u, thor::game::P61_5_FUNC_0601B18C);
    m.st8(obj + thor::game::P61_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    m.st16(sub + 28u, m.ld16(target + thor::game::P61_5_OFF_OBJ_POS_X));
    m.st16(sub + 30u, m.ld16(target + thor::game::P61_5_OFF_OBJ_POS_Y));
}

/// @brief Native override for `0x06041A90`.
inline void p61_5_f_06041A90(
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
    const uint32_t sub = obj + thor::game::P61_5_OFF_SUBSTRUCT_D4;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 30u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 28u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_5_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_5_OFF_OBJ_POS_X)));
    call(c, 0x06041AB0u, thor::game::P61_5_FUNC_0601B44C);
    m.st16(sub + 6u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = 0x00019B00u;
    c.r[4] = obj;
    call(c, 0x06041ABAu, thor::game::P61_5_FUNC_0603C274);
    c.r[6] = thor::game::P61_5_TBL_060859A0;
    c.r[5] = 3u;
    c.r[4] = obj;
    call(c, 0x06041AC4u, thor::game::P61_5_FUNC_0601BF98);
    const uint8_t param = m.ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE61);
    m.st16(obj + thor::game::P61_5_OFF_OBJ_WORD80, thor::game::p61_5_timer_10_sub_half_x(param));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
    call(c, 0x06041ADCu, thor::game::P61_5_FUNC_0601B18C);
    m.st8(obj + thor::game::P61_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
}

/// @brief Native override for `0x0604CB3E`.
inline void p61_5_f_0604CB3E(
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
    uint32_t slot = thor::game::P61_5_ADDR_06088D14;
    for (int32_t i = 0; i < 2; ++i) {
        if (i != 0) {
            poll();
        }
        if (static_cast<int16_t>(m.ld16(slot)) == 1) {
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(slot + thor::game::P61_5_OFF_OBJ_POS_Y)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(slot + thor::game::P61_5_OFF_OBJ_POS_X)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_5_OFF_OBJ_POS_Y)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P61_5_OFF_OBJ_POS_X)));
            call(c, 0x0604CB6Eu, thor::game::P61_5_FUNC_0606BEAC);
            if (static_cast<int32_t>(c.r[0]) < 112) {
                m.st16(obj + thor::game::P61_5_OFF_OBJ_WORD7E, 13u);
                m.st16(obj + thor::game::P61_5_OFF_OBJ_WORD4C, 34u);
                c.r[0] = 1u;
                return;
            }
        }
        slot += thor::game::P61_5_STRIDE_ACTOR;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060577DE`.
inline void p61_5_f_060577DE(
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
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P61_5_OFF_SUBSTRUCT_D4;
    c.r[5] = other;
    c.r[4] = obj;
    call(c, 0x060577F2u, thor::game::P61_5_FUNC_0601B488);
    m.st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
    const int32_t other_mid = thor::game::p61_5_midpoint_z(
        static_cast<int16_t>(m.ld16(other + thor::game::P61_5_OFF_OBJ_POS_Z)),
        static_cast<int16_t>(m.ld16(other + thor::game::P61_5_OFF_OBJ_HEIGHT)));
    c.r[7] = static_cast<uint32_t>(other_mid);
    c.r[5] = other;
    c.r[4] = obj;
    call(c, 0x06057810u, thor::game::P61_5_FUNC_0601AA14);
    c.r[6] = c.r[0];
    c.r[5] = static_cast<uint32_t>(thor::game::p61_5_midpoint_z(
        static_cast<int16_t>(m.ld16(obj + thor::game::P61_5_OFF_OBJ_POS_Z)),
        static_cast<int16_t>(m.ld16(obj + thor::game::P61_5_OFF_OBJ_HEIGHT))));
    c.r[4] = 0u;
    c.r[7] = static_cast<uint32_t>(other_mid);
    call(c, 0x0605782Cu, thor::game::P61_5_FUNC_0601B44C);
    m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
}

} // namespace

bool dispatch_0th2_p60_64_s10(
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
        case 0x060160B8u: p61_5_f_060160B8(c, m, call, tail, poll); return true;
        case 0x0601BD54u: p61_5_f_0601BD54(c, m, call, tail, poll); return true;
        case 0x0602C48Eu: p61_5_f_0602C48E(c, m, call, tail, poll); return true;
        case 0x06034DDAu: p61_5_f_06034DDA(c, m, call, tail, poll); return true;
        case 0x0603C814u: p61_5_f_0603C814(c, m, call, tail, poll); return true;
        case 0x060418D4u: p61_5_f_060418D4(c, m, call, tail, poll); return true;
        case 0x06041A90u: p61_5_f_06041A90(c, m, call, tail, poll); return true;
        case 0x0604CB3Eu: p61_5_f_0604CB3E(c, m, call, tail, poll); return true;
        case 0x060577DEu: p61_5_f_060577DE(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
