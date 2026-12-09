/// @file standalone_0th2_p50_54_s27_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 27 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p54_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06048B3E`.
inline void p54_1_f_06048B3E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[13] = c.r[4];
    c.r[14] = thor::game::P54_1_PTR_06088D14;
    int32_t rem = 2;
    uint32_t out = 0u;
    while (rem > 0) {
        if (static_cast<int16_t>(m.ld16(c.r[14])) == 1) {
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_POS_Y)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_POS_X)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P54_1_OFF_OBJ_POS_Y)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P54_1_OFF_OBJ_POS_X)));
            call(c, 0x06048B6Eu, thor::game::P54_1_FUNC_0606BEAC);
            if (thor::game::p54_1_is_close_range(static_cast<int32_t>(c.r[0]))) {
                m.st16(c.r[13] + thor::game::P54_1_OFF_OBJ_WORD7E, 13u);
                m.st16(c.r[13] + thor::game::P54_1_OFF_OBJ_WORD4C, 34u);
                out = 1u;
                break;
            }
        }
        rem -= 1;
        c.r[14] += thor::game::P54_1_OBJ_STRIDE;
        if (rem > 0) {
            poll();
        }
    }
    c.r[0] = out;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604B044`.
inline void p54_1_f_0604B044(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    if (static_cast<int8_t>(m.ld8(thor::game::P54_1_PTR_060917B6)) == 0) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P54_1_OFF_OBJ_WORD80)) - 1);
        m.st16(c.r[4] + thor::game::P54_1_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next == 0) {
            call(c, 0x0604B062u, thor::game::P54_1_FUNC_06014A74);
            c.r[5] = 2u;
            c.r[4] = 1u;
            call(c, 0x0604B06Au, thor::game::P54_1_FUNC_0600504C);
            call(c, 0x0604B070u, thor::game::P54_1_FUNC_0600A3FA);
            c.r[4] = m.ld32(thor::game::P54_1_PTR_0609BA94);
            call(c, 0x0604B078u, thor::game::P54_1_FUNC_06078498);
            c.r[4] = m.ld32(thor::game::P54_1_PTR_0609BA98);
            call(c, 0x0604B080u, thor::game::P54_1_FUNC_06078498);
            call(c, 0x0604B086u, thor::game::P54_1_FUNC_002E4D34);
            uint32_t ptr = thor::game::P54_1_PTR_06088D14;
            int32_t rem = 0x80;
            while (rem > 0) {
                m.st16(ptr, 0u);
                rem -= 2;
                ptr += thor::game::P54_1_OBJ_STRIDE;
                m.st16(ptr, 0u);
                ptr += thor::game::P54_1_OBJ_STRIDE;
                if (rem > 0) {
                    poll();
                }
            }
            m.st8(thor::game::P54_1_PTR_06088B07, 1u);
        }
    }
    c.pc = c.pr;
}

/// @brief Native override for `0x0604F85E`.
inline void p54_1_f_0604F85E(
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
    const uint32_t sub = c.r[14] + thor::game::P54_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 95u;
        c.r[4] = c.r[14];
        call(c, 0x0604F87Cu, thor::game::P54_1_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        call(c, 0x0604F882u, thor::game::P54_1_FUNC_060078F4);
        m.st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7) | 0x19u);
        c.r[6] = 20u;
        c.r[5] = 43u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P54_1_FUNC_06013924);
        return;
    }
    if ((m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(c.r[14], 0u);
    } else {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 2u)));
        c.r[4] = 0x3400u;
        call(c, 0x0604F8B0u, thor::game::P54_1_FUNC_06004076);
        m.st32(c.r[14] + thor::game::P54_1_OFF_OBJ_ACC_Z,
             m.ld32(c.r[14] + thor::game::P54_1_OFF_OBJ_ACC_Z) + c.r[0]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06051888`.
