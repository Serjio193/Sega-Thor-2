/// @file standalone_0th2_p90_99_s18_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 18.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p97_0th2_1.hpp"
#include "thor/game/p97_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06042EA4`.
inline void native_06042EA4(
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
        c.r[4] = r14; c.r[5] = (m.ld8(r13 + 4u) & 1u) + 4u;
        call(c, 0x06042EC4u, P97_1_FUNC_0600B1E6);
        if ((m.ld8(r13 + 4u) & 1u) == 0u) {
            m.st8(r14 + 7u, m.ld8(r14 + 7u) | 32u);
        }
        m.st8(r13 + 4u, m.ld8(r13 + 4u) & 253u);
        m.st32(r13 + 12u, 0u);
        m.st16(r13 + 28u, static_cast<uint16_t>(p97_1_angle_offset_f0(m.ld8(r14 + 97u))));
        c.r[4] = r14; c.r[5] = 135u; c.r[6] = 32u;
        tail(c, P97_1_FUNC_06013924);
        return;
    }
    c.r[4] = r14; call(c, 0x06042F06u, P97_1_FUNC_06041904);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x06042F10u, P97_1_FUNC_06041AA6);
    if (c.r[0] != 0u) { m.st8(r14 + 7u, m.ld8(r14 + 7u) & 223u); return; }
    c.r[4] = r14; call(c, 0x06042F20u, P97_1_FUNC_06042D48);
    if (c.r[0] != 0u) { m.st8(r14 + 7u, m.ld8(r14 + 7u) & 223u); return; }
    if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
        c.r[4] = r14; call(c, 0x06042F36u, P97_1_FUNC_06042DFA);
        if (c.r[0] != 0u) m.st8(r14 + 7u, m.ld8(r14 + 7u) & 223u);
        return;
    }
    c.r[4] = r14; call(c, 0x06042F46u, P97_1_FUNC_060426BC);
    c.r[4] = r14; call(c, 0x06042F4Au, P97_1_FUNC_060426DC);
    const int16_t w82 = static_cast<int16_t>(m.ld16(r14 + 82u));
    if ((w82 == 8 || w82 == 32) && (static_cast<int8_t>(m.ld8(r14 + 5u)) & 4) != 0 && static_cast<int16_t>(m.ld16(r14 + 12u)) == 0) {
        c.r[4] = r14;
        c.r[5] = ((m.ld32(r14 + 0x00BCu) & 0x20000000u) != 0u) ? 25u : 84u;
        c.r[6] = 30u;
        call(c, 0x06042F9Cu, P97_1_FUNC_06013924);
    }
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = 1u; c.r[6] = P97_1_FUNC_06042E88;
    tail(c, P97_1_FUNC_0600E384);
}

/// @brief Native override for `0x060391C6`.
inline void native_060391C6(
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
        c.r[4] = r14; c.r[5] = ((m.ld8(r13 + 4u) & 1u) != 0u ? 1u : 0u) + 32u;
        call(c, 0x06039212u, P97_1_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = 30u;
        call(c, 0x0603921Cu, P97_1_FUNC_06013924);
        int16_t w22 = static_cast<int16_t>(m.ld16(r13 + 22u));
        if (w22 > 0) {
            m.st8(r13 + 4u, m.ld8(r13 + 4u) | 32u);
            w22 = static_cast<int16_t>(w22 - 1);
            m.st16(r13 + 22u, static_cast<uint16_t>(w22));
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(10 - w22));
            if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) m.st16(r14 + 0x0080u, 0u);
        } else {
            const int32_t b4 = (m.ld8(r13 + 4u) & 1u) != 0u ? 1 : 0;
            m.st16(r14 + 0x0080u, static_cast<uint16_t>((-static_cast<int32_t>(m.ld8(r14 + 97u))) - b4 + 28));
        }
        return;
    }
    c.r[4] = r14; call(c, 0x06039270u, P97_1_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
        const int16_t w22 = static_cast<int16_t>(m.ld16(r13 + 22u));
        if (w22 > 0) {
            m.st8(r13 + 4u, m.ld8(r13 + 4u) | 8u);
        } else if (w22 < -3) {
            m.st8(r13 + 4u, m.ld8(r13 + 4u) | 16u);
        } else {
            call(c, 0x0603929Cu, P97_1_FUNC_06009F44);
            const uint8_t flag = ((c.r[0] & 15u) > 11u) ? 16u : 8u;
            m.st8(r13 + 4u, m.ld8(r13 + 4u) | flag);
            m.st16(r13 + 22u, static_cast<uint16_t>(w22 - 1));
        }
        c.r[4] = r14; call(c, 0x060392BAu, P97_1_FUNC_060386AE);
    } else if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 2) != 0 && static_cast<int16_t>(m.ld16(r14 + 0x0080u)) > 0) {
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        m.st16(r14 + 128u, static_cast<uint16_t>(m.ld16(r14 + 128u) - 1u));
    }
    c.r[4] = r14; c.r[5] = 4u;
    tail(c, P97_1_FUNC_0600E380);
}

