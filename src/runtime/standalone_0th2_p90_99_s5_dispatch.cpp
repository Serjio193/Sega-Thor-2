/// @file standalone_0th2_p90_99_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 5.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p91_0th2_5.hpp"
#include "thor/game/p92_0th2_1.hpp"
#include "thor/game/p92_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603F934`.
inline void native_0603F934(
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
        c.r[4] = r14; c.r[5] = 3u;
        call(c, 0x0603F950u, P91_5_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x0603F958u, P91_5_FUNC_0601CE06);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(p91_5_timer_46_minus_5x(m.ld8(r14 + 97u))));
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603F996u, P91_5_FUNC_0603EB7C);
    if (c.r[0] != 0u) return;
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 16) {
        const int16_t dec = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
        m.st16(r14 + 80u, (dec > 0) ? 2u : 1u);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        call(c, 0x0603F9C8u, P91_5_FUNC_0601CE64);
        c.r[4] = r14; c.r[5] = m.ld32(d4_ptr + 4u);
        call(c, 0x0603F9D0u, P91_5_FUNC_0603F248);
        if (c.r[0] != 0u) return;
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P91_5_ADDR_060859F0;
        tail(c, P91_5_FUNC_0601BF98);
        return;
    }
    if (m.ld8(r14 + 97u) >= 6u) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P91_5_FUNC_0603EB1C;
        call(c, 0x0603F9FAu, P91_5_FUNC_0600E384);
    }
    c.r[4] = r14; c.r[5] = 6u;
    tail(c, P91_5_FUNC_0600E380);
}

