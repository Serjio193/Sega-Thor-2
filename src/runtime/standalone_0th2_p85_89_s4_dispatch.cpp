/// @file standalone_0th2_p85_89_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P85..P89, shard 4.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p86_0th2_4.hpp"
#include "thor/game/p86_0th2_5.hpp"
#include "thor/game/p87_0th2_1.hpp"
#include "thor/game/p87_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602EDEC`.
inline void native_0602EDEC(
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
    call(c, 0x0602EE00u, P86_4_FUNC_06018AFE);
    const uint32_t st = c.r[0];
    if (st == 2u) {
        if (m.ld16(r13) != 0u) {
            m.st32(r14 + 48u, 0x00080000u);
            c.r[4] = r14;
            call(c, 0x0602EE24u, P86_4_FUNC_06018AE0);
            m.st16(r13, 0u);
        } else {
            m.st16(r14 + 76u, 6u);
            m.st16(r14 + 78u, 6u);
            m.st16(r14 + 80u, 1u);
            m.st16(r14 + 82u, 4u);
        }
    } else if (st == 3u) {
        m.st16(r14 + 126u, 7u);
        m.st16(r14 + 76u, 23u);
    } else if (st == 5u) {
        m.st16(r14 + 126u, 11u);
        m.st16(r14 + 76u, 7u);
    } else if (st == 6u) {
        m.st32(r14 + 64u, 0u);
        m.st32(r14 + 68u, 0u);
        m.st16(r14 + 76u, 28u);
        c.r[4] = r14;
        tail(c, P86_4_FUNC_06018AE0);
    }
}

/// @brief Native override for `0x0603C42E`.
inline void native_0603C42E(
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
        if (m.ld16(r14 + 76u) != 1u) {
            c.r[4] = r14; c.r[5] = 1u;
            call(c, 0x0603C452u, P86_5_FUNC_0600B1E6);
        }
        m.st32(r13, p86_5_clear_flags(m.ld32(r13)));
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 9u);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))));
        c.r[6] = m.ld32(r13 + 12u);
        tail(c, P86_5_FUNC_0601B6E2);
        return;
    }
    if (m.ld16(r14 + 82u) == 0u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 47u; c.r[6] = 32u;
        call(c, 0x0603C48Au, P86_5_FUNC_06013924);
    }
    const int16_t r2_val = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(r2_val));
    if (r2_val <= 0) {
        m.st32(r13, m.ld32(r13) | 3u);
    } else {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    }
}

