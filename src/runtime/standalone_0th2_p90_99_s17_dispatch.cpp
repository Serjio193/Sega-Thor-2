/// @file standalone_0th2_p90_99_s17_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 17.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p96_0th2_4.hpp"
#include "thor/game/p96_0th2_5.hpp"
#include "thor/game/p97_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06034B32`.
inline void native_06034B32(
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
        call(c, 0x06034B52u, P96_4_FUNC_0600B1E6);
        m.st8(r14 + 7u, (m.ld8(r14 + 7u) | 1u) & 251u);
        m.st32(r13 + 8u, m.ld32(r13 + 4u));
        c.r[4] = r14;
        tail(c, P96_4_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06034B76u, P96_4_FUNC_060341EC);
    if (c.r[0] != 0u) { return; }
    const uint32_t r11 = P96_4_ADDR_06085788;
    const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t <= 0) {
        c.r[4] = r14; c.r[5] = 6u; c.r[6] = r11;
        call(c, 0x06034B94u, P96_4_FUNC_0601BF98);
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        return;
    }
    if (static_cast<int32_t>(m.ld32(r13 + 4u)) < static_cast<int32_t>(m.ld32(r13 + 8u) + 0x00024000u)) {
        m.st32(r13 + 4u, m.ld32(r13 + 4u) + 0x2000u);
    }
    call(c, 0x06034BC4u, P96_4_FUNC_0603481E);
    c.r[4] = r14;
    call(c, 0x06034BC8u, P96_4_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u: case 1u:
            c.r[4] = r14; c.r[5] = 0u;
            call(c, 0x06034BEAu, P96_4_FUNC_0600E380);
            m.st32(r14 + 48u, m.ld32(r14 + 48u) + 0x0000C000u);
            return;
        case 2u: case 4u:
            if ((m.ld32(r14 + 0x00BCu) & 0x20000000u) != 0u) {
                c.r[4] = r14; c.r[5] = 7u; c.r[6] = r11;
                call(c, 0x06034C32u, P96_4_FUNC_0601BF98);
                m.st16(r14 + 128u, static_cast<uint16_t>(30 - static_cast<int32_t>(m.ld8(r14 + 97u))));
            } else {
                c.r[4] = r14; c.r[5] = 8u; c.r[6] = r11;
                call(c, 0x06034C4Au, P96_4_FUNC_0601BF98);
            }
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 12u; c.r[6] = r11;
            call(c, 0x06034C56u, P96_4_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x060436AE`.
inline void native_060436AE(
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
        c.r[4] = r14;
        c.r[5] = (m.ld8(pD4 + 4u) & 1u) + 24u;
        call(c, 0x060436D6u, P96_5_FUNC_0600B1E6);
        m.st16(r14 + 128u, static_cast<uint16_t>(65 - static_cast<int32_t>(m.ld8(r14 + 97u)) * 6));
        return;
    }
    c.r[4] = r14;
    call(c, 0x060436F4u, P96_5_FUNC_060417AC);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    call(c, 0x060436FEu, P96_5_FUNC_06041AA6);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14; c.r[5] = 4u;
    call(c, 0x0604370Au, P96_5_FUNC_0600E380);
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P96_5_ADDR_06085A70;
        tail(c, P96_5_FUNC_0601BF98);
        return;
    }
    const int16_t w82 = static_cast<int16_t>(m.ld16(r14 + 82u));
    if (w82 == 12 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 96u; c.r[6] = 30u;
        tail(c, P96_5_FUNC_06013924);
        return;
    }
    if (w82 == 4) {
        const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t > 0) {
            m.st16(r14 + 80u, 2u);
        } else {
            m.st16(r14 + 80u, 1u);
            m.st16(r14 + 128u, p96_5_timer_106_sub_10x(m.ld8(r14 + 97u)));
        }
        return;
    }
    if (w82 == 60) {
        m.st8(r14 + 5u, m.ld8(r14 + 5u) | 16u);
        const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t > 0) {
            m.st16(r14 + 80u, 2u);
        } else {
            m.st16(r14 + 80u, 1u);
            m.st16(r14 + 128u, 0u);
        }
    }
}

/// @brief Native override for `0x0604E074`.
inline void native_0604E074(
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
    call(c, 0x0604E086u, P96_5_FUNC_0601715E);
    if (c.r[0] == 0u) { return; }
    const uint32_t r14 = c.r[0];
    uint32_t p = r14;
    for (int i = 0; i < 23; ++i) {
        m.st32(p, 0u); m.st32(p + 4u, 0u); m.st32(p + 8u, 0u);
        p += 12u;
        poll();
    }
    m.st16(r14, m.ld16(r13));
    m.st16(r14 + 2u, 0x0100u);
    m.st16(r14 + 122u, m.ld16(r13 + 122u));
    m.st32(r14 + 168u, m.ld32(r13 + 168u));
    m.st32(r14 + 164u, m.ld32(r13 + 164u));
    m.st32(r14 + 156u, m.ld32(r13 + 156u));
    m.st32(r14 + 160u, m.ld32(r13 + 160u));
    m.st16(r14 + 112u, 1u);
    m.st8(r14 + 6u, 32u);
    m.st8(r14 + 7u, 25u);
    m.st8(r14 + 95u, 2u);
    m.st16(r14 + 78u, 0xFFFFu);
    m.st16(r14 + 86u, 0xFFFFu);
    m.st8(r14 + 93u, 32u);
    m.st16(r14 + 108u, m.ld16(r13 + 108u));
    m.st16(r14 + 124u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 8u)) - 16));
    m.st16(r14 + 88u, m.ld16(r13 + 88u));
    m.st16(r14 + 90u, m.ld16(r13 + 90u));
    m.st16(r14 + 38u, 1u);
    m.st16(r14 + 40u, 1u);
    m.st8(r14 + 92u, 0u);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r12))));
    call(c, 0x0604E11Eu, P96_5_FUNC_0601B348);
    c.r[4] = r14;
    c.r[5] = c.r[0];
    c.r[6] = 0x00400000u;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 88u))));
    call(c, 0x0604E12Cu, P96_5_FUNC_0601B6EC);
    m.st32(r14 + 16u, m.ld32(r12 + 16u) + m.ld32(r14 + 64u));
    m.st32(r14 + 20u, m.ld32(r12 + 20u) + m.ld32(r14 + 68u));
    m.st32(r14 + 24u, m.ld32(r12 + 24u));
    m.st16(r14 + 42u, m.ld16(r14 + 24u));
    c.r[4] = r14;
    call(c, 0x0604E152u, P96_5_FUNC_0600DEDC);
    m.st8(r14 + 0x00D4u, m.ld8(r12));
    c.r[4] = r14; c.r[5] = 23u; c.r[6] = P96_5_ADDR_06085DD4;
    tail(c, P96_5_FUNC_0601BF98);
}

/// @brief Native override for `0x0603F760`.
inline void native_0603F760(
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
        call(c, 0x0603F780u, P96_5_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
        m.st32(r13 + 16u, 0x0000F000u);
        call(c, 0x0603F78Eu, P96_5_FUNC_06009F44);
        m.st16(r13 + 34u, ((c.r[0] & 1u) != 0u) ? 40u : static_cast<uint16_t>(static_cast<int16_t>(-40)));
        m.st16(r13 + 26u, 0u);
        m.st8(r13 + 3u, 0u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603F7A8u, P96_5_FUNC_0603EB7C);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    call(c, 0x0603F7B0u, P96_5_FUNC_0603EE0A);
    c.r[4] = r14;
    call(c, 0x0603F7B4u, P96_5_FUNC_0603F6C0);
    if (c.r[0] != 0u) {
        const int16_t w26 = static_cast<int16_t>(m.ld16(r13 + 26u) + 1u);
        m.st16(r13 + 26u, static_cast<uint16_t>(w26));
        if (w26 >= 0x00F0) {
            m.st16(r13 + 26u, 0u);
            if (m.ld8(r14 + 97u) >= 2u) {
                c.r[4] = r14; c.r[5] = m.ld32(r13 + 4u);
                call(c, 0x0603F7DCu, P96_5_FUNC_0603F5B4);
                if (c.r[0] != 0u) {
                    m.st8(r13 + 3u, 0u);
                    return;
                }
            }
            m.st16(r14 + 128u, static_cast<uint16_t>(12 - static_cast<int32_t>(m.ld8(r14 + 97u))));
            c.r[4] = r14;
            call(c, 0x0603F7F8u, P96_5_FUNC_0603F6EE);
        }
    } else {
        m.st16(r13 + 26u, 0u);
        const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t <= 0) {
            m.st16(r14 + 128u, static_cast<uint16_t>(12 - static_cast<int32_t>(m.ld8(r14 + 97u))));
            c.r[4] = r14;
            call(c, 0x0603F820u, P96_5_FUNC_0603EFA8);
            if (c.r[0] != 0u) { return; }
        }
    }
    c.r[4] = r14;
    call(c, 0x0603F828u, P96_5_FUNC_0603F496);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    if (m.ld8(r14 + 97u) >= 5u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P96_5_FUNC_0603EB1C;
        tail(c, P96_5_FUNC_0600E384);
    }
}

/// @brief Native override for `0x0603FF8C`.
inline void native_0603FF8C(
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
        c.r[4] = r14; c.r[5] = 12u;
        call(c, 0x0603FFA4u, P97_1_FUNC_0600B1E6);
        const uint32_t r0 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 101u))) ^ 2);
        m.st8(r14 + 92u, static_cast<uint8_t>(r0));
        c.r[4] = r0;
        call(c, 0x0603FFB6u, P97_1_FUNC_0601B1BA);
        m.st16(r13 + 14u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P97_1_FUNC_0601CE06);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603FFFAu, P97_1_FUNC_0603EB7C);
    if (c.r[0] != 0u) return;
    if (static_cast<int16_t>(m.ld16(r14 + 128u)) == 0) {
        const int8_t b99 = static_cast<int8_t>(m.ld8(r14 + 99u) - 1u);
        m.st8(r14 + 99u, static_cast<uint8_t>(b99));
        if (b99 <= 0) {
            m.st8(r14 + 99u, 0u);
            m.st16(r14 + 128u, 1u);
            m.st16(r14 + 138u, 0u);
            return;
        }
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        if (static_cast<int16_t>(m.ld16(r14 + 82u)) >= 36) {
            m.st16(r14 + 82u, 36u);
            m.st16(r14 + 80u, 2u);
        }
        return;
    }
    if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) == 0) return;
    c.r[4] = r14;
    call(c, 0x0604005Eu, P97_1_FUNC_0601CE64);
    if (m.ld8(r14 + 97u) >= 7u) {
        c.r[4] = r14; c.r[5] = m.ld32(r13 + 4u);
        call(c, 0x06040070u, P97_1_FUNC_0603F146);
        if (c.r[0] != 0u) return;
    }
    if (m.ld8(r14 + 97u) >= 6u) {
        c.r[4] = r14; c.r[5] = m.ld32(r13 + 4u);
        call(c, 0x06040086u, P97_1_FUNC_0603F3EC);
        if (c.r[0] != 0u) return;
    }
    if (m.ld8(r14 + 97u) >= 4u) {
        c.r[4] = r14;
        tail(c, P97_1_FUNC_0603EECC);
        return;
    }
    c.r[4] = r14; c.r[5] = 1u; c.r[6] = P97_1_ADDR_060859F0;
    tail(c, P97_1_FUNC_0601BF98);
}

} // namespace

bool dispatch_0th2_p90_99_s17(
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
        case 0x06034B32u: native_06034B32(c, m, call, tail, poll); return true;
        case 0x060436AEu: native_060436AE(c, m, call, tail, poll); return true;
        case 0x0604E074u: native_0604E074(c, m, call, tail, poll); return true;
        case 0x0603F760u: native_0603F760(c, m, call, tail, poll); return true;
        case 0x0603FF8Cu: native_0603FF8C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