/// @brief Native override for `0x060320B4`.
inline void native_060320B4(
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
        c.r[4] = r14; c.r[5] = 11u;
        call(c, 0x060320CEu, P92_1_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 247u);
        c.r[4] = r14;
        tail(c, P92_1_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060320EEu, P92_1_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 0) {
                m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
            }
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
            call(c, 0x0603213Cu, P92_1_FUNC_0601AF1E);
            if (p92_1_in_range_32_288(static_cast<int32_t>(c.r[0]))) {
                c.r[4] = r14; c.r[5] = 2u; c.r[6] = P92_1_ADDR_060856EC;
                call(c, 0x0603217Cu, P92_1_FUNC_0601BF98);
            }
            return;
        case 2u:
        case 4u:
            if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 0) m.st16(r14 + 80u, 1u);
            return;
        case 5u:
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P92_1_ADDR_060856EC;
            call(c, 0x0603216Cu, P92_1_FUNC_0601BF98);
            m.st16(r14 + 0x0080u, 18u);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 11u; c.r[6] = P92_1_ADDR_060856EC;
            call(c, 0x0603217Cu, P92_1_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x0602E2EC`.
inline void native_0602E2EC(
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
    call(c, 0x0602E2F8u, P92_1_FUNC_0602DA16); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x0602E300u, P92_1_FUNC_0602D426); if (c.r[0] != 0u) return;
    const int16_t w76 = static_cast<int16_t>(m.ld16(r14 + 76u));
    if (w76 == 11) {
        if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 20 && (m.ld8(r14 + 5u) & 4u) != 0u) {
            const uint32_t p4 = m.ld32(r13 + 12u);
            if (static_cast<int16_t>(m.ld16(p4)) == 11 &&
                static_cast<int16_t>(m.ld16(p4 + 126u)) == 0 &&
                m.ld16(r13 + 16u) == m.ld16(p4 + 16u) &&
                m.ld16(r13 + 18u) == m.ld16(p4 + 20u) &&
                m.ld16(r13 + 20u) == m.ld16(p4 + 24u)) {
                m.st32(p4 + 64u, 0u);
                m.st32(p4 + 68u, 0u);
                m.st32(p4 + 48u, 0x00050000u);
            }
        }
        if ((m.ld8(r14 + 5u) & 1u) != 0u) m.st16(r14 + 76u, 26u);
        return;
    }
    if (w76 == 26 && (m.ld8(r14 + 5u) & 1u) != 0u) {
        if (static_cast<int16_t>(m.ld16(r13 + 22u)) != 1) {
            call(c, 0x0602E37Eu, P92_1_FUNC_06009F44);
            if ((c.r[0] & 1u) == 0u) {
                c.r[4] = r14; c.r[5] = 17u;
                tail(c, P92_1_FUNC_0602D192);
                return;
            }
        }
        m.st16(r14 + 126u, 19u);
        m.st16(r14 + 76u, 11u);
    }
}

/// @brief Native override for `0x0605F458`.
inline void native_0605F458(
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
    c.r[5] = 2u;
    call(c, 0x0605F464u, P92_1_FUNC_0601A4C6);
    const uint32_t r13 = c.r[0];
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 26 && (m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 76u, 25u);
    }
    c.r[4] = r14;
    call(c, 0x0605F480u, P92_1_FUNC_06018AFE);
    if (c.r[0] == 0u) {
        if (r13 != 0u && static_cast<int32_t>(m.ld32(r14 + 48u)) < 0) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 16u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 20u))));
            call(c, 0x0605F4AAu, P92_1_FUNC_0606BEAC);
            if (static_cast<int32_t>(c.r[0]) < 35) {
                m.st16(r14 + 76u, 40u);
                c.r[4] = r14; c.r[5] = 107u; c.r[6] = 32u;
                call(c, 0x0605F4C0u, P92_1_FUNC_06013924);
                m.st16(r14 + 126u, 32u);
                m.st8(r14 + 7u, m.ld8(r14 + 7u) | 1u);
                m.st32(r14 + 48u, 0x00090000u);
                m.st32(r14 + 64u, 0u);
                m.st32(r14 + 68u, 0u);
                return;
            }
        }
        if ((m.ld32(r14 + 8u) & 0x0180u) != 0u) {
            c.r[4] = r14;
            call(c, 0x0605F51Au, P92_1_FUNC_0605F3C8);
            m.st16(r14 + 76u, 26u);
        }
    } else if (c.r[0] == 5u) {
        m.st16(r14 + 126u, 30u);
        m.st16(r14 + 76u, 24u);
    }
    c.r[4] = r14; c.r[5] = 0u;
    tail(c, P92_1_FUNC_0600E380);
}

/// @brief Native override for `0x0603B616`.
inline void native_0603B616(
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
        c.r[4] = r14;
        call(c, 0x0603B62Eu, P92_2_FUNC_0603B5B4);
        const uint16_t w4 = m.ld16(r13 + 4u);
        m.st16(r13 + 6u, static_cast<uint16_t>(w4 - 1u));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w4)));
        call(c, 0x0603B63Cu, P92_2_FUNC_0601B394);
        m.st8(r13 + 12u, static_cast<uint8_t>(c.r[0]));
        c.r[4] = 0x00016000u; c.r[5] = 0x0100u;
        call(c, 0x0603B646u, P92_2_FUNC_06004076);
        m.st32(r13, c.r[0]);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 12u))));
        call(c, 0x0603B652u, P92_2_FUNC_0600B1E6);
        m.st32(r13 + 24u, 0x000CC000u);
        m.st16(r14 + 0x008Au, 4u);
        m.st16(r14 + 0x0080u, 46u);
        return;
    }
    m.st32(r14 + 48u, 0u);
    c.r[4] = r14; c.r[5] = 1u;
    call(c, 0x0603B698u, P92_2_FUNC_0603B84E);
    c.r[4] = P92_2_ADDR_06088D14;
    call(c, 0x0603B6A0u, P92_2_FUNC_060193A6);
    bool hit = (c.r[0] != 0u);
    if (!hit) {
        c.r[4] = P92_2_ADDR_06088E28;
        call(c, 0x0603B6ACu, P92_2_FUNC_060193A6);
        hit = (c.r[0] != 0u);
    }
    if (hit) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 12u))));
        call(c, 0x0603B6BAu, P92_2_FUNC_0600E380);
    }
    const int16_t dec = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
    if (dec <= 0) {
        m.st16(r14 + 0x008Au, 0u);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P92_2_ADDR_06085938;
        tail(c, P92_2_FUNC_0601BF98);
        return;
    }
    const uint32_t v24 = m.ld32(r13 + 24u);
    m.st32(r14 + 52u, m.ld32(r14 + 52u) + v24);
    m.st32(r13 + 24u, v24 - 0x0000C000u);
}

/// @brief Native override for `0x06035932`.
inline void native_06035932(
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
        c.r[4] = r14; c.r[5] = 3u;
        call(c, 0x06035946u, P92_2_FUNC_0600B1E6);
        const int32_t t = 30 - (static_cast<int32_t>(m.ld8(r14 + 97u)) << 2);
        m.st16(r14 + 128u, static_cast<uint16_t>(t));
        return;
    }
    c.r[4] = r14; call(c, 0x0603596Eu, P92_2_FUNC_060352C4); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x06035976u, P92_2_FUNC_060353E2); if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        if (m.ld8(r14 + 97u) > 4u) {
            c.r[4] = r14; c.r[5] = 0x00D2u; c.r[6] = 0x0082u;
            call(c, 0x06035998u, P92_2_FUNC_0603559A);
            if (c.r[0] == 3u) {
                c.r[4] = r14; c.r[5] = 3u; c.r[6] = P92_2_ADDR_060857BC;
                tail(c, P92_2_FUNC_0601BF98);
                return;
            }
        }
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P92_2_ADDR_060857BC;
        call(c, 0x060359B4u, P92_2_FUNC_0601BF98);
        const int32_t t = 68 - (static_cast<int32_t>(m.ld8(r14 + 97u)) << 3);
        m.st16(r14 + 128u, static_cast<uint16_t>(t));
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 4) {
        const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u));
        if (w80 > 0) {
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1));
            m.st16(r14 + 80u, 2u);
        } else {
            m.st16(r14 + 80u, 1u);
        }
        return;
    }
    c.r[4] = r14; c.r[5] = 0u;
    tail(c, P92_2_FUNC_0600E380);
}

} // namespace

bool dispatch_0th2_p90_99_s5(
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
        case 0x0603F934u: native_0603F934(c, m, call, tail, poll); return true;
        case 0x060320B4u: native_060320B4(c, m, call, tail, poll); return true;
        case 0x0602E2ECu: native_0602E2EC(c, m, call, tail, poll); return true;
        case 0x0605F458u: native_0605F458(c, m, call, tail, poll); return true;
        case 0x0603B616u: native_0603B616(c, m, call, tail, poll); return true;
        case 0x06035932u: native_06035932(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
