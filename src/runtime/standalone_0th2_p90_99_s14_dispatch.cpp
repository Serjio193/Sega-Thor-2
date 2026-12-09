/// @file standalone_0th2_p90_99_s14_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 14.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p95_0th2_4.hpp"
#include "thor/game/p95_0th2_5.hpp"
#include "thor/game/p96_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06037384`.
inline void native_06037384(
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
    const uint32_t pD4 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 30u;
        call(c, 0x060373ACu, P95_4_FUNC_0600B1E6);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 101u))) ^ 2;
        m.st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x060373C4u, P95_4_FUNC_0601B1BA);
        m.st16(pD4 + 8u, static_cast<uint16_t>(c.r[0]));
        if (static_cast<int8_t>(m.ld8(r14 + 99u)) <= 0) {
            m.st8(r14 + 99u, 1u);
        }
        return;
    }
    c.r[4] = r14;
    call(c, 0x060373D8u, P95_4_FUNC_06036B00);
    if (c.r[0] != 0u) { return; }
    if (m.ld16(r14 + 0x0080u) == 0u) {
        c.r[4] = r14;
        call(c, 0x060373ECu, P95_4_FUNC_06018998);
        switch (c.r[0]) {
            case 0u:
                if (static_cast<int16_t>(m.ld16(r14 + 82u)) >= 8) {
                    m.st16(r14 + 82u, 8u);
                    m.st16(r14 + 80u, 2u);
                }
                return;
            case 1u:
                m.st16(r14 + 0x008Au, 0u);
                m.st16(r14 + 82u, 8u);
                m.st16(r14 + 80u, 1u);
                m.st16(r14 + 128u, 1u);
                return;
            case 2u:
                c.r[4] = r14; c.r[5] = 36u; c.r[6] = P95_4_ADDR_060857BC;
                tail(c, P95_4_FUNC_0601BF98);
                return;
            default:
                return;
        }
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 23u; c.r[6] = P95_4_ADDR_060857BC;
        call(c, 0x0603746Au, P95_4_FUNC_0601BF98);
        m.st16(r14 + 128u, static_cast<uint16_t>(32 - (static_cast<int32_t>(m.ld8(r14 + 97u)) << 2)));
    }
}

/// @brief Native override for `0x06020250`.
inline void native_06020250(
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
    const uint32_t r13 = 0x06088D14u;
    const uint32_t pD4 = r14 + 0x00D4u;
    const int16_t w76 = static_cast<int16_t>(m.ld16(r14 + 76u));
    if (w76 == 14) {
        c.r[4] = r14;
        call(c, 0x06020270u, P95_4_FUNC_0602036C);
        if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 13u;
            call(c, 0x0602027Eu, P95_4_FUNC_0600B1E6);
            m.st16(r14 + 128u, p95_4_timer_60x_plus_600(m.ld8(r14 + 97u)));
        }
        return;
    }
    if (w76 == 13) {
        c.r[4] = r14;
        call(c, 0x060202A0u, P95_4_FUNC_060203C0);
        const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t == 0 || (m.ld16(P95_4_ADDR_06096A30) & 0x0400u) != 0u) {
            c.r[4] = r14; c.r[5] = 15u;
            tail(c, P95_4_FUNC_0600B1E6);
        }
        return;
    }
    if (w76 == 15) {
        c.r[4] = r14;
        call(c, 0x060202D6u, P95_4_FUNC_0602036C);
        if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            if (m.ld8(r14 + 30u) == 0u) {
                call(c, 0x060202EAu, P95_4_FUNC_06018460);
                m.st8(r14 + 92u, static_cast<uint8_t>(m.ld16(pD4 + 14u)));
                m.st32(r14 + 52u, 0x00280000u);
                c.r[4] = r14;
                tail(c, P95_4_FUNC_0601F514);
                return;
            }
            c.r[4] = 5u; c.r[5] = m.ld16(r14 + 122u);
            call(c, 0x0602033Cu, P95_4_FUNC_060161CC);
            m.st16(r14, 0u);
        }
        return;
    }
    const int16_t y = static_cast<int16_t>(m.ld16(r14 + 24u));
    const int16_t py = static_cast<int16_t>(m.ld16(r13 + 24u));
    if (y > py) {
        m.st32(r14 + 52u, 0xFFFF0000u);
    } else if (y < py) {
        m.st32(r14 + 52u, 0x00010000u);
    }
}

