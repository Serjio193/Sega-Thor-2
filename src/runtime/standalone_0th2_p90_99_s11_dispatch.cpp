/// @file standalone_0th2_p90_99_s11_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 11.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p94_0th2_3.hpp"
#include "thor/game/p94_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603B15C`.
inline void native_0603B15C(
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
    constexpr uint32_t r13 = 0x00010000u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x0603B17Eu, P94_3_FUNC_0600B1E6);
        m.st32(r12, m.ld32(r12) & 0xFFFFFFFEu);
        m.st32(r14 + 8u, 0u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 9u);
        m.st32(r14 + 48u, 0u);
        m.st32(r14 + 24u, m.ld32(r14 + 24u) + r13);
        c.r[4] = r14;
        tail(c, P94_3_FUNC_0600DEDC);
        return;
    }
    const uint32_t f = m.ld32(r12) ^ r13;
    m.st32(r12, f);
    if ((f & r13) != 0u) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        return;
    }
    c.r[4] = r14; c.r[5] = 2u; c.r[6] = P94_3_FUNC_0603B232;
    call(c, 0x0603B1BCu, P94_3_FUNC_0600E384);
    bool jump_9 = (static_cast<int32_t>(c.r[0]) > 0);
    if (!jump_9) {
        c.r[4] = r14; c.r[5] = 0x00F4u;
        call(c, 0x0603B1C8u, P94_3_FUNC_0600ED3C);
        const uint32_t obj = c.r[0];
        if (obj != 0u && (obj != m.ld32(r12 + 8u) || m.ld16(m.ld32(r12 + 8u)) != 87u)) {
            jump_9 = true;
        } else if ((m.ld32(r14 + 8u) & 0x1F80u) != 0u) {
            jump_9 = true;
        } else {
            c.r[4] = r14;
            call(c, 0x0603B1EAu, P94_3_FUNC_0601985E);
            jump_9 = (c.r[0] != 0u);
        }
    }
    if (jump_9) {
        if (m.ld8(r14 + 98u) != 0u) {
            m.st8(r14 + 98u, static_cast<uint8_t>(m.ld8(r14 + 98u) + 1u));
        }
        c.r[4] = r14; c.r[5] = 9u; c.r[6] = P94_3_ADDR_06085910;
        tail(c, P94_3_FUNC_0601BF98);
        return;
    }
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
}

/// @brief Native override for `0x06059786`.
inline void native_06059786(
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
        c.r[4] = r14; c.r[5] = 17u;
        call(c, 0x060597A2u, P94_3_FUNC_0600B1E6);
        m.st8(r13 + 16u, m.ld8(r13 + 16u) & 0xF7u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060597B4u, P94_3_FUNC_060581A4);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        if (m.ld8(r13 + 30u) >= 10u && (m.ld8(r13 + 16u) & 8u) == 0u) {
            m.st8(r13 + 30u, static_cast<uint8_t>(m.ld8(r13 + 30u) - 5u));
            m.st8(r13 + 16u, m.ld8(r13 + 16u) | 8u);
            return;
        }
        c.r[4] = r14; c.r[5] = 19u; c.r[6] = P94_3_ADDR_06085F40;
        tail(c, P94_3_FUNC_0601BF98);
        return;
    }
    const int16_t w82 = static_cast<int16_t>(m.ld16(r14 + 82u));
    if (p94_3_needs_check_5954a(w82)) {
        c.r[4] = r14;
        call(c, 0x0605982Eu, P94_3_FUNC_0605954A);
        if (c.r[0] != 0u) {
            return;
        }
    }
    const int16_t cur82 = static_cast<int16_t>(m.ld16(r14 + 82u));
    if (cur82 == 0 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = 30u;
        call(c, 0x0605984Au, P94_3_FUNC_06013924);
    } else if (cur82 == 32 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = 30u;
        call(c, 0x06059866u, P94_3_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 3u;
    tail(c, P94_3_FUNC_0600E380);
}

/// @brief Native override for `0x0603DD4A`.
inline void native_0603DD4A(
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
    constexpr uint32_t r12 = 0x00020000u;
    if ((m.ld32(r14) & 8u) != 0u) {
        m.st8(r13 + 7u, m.ld8(r13 + 7u) & 239u);
        m.st32(r14, m.ld32(r14) & 0xFFFDFFFFu);
        c.r[4] = r13;
        call(c, 0x0603DD72u, P94_4_FUNC_0603DE4C);
        m.st32(r14, m.ld32(r14) & 0xFFFFFFF7u);
    } else {
        if ((m.ld32(r14) & r12) == 0u) {
            c.r[4] = 56u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 8u))));
            call(c, 0x0603DDBAu, P94_4_FUNC_0600406C);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
            c.r[4] = r13;
            c.r[6] = 110u;
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 6u))));
            call(c, 0x0603DDCCu, P94_4_FUNC_0601BBE8);
            m.st32(r14 + 20u, c.r[0]);
            if (c.r[0] != 0u) {
                m.st32(r14, m.ld32(r14) | r12);
            }
        }
        if ((m.ld32(r14) & 1u) != 0u) {
            m.st32(r14, m.ld32(r14) & 0xFFFFFFFEu);
            bool fire = false;
            if ((m.ld32(r14) & 0x0400u) != 0u) {
                m.st32(r14, m.ld32(r14) & 0xFFFFFBFFu);
                fire = true;
            } else {
                c.r[4] = r13;
                call(c, 0x0603DE12u, P94_4_FUNC_0603D73E);
                if (c.r[0] != 0u) {
                    fire = true;
                } else if ((m.ld32(r14) & r12) != 0u) {
                    c.r[4] = r13;
                    call(c, 0x0603DE20u, P94_4_FUNC_0603DEC4);
                    fire = (c.r[0] == 0u);
                } else {
                    c.r[4] = r13;
                    call(c, 0x0603DE2Eu, P94_4_FUNC_0601BCE4);
                    m.st32(r14 + 20u, c.r[0]);
                    c.r[4] = r13;
                    call(c, 0x0603DE34u, P94_4_FUNC_0603DE4C);
                }
            }
            if (fire) {
                c.r[4] = r13; c.r[5] = 0x0003E000u;
                call(c, 0x0603DE00u, P94_4_FUNC_0603C274);
                c.r[4] = r13; c.r[5] = 14u; c.r[6] = P94_4_ADDR_060859A0;
                call(c, 0x0603DE0Au, P94_4_FUNC_0601BF98);
            }
        }
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 126u)))) << 2;
    c.r[4] = r13;
    tail(c, m.ld32(P94_4_ADDR_060859A0 + idx));
}