/// @brief Native override for `0x06035426`.
inline void native_06035426(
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
        m.st8(r14 + 6u, m.ld8(r14 + 6u) | 64u);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) | 8u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        return;
    }
    const uint16_t st = m.ld16(r14 + 0x0080u);
    if (st == 0u) {
        c.r[4] = r14; c.r[5] = 200u; c.r[6] = 0x00B4u; c.r[7] = 0u;
        call(c, 0x06035482u, P86_5_FUNC_0601BBE8);
        if (c.r[0] != 0u) m.st16(r14 + 0x0080u, 1u);
    } else if (st == 1u) {
        m.st8(r14 + 6u, m.ld8(r14 + 6u) & 0xBFu);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) & 0xF7u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xFEu);
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x060354AAu, P86_5_FUNC_0600B1E6);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(m.ld16(r14 + 0x0080u) + 1u));
    } else if (st == 2u && (m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P86_5_ADDR_060857BC;
        tail(c, P86_5_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0604CDD2`.
inline void native_0604CDD2(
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
    const uint32_t r12 = r13 + 0x00D4u;
    c.r[5] = 0u;
    call(c, 0x0604CDE6u, P86_5_FUNC_0600E380);
    m.st16(r13 + 0x0080u, static_cast<uint16_t>(m.ld16(r13 + 0x0080u) - 1u));
    if (m.ld16(r13 + 0x0080u) == 50u) {
        const uint32_t r14 = m.ld32(r12 + 8u);
        if (static_cast<int16_t>(m.ld16(r14)) == -1) {
            c.r[4] = r13; c.r[5] = r14;
            call(c, 0x0604CE04u, P86_5_FUNC_06019386);
            m.st8(r14 + 30u, 4u);
            m.st16(r14 + 38u, 16u);
            m.st16(r14 + 40u, 12u);
            m.st8(r14 + 6u, m.ld8(r14 + 6u) | 8u);
            m.st16(r14 + 0x008Au, 0u);
            m.st8(r14 + 95u, 0u);
            c.r[4] = r14; c.r[5] = 29u; c.r[6] = 72u;
            call(c, 0x0604CE30u, P86_5_FUNC_0600B204);
            m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
            c.r[4] = r13; c.r[5] = 124u; c.r[6] = 32u;
            call(c, 0x0604CE40u, P86_5_FUNC_06013924);
        }
    }
    if (m.ld16(r13 + 0x0080u) == 0u) {
        m.st16(r12 + 20u, 0x0168u);
        c.r[4] = r13;
        tail(c, P86_5_FUNC_0604A658);
    }
}

/// @brief Native override for `0x060582E8`.
inline void native_060582E8(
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
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x06058300u, P87_1_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xFEu);
        m.st16(r14 + 128u, 10u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06058330u, P87_1_FUNC_06058294);
    const int16_t r2_val = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(r2_val));
    if (r2_val > 0) return;
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int8_t>(m.ld8(r13 + 17u)) != 0) {
        if (m.ld32(P87_1_ADDR_06088AF8) == r14) {
            m.st16(P87_1_ADDR_06088AFC, 0u);
        }
        c.r[4] = static_cast<uint32_t>(m.ld8(r13 + 17u));
        call(c, 0x06058362u, P87_1_FUNC_06005CB6);
        m.st8(r13 + 17u, 0u);
        m.st16(r13 + 34u, 0xFFFFu);
    }
    c.r[4] = r14;
    c.r[5] = ((m.ld8(r13 + 16u) & 1u) != 0u) ? 4u : 2u;
    c.r[6] = P87_1_ADDR_06085F40;
    tail(c, P87_1_FUNC_0601BF98);
}

/// @brief Native override for `0x06061270`.
inline void native_06061270(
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
    const int8_t b30 = static_cast<int8_t>(m.ld8(r14 + 30u));
    if (b30 != 0) {
        const uint32_t r4_ptr = r14 + 0x00D4u;
        m.st16(r4_ptr + 4u, static_cast<uint16_t>(m.ld16(r14 + 124u) + 16u));
        uint16_t w14 = 1u;
        if (b30 == 1) {
            m.st8(r14 + 94u, 0x88u);
            m.st16(r4_ptr + 26u, 0u);
            m.st16(r4_ptr + 30u, 0xFFFFu);
            m.st16(r4_ptr + 32u, 0u);
            w14 = 0u;
        }
        m.st16(r4_ptr + 14u, w14);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P87_1_ADDR_06086130;
        call(c, 0x060612BEu, P87_1_FUNC_0601BF98);
        m.st8(r14 + 30u, 0u);
        return;
    }
    if ((m.ld16(r14 + 2u) & 4u) != 0u && m.ld16(r14 + 114u) != 0u) {
        const uint32_t r2_ptr = r14 + 0x00D4u;
        c.r[4] = r14;
        call(c, 0x060612DEu, P87_1_FUNC_06061A6C);
        m.st16(r2_ptr + 28u, static_cast<uint16_t>(c.r[0]));
    }
    const int32_t idx = static_cast<int16_t>(m.ld16(r14 + 126u));
    const uint32_t target = m.ld32(P87_1_ADDR_06086130 + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x06040336`.
inline void native_06040336(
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
        if (m.ld16(r14 + 76u) != 17u) {
            c.r[4] = r14; c.r[5] = 17u;
            call(c, 0x0604035Eu, P87_1_FUNC_0600B1E6);
        }
        const uint8_t b92 = p87_1_xor2(m.ld8(r14 + 101u));
        m.st8(r14 + 92u, b92);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(b92)));
        call(c, 0x06040374u, P87_1_FUNC_0601B1BA);
        m.st16(r3_ptr + 14u, static_cast<uint16_t>(c.r[0]));
        m.st16(r14 + 0x008Au, 0u);
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P87_1_FUNC_0601CE06);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06040392u, P87_1_FUNC_0603EB7C);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        call(c, 0x060403A2u, P87_1_FUNC_0601CE64);
        c.r[4] = r14;
        tail(c, P87_1_FUNC_0603EECC);
    } else {
        c.r[4] = r14; c.r[5] = 4u; c.r[6] = P87_1_FUNC_0603EB1C;
        tail(c, P87_1_FUNC_0600E384);
    }
}

/// @brief Native override for `0x0605A944`.
inline void native_0605A944(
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
        c.r[4] = r14; c.r[5] = 23u;
        call(c, 0x0605A960u, P87_2_FUNC_0600B1E6);
        m.st8(r14 + 92u, 0u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 29u);
        m.st16(r14 + 128u, 60u);
        return;
    }
    const uint16_t w80 = m.ld16(r14 + 0x0080u);
    if (w80 != 0u) {
        const int16_t r3_val = static_cast<int16_t>(w80 - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
        if (r3_val != 0) return;
        if (static_cast<int8_t>(m.ld8(P87_2_ADDR_060917B6)) == 0) {
            c.r[4] = 0u;
            call(c, 0x0605A99Au, P87_2_FUNC_06005CB6);
            m.st32(r13 + 12u, 0x00010000u);
        } else {
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(m.ld16(r14 + 0x0080u) + 1u));
        }
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 24u)) >= 0x0280) {
        c.r[4] = r14; c.r[5] = 0u;
        tail(c, P87_2_FUNC_0601A7C0);
        return;
    }
    const uint32_t r1_new = m.ld32(r13 + 12u) + 0x6000u;
    m.st32(r13 + 12u, r1_new);
    m.st32(r14 + 52u, m.ld32(r14 + 52u) + r1_new);
}

} // namespace

bool dispatch_0th2_p85_89_s4(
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
        case 0x0602EDECu: native_0602EDEC(c, m, call, tail, poll); return true;
        case 0x0603C42Eu: native_0603C42E(c, m, call, tail, poll); return true;
        case 0x06035426u: native_06035426(c, m, call, tail, poll); return true;
        case 0x0604CDD2u: native_0604CDD2(c, m, call, tail, poll); return true;
        case 0x060582E8u: native_060582E8(c, m, call, tail, poll); return true;
        case 0x06061270u: native_06061270(c, m, call, tail, poll); return true;
        case 0x06040336u: native_06040336(c, m, call, tail, poll); return true;
        case 0x0605A944u: native_0605A944(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
