/// @file standalone_0th2_p80_84_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P80..P84, shard 5.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p82_0th2_4.hpp"
#include "thor/game/p82_0th2_5.hpp"
#include "thor/game/p83_0th2_1.hpp"
#include "thor/game/p83_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06061FEA`.
inline void native_06061FEA(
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
        c.r[4] = r14; c.r[5] = 8u;
        tail(c, P82_4_FUNC_06062B08);
        return;
    }
    const uint32_t r3_ptr = r14 + 0x00D4u;
    c.r[4] = r14;
    call(c, 0x06062014u, P82_4_FUNC_0606137A);
    if (c.r[0] != 0u) return;
    if (m.ld16(r3_ptr + 28u) == 0u) {
        c.r[4] = r14; c.r[5] = 192u; c.r[6] = 108u;
        call(c, 0x0606202Au, P82_4_FUNC_06061578);
    }
    c.r[4] = r14; c.r[5] = 20u; c.r[6] = 68u; c.r[7] = 12u;
    call(c, 0x06062034u, P82_4_FUNC_06062A0E);
    if (c.r[0] == 0u) return;
    c.r[4] = r14;
    call(c, 0x0606203Cu, P82_4_FUNC_06062C6C);
    const uint32_t r13 = c.r[0];
    if (r13 == 0u) return;
    c.r[4] = r14; c.r[5] = r13; c.r[6] = 70u;
    call(c, 0x0606204Au, P82_4_FUNC_06062CBC);
    c.r[4] = r13; c.r[5] = 26u; c.r[6] = P82_4_ADDR_06086130;
    tail(c, P82_4_FUNC_0601BF98);
}

/// @brief Native override for `0x0603B2CC`.
inline void native_0603B2CC(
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
        c.r[4] = r14; c.r[5] = 2u;
        call(c, 0x0603B2EAu, P82_4_FUNC_0600B1E6);
        m.st16(r14 + 0x008Au, 0u);
        m.st32(r14 + 48u, 0u);
        m.st16(r14 + 106u, 0u);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) & 0xF7u);
        m.st32(r3_ptr, p82_4_clear_bit0(m.ld32(r3_ptr)));
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        c.r[4] = r14;
        call(c, 0x0603B312u, P82_4_FUNC_0601985E);
        if (c.r[0] != 0u) return;
        c.r[4] = r14; c.r[5] = 54u; c.r[6] = 30u;
        tail(c, P82_4_FUNC_06013924);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 114u, m.ld16(r14 + 116u));
        c.r[4] = r14; c.r[5] = 0u;
        tail(c, P82_4_FUNC_0601A7C0);
    }
}

/// @brief Native override for `0x0606866A`.
inline void native_0606866A(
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
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x06068686u, P82_5_FUNC_0600B1E6);
        m.st8(r14 + 95u, 0u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        call(c, 0x0606869Au, P82_5_FUNC_060180B8);
        m.st16(r14 + 0x0080u, m.ld16(r13 + 2u));
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
    call(c, 0x060686ACu, P82_5_FUNC_06018250);
    if (c.r[0] != 0u) {
        const uint16_t raw = m.ld16(r14 + 0x0080u);
        if (raw == 0u) {
            if ((m.ld8(r14 + 5u) & 1u) != 0u) {
                c.r[4] = r14; c.r[5] = 1u; c.r[6] = P82_5_ADDR_060863A8;
                tail(c, P82_5_FUNC_0601BF98);
            }
        } else {
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(p82_5_dec_timer(raw)));
        }
    } else {
        m.st16(r14 + 0x0080u, 0u);
    }
}

/// @brief Native override for `0x0604097A`.
inline void native_0604097A(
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
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x06040998u, P82_5_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xEFu);
        m.st32(r3_ptr + 20u, 0u);
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P82_5_FUNC_0601CE06);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060409B6u, P82_5_FUNC_0604051C);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x060409BEu, P82_5_FUNC_06040940);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x060409C6u, P82_5_FUNC_060405D8);
    if ((m.ld8(r14 + 5u) & 1u) == 0u) return;
    const int16_t r3_val = p82_5_dec_timer(m.ld16(r14 + 0x0080u));
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val > 0) return;
    c.r[4] = r14;
    call(c, 0x060409E0u, P82_5_FUNC_0601CE64);
    c.r[4] = r14; c.r[5] = 2u; c.r[6] = P82_5_ADDR_06085A3C;
    tail(c, P82_5_FUNC_0601BF98);
}

