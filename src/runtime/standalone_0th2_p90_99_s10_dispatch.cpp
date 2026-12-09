/// @file standalone_0th2_p90_99_s10_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 10.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p93_0th2_5.hpp"
#include "thor/game/p94_0th2_1.hpp"
#include "thor/game/p94_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060100EE`.
inline void native_060100EE(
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
    if ((m.ld32(r14 + 8u) & 1u) == 0u &&
        (static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 24u))) -
         static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 42u)))) >= 64 &&
        static_cast<int16_t>(m.ld16(r14 + 12u)) >= 64) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 29u;
        call(c, 0x0601011Cu, P93_5_FUNC_0600B204);
        c.r[4] = r14;
        tail(c, P93_5_FUNC_06012E92);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0601014Cu, P93_5_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) != 0) {
        return;
    }
    if (r14 == P93_5_ADDR_06088D14 &&
        (m.ld16(P93_5_ADDR_06094F3E) & 48u) != 0u &&
        m.ld8(P93_5_ADDR_060917B8) != 0u &&
        m.ld8(P93_5_ADDR_06088B03) == 0u) {
        call(c, 0x06010176u, P93_5_FUNC_002E49D4);
        m.st16(P93_5_ADDR_06094F3C, 0u);
        m.st16(P93_5_ADDR_06094F3E, 0u);
        m.st16(P93_5_ADDR_06094F42, 0u);
        m.st16(P93_5_ADDR_06096A34, 0u);
    }
    c.r[4] = r14;
    call(c, 0x0601018Eu, P93_5_FUNC_0600DCBC);
    if (((c.r[0] & m.ld32(r14 + 72u)) & 0x000FFFFFu) != 0u) {
        const uint16_t saved = m.ld16(r14 + 36u);
        m.st16(r14 + 36u, 32u);
        c.r[4] = r14;
        call(c, 0x060101AAu, P93_5_FUNC_0600DCBC);
        if (((c.r[0] & m.ld32(r14 + 72u)) & 0x000FFFFFu) == 0u) {
            c.r[4] = r14; c.r[5] = 7u; c.r[6] = 7u;
            call(c, 0x060101C2u, P93_5_FUNC_0600B204);
            m.st16(r14 + 36u, saved);
            return;
        }
        m.st16(r14 + 36u, saved);
    }
    c.r[4] = r14;
    call(c, 0x060101D2u, P93_5_FUNC_06013246);
}

/// @brief Native override for `0x06020E9C`.
inline void native_06020E9C(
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
    const uint32_t r12 = P93_5_ADDR_06088D14;
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 7 && (m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 76u, 8u);
        c.r[4] = r12; c.r[5] = r14;
        call(c, 0x06020EC8u, P93_5_FUNC_0601B23A);
        switch (static_cast<int8_t>(c.r[0])) {
            case 0: m.st32(r13, 0xFFA60000u); break;
            case 1: m.st32(r13, 0u); break;
            case 2: m.st32(r13, 0x005A0000u); break;
            case 3: m.st32(r13, 0x00B40000u); break;
            default: break;
        }
        m.st8(r14 + 92u, 0u);
        m.st16(r14 + 128u, 0x0168u);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 9 && (m.ld8(r14 + 5u) & 1u) != 0u) {
        call(c, 0x06020F12u, P93_5_FUNC_06018460);
        m.st8(r14 + 92u, 2u);
        c.r[4] = r14;
        call(c, 0x06020F1Eu, P93_5_FUNC_0601F514);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 8) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
        call(c, 0x06020F3Au, P93_5_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) > 32) {
            const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
            if (t != 0) {
                c.r[4] = r14;
                call(c, 0x06020F52u, P93_5_FUNC_0602036C);
                c.r[4] = r14;
                tail(c, P93_5_FUNC_0601F72A);
                return;
            }
        }
        m.st16(r14 + 76u, 9u);
    }
}

/// @brief Native override for `0x06050400`.
inline void native_06050400(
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
        call(c, 0x06050420u, P94_1_FUNC_0600B1E6);
        m.st8(r14 + 92u, m.ld8(r14 + 101u) ^ 2u);
        const int16_t w14 = static_cast<int16_t>(m.ld16(r13 + 14u));
        if (w14 <= p94_1_limit_3_sub_half(m.ld8(r14 + 97u))) {
            m.st16(r13 + 14u, static_cast<uint16_t>(w14 + 1));
        }
        c.r[4] = r14;
        tail(c, P94_1_FUNC_0601C0B4);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06050478u, P94_1_FUNC_0604FB34);
    if (c.r[0] != 0u) {
        return;
    }
    if (m.ld16(r14 + 0x0080u) == 0u) {
        m.st16(r14 + 82u, 0u);
        c.r[4] = r14;
        call(c, 0x06050494u, P94_1_FUNC_06018998);
        if (c.r[0] == 0u) {
            c.r[4] = r14;
            call(c, 0x060504A6u, P94_1_FUNC_06052984);
            m.st16(r14 + 80u, 2u);
        } else if (c.r[0] == 1u) {
            m.st16(r14 + 0x008Au, 0u);
            m.st16(r14 + 124u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 4u)) - 16));
            m.st16(r14 + 80u, 1u);
            m.st16(r14 + 128u, 1u);
        }
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r13 + 14u, 0u);
        c.r[4] = r14;
        tail(c, P94_1_FUNC_0604FD36);
    }
}

