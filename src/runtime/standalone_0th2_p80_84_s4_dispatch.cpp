/// @file standalone_0th2_p80_84_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P80..P84, shard 4.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p82_0th2_1.hpp"
#include "thor/game/p82_0th2_2.hpp"
#include "thor/game/p82_0th2_3.hpp"
#include "thor/game/p82_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06069048`.
inline void native_06069048(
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
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x06069066u, P82_1_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 8u);
        m.st8(r14 + 0x0090u, 0u);
        m.st32(r14 + 48u, 0u);
        c.r[4] = 0u;
        call(c, 0x06069078u, P82_1_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = p82_1_scaled_anim_slot(c.r[0]);
        c.r[6] = 30u;
        tail(c, P82_1_FUNC_06013924);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) == 0u) return;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r3_ptr + 4u))));
    call(c, 0x060690A4u, P82_1_FUNC_06018250);
    c.r[4] = r14;
    c.r[5] = (c.r[0] != 0u) ? 3u : 0u;
    c.r[6] = P82_1_ADDR_060863D4;
    tail(c, P82_1_FUNC_0601BF98);
}

/// @brief Native override for `0x0604228C`.
inline void native_0604228C(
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
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        const uint32_t r2_ptr = r14 + 0x00D4u;
        c.r[4] = r14;
        c.r[5] = (m.ld8(r2_ptr + 4u) & 1u) + 30u;
        call(c, 0x060422B4u, P82_2_FUNC_0600B1E6);
        m.st8(P82_2_ADDR_06088B0F, 3u);
        if (m.ld16(r14 + 114u) == 0u) {
            c.r[4] = r14; c.r[5] = 136u; c.r[6] = 32u;
            tail(c, P82_2_FUNC_06013924);
        }
        return;
    }
    c.r[4] = r14;
    call(c, 0x060422D8u, P82_2_FUNC_06041B44);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 2u) == 0u) return;
    c.r[4] = r14;
    c.r[5] = (m.ld16(r14 + 114u) != 0u) ? 5u : 6u;
    c.r[6] = P82_2_ADDR_06085A70;
    tail(c, P82_2_FUNC_0601BF98);
}

/// @brief Native override for `0x06046FC0`.
inline void native_06046FC0(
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
    using namespace thor::game;
    const uint32_t r4_in = c.r[4];
    const uint32_t r5_ptr = r4_in + 0x00D4u;
    const int16_t r3_val = static_cast<int16_t>(m.ld16(r4_in + 0x0080u) - 1u);
    m.st16(r4_in + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val < 0) {
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(P82_2_ADDR_06088D14 + 114u))));
        c.r[5] = r5_ptr;
        c.r[0] = 6u;
        call(c, 0x06046FE0u, P82_2_FUNC_0606DD04);
        const uint32_t cur_r4 = c.r[4];
        const uint32_t cur_r5 = c.r[5];
        m.st16(cur_r4 + 116u, static_cast<uint16_t>(c.r[0]));
        m.st16(cur_r4 + 114u, m.ld16(cur_r4 + 116u));
        m.st16(cur_r4 + 76u, 3u);
        m.st16(cur_r4 + 126u, 3u);
        m.st8(cur_r5 + 16u, 0u);
        m.st16(cur_r4 + 110u, 0u);
        m.st16(cur_r4 + 138u, 0u);
        m.st8(cur_r4 + 7u, m.ld8(cur_r4 + 7u) & 0xEFu);
        m.st16(cur_r5 + 14u, 0u);
        m.st8(cur_r4 + 7u, m.ld8(cur_r4 + 7u) & 0xFBu);
        c.r[4] = 103u;
        call(c, 0x0604701Cu, P82_2_FUNC_06005CB6);
        c.r[4] = P82_2_ADDR_06088D14; c.r[5] = 113u; c.r[6] = 100u;
        tail(c, P82_2_FUNC_06013924);
        return;
    }
    m.st16(r4_in + 88u, static_cast<uint16_t>(m.ld16(r4_in + 88u) + 2u));
    m.st16(r4_in + 90u, static_cast<uint16_t>(m.ld16(r4_in + 90u) + 2u));
}

/// @brief Native override for `0x06012490`.
inline void native_06012490(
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
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if ((m.ld32(r14 + 8u) & 1u) != 0u) {
        c.r[4] = r14;
        call(c, 0x060124A4u, P82_2_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = r14; c.r[5] = 4u; c.r[6] = 4u;
        call(c, 0x060124B4u, P82_2_FUNC_0600B204);
        c.r[5] = p82_2_select_anim(m.ld32(r14 + 0x00BCu), m.ld32(r14 + 12u));
        c.r[6] = 32u;
        c.r[4] = r14;
        call(c, 0x060124D4u, P82_2_FUNC_06013924);
        m.st8(P82_2_ADDR_06088B0E, 0u);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 76u, 28u);
        c.r[4] = r14;
        tail(c, P82_2_FUNC_06012E92);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060124F4u, P82_2_FUNC_06012E92);
    m.st8(m.ld32(P82_2_ADDR_06094F48) + 11u, 2u);
    c.r[4] = r14; c.r[5] = 2u;
    tail(c, P82_2_FUNC_0600E380);
}

