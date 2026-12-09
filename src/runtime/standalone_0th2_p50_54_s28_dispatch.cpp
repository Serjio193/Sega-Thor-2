/// @file standalone_0th2_p50_54_s28_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 28 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p54_0th2_1.hpp"
#include "thor/game/p54_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06080E90`.
inline void p54_1_f_06080E90(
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
    m.st32(c.r[15] + 4u, c.r[4]);
    m.st32(c.r[15] + 8u, c.r[5]);
    m.st32(c.r[15] + 0u, c.r[6]);
    c.r[4] = c.r[15] + 20u;
    call(c, 0x06080EA2u, thor::game::P54_1_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 20u;
    const uint32_t rsp = c.r[15] + 12u;
    m.st8(pkt + 0u, 86u);
    c.r[5] = rsp;
    c.r[4] = pkt;
    call(c, 0x06080EB4u, thor::game::P54_1_FUNC_06080D7C);
    const uint32_t ret = c.r[0];
    m.st32(m.ld32(c.r[15] + 8u), static_cast<uint32_t>(m.ld16(rsp + 2u)) & 0xFFFFu);
    m.st32(m.ld32(c.r[15] + 4u), static_cast<uint32_t>(m.ld8(rsp + 4u)) & 0xFFu);
    m.st32(m.ld32(c.r[15] + 0u), thor::game::p54_1_mask24(m.ld32(rsp + 8u)));
    c.r[0] = ret;
    c.r[15] += 28u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06081262`.
inline void p54_1_f_06081262(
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
    m.st32(c.r[15] + 4u, c.r[5]);
    c.r[4] = c.r[15] + 20u;
    call(c, 0x06081272u, thor::game::P54_1_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 20u;
    const uint32_t rsp = c.r[15] + 12u;
    m.st8(pkt + 0u, 115u);
    m.st32(pkt + 4u, m.ld32(c.r[15] + 8u));
    m.st8(pkt + 4u, 0u);
    c.r[6] = rsp;
    c.r[5] = pkt;
    c.r[4] = 0u;
    call(c, 0x06081298u, thor::game::P54_1_FUNC_060818AA);
    if (c.r[0] == 0u) {
        const uint32_t nwords = thor::game::p54_1_mask24(m.ld32(rsp));
        m.st32(c.r[15], nwords);
        c.r[5] = m.ld32(c.r[15] + 4u);
        c.r[4] = nwords;
        call(c, 0x060812C8u, thor::game::P54_1_FUNC_06077FAC);
    }
    c.r[15] += 28u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06010B14`.
inline void p54_2_f_06010B14(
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
    c.r[15] -= 12u;
    c.r[6] = 94u;
    c.r[5] = 58u;
    call(c, 0x06010B24u, thor::game::P54_2_FUNC_0600B204);
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE5C)));
    call(c, 0x06010B2Cu, thor::game::P54_2_FUNC_06012E20);
    c.r[7] = c.r[15] + 8u;
    c.r[6] = c.r[15] + 4u;
    c.r[5] = c.r[15];
    c.r[4] = c.r[0];
    call(c, 0x06010B3Cu, thor::game::P54_2_FUNC_0601290E);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD5A)));
    c.r[4] = m.ld32(c.r[15]) << 1;
    call(c, 0x06010B48u, thor::game::P54_2_FUNC_06004076);
    m.st32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_X, c.r[0]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD5A)));
    c.r[4] = m.ld32(c.r[15] + 4u) << 1;
    call(c, 0x06010B5Au, thor::game::P54_2_FUNC_06004076);
    m.st32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_Y, c.r[0]);
    m.st32(c.r[14] + thor::game::P54_2_OFF_OBJ_POS32_X,
         m.ld32(c.r[14] + thor::game::P54_2_OFF_OBJ_POS32_X) + m.ld32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_X));
    m.st32(c.r[14] + thor::game::P54_2_OFF_OBJ_POS32_Y,
         m.ld32(c.r[14] + thor::game::P54_2_OFF_OBJ_POS32_Y) + m.ld32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_Y));
    c.r[15] += 12u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0601E5C4`.
inline void p54_2_f_0601E5C4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    if (c.r[4] == 0u) {
        tail(c, thor::game::P54_2_FUNC_0600B70C);
        return;
    }
    if (c.r[4] == 1u) {
        call(c, 0x0601E5E8u, thor::game::P54_2_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0]) == 0) {
            c.r[7] = 0x8888u; c.r[6] = 0u; c.r[5] = 3u; c.r[4] = 0u;
            call(c, 0x0601E5FAu, thor::game::P54_2_FUNC_0600C684);
            c.r[7] = 0x4444u; c.r[6] = 0u; c.r[5] = 4u; c.r[4] = 0u;
            call(c, 0x0601E604u, thor::game::P54_2_FUNC_0600C684);
            c.r[7] = 0x2222u; c.r[6] = 0u; c.r[5] = 5u; c.r[4] = 0u;
            call(c, 0x0601E60Eu, thor::game::P54_2_FUNC_0600C684);
        }
        c.pc = c.pr;
        return;
    }
    if (c.r[4] == 2u) {
        c.r[7] = 13u; c.r[6] = 38u; c.r[5] = 19u; c.r[4] = 1u;
        tail(c, thor::game::P54_2_FUNC_0600C8AE);
        return;
    }
    c.pc = c.pr;
}

/// @brief Native override for `0x0603B0D4`.
inline void p54_2_f_0603B0D4(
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
    c.r[13] = c.r[14] + thor::game::P54_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[13] + 4u)) + 8);
        c.r[4] = c.r[14];
        call(c, 0x0603B0F4u, thor::game::P54_2_FUNC_0600B1E6);
        m.st32(c.r[13], m.ld32(c.r[13]) & 0xFFFFFFFEu);
        m.st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7) | 0x11u);
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    if ((m.ld16(thor::game::P54_2_PTR_06088B0A) & 1u) != 0u) {
        const uint8_t b4 = static_cast<uint8_t>((m.ld8(c.r[13] + 4u) + 1u) & 7u);
        m.st8(c.r[13] + 4u, b4);
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(b4)) + 8u;
        c.r[4] = c.r[14];
        call(c, 0x0603B120u, thor::game::P54_2_FUNC_0600B1E6);
    }
    c.r[5] = 0u;
    c.r[4] = c.r[14];
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, thor::game::P54_2_FUNC_06018CC0);
}

/// @brief Native override for `0x0603C85C`.
inline void p54_2_f_0603C85C(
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
    c.r[13] = c.r[14] + thor::game::P54_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) < 0) {
        if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD4C)) != 7) {
            c.r[5] = 7u;
            c.r[4] = c.r[14];
            call(c, 0x0603C880u, thor::game::P54_2_FUNC_0600B1E6);
        }
        m.st32(c.r[13], (m.ld32(c.r[13]) & 0xFFFFFFFEu) | 0x00040000u);
        m.st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7,
            (m.ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7) | 0x14u) & 0xF6u);
    } else {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) - 1);
        m.st16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next <= 0) {
            m.st32(c.r[13], m.ld32(c.r[13]) | 3u);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604D6BA`.
