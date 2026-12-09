/// @file standalone_0th2_p90_99_s20_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 20.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p97_0th2_5.hpp"
#include "thor/game/p98_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060361CE`.
inline void native_060361CE(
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
        c.r[4] = r14; c.r[5] = 11u;
        call(c, 0x060361EAu, P97_5_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 238u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x060361FCu, P97_5_FUNC_0601B1BA);
        m.st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
        return;
    }
    c.r[4] = r14; call(c, 0x06036220u, P97_5_FUNC_06036066);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x06036228u, P97_5_FUNC_06036178);
    if (c.r[0] != 0u) return;
    const uint16_t w80 = m.ld16(r14 + 0x0080u);
    if (w80 != 0u) {
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1u));
        return;
    }
    c.r[4] = r14; c.r[5] = 170u; c.r[6] = 115u;
    call(c, 0x06036248u, P97_5_FUNC_06036294);
    if (c.r[0] == 1u) {
        m.st32(r13, (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 9) + 0x0000A100u);
        c.r[4] = r14; call(c, 0x06036396u, P97_5_FUNC_060356FC);
        c.r[4] = r14; c.r[5] = 10u; c.r[6] = P97_5_ADDR_060857BC;
        tail(c, P97_5_FUNC_0601BF98);
    } else if (c.r[0] == 2u) {
        m.st32(r13, (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 9) + 0x0000B500u);
        c.r[4] = r14; c.r[5] = m.ld32(r13 + 4u);
        call(c, 0x06036368u, P97_5_FUNC_0603560C);
        c.r[4] = r14; c.r[5] = 10u; c.r[6] = P97_5_ADDR_060857BC;
        tail(c, P97_5_FUNC_0601BF98);
    } else if (c.r[0] == 3u) {
        c.r[4] = r14; c.r[5] = 15u; c.r[6] = P97_5_ADDR_060857BC;
        tail(c, P97_5_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06043580`.
inline void native_06043580(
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
        const uint32_t r2 = r14 + 0x00D4u;
        c.r[4] = r14; c.r[5] = (m.ld8(r2 + 4u) & 1u) + 22u;
        call(c, 0x060435A4u, P97_5_FUNC_0600B1E6);
        m.st16(r14 + 128u, static_cast<uint16_t>(p97_5_timer_60(m.ld8(r14 + 97u))));
        return;
    }
    c.r[4] = r14; call(c, 0x060435C2u, P97_5_FUNC_060417AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x060435CCu, P97_5_FUNC_06041AA6);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = 3u;
    call(c, 0x060435D8u, P97_5_FUNC_0600E380);
    if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P97_5_ADDR_06085A70;
        tail(c, P97_5_FUNC_0601BF98);
        return;
    }
    const int16_t w82 = static_cast<int16_t>(m.ld16(r14 + 82u));
    const int8_t b5 = static_cast<int8_t>(m.ld8(r14 + 5u));
    if (w82 == 12 && (b5 & 4) != 0) {
        c.r[4] = r14; c.r[5] = 96u; c.r[6] = 30u;
        tail(c, P97_5_FUNC_06013924);
        return;
    }
    if (w82 == 32 && (b5 & 4) != 0) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 30u;
        tail(c, P97_5_FUNC_06013924);
        return;
    }
    if (w82 == 4) {
        const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 <= 0) {
            m.st16(r14 + 80u, 1u);
            m.st16(r14 + 128u, static_cast<uint16_t>(80 - (static_cast<int32_t>(m.ld8(r14 + 97u)) << 3)));
        } else {
            m.st16(r14 + 80u, 2u);
        }
    } else if (w82 == 24) {
        m.st8(r14 + 5u, m.ld8(r14 + 5u) | 16u);
        const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 <= 0) {
            m.st16(r14 + 80u, 1u);
            m.st16(r14 + 128u, 0u);
        } else {
            m.st16(r14 + 80u, 2u);
        }
    }
}

/// @brief Native override for `0x0603B6FA`.
inline void native_0603B6FA(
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
        c.r[4] = r14; call(c, 0x0603B712u, P97_5_FUNC_0603B5B4);
        call(c, 0x0603B718u, P97_5_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u; call(c, 0x0603B720u, P97_5_FUNC_0601B348);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14; call(c, 0x0603B726u, P97_5_FUNC_0603B434);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 4u)));
        call(c, 0x0603B72Eu, P97_5_FUNC_0601B394);
        m.st8(r13 + 12u, static_cast<uint8_t>(c.r[0]));
        c.r[4] = 0x6000u; c.r[5] = 0x0100u;
        call(c, 0x0603B738u, P97_5_FUNC_06004076);
        m.st32(r13, c.r[0]);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 12u))));
        tail(c, P97_5_FUNC_0600B1E6);
        return;
    }
    m.st32(r14 + 48u, 0u);
    c.r[4] = r14; c.r[5] = 148u; c.r[6] = 110u;
    call(c, 0x0603B75Cu, P97_5_FUNC_0603B5C8);
    if (c.r[0] != 0u) {
        c.r[4] = r14; c.r[5] = 8u; c.r[6] = P97_5_ADDR_06085938;
        tail(c, P97_5_FUNC_0601BF98);
        return;
    }
    const uint32_t w4 = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 4u)));
    c.r[4] = w4; call(c, 0x0603B7B8u, P97_5_FUNC_0601B18C);
    const uint32_t saved_r0 = c.r[0];
    c.r[4] = r14; c.r[5] = saved_r0;
    call(c, 0x0603B7C2u, P97_5_FUNC_0601ACF8);
    const int32_t r4s = static_cast<int32_t>(c.r[0]);
    uint32_t r12 = 3u;
    if (r4s >= 1 && r4s <= 5) {
        c.r[4] = r14; c.r[5] = saved_r0; c.r[6] = static_cast<uint32_t>(-3); c.r[7] = 0u;
        call(c, 0x0603B7DCu, P97_5_FUNC_0601B5C6);
        c.r[4] = c.r[0]; call(c, 0x0603B7E4u, P97_5_FUNC_0601B1BA);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        r12 = 90u;
    } else {
        const int16_t w12 = static_cast<int16_t>(m.ld16(r14 + 12u));
        if (w12 <= 56) {
            m.st32(r14 + 52u, m.ld32(r14 + 52u) + 0x4800u);
        } else if (w12 >= 88) {
            m.st32(r14 + 52u, m.ld32(r14 + 52u) - 0x4800u);
        }
    }
    c.r[4] = r14; c.r[5] = r12;
    call(c, 0x0603B812u, P97_5_FUNC_0603B84E);
    c.r[4] = P97_5_ADDR_06088D14; call(c, 0x0603B81Au, P97_5_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[4] = P97_5_ADDR_06088E28; call(c, 0x0603B826u, P97_5_FUNC_060193A6);
        if (c.r[0] == 0u) return;
    }
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 12u))));
    tail(c, P97_5_FUNC_0600E380);
}

/// @brief Native override for `0x060220D0`.
inline void native_060220D0(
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
    constexpr uint32_t r12 = 0x0100u;
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 7) {
        if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
            m.st16(r14 + 76u, 8u);
            m.st16(r14 + 128u, 0u);
            m.st16(r13 + 14u, 0u);
            m.st32(r13 + 16u, r12);
            return;
        }
        m.st16(r14 + 88u, static_cast<uint16_t>(m.ld16(r14 + 88u) + 6u));
        m.st16(r14 + 90u, static_cast<uint16_t>(m.ld16(r14 + 90u) + 6u));
    }
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) != 8) return;
    c.r[4] = r14; c.r[5] = 3u;
    call(c, 0x0602211Eu, P98_1_FUNC_0600E380);
    if (static_cast<int16_t>(m.ld16(r14 + 88u)) != static_cast<int16_t>(r12)) {
        m.st16(r14 + 88u, static_cast<uint16_t>(m.ld16(r14 + 88u) - 1u));
        m.st16(r14 + 90u, static_cast<uint16_t>(m.ld16(r14 + 90u) - 1u));
    }
    const int32_t lim = (static_cast<int32_t>(m.ld8(r14 + 97u)) << 1) + 16;
    if (static_cast<int16_t>(m.ld16(r13 + 14u)) >= lim) {
        const uint16_t w80 = static_cast<uint16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, w80);
        if (static_cast<int16_t>(w80) != 0) return;
        m.st16(r14 + 88u, static_cast<uint16_t>(r12));
        m.st16(r14 + 90u, static_cast<uint16_t>(r12));
        m.st8(r14 + 92u, static_cast<uint8_t>(m.ld16(r13 + 6u)));
        c.r[4] = r14; call(c, 0x060221EAu, P98_1_FUNC_06021934);
        c.r[4] = r14;
        tail(c, P98_1_FUNC_06018460);
        return;
    }
    const uint16_t w80 = m.ld16(r14 + 0x0080u);
    if (w80 != 0u) {
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1u));
        return;
    }
    c.r[4] = 30u; call(c, 0x0602215Eu, P98_1_FUNC_0601936A);
    const uint32_t spawned = c.r[0];
    if (spawned == 0u) return;
    c.r[4] = r14; c.r[5] = spawned;
    call(c, 0x0602216Cu, P98_1_FUNC_06019386);
    c.r[4] = spawned; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 14u))); c.r[6] = m.ld32(r13 + 16u);
    call(c, 0x06022176u, P98_1_FUNC_06022204);
    c.r[4] = r14; c.r[5] = 42u; c.r[6] = 30u;
    call(c, 0x06022180u, P98_1_FUNC_06013924);
    m.st32(r13 + 16u, m.ld32(r13 + 16u) + 8u);
    const int16_t next14 = static_cast<int16_t>(m.ld16(r13 + 14u) + 1u);
    m.st16(r13 + 14u, static_cast<uint16_t>(next14));
    if (next14 >= lim) {
        m.st16(r14 + 128u, 40u);
    } else {
        m.st16(r14 + 0x0080u, 4u);
    }
}

/// @brief Native override for `0x06039934`.
inline void native_06039934(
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
        const uint32_t bit0 = m.ld8(r13 + 4u) & 1u;
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) != static_cast<int16_t>(bit0 + 22u)) {
            c.r[4] = r14; c.r[5] = bit0 + 22u;
            call(c, 0x0603999Au, P98_1_FUNC_0600B1E6);
        }
        c.r[4] = r14; c.r[5] = m.ld32(r13);
        call(c, 0x060399A2u, P98_1_FUNC_0601B488);
        m.st16(r13 + 14u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 12u)));
        call(c, 0x060399ACu, P98_1_FUNC_0601B18C);
        m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        const uint32_t r3 = ((m.ld8(r13 + 4u) & 1u) != 0u ? 0x6000u : 0u) + 0x00027000u;
        m.st32(r13 + 8u, r3);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 12u)));
        c.r[6] = r3; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 6u)));
        tail(c, P98_1_FUNC_0601B6EC);
        return;
    }
    c.r[4] = r14; call(c, 0x060399E6u, P98_1_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x060399F0u, P98_1_FUNC_06038814);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = (static_cast<uint32_t>(m.ld8(r14 + 97u)) >> 2) + 5u;
    call(c, 0x06039A04u, P98_1_FUNC_060380F0);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    const int32_t q = static_cast<int16_t>(m.ld16(r14 + 82u)) >> 2;
    if ((q == 0 || q == 6) && (static_cast<int8_t>(m.ld8(r14 + 5u)) & 4) != 0) {
        c.r[4] = r14; c.r[5] = (q == 0) ? 0u : 95u; c.r[6] = 30u;
        call(c, 0x06039A3Eu, P98_1_FUNC_06013924);
    }
    if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
        c.r[4] = r14; call(c, 0x06039A5Eu, P98_1_FUNC_060385F2);
    }
    c.r[4] = r14; c.r[5] = 3u;
    tail(c, P98_1_FUNC_0600E380);
}

} // namespace

bool dispatch_0th2_p90_99_s20(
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
        case 0x060361CEu: native_060361CE(c, m, call, tail, poll); return true;
        case 0x06043580u: native_06043580(c, m, call, tail, poll); return true;
        case 0x0603B6FAu: native_0603B6FA(c, m, call, tail, poll); return true;
        case 0x060220D0u: native_060220D0(c, m, call, tail, poll); return true;
        case 0x06039934u: native_06039934(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
