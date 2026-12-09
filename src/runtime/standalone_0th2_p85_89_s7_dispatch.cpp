/// @file standalone_0th2_p85_89_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P85..P89, shard 7.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p88_0th2_3.hpp"
#include "thor/game/p88_0th2_4.hpp"
#include "thor/game/p88_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603A9D8`.
inline void native_0603A9D8(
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
    const uint32_t flags = m.ld32(r13);
    if ((flags & 8u) != 0u) {
        m.st8(r14 + 6u, m.ld8(r14 + 6u) | 64u);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) | 8u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 25u);
        const uint32_t next_flags = p88_3_clear_d4_bits(flags);
        m.st32(r13, next_flags);
        if ((next_flags & 0x4000u) != 0u) {
            c.r[4] = r14; c.r[5] = 5u; c.r[6] = P88_3_ADDR_06085910;
            call(c, 0x0603AA62u, P88_3_FUNC_0601BF98);
            m.st32(r13, m.ld32(r13) | 16u);
        }
        return;
    }
    if ((flags & 4u) != 0u) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 6u))));
        tail(c, P88_3_FUNC_0603A7C2);
        return;
    }
    if ((flags & 16u) != 0u) {
        const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
        const uint32_t target = m.ld32(P88_3_ADDR_06085910 + static_cast<uint32_t>(idx * 4));
        c.r[4] = r14;
        tail(c, target);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603AA4Au, P88_3_FUNC_0601BCE4);
    c.r[5] = c.r[0]; c.r[4] = r14; c.r[6] = 110u;
    call(c, 0x0603AA54u, P88_3_FUNC_0601B1E8);
    if (c.r[0] != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P88_3_ADDR_06085910;
        call(c, 0x0603AA62u, P88_3_FUNC_0601BF98);
        m.st32(r13, m.ld32(r13) | 16u);
    }
}