/// @brief Native override for `0x06063184`.
inline void native_06063184(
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
        c.r[4] = r14; c.r[5] = 21u;
        call(c, 0x0606319Au, P94_1_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        m.st8(r14 + 6u, m.ld8(r14 + 6u) | 64u);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) | 8u);
        return;
    }
    const uint32_t r5 = (static_cast<int16_t>(m.ld16(r14 + 82u)) == 24 && (m.ld8(r14 + 5u) & 4u) != 0u) ? 1u : 0u;
    c.r[4] = r14; c.r[5] = r5;
    call(c, 0x060631C8u, P94_1_FUNC_06062DFE);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = 1u;
    call(c, 0x060631E8u, P94_1_FUNC_06019344);
    if (c.r[0] == 0u) {
        return;
    }
    const uint32_t child = c.r[0];
    const uint32_t p114 = child + 0x00D4u;
    c.r[0] = 0x0114u;
    c.r[1] = child;
    c.r[2] = r14;
    call(c, 0x060631FEu, P94_1_FUNC_0606DF28);
    m.st32(child + 0x00B4u, 0u);
    m.st16(child + 38u, 1u);
    m.st16(child + 40u, 1u);
    c.r[4] = child; c.r[5] = 16u;
    call(c, 0x06063216u, P94_1_FUNC_0601A920);
    c.r[4] = child;
    call(c, 0x0606321Cu, P94_1_FUNC_0600DEDC);
    m.st16(child + 0x008Au, 0u);
    m.st16(child + 124u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(p114 + 4u)) - 16));
    m.st16(child + 2u, 0x0100u);
    m.st32(child + 0x00D0u, P94_1_ADDR_060861BC);
    m.st16(child + 116u, 0x00A0u);
    m.st16(child + 114u, 0x00A0u);
    c.r[4] = child; c.r[5] = 19u; c.r[6] = P94_1_ADDR_06086130;
    tail(c, P94_1_FUNC_0601BF98);
}

/// @brief Native override for `0x06039A7C`.
inline void native_06039A7C(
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
        c.r[5] = ((m.ld8(r12 + 4u) & 1u) != 0u) ? 37u : 36u;
        call(c, 0x06039ADEu, P94_2_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 223u);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 101u))) ^ 2;
        m.st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(dir);
        call(c, 0x06039AF6u, P94_2_FUNC_0601B1BA);
        m.st16(r12 + 12u, static_cast<uint16_t>(c.r[0]));
        return;
    }
    c.r[4] = r14;
    call(c, 0x06039B00u, P94_2_FUNC_06037C6E);
    if (c.r[0] != 0u) {
        return;
    }
    if (m.ld16(r14 + 0x0080u) == 0u) {
        c.r[4] = r14;
        call(c, 0x06039B12u, P94_2_FUNC_06018998);
        switch (c.r[0]) {
            case 0u:
                if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 20) {
                    m.st16(r14 + 82u, 20u);
                    m.st16(r14 + 80u, 2u);
                }
                return;
            case 1u:
                m.st16(r14 + 0x008Au, 0u);
                m.st16(r14 + 82u, 20u);
                m.st16(r14 + 128u, 1u);
                m.st16(r14 + 80u, 1u);
                return;
            case 2u:
                m.st16(r14 + 0x008Au, 0u);
                c.r[4] = r14; c.r[5] = 22u; c.r[6] = P94_2_ADDR_0608585C;
                tail(c, P94_2_FUNC_0601BF98);
                return;
            default:
                return;
        }
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        tail(c, P94_2_FUNC_06038290);
    }
}

/// @brief Native override for `0x060365CA`.
inline void native_060365CA(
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
        c.r[4] = r14; c.r[5] = 14u;
        call(c, 0x060365F2u, P94_2_FUNC_0600B1E6);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 101u))) ^ 2;
        m.st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x0603660Au, P94_2_FUNC_0601B1BA);
        m.st16(pD4 + 8u, static_cast<uint16_t>(c.r[0]));
        if (static_cast<int8_t>(m.ld8(r14 + 99u)) <= 0) {
            m.st8(r14 + 99u, 1u);
        }
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603663Cu, P94_2_FUNC_06036066);
    if (c.r[0] != 0u) {
        return;
    }
    if (m.ld16(r14 + 0x0080u) == 0u) {
        c.r[4] = r14;
        call(c, 0x06036650u, P94_2_FUNC_06018998);
        switch (c.r[0]) {
            case 0u:
                m.st16(r14 + 82u, 0u);
                m.st16(r14 + 80u, 2u);
                return;
            case 1u:
                m.st16(r14 + 0x008Au, 0u);
                m.st16(r14 + 82u, 0u);
                m.st16(r14 + 80u, 1u);
                m.st16(r14 + 128u, 1u);
                return;
            case 2u:
                c.r[4] = r14; c.r[5] = 36u; c.r[6] = P94_2_ADDR_060857BC;
                tail(c, P94_2_FUNC_0601BF98);
                return;
            default:
                return;
        }
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 9u; c.r[6] = P94_2_ADDR_060857BC;
        call(c, 0x060366A4u, P94_2_FUNC_0601BF98);
        m.st16(r14 + 128u, p94_2_timer_14_sub_2x(m.ld8(r14 + 97u)));
    }
}

} // namespace

bool dispatch_0th2_p90_99_s10(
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
        case 0x060100EEu: native_060100EE(c, m, call, tail, poll); return true;
        case 0x06020E9Cu: native_06020E9C(c, m, call, tail, poll); return true;
        case 0x06050400u: native_06050400(c, m, call, tail, poll); return true;
        case 0x06063184u: native_06063184(c, m, call, tail, poll); return true;
        case 0x06039A7Cu: native_06039A7C(c, m, call, tail, poll); return true;
        case 0x060365CAu: native_060365CA(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