/// @brief Native override for `0x06062130`.
inline void native_06062130(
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
        c.r[4] = r14; c.r[5] = 12u;
        call(c, 0x06062148u, P83_1_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 11u;
        tail(c, P83_1_FUNC_06062B08);
        return;
    }
    const uint32_t r3_ptr = r14 + 0x00D4u;
    c.r[4] = r14;
    call(c, 0x0606215Eu, P83_1_FUNC_0606137A);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P83_1_FUNC_06061304;
    call(c, 0x0606216Cu, P83_1_FUNC_0600E384);
    if (m.ld16(r14 + 82u) == 12u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 11u; c.r[6] = P83_1_ADDR_06086130;
        tail(c, P83_1_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060621B6u, P83_1_FUNC_06062B32);
    if (c.r[0] != 0u) m.st16(r3_ptr + 8u, 2u);
}

/// @brief Native override for `0x0604F3B6`.
inline void native_0604F3B6(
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
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 92u;
        call(c, 0x0604F3D4u, P83_1_FUNC_0600B1E6);
        c.r[4] = r14;
        call(c, 0x0604F3DAu, P83_1_FUNC_0604D47A);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))));
        call(c, 0x0604F3E0u, P83_1_FUNC_0601B348);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[6] = 0x0001C000u;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 2u))));
        c.r[4] = r14;
        call(c, 0x0604F3F2u, P83_1_FUNC_0601B6EC);
        c.r[4] = r14; c.r[5] = 54u; c.r[6] = 36u;
        tail(c, P83_1_FUNC_06013924);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) m.st16(r14, 0u);
    c.r[4] = r14; c.r[5] = 19u; c.r[6] = P83_1_FUNC_0604D62E;
    call(c, 0x0604F45Cu, P83_1_FUNC_0600E384);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
}

/// @brief Native override for `0x0603D25E`.
inline void native_0603D25E(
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
    const uint32_t r13 = c.r[4];
    const uint32_t r14 = r13 + 0x00D4u;
    const uint32_t d = m.ld32(r14);
    if ((d & 8u) != 0u) {
        const uint32_t masked = d & 0x0000E000u;
        if (masked == 0x6000u) return;
        c.r[4] = r13;
        c.r[5] = p83_1_map_e000_action(masked);
        c.r[6] = P83_1_ADDR_060859A0;
        call(c, 0x0603D2A8u, P83_1_FUNC_0601BF98);
        m.st32(r14, m.ld32(r14) & 0xFFFFFFF7u);
        return;
    }
    if ((d & 1u) != 0u) m.st32(r14, d & 0xFFFFFFFEu);
    const int32_t idx = static_cast<int16_t>(m.ld16(r13 + 126u));
    const uint32_t target = m.ld32(P83_1_ADDR_060859A0 + static_cast<uint32_t>(idx << 2));
    c.r[4] = r13;
    tail(c, target);
}

/// @brief Native override for `0x06067914`.
inline void native_06067914(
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
    const uint32_t r4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        m.st16(r4_ptr, m.ld16(r14 + 76u));
        c.r[4] = r14; c.r[5] = 5u;
        call(c, 0x06067936u, P83_2_FUNC_0600B1E6);
        m.st8(r14 + 95u, 3u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        call(c, 0x0606794Au, P83_2_FUNC_060180B8);
        m.st16(r14 + 128u, 60u);
        return;
    }
    const int16_t r2_val = p83_2_dec_timer(m.ld16(r14 + 0x0080u));
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(r2_val));
    if (r2_val <= 0) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P83_2_ADDR_06086300;
        tail(c, P83_2_FUNC_0601BF98);
        return;
    }
    const uint32_t old_w = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r4_ptr))));
    m.st16(r4_ptr, m.ld16(r14 + 76u));
    c.r[4] = r14; c.r[5] = old_w;
    tail(c, P83_2_FUNC_0600B1E6);
}

/// @brief Native override for `0x0604F522`.
inline void native_0604F522(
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
        c.r[4] = r14; c.r[5] = 85u;
        tail(c, P83_2_FUNC_0600B1E6);
        return;
    }
    const int8_t b98 = static_cast<int8_t>(m.ld8(r14 + 98u));
    if (b98 != 0) {
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        m.st8(r14 + 98u, static_cast<uint8_t>(b98 - 1));
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        call(c, 0x0604F5A0u, P83_2_FUNC_0601BCE4);
        m.st32(r3_ptr + 4u, c.r[0]);
        c.r[4] = r14; c.r[5] = 20u; c.r[6] = P83_2_ADDR_06085DD4;
        tail(c, P83_2_FUNC_0601BF98);
    } else {
        c.r[4] = r14; c.r[5] = 18u;
        tail(c, P83_2_FUNC_0600E380);
    }
}

} // namespace

bool dispatch_0th2_p80_84_s5(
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
        case 0x06061FEAu: native_06061FEA(c, m, call, tail, poll); return true;
        case 0x0603B2CCu: native_0603B2CC(c, m, call, tail, poll); return true;
        case 0x0606866Au: native_0606866A(c, m, call, tail, poll); return true;
        case 0x0604097Au: native_0604097A(c, m, call, tail, poll); return true;
        case 0x06062130u: native_06062130(c, m, call, tail, poll); return true;
        case 0x0604F3B6u: native_0604F3B6(c, m, call, tail, poll); return true;
        case 0x0603D25Eu: native_0603D25E(c, m, call, tail, poll); return true;
        case 0x06067914u: native_06067914(c, m, call, tail, poll); return true;
        case 0x0604F522u: native_0604F522(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