/// @brief Native override for `0x0603C6D6`.
inline void native_0603C6D6(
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
        c.r[4] = r14; c.r[5] = 3u;
        call(c, 0x0603C6F2u, P95_5_FUNC_0600B1E6);
        m.st32(r13, (m.ld32(r13) & 0xFFFFFFFEu) | 128u);
        if (static_cast<int8_t>(m.ld8(r14 + 99u)) <= 0) {
            m.st8(r14 + 99u, 1u);
        }
        m.st32(r14 + 48u, 0u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 24u);
        if ((m.ld32(r13) & 0x00080000u) != 0u) {
            if ((m.ld32(r13) & 0x00040000u) == 0u) {
                m.st8(r14 + 7u, m.ld8(r14 + 7u) | 1u);
            }
            m.st32(r13, m.ld32(r13) & 0xFFF7FFFFu);
        }
        return;
    }
    if (m.ld32(r14 + 12u) == 0u && static_cast<int32_t>(m.ld32(r14 + 0x00BCu)) < 0) {
        c.r[4] = r14; c.r[5] = 9u; c.r[6] = P95_5_ADDR_060859A0;
        tail(c, P95_5_FUNC_0601BF98);
        return;
    }
    const int8_t c99 = static_cast<int8_t>(m.ld8(r14 + 99u) - 1u);
    m.st8(r14 + 99u, static_cast<uint8_t>(c99));
    if (c99 == 0) {
        if (static_cast<int16_t>(m.ld16(r14 + 114u)) <= 0) {
            c.r[4] = r14; c.r[5] = 8u; c.r[6] = P95_5_ADDR_060859A0;
            tail(c, P95_5_FUNC_0601BF98);
            return;
        }
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
        m.st16(r14 + 0x008Au, 0u);
        m.st32(r13, (m.ld32(r13) | 0x00100003u) & 0xFFFFFF7Fu);
        return;
    }
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
    }
}

/// @brief Native override for `0x0603A388`.
inline void native_0603A388(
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
        c.r[4] = r14;
        c.r[5] = (m.ld8(r12 + 4u) & 1u) + 38u;
        tail(c, P95_5_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603A3C6u, P95_5_FUNC_06037C6E);
    if (c.r[0] != 0u) { return; }
    if (m.ld16(r14 + 0x0080u) == 0u) {
        if ((m.ld32(r14 + 64u) | m.ld32(r14 + 68u)) == 0u) {
            m.st16(r14 + 0x0080u, 1u);
            return;
        }
        const uint32_t r13 = static_cast<uint32_t>(p95_5_compute_scale_r13(m.ld8(r14 + 97u), m.ld8(r12 + 4u)));
        c.r[4] = m.ld32(r14 + 64u); c.r[5] = r13;
        call(c, 0x0603A40Eu, P95_5_FUNC_0603A356);
        m.st32(r14 + 64u, c.r[0]);
        c.r[4] = m.ld32(r14 + 68u); c.r[5] = r13;
        call(c, 0x0603A41Cu, P95_5_FUNC_0603A356);
        m.st32(r14 + 68u, c.r[0]);
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 20) {
            m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        }
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P95_5_ADDR_0608585C;
        call(c, 0x0603A458u, P95_5_FUNC_0601BF98);
        m.st16(r14 + 128u, static_cast<uint16_t>(3 - (static_cast<int32_t>(m.ld8(r14 + 97u)) >> 1)));
    }
}

/// @brief Native override for `0x06041090`.
inline void native_06041090(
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
        c.r[4] = r14; c.r[5] = 5u;
        call(c, 0x060410B0u, P96_1_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        m.st32(r13 + 20u, 0x0000A300u);
        call(c, 0x060410BEu, P96_1_FUNC_06009F44);
        m.st16(r13 + 24u, ((c.r[0] & 1u) != 0u) ? 20u : static_cast<uint16_t>(static_cast<int16_t>(-20)));
        m.st8(r14 + 93u, 48u);
        m.st8(r14 + 92u, 0u);
        m.st16(r13 + 2u, static_cast<uint16_t>(0x03C0 - (static_cast<int32_t>(m.ld8(r14 + 97u)) << 5)));
        return;
    }
    const uint32_t target = m.ld32(r13 + 8u);
    if (target == 0u || static_cast<int16_t>(m.ld16(target)) <= 0) {
        const int16_t w2 = static_cast<int16_t>(m.ld16(r13 + 2u) - 1u);
        m.st16(r13 + 2u, static_cast<uint16_t>(w2));
        if (w2 <= 0) {
            m.st16(r14 + 114u, m.ld16(r14 + 116u));
            m.st16(r13 + 2u, 0u);
            c.r[4] = r14; c.r[5] = 9u; c.r[6] = P96_1_ADDR_06085A3C;
            tail(c, P96_1_FUNC_0601BF98);
            return;
        }
    }
    c.r[4] = r14;
    call(c, 0x06041150u, P96_1_FUNC_06040F74);
    c.r[4] = r14;
    call(c, 0x06041154u, P96_1_FUNC_06040AF4);
    if (c.r[0] != 0u) {
        m.st16(r14 + 128u, static_cast<uint16_t>(14 - static_cast<int32_t>(m.ld8(r14 + 97u))));
        c.r[4] = r14;
        call(c, 0x0604116Au, P96_1_FUNC_06040B22);
    } else {
        const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t <= 0) {
            m.st16(r14 + 128u, static_cast<uint16_t>(14 - static_cast<int32_t>(m.ld8(r14 + 97u))));
            c.r[4] = r14;
            call(c, 0x0604118Eu, P96_1_FUNC_06041048);
        }
    }
    c.r[4] = r14;
    call(c, 0x06041192u, P96_1_FUNC_06040892);
    m.st8(r14 + 92u, 0u);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
}

} // namespace

bool dispatch_0th2_p90_99_s14(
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
        case 0x06037384u: native_06037384(c, m, call, tail, poll); return true;
        case 0x06020250u: native_06020250(c, m, call, tail, poll); return true;
        case 0x0603C6D6u: native_0603C6D6(c, m, call, tail, poll); return true;
        case 0x0603A388u: native_0603A388(c, m, call, tail, poll); return true;
        case 0x06041090u: native_06041090(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
