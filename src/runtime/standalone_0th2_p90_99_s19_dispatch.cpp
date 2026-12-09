/// @file standalone_0th2_p90_99_s19_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 19.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p97_0th2_3.hpp"
#include "thor/game/p97_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06043126`.
inline void native_06043126(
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
        c.r[4] = r14; c.r[5] = (m.ld8(r13 + 4u) & 1u) + 8u;
        tail(c, P97_3_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14; call(c, 0x06043152u, P97_3_FUNC_060417AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x06043160u, P97_3_FUNC_06041AA6);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x06043168u, P97_3_FUNC_06042D48);
    if (c.r[0] != 0u) return;
    if (m.ld32(r13 + 8u) == 0u) {
        if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) == 0) return;
        if (m.ld8(r14 + 97u) > 6u) {
            c.r[4] = r14; call(c, 0x06043188u, P97_3_FUNC_0604336E);
            if (c.r[0] != 0u) return;
        }
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x06043196u, P97_3_FUNC_06041E30);
        if (c.r[0] == 0u) {
            c.r[4] = r14;
            tail(c, P97_3_FUNC_06041DA0);
            return;
        }
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P97_3_ADDR_06085A70;
        tail(c, P97_3_FUNC_0601BF98);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 0 && (static_cast<int8_t>(m.ld8(r14 + 5u)) & 4) != 0) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 30u;
        call(c, 0x060431F4u, P97_3_FUNC_06013924);
    }
    int32_t r1 = static_cast<int32_t>(m.ld32(r13 + 8u)) - ((static_cast<int32_t>(m.ld8(r14 + 97u)) << 8) + 0x03B0);
    m.st32(r13 + 8u, static_cast<uint32_t>(r1));
    if (r1 <= 0) {
        m.st32(r13 + 8u, 0u);
    } else if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 28) {
        m.st16(r14 + 80u, 2u);
    }
    c.r[4] = r14; call(c, 0x06043224u, P97_3_FUNC_060426DC);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = 2u;
    tail(c, P97_3_FUNC_0600E380);
}