/// @brief Native override for `0x0602FB80`.
inline void native_0602FB80(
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
    const uint32_t r5 = r14 + 0x00D4u;
    const uint8_t b30 = m.ld8(r14 + 30u);
    if (b30 == 0u) {
        const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)))) << 2;
        c.r[4] = r14;
        tail(c, m.ld32(P94_4_ADDR_060856A0 + idx));
        return;
    }
    switch (static_cast<int8_t>(b30)) {
        case 1:
            m.st8(r14 + 7u, m.ld8(r14 + 7u) & 187u);
            m.st16(r14 + 126u, 0u);
            m.st16(r14 + 76u, 0u);
            m.st16(r14 + 128u, 30u);
            m.st32(r5, 0x00014000u);
            break;
        case 2:
            m.st16(r14 + 126u, 2u);
            m.st16(r14 + 76u, 0u);
            break;
        case 3:
            m.st16(r14 + 126u, 3u);
            m.st16(r14 + 76u, 3u);
            m.st16(r5 + 8u, static_cast<uint16_t>(m.ld8(r14 + 149u)));
            m.st8(r14 + 0x0095u, 0u);
            break;
        case 4:
            m.st16(r14 + 126u, 5u);
            m.st16(r14 + 76u, 5u);
            break;
        case 5:
            m.st16(r14 + 126u, 7u);
            m.st16(r14 + 76u, 0u);
            m.st16(r14 + 128u, 60u);
            m.st16(r5 + 8u, static_cast<uint16_t>(m.ld8(r14 + 0x0095u)));
            m.st8(r14 + 0x0095u, 0u);
            break;
        case 6:
            m.st16(r14 + 126u, 5u);
            m.st16(r14 + 76u, 5u);
            break;
        case 7:
            m.st16(r14 + 126u, 10u);
            m.st16(r14 + 76u, 0u);
            m.st16(r5 + 8u, static_cast<uint16_t>(m.ld8(r14 + 149u)));
            m.st8(r14 + 0x0095u, 0u);
            m.st8(r14 + 7u, m.ld8(r14 + 7u) | 1u);
            m.st8(r14 + 28u, m.ld8(r14 + 28u) | 16u);
            break;
        default:
            break;
    }
    m.st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x06037780`.
inline void native_06037780(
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
    uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 36u;
        call(c, 0x0603779Cu, P94_4_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 144u);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 101u))) ^ 2;
        m.st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x060377B6u, P94_4_FUNC_0601B1BA);
        m.st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14;
        call(c, 0x060377BEu, P94_4_FUNC_06018AE0);
        if (static_cast<int32_t>(m.ld32(r14 + 48u)) < 0x00089000) {
            m.st32(r14 + 48u, 0x00089000u);
        }
        m.st32(r13 + 16u, m.ld32(r14 + 48u));
        return;
    }
    c.r[4] = r14;
    call(c, 0x060377D4u, P94_4_FUNC_060189E2);
    switch (c.r[0]) {
        case 0u:
        case 1u:
        case 5u:
            m.st32(r13 + 16u, m.ld32(r14 + 48u));
            return;
        case 2u:
        case 4u:
        case 6u:
            call(c, 0x06037800u, P94_4_FUNC_06009F44);
            if ((c.r[0] & 7u) != 0u) {
                const int32_t bounce = -(static_cast<int32_t>(m.ld32(r13 + 16u)) >> 1);
                m.st32(r14 + 48u, static_cast<uint32_t>(bounce));
                if (bounce > 0x2000) {
                    m.st32(r13 + 16u, static_cast<uint32_t>(bounce));
                    c.r[4] = r14;
                    tail(c, P94_4_FUNC_06018AE0);
                    return;
                }
                m.st32(r14 + 48u, 0u);
                r13 = p94_4_select_32_or_37(static_cast<int16_t>(m.ld16(r14 + 114u)));
            } else {
                m.st16(r14 + 114u, m.ld16(r14 + 116u));
                r13 = 35u;
            }
            break;
        case 3u:
            r13 = 36u;
            break;
        default:
            break;
    }
    c.r[4] = r14; c.r[5] = r13; c.r[6] = P94_4_ADDR_060857BC;
    tail(c, P94_4_FUNC_0601BF98);
}

} // namespace

bool dispatch_0th2_p90_99_s11(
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
        case 0x0603B15Cu: native_0603B15C(c, m, call, tail, poll); return true;
        case 0x06059786u: native_06059786(c, m, call, tail, poll); return true;
        case 0x0603DD4Au: native_0603DD4A(c, m, call, tail, poll); return true;
        case 0x0602FB80u: native_0602FB80(c, m, call, tail, poll); return true;
        case 0x06037780u: native_06037780(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