/// @brief Native override for `0x0601E1BC`.
inline void native_0601E1BC(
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
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        tail(c, P88_3_FUNC_0600B70C);
        return;
    }
    if (mode != 1u) return;
    call(c, 0x0601E1E2u, P88_3_FUNC_0600C380);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) {
        if (static_cast<int16_t>(m.ld16(P88_3_ADDR_06096A48)) == 21 &&
            static_cast<int8_t>(m.ld8(P88_3_ADDR_06088D14 + 0x0093u)) == 3) {
            m.st16(P88_3_ADDR_06096A50, 0x03D8u);
        }
        return;
    }
    c.r[4] = 9u; c.r[5] = 29u;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(P88_3_ADDR_06088D14 + 16u))));
    c.r[7] = 0x0120u;
    call(c, 0x0601E212u, P88_3_FUNC_0600C592);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;

    c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x00019999u;
    call(c, 0x0601E226u, P88_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0x00011111u; c.r[7] = 0x00019999u;
    call(c, 0x0601E230u, P88_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 9u; c.r[6] = 0u; c.r[7] = 0x00019999u;
    call(c, 0x0601E23Au, P88_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 0u; c.r[7] = 0x00008888u;
    call(c, 0x0601E244u, P88_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 7u; c.r[6] = 0u; c.r[7] = 0x00011111u;
    call(c, 0x0601E24Eu, P88_3_FUNC_0600C684);
}

/// @brief Native override for `0x0602C3A4`.
inline void native_0602C3A4(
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
    call(c, 0x0602C3B0u, P88_3_FUNC_060189E2);
    switch (c.r[0]) {
        case 2u:
            m.st16(r14 + 0x008Au, 0u);
            if (static_cast<int16_t>(m.ld16(r14 + 114u)) != 0) {
                m.st16(r14 + 76u, 5u);
                return;
            }
            m.st16(r14 + 126u, 5u);
            m.st16(r14 + 76u, 4u);
            m.st16(r14 + 128u, 100u);
            m.st8(r14 + 7u, m.ld8(r14 + 7u) | 65u);
            c.r[4] = r14;
            tail(c, P88_3_FUNC_0602A884);
            return;
        case 3u:
            m.st16(r14 + 126u, 9u);
            return;
        case 5u:
            m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
            c.r[4] = r14;
            tail(c, P88_3_FUNC_0602BE78);
            return;
        case 6u:
            m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r14 + 126u, 8u);
            m.st16(r14 + 76u, 7u);
            c.r[4] = r14;
            tail(c, P88_3_FUNC_06018AE0);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x0603BAC6`.
inline void native_0603BAC6(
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
    const uint32_t r13_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        call(c, 0x0603BADCu, P88_4_FUNC_0603B5B4);
        const int32_t b12 = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13_ptr + 12u)));
        if (static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 76u))) == b12) return;
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(b12);
        tail(c, P88_4_FUNC_0600B1E6);
        return;
    }
    m.st32(r14 + 48u, 0u);
    c.r[4] = r14; c.r[5] = 0x00BAu; c.r[6] = 0x0082u;
    call(c, 0x0603BB04u, P88_4_FUNC_0603B5C8);
    if (c.r[0] != 0u) {
        c.r[4] = r14; c.r[5] = 8u; c.r[6] = P88_4_ADDR_06085938;
        call(c, 0x0603BB12u, P88_4_FUNC_0601BF98);
    } else {
        const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 <= 0) {
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P88_4_ADDR_06085938;
            call(c, 0x0603BB5Au, P88_4_FUNC_0601BF98);
        }
    }
    c.r[4] = P88_4_ADDR_06088D14;
    call(c, 0x0603BB62u, P88_4_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[4] = P88_4_ADDR_06088E28;
        call(c, 0x0603BB6Eu, P88_4_FUNC_060193A6);
        if (c.r[0] == 0u) return;
    }
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13_ptr + 12u))));
    tail(c, P88_4_FUNC_0600E380);
}

/// @brief Native override for `0x0601EB0C`.
inline void native_0601EB0C(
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
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        tail(c, P88_4_FUNC_0600B70C);
        return;
    }
    if (mode == 1u) {
        c.r[4] = 3u; c.r[5] = 0x022Bu; c.r[6] = 0x00C0u; c.r[7] = 0x0228u;
        tail(c, P88_4_FUNC_0600C592);
        return;
    }
    if (mode != 2u) return;

    uint32_t ptr = P88_4_ADDR_06089278;
    for (int32_t rem = 43; rem > 0; --rem) {
        if (static_cast<int16_t>(m.ld16(ptr)) == 46 &&
            static_cast<int16_t>(m.ld16(ptr + 126u)) == 4 &&
            (m.ld16(P88_4_ADDR_06088B0A) & 31u) == 0u) {
            c.r[4] = 110u; c.r[5] = 32u; c.r[6] = 127u; c.r[7] = 64u;
            call(c, 0x0601EB5Eu, P88_4_FUNC_06014CA2);
            break;
        }
        ptr += 0x0114u;
        if (rem > 1) poll();
    }

    ptr = P88_4_ADDR_06089278;
    for (int32_t rem = 43; rem > 0; --rem) {
        if (static_cast<int16_t>(m.ld16(ptr)) == 46 &&
            static_cast<int8_t>(m.ld8(ptr + 30u)) == 0 &&
            static_cast<int16_t>(m.ld16(ptr + 114u)) != 0) {
            m.st32(P88_4_ADDR_06088AF8, ptr);
            m.st16(P88_4_ADDR_06088AFC, 120u);
            return;
        }
        ptr += 0x0114u;
        if (rem > 1) poll();
    }
}

/// @brief Native override for `0x06038992`.
inline void native_06038992(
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
    if (static_cast<int16_t>(m.ld16(r14 + 128u)) < 0) {
        c.r[5] = (static_cast<uint32_t>(m.ld8(d4_ptr + 4u)) & 1u) + 4u;
        c.r[4] = r14;
        call(c, 0x060389C4u, P88_4_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060389D0u, P88_4_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x060389D8u, P88_4_FUNC_06038814);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 > 0) return;
        c.r[4] = r14;
        tail(c, P88_4_FUNC_06038290);
        return;
    }
    const int16_t w82 = static_cast<int16_t>(m.ld16(r14 + 82u));
    if (p88_4_is_state_4_or_28(w82) && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 94u; c.r[6] = 30u;
        tail(c, P88_4_FUNC_06013924);
    }
}

/// @brief Native override for `0x06050A7C`.
inline void native_06050A7C(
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
        c.r[4] = r14; c.r[5] = 14u;
        call(c, 0x06050A90u, P88_5_FUNC_0600B1E6);
        m.st32(r14 + 48u, 0x0008B000u);
        c.r[4] = r14;
        tail(c, P88_5_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06050AA4u, P88_5_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u: {
            const int16_t w82 = static_cast<int16_t>(m.ld16(r14 + 82u));
            const int16_t w128 = static_cast<int16_t>(m.ld16(r14 + 128u));
            if (w82 == p88_5_expected_w82(w128)) m.st16(r14 + 80u, 2u);
            return;
        }
        case 1u:
            m.st16(r14 + 128u, 1u);
            m.st16(r14 + 82u, 4u);
            m.st16(r14 + 80u, 1u);
            return;
        case 2u:
        case 4u:
        case 6u:
            m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
            c.r[4] = r14;
            c.r[5] = (static_cast<int16_t>(m.ld16(r14 + 114u)) != 0) ? 6u : 11u;
            c.r[6] = P88_5_ADDR_06085E34;
            tail(c, P88_5_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

} // namespace

bool dispatch_0th2_p85_89_s7(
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
        case 0x0603A9D8u: native_0603A9D8(c, m, call, tail, poll); return true;
        case 0x0601E1BCu: native_0601E1BC(c, m, call, tail, poll); return true;
        case 0x0602C3A4u: native_0602C3A4(c, m, call, tail, poll); return true;
        case 0x0603BAC6u: native_0603BAC6(c, m, call, tail, poll); return true;
        case 0x0601EB0Cu: native_0601EB0C(c, m, call, tail, poll); return true;
        case 0x06038992u: native_06038992(c, m, call, tail, poll); return true;
        case 0x06050A7Cu: native_06050A7C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