inline void p54_2_f_0604D6BA(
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
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD74)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD72)));
    call(c, 0x0604D6CCu, thor::game::P54_2_FUNC_0601C090);
    const int32_t lvl = thor::game::p54_2_clamp_level(
        static_cast<int8_t>(c.r[0]),
        static_cast<int16_t>(m.ld16(thor::game::P54_2_PTR_060889BE)),
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD0C)));
    m.st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE61, static_cast<uint8_t>(lvl));
    m.st16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD6C, thor::game::p54_2_word6c_from_level(lvl));
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06063874`.
inline void p54_2_f_06063874(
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
    c.r[14] = c.r[5];
    c.r[13] = c.r[4];
    if ((m.ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE64) & 2u) == 0u) {
        const uint32_t sub = c.r[13] + thor::game::P54_2_OFF_SUBSTRUCT_D4;
        c.r[5] = c.r[14];
        c.r[4] = c.r[13];
        call(c, 0x06063896u, thor::game::P54_2_FUNC_0601B488);
        c.r[6] = 0x00023000u;
        c.r[5] = c.r[0];
        c.r[4] = c.r[14];
        call(c, 0x060638A0u, thor::game::P54_2_FUNC_0601B6E2);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
        call(c, 0x060638AAu, thor::game::P54_2_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
        const uint32_t src_vx = m.ld32(c.r[13] + thor::game::P54_2_OFF_OBJ_VEL32_X);
        m.st32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_X,
             m.ld32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_X) + src_vx);
        m.st32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_Y,
             m.ld32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_Y) + src_vx);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06067018`.
inline void p54_2_f_06067018(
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
        c.r[5] = 5u;
        c.r[4] = c.r[14];
        call(c, 0x0606702Eu, thor::game::P54_2_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE5F, 2u);
        m.st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7) | 0xDu);
        m.st16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80, 0xF0u);
    } else {
        c.r[4] = c.r[14];
        call(c, 0x06067048u, thor::game::P54_2_FUNC_06066C20);
        if (c.r[0] == 0u) {
            const int16_t next = static_cast<int16_t>(
                static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) - 1);
            m.st16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
            if (next <= 0) {
                c.r[6] = thor::game::P54_2_PTR_060862B8;
                c.r[5] = 9u;
                c.r[4] = c.r[14];
                c.r[14] = saved_r14;
                tail(c, thor::game::P54_2_FUNC_0601BF98);
                return;
            }
            c.r[5] = 2u;
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            tail(c, thor::game::P54_2_FUNC_0600E380);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s28(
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
        case 0x06080E90u: p54_1_f_06080E90(c, m, call, tail, poll); return true;
        case 0x06081262u: p54_1_f_06081262(c, m, call, tail, poll); return true;
        case 0x06010B14u: p54_2_f_06010B14(c, m, call, tail, poll); return true;
        case 0x0601E5C4u: p54_2_f_0601E5C4(c, m, call, tail, poll); return true;
        case 0x0603B0D4u: p54_2_f_0603B0D4(c, m, call, tail, poll); return true;
        case 0x0603C85Cu: p54_2_f_0603C85C(c, m, call, tail, poll); return true;
        case 0x0604D6BAu: p54_2_f_0604D6BA(c, m, call, tail, poll); return true;
        case 0x06063874u: p54_2_f_06063874(c, m, call, tail, poll); return true;
        case 0x06067018u: p54_2_f_06067018(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
