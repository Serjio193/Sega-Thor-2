/// @file standalone_0th2_p90_99_s16_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 16.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p96_0th2_3.hpp"
#include "thor/game/p96_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06043252`.
inline void native_06043252(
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
        c.r[5] = (m.ld8(r13 + 4u) & 1u) + 10u;
        call(c, 0x06043276u, P96_3_FUNC_0600B1E6);
        m.st8(P96_3_ADDR_06088B0F, static_cast<uint8_t>(m.ld32(r13 + 8u) >> 13));
        return;
    }
    c.r[4] = r14;
    call(c, 0x0604328Cu, P96_3_FUNC_060417AC);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    call(c, 0x06043296u, P96_3_FUNC_06041B44);
    if (c.r[0] != 0u) { return; }
    if (static_cast<int32_t>(m.ld32(r13 + 8u)) > 0) {
        const int32_t rem = static_cast<int32_t>(m.ld32(r13 + 8u)) - 0x2380;
        m.st32(r13 + 8u, (rem >= 0) ? static_cast<uint32_t>(rem) : 0u);
        if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 4) {
            m.st16(r14 + 80u, 2u);
        }
        return;
    }
    const int16_t w82 = static_cast<int16_t>(m.ld16(r14 + 82u));
    if (w82 == 12 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        m.st32(r14 + 48u, 0x00093000u);
        c.r[4] = 0x00010000u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 20u))));
        call(c, 0x06043306u, P96_3_FUNC_06004076);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(-static_cast<int32_t>(c.r[0]));
        call(c, 0x0604330Eu, P96_3_FUNC_0601980E);
        c.r[4] = r14;
        tail(c, P96_3_FUNC_06018AE0);
        return;
    }
    if (w82 == 16) {
        c.r[4] = r14;
        call(c, 0x06043328u, P96_3_FUNC_06018AFE);
        switch (c.r[0]) {
            case 0u: case 1u:
                m.st16(r14 + 80u, 2u);
                return;
            case 2u: case 4u: case 6u:
                m.st16(r14 + 80u, 1u);
                return;
            default:
                return;
        }
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P96_3_ADDR_06085A70;
        tail(c, P96_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06065B08`.
inline void native_06065B08(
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
    if (static_cast<int8_t>(m.ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 156u; c.r[6] = 32u;
        tail(c, P96_3_FUNC_06013924);
        return;
    }
    const uint32_t r11 = P96_3_ADDR_06086240;
    if (m.ld8(r14 + 30u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 4u))));
        call(c, 0x06065B4Au, P96_3_FUNC_06018250);
        if (c.r[0] != 0u) {
            m.st16(r14, 0u);
            return;
        }
        m.st8(r14 + 92u, 0u);
        c.r[4] = r14;
        call(c, 0x06065B5Au, P96_3_FUNC_060655F0);
        m.st16(r12 + 10u, 6u);
        m.st8(r14 + 28u, m.ld8(r14 + 28u) | 16u);
        m.st8(r14 + 93u, 60u);
        m.st8(r14 + 31u, static_cast<uint8_t>(-12));
        m.st8(r14 + 32u, 12u);
        m.st8(r14 + 33u, static_cast<uint8_t>(-10));
        m.st8(r14 + 34u, 8u);
        m.st8(r14 + 35u, 0u);
        m.st16(r14 + 36u, 36u);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = r11;
        call(c, 0x06065B98u, P96_3_FUNC_0601BF98);
        m.st8(r14 + 103u, 1u);
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06065BD2u, P96_3_FUNC_06018090);
    if (static_cast<int32_t>(m.ld32(r14 + 48u)) > 0) {
        m.st32(r14 + 48u, 0u);
    }
    if (m.ld8(r14 + 98u) != 0u) {
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        const int8_t dec = static_cast<int8_t>(m.ld8(r14 + 98u) - 1u);
        m.st8(r14 + 98u, static_cast<uint8_t>(dec));
        if (dec != 0) {
            return;
        }
    }
    if (m.ld8(r14 + 102u) != 0u) {
        m.st8(r14 + 102u, 0u);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = r11;
        call(c, 0x06065C0Eu, P96_3_FUNC_0601BF98);
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)))) << 2;
    c.r[4] = r14;
    tail(c, m.ld32(r11 + idx));
}

/// @brief Native override for `0x0602A77C`.
inline void native_0602A77C(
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
    c.r[4] = r14;
    call(c, 0x0602A78Au, P96_3_FUNC_060189E2);
    switch (c.r[0]) {
        case 2u:
            m.st16(r14 + 0x008Au, 0u);
            if (m.ld16(r14 + 114u) != 0u) {
                m.st16(r14 + 76u, 8u);
                return;
            }
            if (m.ld8(r14 + 97u) < 6u) {
                m.st16(r14 + 126u, 9u);
                m.st16(r14 + 76u, 7u);
                m.st16(r14 + 128u, 100u);
                m.st8(r14 + 7u, m.ld8(r14 + 7u) | 65u);
                call(c, 0x0602A892u, P96_3_FUNC_06009F44);
                c.r[4] = r14;
                c.r[5] = p96_3_anim_20_to_23(c.r[0]);
                c.r[6] = 32u;
                call(c, 0x0602A8C2u, P96_3_FUNC_06013924);
                return;
            }
            m.st16(r14 + 126u, 19u);
            m.st16(r14 + 76u, 22u);
            m.st8(r14 + 7u, m.ld8(r14 + 7u) | 64u);
            return;
        case 3u:
            m.st16(r14 + 126u, 22u);
            return;
        case 5u:
            m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
            c.r[4] = r14;
            tail(c, P96_3_FUNC_060294FC);
            return;
        case 6u:
            m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r14 + 126u, 7u);
            m.st16(r14 + 76u, 10u);
            c.r[4] = r14;
            tail(c, P96_3_FUNC_06018AE0);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x060638D6`.
inline void native_060638D6(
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
        call(c, 0x060638EEu, P96_4_FUNC_06063772);
        call(c, 0x060638F4u, P96_4_FUNC_06009F44);
        m.st16(r13 + 10u, static_cast<uint16_t>((c.r[0] & 7u) + 32u));
        m.st16(r13 + 8u, (m.ld8(r14 + 97u) >= 7u) ? 1u : 0u);
        m.st16(r14 + 88u, 0x00A0u);
        m.st16(r14 + 90u, 0x00A0u);
        c.r[4] = r14; c.r[5] = 126u; c.r[6] = 30u;
        tail(c, P96_4_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06063926u, P96_4_FUNC_060637A8);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14; c.r[5] = 2u; c.r[6] = 0x0100u;
    call(c, 0x06063934u, P96_4_FUNC_060648F2);
    int32_t w10 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 10u)));
    if (m.ld16(r14 + 120u) != 0u) {
        w10 = -w10;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))));
    c.r[5] = static_cast<uint32_t>(w10 >> 3);
    call(c, 0x06063954u, P96_4_FUNC_0601B544);
    m.st16(r13 + 6u, static_cast<uint16_t>(p96_4_wrap_angle_180(static_cast<int16_t>(c.r[0]))));
    const int16_t cur10 = static_cast<int16_t>(m.ld16(r13 + 10u));
    if (cur10 > 8) {
        m.st16(r13 + 10u, static_cast<uint16_t>(cur10 - 1));
    } else if (m.ld16(r13 + 8u) != 0u) {
        call(c, 0x060639B0u, P96_4_FUNC_06009F44);
        m.st16(r13 + 10u, static_cast<uint16_t>((c.r[0] & 31u) + 48u));
        m.st16(r13 + 8u, 0u);
        m.st16(r14 + 120u, (m.ld16(r14 + 120u) == 0u) ? 1u : 0u);
    }
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))));
    c.r[6] = 0x0002C000u;
    call(c, 0x060639D4u, P96_4_FUNC_0601B6E2);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = 38u; c.r[6] = 0x00010000u;
    tail(c, P96_4_FUNC_0606472E);
}