/// @brief Native override for `0x060686E6`.
inline void native_060686E6(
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
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x06068704u, P82_3_FUNC_0600B1E6);
        c.r[4] = r14;
        call(c, 0x06068708u, P82_3_FUNC_0606885A);
        c.r[4] = r14; c.r[5] = 92u; c.r[6] = 30u;
        tail(c, P82_3_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0606871Cu, P82_3_FUNC_060687E6);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P82_3_ADDR_060863A8;
        tail(c, P82_3_FUNC_0601BF98);
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r3_ptr + 4u))));
    call(c, 0x06068736u, P82_3_FUNC_06018250);
    if (c.r[0] == 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P82_3_ADDR_060863A8;
        tail(c, P82_3_FUNC_0601BF98);
    } else {
        c.r[4] = r14; c.r[5] = 0u;
        tail(c, P82_3_FUNC_0600E380);
    }
}

/// @brief Native override for `0x06051D3E`.
inline void native_06051D3E(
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
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 32u;
        call(c, 0x06051D56u, P82_3_FUNC_0600B1E6);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) & 0xF7u);
        m.st8(r14 + 6u, m.ld8(r14 + 6u) & 0xBFu);
        m.st8(r14 + 7u, (m.ld8(r14 + 7u) & 0xE7u) | 4u);
        m.st8(r14 + 92u, 0u);
        c.r[4] = r14; c.r[5] = 167u; c.r[6] = 64u;
        tail(c, P82_3_FUNC_06013924);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        const uint32_t r13 = r14 + 0x00D4u;
        if (m.ld8(r13 + 12u) == 0u) {
            call(c, 0x06051DB6u, P82_3_FUNC_06014BDC);
            m.st8(r13 + 12u, 1u);
        }
        c.r[4] = r14; c.r[5] = 28u; c.r[6] = P82_3_ADDR_06085E34;
        call(c, 0x06051DC4u, P82_3_FUNC_0601BF98);
    }
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P82_3_FUNC_06051ABC;
    tail(c, P82_3_FUNC_0600E384);
}

/// @brief Native override for `0x06034C62`.
inline void native_06034C62(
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
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 6u;
        call(c, 0x06034C7Au, P82_3_FUNC_0600B1E6);
        m.st8(r14 + 7u, (m.ld8(r14 + 7u) | 1u) & 0xFBu);
        c.r[4] = r14;
        tail(c, P82_3_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06034C96u, P82_3_FUNC_060341EC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x06034CA0u, P82_3_FUNC_06018AFE);
    const uint32_t st = c.r[0];
    if (st != 2u && st != 3u && st != 4u) return;
    c.r[4] = r14;
    c.r[5] = p82_3_map_action(st, m.ld32(r14 + 0x00BCu));
    c.r[6] = P82_3_ADDR_06085788;
    tail(c, P82_3_FUNC_0601BF98);
}

/// @brief Native override for `0x06069FAC`.
inline void native_06069FAC(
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
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 6u;
        call(c, 0x06069FC4u, P82_4_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        tail(c, P82_4_FUNC_060180B8);
        return;
    }
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14, 0u);
    } else {
        if (m.ld16(r14 + 82u) == 4u && (m.ld8(r14 + 5u) & 4u) != 0u) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r3_ptr + 4u))));
            call(c, 0x0606A002u, P82_4_FUNC_060181E4);
        }
        c.r[4] = r14; c.r[5] = 2u;
        call(c, 0x0606A00Au, P82_4_FUNC_0600E380);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) >= 8) {
        c.r[4] = r14;
        tail(c, P82_4_FUNC_060699A4);
    }
}

} // namespace

bool dispatch_0th2_p80_84_s4(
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
        case 0x06069048u: native_06069048(c, m, call, tail, poll); return true;
        case 0x0604228Cu: native_0604228C(c, m, call, tail, poll); return true;
        case 0x06046FC0u: native_06046FC0(c, m, call, tail, poll); return true;
        case 0x06012490u: native_06012490(c, m, call, tail, poll); return true;
        case 0x060686E6u: native_060686E6(c, m, call, tail, poll); return true;
        case 0x06051D3Eu: native_06051D3E(c, m, call, tail, poll); return true;
        case 0x06034C62u: native_06034C62(c, m, call, tail, poll); return true;
        case 0x06069FACu: native_06069FAC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