/// @brief Native override for `0x060354CE`.
inline void native_060354CE(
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
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x060354E6u, P97_3_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 238u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x060354F4u, P97_3_FUNC_0601B1BA);
        m.st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
        return;
    }
    c.r[4] = r14; call(c, 0x060354FCu, P97_3_FUNC_060352C4);
    if (c.r[0] != 0u) {
        if (static_cast<int32_t>(c.r[0]) > 0) m.st32(r13 + 24u, 0u);
        return;
    }
    c.r[4] = r14; call(c, 0x06035510u, P97_3_FUNC_060353E2);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x06035518u, P97_3_FUNC_060351BE);
    if (c.r[0] != 0u) return;
    const uint16_t w80 = m.ld16(r14 + 0x0080u);
    if (w80 != 0u) {
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1u));
        return;
    }
    c.r[4] = r14; c.r[5] = 0x00D2u; c.r[6] = 0x0082u;
    call(c, 0x06035538u, P97_3_FUNC_0603559A);
    if (c.r[0] == 1u) {
        m.st32(r13, p97_3_state_tag(m.ld8(r14 + 97u), 0x00008200u));
        c.r[4] = r14; call(c, 0x06035680u, P97_3_FUNC_060356FC);
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P97_3_ADDR_060857BC;
        tail(c, P97_3_FUNC_0601BF98);
    } else if (c.r[0] == 2u) {
        m.st32(r13, p97_3_state_tag(m.ld8(r14 + 97u), 0x00009E00u));
        c.r[4] = r14; c.r[5] = m.ld32(r13 + 4u);
        call(c, 0x06035652u, P97_3_FUNC_0603560C);
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P97_3_ADDR_060857BC;
        tail(c, P97_3_FUNC_0601BF98);
    } else if (c.r[0] == 3u) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P97_3_ADDR_060857BC;
        tail(c, P97_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06010CB4`.
inline void native_06010CB4(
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
    m.st8(m.ld32(P97_3_ADDR_06094F48) + 11u, 2u);
    if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
        c.r[4] = r14; call(c, 0x06010CCCu, P97_3_FUNC_06010BC2);
        const int16_t w76 = static_cast<int16_t>(m.ld16(r14 + 76u));
        if (w76 == 68) {
            c.r[4] = 12u; call(c, 0x06010CE8u, P97_3_FUNC_06012D52);
            m.st16(r14 + 76u, (static_cast<int8_t>(c.r[0]) != 0) ? 69u : 71u);
        } else if (w76 == 69) {
            c.r[4] = 12u; call(c, 0x06010CFEu, P97_3_FUNC_06012D52);
            m.st16(r14 + 76u, (static_cast<int8_t>(c.r[0]) != 0) ? 70u : 71u);
        } else if (w76 == 70) {
            m.st16(r14 + 76u, 71u);
        } else {
            c.r[4] = r14;
            tail(c, P97_3_FUNC_06012D90);
            return;
        }
    }
    const int16_t w76 = static_cast<int16_t>(m.ld16(r14 + 76u));
    if (w76 == 68) {
        c.r[4] = r14; c.r[5] = 11u;
        tail(c, P97_3_FUNC_06012E48);
        return;
    }
    if (w76 == 69) {
        c.r[4] = r14; c.r[5] = 12u; call(c, 0x06010D5Au, P97_3_FUNC_06012E48);
        if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 8 && (static_cast<int8_t>(m.ld8(r14 + 5u)) & 4) != 0) {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = 32u;
            call(c, 0x06010D70u, P97_3_FUNC_06013924);
        }
    } else if (w76 == 70) {
        c.r[4] = r14; c.r[5] = 13u; call(c, 0x06010D7Cu, P97_3_FUNC_06012E48);
        const int16_t w82 = static_cast<int16_t>(m.ld16(r14 + 82u));
        if ((w82 == 8 || w82 == 28) && (static_cast<int8_t>(m.ld8(r14 + 5u)) & 4) != 0) {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = 32u;
            call(c, 0x06010D9Au, P97_3_FUNC_06013924);
        }
    } else if (w76 == 71) {
        c.r[4] = r14; c.r[5] = 14u; call(c, 0x06010DA6u, P97_3_FUNC_06012E48);
        if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 24 && (static_cast<int8_t>(m.ld8(r14 + 5u)) & 4) != 0) {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = 32u;
            call(c, 0x06010DBCu, P97_3_FUNC_06013924);
        }
    }
}

/// @brief Native override for `0x060534CE`.
inline void native_060534CE(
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
        const int32_t b18 = static_cast<int8_t>(m.ld8(r13 + 18u));
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(b18 * 5 + 38);
        tail(c, P97_4_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14; call(c, 0x06053528u, P97_4_FUNC_06053AB8);
    c.r[4] = r14; call(c, 0x0605352Cu, P97_4_FUNC_06052C88);
    if (c.r[0] != 0u) return;
    if (static_cast<int8_t>(m.ld8(r13 + 19u)) != 0) {
        c.r[4] = r14; call(c, 0x0605353Cu, P97_4_FUNC_06052FE6);
        m.st8(r13 + 19u, static_cast<uint8_t>(c.r[0]));
    }
    if ((static_cast<int16_t>(m.ld16(P97_4_ADDR_06088B0A)) & 31) == 16) {
        c.r[4] = r14; c.r[5] = 101u; c.r[6] = 30u;
        call(c, 0x06053556u, P97_4_FUNC_06013924);
    }
    const uint8_t b97 = m.ld8(r14 + 97u);
    const int32_t r6 = (static_cast<int32_t>(b97) >> 1) + 4;
    const uint32_t r5 = (b97 > 7u) ? 0x0A20u : ((static_cast<uint32_t>(b97) << 4) + 0x0118u);
    c.r[4] = r14; c.r[5] = r5; c.r[6] = static_cast<uint32_t>(r6);
    call(c, 0x0605357Au, P97_4_FUNC_06053350);
    c.r[4] = r14; c.r[5] = 0x0080u;
    call(c, 0x06053580u, P97_4_FUNC_0605320A);
    if (c.r[0] != 0u) {
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 0x0080u)) >> 1));
    }
    const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 <= 0) {
        m.st16(r14 + 128u, static_cast<uint16_t>(p97_4_timer_46(m.ld8(r14 + 97u))));
        c.r[4] = r14; call(c, 0x060535AEu, P97_4_FUNC_0605338E);
    }
    const uint32_t b97_u16 = m.ld8(r14 + 97u);
    c.r[4] = r14; c.r[5] = b97_u16 + 3u; c.r[6] = b97_u16 + 6u;
    call(c, 0x060535C0u, P97_4_FUNC_060533FA);
    c.r[4] = r14; call(c, 0x060535C4u, P97_4_FUNC_06053284);
    c.r[4] = r14; c.r[5] = 38u; c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 12u)));
    call(c, 0x060535CEu, P97_4_FUNC_060532FC);
    c.r[4] = r14; call(c, 0x060535D2u, P97_4_FUNC_06053434);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 18u))) + 3);
    tail(c, P97_4_FUNC_06052BD2);
}

/// @brief Native override for `0x0603705E`.
inline void native_0603705E(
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
        c.r[4] = r14; c.r[5] = 25u;
        call(c, 0x0603707Au, P97_4_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 238u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x0603708Cu, P97_4_FUNC_0601B1BA);
        m.st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
        return;
    }
    c.r[4] = r14; call(c, 0x06037094u, P97_4_FUNC_06036B00);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x0603709Cu, P97_4_FUNC_06037008);
    if (c.r[0] != 0u) return;
    const uint16_t w80 = m.ld16(r14 + 0x0080u);
    if (w80 != 0u) {
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1u));
        return;
    }
    c.r[4] = r14; c.r[5] = 130u; c.r[6] = 85u;
    call(c, 0x060370BCu, P97_4_FUNC_06036294);
    if (c.r[0] == 1u) {
        m.st32(r13, (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 9) + 0x3B00u);
        c.r[4] = r14; call(c, 0x06037170u, P97_4_FUNC_060356FC);
        c.r[4] = r14; c.r[5] = 24u; c.r[6] = P97_4_ADDR_060857BC;
        tail(c, P97_4_FUNC_0601BF98);
    } else if (c.r[0] == 2u) {
        m.st32(r13, (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 9) + 0x4200u);
        c.r[4] = r14; c.r[5] = m.ld32(r13 + 4u);
        call(c, 0x06037140u, P97_4_FUNC_0603560C);
        c.r[4] = r14; c.r[5] = 24u; c.r[6] = P97_4_ADDR_060857BC;
        tail(c, P97_4_FUNC_0601BF98);
    } else if (c.r[0] == 3u) {
        c.r[4] = r14; c.r[5] = 28u; c.r[6] = P97_4_ADDR_060857BC;
        tail(c, P97_4_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06051480`.
inline void native_06051480(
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
        c.r[4] = r14; c.r[5] = 27u;
        call(c, 0x0605149Au, P97_4_FUNC_0600B1E6);
        m.st8(r14 + 7u, (m.ld8(r14 + 7u) | 1u) & 239u);
        m.st16(r14 + 118u, 0u);
        m.st8(r14 + 92u, 0u);
        c.r[4] = r14; call(c, 0x060514B6u, P97_4_FUNC_0600E1E4);
        m.st16(r14 + 24u, static_cast<uint16_t>(c.r[0] + 2u));
        c.r[4] = r14; call(c, 0x060514C0u, P97_4_FUNC_0600DEDC);
        m.st32(r13 + 16u, r14);
        m.st16(r14 + 128u, static_cast<uint16_t>((static_cast<uint32_t>(m.ld8(r14 + 97u)) << 3) + 0x00F0u));
        return;
    }
    c.r[4] = r14; call(c, 0x060514DCu, P97_4_FUNC_060513A8);
    if (c.r[0] != 0u) return;
    const int16_t w128 = static_cast<int16_t>(m.ld16(r14 + 128u) - 1u);
    m.st16(r14 + 128u, static_cast<uint16_t>(w128));
    if (w128 <= 0) {
        m.st16(r14 + 118u, 1u);
        c.r[4] = r14; call(c, 0x060514FAu, P97_4_FUNC_06050DA2);
        c.r[4] = r14; c.r[5] = 16u; c.r[6] = P97_4_ADDR_06085E34;
        tail(c, P97_4_FUNC_0601BF98);
        return;
    }
    if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
        uint32_t r5 = 26u;
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 26) {
            call(c, 0x0605151Eu, P97_4_FUNC_06009F44);
            if ((c.r[0] & 15u) >= (static_cast<uint32_t>(m.ld8(r14 + 97u)) + 4u)) r5 = 27u;
        }
        c.r[4] = r14; c.r[5] = r5;
        call(c, 0x06051560u, P97_4_FUNC_0600B1E6);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 26) {
        c.r[4] = r14; call(c, 0x0605156Eu, P97_4_FUNC_0601BCE4);
        c.r[5] = c.r[0]; c.r[4] = r14;
        call(c, 0x06051576u, P97_4_FUNC_0601B488);
        c.r[4] = c.r[0]; c.r[5] = 30u;
        call(c, 0x0605157Eu, P97_4_FUNC_0601B274);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])); c.r[6] = 0x00019000u;
        call(c, 0x0605158Cu, P97_4_FUNC_0601B6E2);
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    }
    c.r[4] = r14; c.r[5] = 3u; c.r[6] = P97_4_FUNC_06051F3E;
    tail(c, P97_4_FUNC_0600E384);
}

} // namespace

bool dispatch_0th2_p90_99_s19(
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
        case 0x06043126u: native_06043126(c, m, call, tail, poll); return true;
        case 0x060354CEu: native_060354CE(c, m, call, tail, poll); return true;
        case 0x06010CB4u: native_06010CB4(c, m, call, tail, poll); return true;
        case 0x060534CEu: native_060534CE(c, m, call, tail, poll); return true;
        case 0x0603705Eu: native_0603705E(c, m, call, tail, poll); return true;
        case 0x06051480u: native_06051480(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
