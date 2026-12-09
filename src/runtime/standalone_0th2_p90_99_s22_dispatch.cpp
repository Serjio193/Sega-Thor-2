/// @file standalone_0th2_p90_99_s22_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 22.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p98_0th2_3.hpp"
#include "thor/game/p98_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060397E2`.
inline void native_060397E2(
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
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) != static_cast<int16_t>(bit0 + 18u)) {
            c.r[4] = r14; c.r[5] = bit0 + 18u;
            call(c, 0x06039826u, P98_3_FUNC_0600B1E6);
        }
        c.r[4] = r14; c.r[5] = m.ld32(r13);
        call(c, 0x0603982Eu, P98_3_FUNC_0601B488);
        m.st16(r13 + 14u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 12u)));
        call(c, 0x06039838u, P98_3_FUNC_0601B18C);
        m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        const uint32_t r3 = ((m.ld8(r13 + 4u) & 1u) != 0u ? 0x5000u : 0u) + 0x00022000u;
        m.st32(r13 + 8u, r3);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 12u)));
        c.r[6] = r3; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 6u)));
        tail(c, P98_3_FUNC_0601B6EC);
        return;
    }
    c.r[4] = r14; call(c, 0x06039896u, P98_3_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x060398A0u, P98_3_FUNC_06038814);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = (static_cast<uint32_t>(m.ld8(r14 + 97u)) >> 2) + 3u;
    call(c, 0x060398B4u, P98_3_FUNC_060380F0);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    const int32_t q = static_cast<int16_t>(m.ld16(r14 + 82u)) >> 2;
    if ((q == 1 || q == 7 || q == 4 || q == 10) && (static_cast<int8_t>(m.ld8(r14 + 5u)) & 4) != 0) {
        c.r[4] = r14; c.r[5] = (q == 1 || q == 7) ? 0u : 95u; c.r[6] = 30u;
        call(c, 0x060398F6u, P98_3_FUNC_06013924);
    }
    if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
        c.r[4] = r14; call(c, 0x06039916u, P98_3_FUNC_060385F2);
    }
    c.r[4] = r14; c.r[5] = 1u;
    tail(c, P98_3_FUNC_0600E380);
}

/// @brief Native override for `0x0605E390`.
inline void native_0605E390(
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
    c.r[5] = 2u; call(c, 0x0605E3A2u, P98_3_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target != 0u) {
        const uint32_t tx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + 16u)));
        const uint32_t sx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)));
        call(c, 0x0605E3B8u, P98_3_FUNC_06009F44);
        const int32_t dvx = (tx > (sx + (c.r[0] & 15u))) ? 0x0900 : -0x0900;
        m.st32(r14 + 64u, static_cast<uint32_t>(p98_3_clamp_vel_29000(static_cast<int32_t>(m.ld32(r14 + 64u)) + dvx)));
        const uint32_t ty = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + 20u)));
        const uint32_t sy = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)));
        call(c, 0x0605E3F6u, P98_3_FUNC_06009F44);
        const int32_t dvy = (ty > (sy + (c.r[0] & 15u))) ? 0x0700 : -0x0700;
        m.st32(r14 + 68u, static_cast<uint32_t>(p98_3_clamp_vel_29000(static_cast<int32_t>(m.ld32(r14 + 68u)) + dvy)));
    }
    if ((static_cast<int16_t>(m.ld16(P98_3_ADDR_06088B0A)) & 31) == 0) {
        const int8_t b92 = static_cast<int8_t>(m.ld8(r14 + 92u) + 1u);
        m.st8(r14 + 92u, (b92 > 3) ? 0u : static_cast<uint8_t>(b92));
    }
    c.r[4] = r14; c.r[5] = 6u;
    call(c, 0x0605E44Eu, P98_3_FUNC_0600E380);
    if (c.r[0] == 1u) {
        m.st16(r14 + 0x008Au, 0u);
        m.st16(r14 + 126u, 3u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        m.st32(r14 + 48u, 0u);
        m.st16(r14 + 128u, 20u);
        c.r[4] = r14;
        tail(c, P98_3_FUNC_0601A994);
        return;
    }
    const uint32_t f8 = m.ld32(r14 + 8u);
    if ((f8 & 128u) != 0u) {
        m.st32(r14 + 64u, static_cast<uint32_t>(-static_cast<int32_t>(m.ld32(r14 + 64u))));
    } else if ((f8 & 0x0100u) != 0u) {
        m.st32(r14 + 68u, static_cast<uint32_t>(-static_cast<int32_t>(m.ld32(r14 + 68u))));
    } else {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    }
}