/// @brief Native override for `0x06041538`.
inline void native_06041538(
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
    uint32_t r13 = r14 + 0x00D4u;
    const uint8_t b30 = m.ld8(r14 + 30u);
    if (b30 != 0u) {
        m.st32(r13, 0u);
        m.st8(r13 + 4u, 0u);
        m.st8(r14 + 94u, 0xC0u);
        if ((b30 & 1u) != 0u) {
            m.st8(r13 + 4u, m.ld8(r13 + 4u) | 1u);
        } else {
            m.st16(r13 + 26u, 0x0140u);
        }
        call(c, 0x06041576u, P96_4_FUNC_06041654);
        m.st16(r13 + 20u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x06041580u, P96_4_FUNC_0601B1BA);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        m.st16(r13 + 16u, static_cast<uint16_t>(c.r[0]));
        m.st16(r13 + 30u, 0u);
        const uint32_t b97 = m.ld8(r14 + 97u);
        m.st16(r14 + 108u, static_cast<uint16_t>((b97 << 5) + 0x0100u));
        uint32_t r5 = 0u;
        switch (static_cast<int8_t>(b30) & -2) {
            case 2:
                m.st16(r13 + 18u, static_cast<uint16_t>((b97 >> 2) + 2u));
                m.st32(r13 + 8u, (b97 << 12) + 0x0000A500u);
                r5 = 1u;
                break;
            case 4: r5 = 9u; break;
            case 6: r5 = 10u; break;
            case 8: r5 = 11u; break;
            default: r5 = 0u; break;
        }
        c.r[4] = r14; c.r[5] = r5; c.r[6] = P96_4_ADDR_06085A70;
        call(c, 0x060415F2u, P96_4_FUNC_0601BF98);
        m.st8(r14 + 30u, 0u);
        return;
    }
    if ((m.ld8(r13 + 4u) & 8u) != 0u && m.ld16(r13 + 32u) != 0u) {
        const int16_t w32 = static_cast<int16_t>(m.ld16(r13 + 32u) - 1u);
        m.st16(r13 + 32u, static_cast<uint16_t>(w32));
        if (w32 == 0) {
            m.st16(r14 + 0x008Au, 0u);
        }
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)))) << 2;
    c.r[4] = r14;
    tail(c, m.ld32(P96_4_ADDR_06085A70 + idx));
}

} // namespace

bool dispatch_0th2_p90_99_s16(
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
        case 0x06043252u: native_06043252(c, m, call, tail, poll); return true;
        case 0x06065B08u: native_06065B08(c, m, call, tail, poll); return true;
        case 0x0602A77Cu: native_0602A77C(c, m, call, tail, poll); return true;
        case 0x060638D6u: native_060638D6(c, m, call, tail, poll); return true;
        case 0x06041538u: native_06041538(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