/// @brief Native override for `0x0603A232`.
inline void native_0603A232(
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
    const uint32_t r12 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        const int16_t w76 = static_cast<int16_t>(m.ld16(r14 + 76u));
        const uint32_t bit0 = m.ld8(r12 + 4u) & 1u;
        if (w76 != static_cast<int16_t>(bit0)) {
            const uint32_t s = (bit0 != 0u) ? 1u : 0u;
            uint32_t r5 = (w76 == static_cast<int16_t>(s + 8u)) ? 14u : 6u;
            r5 += s;
            c.r[4] = r14; c.r[5] = r5;
            call(c, 0x0603A2B4u, P97_2_FUNC_0600B1E6);
            m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
            c.r[4] = r14; c.r[5] = 49u; c.r[6] = 30u;
            tail(c, P97_2_FUNC_06013924);
            return;
        }
    } else {
        const int16_t w76 = static_cast<int16_t>(m.ld16(r14 + 76u));
        const uint32_t bit0 = m.ld8(r12 + 4u) & 1u;
        if (w76 == static_cast<int16_t>(bit0 + 6u)) {
            if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) == 0) return;
            c.r[4] = r14; c.r[5] = bit0 + 14u;
            tail(c, P97_2_FUNC_0600B1E6);
            return;
        }
        if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) == 0) return;
    }
    c.r[6] = P97_2_ADDR_0608585C;
    if ((m.ld8(r12 + 4u) & 128u) != 0u) {
        c.r[4] = r14; c.r[5] = 25u;
        tail(c, P97_2_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14; c.r[5] = 0u;
    call(c, 0x0603A336u, P97_2_FUNC_0601BF98);
    m.st16(r14 + 128u, static_cast<uint16_t>(p97_2_countdown_b4(m.ld8(r14 + 97u))));
}

/// @brief Native override for `0x06050EBC`.
inline void native_06050EBC(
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
    if (static_cast<int16_t>(m.ld16(r13 + 0x0080u)) < 0) {
        m.st8(r13 + 7u, m.ld8(r13 + 7u) | 17u);
        m.st8(r13 + 6u, m.ld8(r13 + 6u) | 64u);
        m.st8(r13 + 5u, m.ld8(r13 + 5u) | 8u);
        m.st32(r14 + 20u, 0u);
        m.st32(r14 + 16u, 0u);
        m.st16(r14 + 24u, 8u);
        m.st16(r14 + 26u, 88u);
        m.st16(r14 + 28u, 0u);
        m.st16(r14 + 32u, 0u);
        m.st16(r13 + 118u, 0u);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 24u)) > 0) {
        const int16_t w28 = static_cast<int16_t>(m.ld16(r14 + 28u) - 1u);
        m.st16(r14 + 28u, static_cast<uint16_t>(w28));
        if (w28 <= 0) {
            m.st16(r14 + 28u, 22u);
            c.r[4] = r13; call(c, 0x06050F18u, P97_2_FUNC_06050DB6);
        }
    } else {
        const uint32_t obj = m.ld32(r14 + 20u);
        if (static_cast<int16_t>(m.ld16(obj + 118u)) != 0) {
            c.r[4] = r13; call(c, 0x06050F2Au, P97_2_FUNC_06050DA2);
            c.r[4] = r13; c.r[5] = 16u; c.r[6] = P97_2_ADDR_06085E34;
            tail(c, P97_2_FUNC_0601BF98);
            return;
        }
        c.r[4] = r13; call(c, 0x06050F42u, P97_2_FUNC_0601BCE4);
        c.r[5] = c.r[0]; c.r[4] = r13;
        call(c, 0x06050F4Au, P97_2_FUNC_0601B488);
        c.r[4] = c.r[0]; c.r[5] = 18u;
        call(c, 0x06050F52u, P97_2_FUNC_0601B274);
        const int32_t s = static_cast<int16_t>(c.r[0]);
        c.r[4] = r13; c.r[5] = static_cast<uint32_t>(s); c.r[6] = 0x00024000u;
        call(c, 0x06050F60u, P97_2_FUNC_0601B6E2);
        m.st32(r13 + 56u, m.ld32(r13 + 56u) + m.ld32(r13 + 64u));
        m.st32(r13 + 60u, m.ld32(r13 + 60u) + m.ld32(r13 + 68u));
        c.r[4] = m.ld32(r14 + 20u);
        call(c, 0x06050F78u, P97_2_FUNC_06050FEC);
    }
    const uint32_t obj16 = m.ld32(r14 + 16u);
    if (obj16 != 0u && static_cast<int16_t>(m.ld16(obj16)) == 48 && static_cast<int16_t>(m.ld16(obj16 + 118u)) == 0) {
        const int16_t w32 = static_cast<int16_t>(m.ld16(r14 + 32u));
        if ((w32 & 127) == 0) {
            c.r[4] = r13; c.r[5] = ((w32 & 128) != 0) ? 110u : 111u; c.r[6] = 100u;
            call(c, 0x06050FB0u, P97_2_FUNC_06013924);
        }
    }
    m.st16(r14 + 32u, static_cast<uint16_t>(m.ld16(r14 + 32u) + 1u));
}