/// @brief Native override for `0x06055228`.
inline void native_06055228(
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
    const uint32_t r12 = c.r[4];
    const uint32_t r11 = r12 + 0x00D4u;
    c.r[4] = 1u; call(c, 0x0605523Au, P98_4_FUNC_06019344);
    const uint32_t r14 = c.r[0];
    if (r14 == 0u) return;
    c.r[0] = 0x0114u; c.r[1] = r14; c.r[2] = r12;
    call(c, 0x0605524Eu, P98_4_FUNC_0606DF28);
    const int32_t r13 = p98_4_wrap_angle_180(static_cast<int16_t>(m.ld16(r11 + 10u)) + 0x009D);
    m.st16(r11 + 10u, static_cast<uint16_t>(r13));
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(r13); c.r[6] = 0x002D0000u;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r12 + 88u)));
    call(c, 0x0605529Eu, P98_4_FUNC_0601B6EC);
    m.st32(r14 + 16u, m.ld32(r14 + 16u) + m.ld32(r14 + 64u));
    m.st32(r14 + 20u, m.ld32(r14 + 20u) + m.ld32(r14 + 68u));
    int32_t r2 = static_cast<int16_t>(m.ld16(r12 + 36u));
    if (r2 < 0) r2 += 3;
    const uint16_t w24 = static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 24u)) + (r2 >> 2));
    m.st16(r14 + 24u, w24);
    m.st16(r14 + 42u, w24);
    c.r[4] = r14; call(c, 0x060552D4u, P98_4_FUNC_0600DEDC);
    call(c, 0x060552DAu, P98_4_FUNC_06009F44);
    const uint16_t sc = static_cast<uint16_t>((c.r[0] & 63u) + static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r12 + 88u))) - 31u);
    m.st16(r14 + 88u, sc);
    m.st16(r14 + 90u, sc);
    c.r[4] = 8u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(sc));
    call(c, 0x060552FCu, P98_4_FUNC_0600406C);
    m.st16(r14 + 38u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = 6u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(sc));
    call(c, 0x0605530Cu, P98_4_FUNC_0600406C);
    m.st16(r14 + 40u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(r13); c.r[6] = 0x0003B000u;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 88u)));
    call(c, 0x06055320u, P98_4_FUNC_0601B6EC);
    c.r[4] = 0x000C3000u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 88u)));
    call(c, 0x0605532Au, P98_4_FUNC_06004076);
    m.st32(r14 + 48u, c.r[0]);
    call(c, 0x06055330u, P98_4_FUNC_06009F44);
    c.r[4] = r14; c.r[5] = (((c.r[0] & 255u) * 10u) >> 8) + 17u;
    call(c, 0x06055346u, P98_4_FUNC_0600B1E6);
    c.r[4] = r14; c.r[5] = 23u; c.r[6] = P98_4_ADDR_06085EE0;
    tail(c, P98_4_FUNC_0601BF98);
}

