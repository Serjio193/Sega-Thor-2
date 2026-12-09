/// @file standalone_0th2_p85_89_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P85..P89, shard 8.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p88_0th2_5.hpp"
#include "thor/game/p89_0th2_1.hpp"
#include "thor/game/p89_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06039098`.
inline void native_06039098(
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
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[5] = (static_cast<uint32_t>(m.ld8(d4_ptr + 4u)) & 1u) + 28u;
        c.r[4] = r14;
        call(c, 0x060390C6u, P88_5_FUNC_0600B1E6);
        c.r[4] = r14;
        tail(c, P88_5_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060390F8u, P88_5_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x06039102u, P88_5_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            if ((m.ld8(r14 + 5u) & 2u) != 0u) {
                m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
            }
            return;
        case 2u:
        case 4u:
            c.r[4] = r14; c.r[5] = 12u; c.r[6] = P88_5_ADDR_0608585C;
            tail(c, P88_5_FUNC_0601BF98);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 22u; c.r[6] = P88_5_ADDR_0608585C;
            tail(c, P88_5_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x060421CC`.
inline void native_060421CC(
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
        c.r[5] = (static_cast<uint32_t>(m.ld8(r14 + 0x00D4u + 4u)) & 1u) + 28u;
        c.r[4] = r14;
        call(c, 0x060421F2u, P88_5_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        if (static_cast<int32_t>(m.ld32(r14 + 48u)) < static_cast<int32_t>(0x0006C000u)) {
            m.st32(r14 + 48u, 0x0006C000u);
        }
        c.r[4] = r14;
        tail(c, P88_5_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06042214u, P88_5_FUNC_060189E2);
    switch (c.r[0]) {
        case 0u:
        case 1u:
            if ((m.ld8(r14 + 5u) & 2u) != 0u) m.st16(r14 + 80u, 2u);
            return;
        case 2u:
        case 4u:
            m.st16(r14 + 0x008Au, 0u);
            c.r[4] = r14; c.r[5] = 4u; c.r[6] = P88_5_ADDR_06085A70;
            tail(c, P88_5_FUNC_0601BF98);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 7u; c.r[6] = P88_5_ADDR_06085A70;
            tail(c, P88_5_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x060659E6`.
inline void native_060659E6(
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
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(d4_ptr + 10u))));
        call(c, 0x06065A06u, P89_1_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 32u;
        call(c, 0x06065A0Eu, P89_1_FUNC_0601BF08);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) & 247u);
        m.st8(r14 + 6u, m.ld8(r14 + 6u) & 191u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 246u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        call(c, 0x06065A28u, P89_1_FUNC_060180B8);
        c.r[4] = r14;
        tail(c, P89_1_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06065A3Au, P89_1_FUNC_06018AFE);
    switch (c.r[0]) {
        case 3u:
            c.r[4] = r14; c.r[5] = 2u; c.r[6] = P89_1_ADDR_06086240;
            tail(c, P89_1_FUNC_0601BF98);
            return;
        case 2u:
        case 4u:
        case 6u:
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P89_1_ADDR_06086240;
            tail(c, P89_1_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x0603511C`.
inline void native_0603511C(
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
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 0) {
        const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
        const uint32_t target = m.ld32(P89_1_ADDR_060857BC + static_cast<uint32_t>(idx * 4));
        c.r[4] = r14;
        tail(c, target);
        return;
    }
    m.st32(r13 + 24u, m.ld32(r14 + 0x00D4u));
    m.st8(r13 + 10u, 7u);
    m.st16(r14 + 108u, p89_1_scale_32_plus_256(m.ld8(r14 + 97u)));
    call(c, 0x06035154u, P89_1_FUNC_06009F44);
    m.st16(r13 + 20u, static_cast<uint16_t>((c.r[0] & 7u) + 0x008Fu));
    m.st16(r13 + 22u, 0u);
    switch (static_cast<int8_t>(m.ld8(r14 + 30u))) {
        case 1:
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P89_1_ADDR_060857BC;
            call(c, 0x06035196u, P89_1_FUNC_0601BF98);
            break;
        case 2:
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P89_1_ADDR_060857BC;
            call(c, 0x06035184u, P89_1_FUNC_0601BF98);
            m.st16(r14 + 128u, 1u);
            break;
        case 3:
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = P89_1_ADDR_060857BC;
            call(c, 0x06035196u, P89_1_FUNC_0601BF98);
            break;
        default:
            break;
    }
    m.st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x06035B2A`.
inline void native_06035B2A(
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
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 5u;
        call(c, 0x06035B48u, P89_1_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        const uint8_t b92 = static_cast<uint8_t>(m.ld8(r14 + 101u) ^ 2u);
        m.st8(r14 + 92u, b92);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(b92)));
        call(c, 0x06035B66u, P89_1_FUNC_0601B1BA);
        m.st16(d4_ptr + 8u, static_cast<uint16_t>(c.r[0]));
        if (static_cast<int32_t>(m.ld32(r14 + 48u)) < static_cast<int32_t>(0x0007D000u)) {
            m.st32(r14 + 48u, 0x0007D000u);
        }
        return;
    }
    c.r[4] = r14;
    call(c, 0x06035B9Cu, P89_1_FUNC_060189E2);
    switch (c.r[0]) {
        case 2u:
        case 4u:
            m.st8(r14 + 99u, 0u);
            c.r[4] = r14; c.r[5] = 6u; c.r[6] = P89_1_ADDR_060857BC;
            tail(c, P89_1_FUNC_0601BF98);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 36u; c.r[6] = P89_1_ADDR_060857BC;
            tail(c, P89_1_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x06069A0C`.
inline void native_06069A0C(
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
    const uint32_t d4_ptr = r14 + 0x00D4u;
    if (static_cast<int8_t>(m.ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 0x00A0u; c.r[6] = 32u;
        tail(c, P89_2_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(d4_ptr + 4u))));
        call(c, 0x06069A42u, P89_2_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            call(c, 0x06069A4Eu, P89_2_FUNC_0601A7C0);
            c.r[4] = r14;
            tail(c, P89_2_FUNC_060699A4);
            return;
        }
        m.st8(r14 + 92u, 0u);
        m.st8(r14 + 94u, 0xEFu);
        c.r[4] = r14;
        call(c, 0x06069A6Au, P89_2_FUNC_060180C8);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P89_2_ADDR_060863F8;
        call(c, 0x06069A74u, P89_2_FUNC_0601BF98);
        m.st8(r14 + 103u, 1u);
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06069A88u, P89_2_FUNC_0601A94A);
    c.r[4] = r14;
    call(c, 0x06069A8Eu, P89_2_FUNC_06018090);
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t target = m.ld32(P89_2_ADDR_060863F8 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x06065EF4`.
inline void native_06065EF4(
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
    if (static_cast<int16_t>(m.ld16(r13 + 0x0080u)) < 0) {
        uint32_t r10 = 4u;
        c.r[4] = r13; c.r[5] = 2u;
        call(c, 0x06065F18u, P89_2_FUNC_0600B1E6);
        c.r[4] = r13; c.r[5] = 32u; c.r[6] = 1u;
        call(c, 0x06065F22u, P89_2_FUNC_0601BA12);
        uint32_t r14 = c.r[0];
        while (r14 != 0u) {
            if (p89_2_matches_child(static_cast<int16_t>(m.ld16(r14)),
                                    static_cast<int16_t>(m.ld16(r14 + 126u)),
                                    static_cast<int8_t>(m.ld8(r14 + 98u)))) {
                c.r[4] = r14; c.r[5] = 3u; c.r[6] = P89_2_ADDR_06086290;
                call(c, 0x06065F46u, P89_2_FUNC_0601BF98);
                m.st16(r14 + 0x0080u, static_cast<uint16_t>(r10));
                r10 += 1u;
            }
            c.r[4] = r13; c.r[5] = 32u; c.r[6] = 1u;
            call(c, 0x06065F54u, P89_2_FUNC_0601BA3C);
            r14 = c.r[0];
            if (r14 != 0u) poll();
        }
        m.st8(r13 + 7u, m.ld8(r13 + 7u) | 4u);
        c.r[4] = r13; c.r[5] = 14u;
        tail(c, P89_2_FUNC_060180B8);
        return;
    }
    if ((m.ld8(r13 + 5u) & 1u) != 0u) {
        c.r[4] = r13; c.r[5] = 0u; c.r[6] = P89_2_ADDR_06086290;
        call(c, 0x06065F84u, P89_2_FUNC_0601BF98);
    }
}

} // namespace

bool dispatch_0th2_p85_89_s8(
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
        case 0x06039098u: native_06039098(c, m, call, tail, poll); return true;
        case 0x060421CCu: native_060421CC(c, m, call, tail, poll); return true;
        case 0x060659E6u: native_060659E6(c, m, call, tail, poll); return true;
        case 0x0603511Cu: native_0603511C(c, m, call, tail, poll); return true;
        case 0x06035B2Au: native_06035B2A(c, m, call, tail, poll); return true;
        case 0x06069A0Cu: native_06069A0C(c, m, call, tail, poll); return true;
        case 0x06065EF4u: native_06065EF4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