/// @brief Native override for `0x0603D77C`.
inline void native_0603D77C(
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
    if ((m.ld32(r13) & 8u) != 0u) {
        const uint32_t p = m.ld32(r13 + 20u);
        if (p != 0u && static_cast<int16_t>(m.ld16(p)) > 0) {
            c.r[4] = r14; call(c, 0x0603D7CCu, P97_2_FUNC_0603D8D4);
            m.st32(r13, m.ld32(r13) & static_cast<uint32_t>(-9));
        } else {
            c.r[4] = r14; c.r[5] = 5u;
            call(c, 0x0603D7A2u, P97_2_FUNC_0603C204);
        }
        if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) return;
        c.r[4] = r14; c.r[5] = 0x0086u; c.r[6] = 30u;
        tail(c, P97_2_FUNC_06013924);
        return;
    }
    if ((m.ld32(r13) & 1u) != 0u) {
        m.st32(r13, m.ld32(r13) & static_cast<uint32_t>(-2));
        c.r[4] = 0x0100u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 8u)));
        call(c, 0x0603D808u, P97_2_FUNC_0600406C);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        c.r[6] = 100u; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 6u)));
        call(c, 0x0603D81Au, P97_2_FUNC_0601BBE8);
        const uint32_t r12 = c.r[0];
        m.st32(r13 + 20u, r12);
        if (r12 == 0u) {
            c.r[4] = r14; c.r[5] = 3u;
            tail(c, P97_2_FUNC_0603C204);
            return;
        }
        c.r[4] = r14; call(c, 0x0603D826u, P97_2_FUNC_0603D73E);
        const int16_t w10 = static_cast<int16_t>(m.ld16(r13 + 10u));
        if (w10 >= 1 && w10 <= 2) {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = P97_2_ADDR_060859A0;
            call(c, 0x0603D840u, P97_2_FUNC_0601BF98);
        } else {
            c.r[4] = 104u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 8u)));
            call(c, 0x0603D84Eu, P97_2_FUNC_0600406C);
            c.r[4] = r14; c.r[5] = r12; c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            call(c, 0x0603D85Cu, P97_2_FUNC_0601B1E8);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = 134u; c.r[6] = 30u;
                call(c, 0x0603D86Cu, P97_2_FUNC_06013924);
                c.r[4] = r14; c.r[5] = 1u;
                tail(c, P97_2_FUNC_0603C204);
                return;
            }
            c.r[4] = r14; call(c, 0x0603D876u, P97_2_FUNC_0603D8D4);
        }
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    c.r[4] = r14;
    tail(c, m.ld32(P97_2_ADDR_060859A0 + (idx << 2)));
}

} // namespace

bool dispatch_0th2_p90_99_s18(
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
        case 0x06042EA4u: native_06042EA4(c, m, call, tail, poll); return true;
        case 0x060391C6u: native_060391C6(c, m, call, tail, poll); return true;
        case 0x0603A232u: native_0603A232(c, m, call, tail, poll); return true;
        case 0x06050EBCu: native_06050EBC(c, m, call, tail, poll); return true;
        case 0x0603D77Cu: native_0603D77C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