/// @brief Native override for `0x0603D92C`.
inline void native_0603D92C(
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
    if ((m.ld32(r14) & 8u) != 0u) {
        m.st32(r14, m.ld32(r14) & 0xFFFDFFFFu);
        c.r[4] = r13; call(c, 0x0603D94Eu, P98_4_FUNC_0603DA90);
        m.st32(r14, m.ld32(r14) & static_cast<uint32_t>(-9));
        return;
    }
    constexpr uint32_t r10 = P98_4_ADDR_060859A0;
    constexpr int32_t r11 = 4;
    if ((m.ld32(r14) & 128u) == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 16u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 20u)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 28u)));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 30u)));
        call(c, 0x0603D976u, P98_4_FUNC_0606BEE8);
        if (static_cast<int32_t>(c.r[0]) > r11 ||
            (static_cast<int16_t>(m.ld16(r13 + 24u)) + static_cast<int16_t>(m.ld16(r13 + 36u))) >= 0x0130) {
            m.st32(r14, m.ld32(r14) | 0x00020000u);
        } else if ((m.ld32(r14) & 1u) == 0u) {
            const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 126u)));
            c.r[4] = r13;
            tail(c, m.ld32(r10 + (idx << 2)));
            return;
        } else {
            m.st32(r14, m.ld32(r14) & static_cast<uint32_t>(-2));
        }
    } else {
        if ((m.ld32(r14) & 1u) == 0u) {
            const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 126u)));
            c.r[4] = r13;
            tail(c, m.ld32(r10 + (idx << 2)));
            return;
        }
        m.st32(r14, m.ld32(r14) & static_cast<uint32_t>(-2));
    }
    c.r[4] = 0x0100u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 8u)));
    call(c, 0x0603D9ACu, P98_4_FUNC_0600406C);
    c.r[4] = r13; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    c.r[6] = 45u; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 6u)));
    call(c, 0x0603D9BEu, P98_4_FUNC_0601BBE8);
    m.st32(r14 + 20u, c.r[0]);
    int32_t r12 = -1;
    if (c.r[0] != 0u) {
        r12 = 2;
    } else if ((m.ld32(r14) & 0x00020000u) != 0u) {
        r12 = r11;
    } else {
        c.r[4] = r13; call(c, 0x0603DA0Eu, P98_4_FUNC_0603D73E);
        if (c.r[0] != 0u) {
            if (static_cast<int16_t>(m.ld16(r14 + 10u)) >= r11) {
                r12 = r11;
            } else {
                c.r[4] = r13; c.r[5] = 1u; c.r[6] = r10;
                call(c, 0x0603DA24u, P98_4_FUNC_0601BF98);
            }
        } else if (static_cast<int16_t>(m.ld16(r14 + 10u)) >= 1) {
            c.r[4] = r13; c.r[5] = 1u; c.r[6] = r10;
            call(c, 0x0603DA3Au, P98_4_FUNC_0601BF98);
            m.st16(r13 + 0x0080u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 0x0080u)) >> 1));
        } else {
            c.r[4] = r13; call(c, 0x0603DA48u, P98_4_FUNC_0603DA90);
        }
    }
    if (r12 >= 0) {
        c.r[4] = r13; c.r[5] = static_cast<uint32_t>(r12);
        tail(c, P98_4_FUNC_0603C204);
        return;
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 126u)));
    c.r[4] = r13;
    tail(c, m.ld32(r10 + (idx << 2)));
}

/// @brief Native override for `0x0602A8E4`.
inline void native_0602A8E4(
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
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 9 && static_cast<int16_t>(m.ld16(r14 + 82u)) == 0) {
        if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 4) == 0) return;
        m.st32(r14 + 48u, 0x000C0000u);
        c.r[4] = r14;
        tail(c, P98_4_FUNC_06018AE0);
        return;
    }
    uint32_t r13 = P98_4_ADDR_06088D14;
    for (int32_t r11 = 2; r11 > 0; --r11, r13 += 0x0114u) {
        c.r[4] = r13; call(c, 0x0602A934u, P98_4_FUNC_060193A6);
        if (c.r[0] != 0u &&
            (m.ld32(r14 + 72u) & 0x000FFFFFu) == (m.ld32(r13 + 72u) & 0x000FFFFFu) &&
            static_cast<int16_t>(m.ld16(r14 + 24u)) > (static_cast<int16_t>(m.ld16(r13 + 24u)) + static_cast<int16_t>(m.ld16(r13 + 36u)))) {
            c.r[4] = r14; c.r[5] = r13; c.r[6] = 16u; c.r[7] = 32u;
            call(c, 0x0602A966u, P98_4_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                c.r[4] = r14; call(c, 0x0602A970u, P98_4_FUNC_060182CA);
                const uint32_t r8 = c.r[0];
                c.r[4] = r13; call(c, 0x0602A978u, P98_4_FUNC_060182CA);
                if (r8 == c.r[0]) {
                    m.st16(r14 + 126u, 10u);
                    m.st16(r14 + 76u, 17u);
                    return;
                }
            }
        }
        poll();
    }
    c.r[4] = r14; call(c, 0x0602A996u, P98_4_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u: m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u)); break;
        case 1u: m.st16(r14 + 76u, 10u); break;
        case 2u: m.st16(r14 + 76u, 18u); break;
        case 3u: m.st16(r14 + 126u, 22u); break;
        case 5u: c.r[4] = r14; tail(c, P98_4_FUNC_060294FC); break;
        case 6u:
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r14 + 126u, 7u);
            m.st16(r14 + 76u, 10u);
            c.r[4] = r14;
            tail(c, P98_4_FUNC_06018AE0);
            break;
        default: break;
    }
}

} // namespace

bool dispatch_0th2_p90_99_s22(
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
        case 0x060397E2u: native_060397E2(c, m, call, tail, poll); return true;
        case 0x0605E390u: native_0605E390(c, m, call, tail, poll); return true;
        case 0x06055228u: native_06055228(c, m, call, tail, poll); return true;
        case 0x0603D92Cu: native_0603D92C(c, m, call, tail, poll); return true;
        case 0x0602A8E4u: native_0602A8E4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