inline void p54_1_f_06051888(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 15u;
        c.r[4] = c.r[14];
        call(c, 0x0605189Eu, thor::game::P54_1_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5,
            m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 0xF7u);
        m.st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE6,
            m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE6) & 0xBFu);
        m.st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7,
            (m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7) & 0xF7u) | 0x14u);
        c.r[4] = c.r[14];
        call(c, 0x060518BCu, thor::game::P54_1_FUNC_0601BCE4);
        c.r[5] = c.r[0];
        c.r[4] = c.r[14];
        call(c, 0x060518C4u, thor::game::P54_1_FUNC_0601B488);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        call(c, 0x060518CAu, thor::game::P54_1_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    } else if ((m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P54_1_PTR_06085E34;
        c.r[5] = 21u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P54_1_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06052914`.
inline void p54_1_f_06052914(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 42u;
        c.r[4] = c.r[14];
        call(c, 0x0605292Au, thor::game::P54_1_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7,
            (m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7) | 0x11u) & 0xF7u);
        m.st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE6,
            m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE6) | 0xCu);
        c.r[6] = 30u;
        c.r[5] = 112u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P54_1_FUNC_06013924);
        return;
    }
    if ((m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(c.r[14], 0u);
    } else {
        m.st32(c.r[14] + thor::game::P54_1_OFF_OBJ_POS32_X,
             m.ld32(c.r[14] + thor::game::P54_1_OFF_OBJ_POS32_X) + m.ld32(c.r[14] + thor::game::P54_1_OFF_OBJ_VEL32_X));
        m.st32(c.r[14] + thor::game::P54_1_OFF_OBJ_POS32_Y,
             m.ld32(c.r[14] + thor::game::P54_1_OFF_OBJ_POS32_Y) + m.ld32(c.r[14] + thor::game::P54_1_OFF_OBJ_VEL32_Y));
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605A50A`.
inline void p54_1_f_0605A50A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[12] = c.r[4];
    c.r[14] = c.r[5];
    c.r[15] -= 12u;
    c.r[13] = c.r[15];
    c.r[5] = 0u;
    c.r[4] = c.r[13];
    call(c, 0x0605A526u, thor::game::P54_1_FUNC_0601B792);
    const uint32_t p0 = c.r[13];
    const uint32_t p1 = c.r[13] + 4u;
    m.st32(p0, m.ld32(p0) + m.ld32(c.r[12] + 16u));
    m.st32(p1, m.ld32(p1) + m.ld32(c.r[12] + 20u));
    m.st16(c.r[14], m.ld16(p0));
    m.st16(c.r[14] + 2u, m.ld16(p1));
    c.r[14] += 4u;
    c.r[4] = c.r[12];
    call(c, 0x0605A54Eu, thor::game::P54_1_FUNC_060182CA);
    c.r[6] = c.r[0] & 1u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(p1)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(p0)));
    call(c, 0x0605A55Au, thor::game::P54_1_FUNC_0601BE92);
    m.st16(c.r[14], static_cast<uint16_t>(c.r[0]));
    c.r[15] += 12u;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605FC08`.
inline void p54_1_f_0605FC08(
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
    const uint32_t sub = c.r[14] + thor::game::P54_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD52)) == 20 &&
        (m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 4u) != 0u) {
        c.r[6] = 32u;
        c.r[5] = 76u;
        c.r[4] = thor::game::P54_1_PTR_06088D14;
        call(c, 0x0605FC2Eu, thor::game::P54_1_FUNC_06013924);
    }
    if ((m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD4C, 2u);
        m.st16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD7E, 12u);
        m.st16(sub + 28u, 20u);
        m.st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7) & 0xEFu);
        m.st16(thor::game::P54_1_PTR_06096A5C, 0u);
        c.r[14] = saved_r14;
        tail(c, thor::game::P54_1_FUNC_06014BDC);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06062472`.
inline void p54_1_f_06062472(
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
    const uint32_t sub = c.r[14] + thor::game::P54_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 12u;
        c.r[4] = c.r[14];
        call(c, 0x0606248Au, thor::game::P54_1_FUNC_0600B1E6);
        c.r[5] = 11u;
        c.r[4] = c.r[14];
        call(c, 0x06062490u, thor::game::P54_1_FUNC_06062B08);
        m.st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7) | 0x10u);
    } else {
        c.r[4] = c.r[14];
        call(c, 0x060624A2u, thor::game::P54_1_FUNC_0606196A);
        if ((m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
            m.st16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD72,
                 m.ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD74));
            c.r[5] = 0u;
            c.r[4] = c.r[14];
            call(c, 0x060624B8u, thor::game::P54_1_FUNC_0601A7C0);
            m.st16(thor::game::P54_1_PTR_06096A5C, 0u);
        } else {
            c.r[4] = c.r[14];
            call(c, 0x060624C4u, thor::game::P54_1_FUNC_06062B32);
            if (c.r[0] != 0u) {
                m.st16(sub + 8u, 2u);
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s27(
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
        case 0x06048B3Eu: p54_1_f_06048B3E(c, m, call, tail, poll); return true;
        case 0x0604B044u: p54_1_f_0604B044(c, m, call, tail, poll); return true;
        case 0x0604F85Eu: p54_1_f_0604F85E(c, m, call, tail, poll); return true;
        case 0x06051888u: p54_1_f_06051888(c, m, call, tail, poll); return true;
        case 0x06052914u: p54_1_f_06052914(c, m, call, tail, poll); return true;
        case 0x0605A50Au: p54_1_f_0605A50A(c, m, call, tail, poll); return true;
        case 0x0605FC08u: p54_1_f_0605FC08(c, m, call, tail, poll); return true;
        case 0x06062472u: p54_1_f_06062472(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
