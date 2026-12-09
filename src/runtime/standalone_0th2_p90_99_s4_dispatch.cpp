/// @file standalone_0th2_p90_99_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 4.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p91_0th2_3.hpp"
#include "thor/game/p91_0th2_4.hpp"
#include "thor/game/p91_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603F880`.
inline void native_0603F880(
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
        c.r[4] = r14; c.r[5] = 2u;
        call(c, 0x0603F89Cu, P91_3_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x0603F8A4u, P91_3_FUNC_0601CE06);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(p91_3_timer_32_minus_4x(m.ld8(r14 + 97u))));
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603F8B8u, P91_3_FUNC_0603EB7C);
    if (c.r[0] != 0u) return;
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 16) {
        const int16_t dec = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
        m.st16(r14 + 80u, (dec > 0) ? 2u : 1u);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        call(c, 0x0603F8EAu, P91_3_FUNC_0601CE64);
        c.r[4] = r14; c.r[5] = m.ld32(d4_ptr + 4u);
        call(c, 0x0603F8F2u, P91_3_FUNC_0603F248);
        if (c.r[0] != 0u) return;
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P91_3_ADDR_060859F0;
        tail(c, P91_3_FUNC_0601BF98);
        return;
    }
    if (m.ld8(r14 + 97u) >= 6u) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P91_3_FUNC_0603EB1C;
        call(c, 0x0603F91Cu, P91_3_FUNC_0600E384);
    }
    c.r[4] = r14; c.r[5] = 5u;
    tail(c, P91_3_FUNC_0600E380);
}

/// @brief Native override for `0x06063CC4`.
inline void native_06063CC4(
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
        call(c, 0x06063CDAu, P91_3_FUNC_06063772);
        m.st16(r13 + 10u, static_cast<uint16_t>(static_cast<uint32_t>(m.ld8(r14 + 97u)) + 28u));
        c.r[4] = r14;
        call(c, 0x06063CEAu, P91_3_FUNC_0601BCE4);
        c.r[5] = c.r[0]; c.r[4] = r14;
        call(c, 0x06063CF2u, P91_3_FUNC_0601B488);
        m.st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
        m.st16(r14 + 88u, 0x00A0u);
        m.st16(r14 + 90u, 0x00A0u);
        c.r[4] = r14; c.r[5] = 126u; c.r[6] = 30u;
        tail(c, P91_3_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06063D12u, P91_3_FUNC_060637A8);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = 3u; c.r[6] = 0x0100u;
    call(c, 0x06063D1Eu, P91_3_FUNC_060648F2);
    const int32_t w10 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 10u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 8u))));
    c.r[6] = static_cast<uint32_t>(w10 >> 2);
    call(c, 0x06063D32u, P91_3_FUNC_0601B4C8);
    m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
    if (static_cast<int16_t>(m.ld16(r13 + 10u)) > 4) {
        m.st16(r13 + 10u, static_cast<uint16_t>(m.ld16(r13 + 10u) - 1u));
    }
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))));
    c.r[6] = 0x0002C000u;
    call(c, 0x06063D4Eu, P91_3_FUNC_0601B6E2);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = 42u; c.r[6] = 0x00010000u;
    tail(c, P91_3_FUNC_0606472E);
}

/// @brief Native override for `0x060583FA`.
inline void native_060583FA(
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
    const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u));
    if (w80 < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x06058410u, P91_4_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        m.st16(r14 + 128u, 60u);
        return;
    }
    if (static_cast<int8_t>(m.ld8(P91_4_ADDR_060917B6)) == 0) {
        uint32_t r5 = p91_4_gt1_flag(w80);
        if (w80 <= 1) {
            if (w80 != 0 && (m.ld8(r14 + 5u) & 1u) == 0u) return;
            m.st8(r14 + 6u, m.ld8(r14 + 6u) & 191u);
            m.st8(r14 + 5u, m.ld8(r14 + 5u) & 247u);
            r5 = 0u;
        }
        c.r[4] = r14; c.r[5] = r5; c.r[6] = P91_4_ADDR_06085F40;
        tail(c, P91_4_FUNC_0601BF98);
        return;
    }
    if (w80 > 1) {
        const int16_t dec = static_cast<int16_t>(w80 - 1);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
        if (dec == 1) {
            c.r[4] = r14; c.r[5] = 2u;
            tail(c, P91_4_FUNC_0600B1E6);
        }
        return;
    }
    if (w80 != 0 && (m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st8(r14 + 6u, m.ld8(r14 + 6u) | 64u);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) | 8u);
    }
}

/// @brief Native override for `0x060438FA`.
inline void native_060438FA(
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
        const uint32_t target_w = (static_cast<uint32_t>(m.ld8(r13 + 4u)) & 1u) + 2u;
        if (static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 76u)))) == target_w) {
            return;
        }
        c.r[4] = r14; c.r[5] = target_w;
        tail(c, P91_4_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14; call(c, 0x06043950u, P91_4_FUNC_060417AC); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x06043958u, P91_4_FUNC_060437CE); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x06043962u, P91_4_FUNC_06041AA6); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x0604396Cu, P91_4_FUNC_06041EDC); if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u && m.ld16(r13 + 6u) == m.ld16(r13 + 16u)) {
        c.r[4] = r14; call(c, 0x06043986u, P91_4_FUNC_06041B6A);
        if (c.r[0] != 0u) return;
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P91_4_ADDR_06085A70;
        tail(c, P91_4_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14; call(c, 0x060439A2u, P91_4_FUNC_060426BC);
    c.r[4] = r14; call(c, 0x060439A8u, P91_4_FUNC_060426DC);
    c.r[4] = r14; call(c, 0x060439AEu, P91_4_FUNC_06041F38);
    if (m.ld32(r13) == 0u) {
        c.r[4] = r14; call(c, 0x060439BAu, P91_4_FUNC_06041C00);
    }
}

/// @brief Native override for `0x0601E02C`.
inline void native_0601E02C(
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
        tail(c, P91_4_FUNC_0600B70C);
        return;
    }
    if (mode == 1u) {
        call(c, 0x0601E06Cu, P91_4_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 8u; c.r[5] = 21u;
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(P91_4_ADDR_06088D14 + 16u))));
        c.r[7] = 0x0120u;
        call(c, 0x0601E082u, P91_4_FUNC_0600C592);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x00019999u;
        call(c, 0x0601E096u, P91_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0x00008888u; c.r[7] = 0x00011111u;
        call(c, 0x0601E0A2u, P91_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 5u; c.r[6] = 0x00011111u; c.r[7] = 0x00019999u;
        call(c, 0x0601E0ACu, P91_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 0xFFFF7778u; c.r[7] = 0x00011111u;
        call(c, 0x0601E0B6u, P91_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 7u; c.r[6] = 0xFFFEEEEFu; c.r[7] = 0x00019999u;
        call(c, 0x0601E0C0u, P91_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 8u; c.r[6] = 0u; c.r[7] = 0x00019999u;
        call(c, 0x0601E0CAu, P91_4_FUNC_0600C684);
        return;
    }
    if (mode == 2u) {
        c.r[4] = 2u; c.r[5] = 76u; c.r[6] = 96u; c.r[7] = 7u;
        call(c, 0x0601E0DAu, P91_4_FUNC_0600C8AE);
        c.r[4] = 2u; c.r[5] = 32u; c.r[6] = 96u; c.r[7] = 7u;
        tail(c, P91_4_FUNC_0600C8AE);
    }
}

/// @brief Native override for `0x060580CC`.
inline void native_060580CC(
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
    if (b30 == 0) {
        const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
        const uint32_t target = m.ld32(P91_5_ADDR_06085F40 + static_cast<uint32_t>(idx * 4));
        c.r[4] = r14;
        tail(c, target);
        return;
    }
    const uint32_t r13 = r14 + 0x00D4u;
    const uint8_t b95 = m.ld8(r14 + 0x0095u);
    m.st8(r13 + 17u, b95);
    if (b95 != 0u) {
        m.st16(r13 + 34u, 1u);
        m.st8(r14 + 149u, 0u);
    }
    if (b30 == 1) {
        m.st8(r13 + 16u, m.ld8(r13 + 16u) | 1u);
        c.r[4] = r14;
        call(c, 0x06058112u, P91_5_FUNC_0601BCE4);
        m.st32(r13, c.r[0]);
        c.r[4] = r14; c.r[5] = 42u;
        call(c, 0x0605811Cu, P91_5_FUNC_0601D072);
        c.r[4] = r14;
        call(c, 0x06058120u, P91_5_FUNC_0605ABB8);
        m.st32(r13 + 4u, c.r[0]);
        m.st32(r13 + 8u, c.r[0]);
        m.st32(r14 + 0x00B0u, P91_5_FUNC_0605AA5C);
        m.st32(r14 + 0x00B4u, P91_5_FUNC_0605AB2E);
        m.st32(r13 + 12u, 0u);
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
    call(c, 0x0605813Au, P91_5_FUNC_0601B1BA);
    m.st16(r13 + 22u, static_cast<uint16_t>(c.r[0]));
    m.st16(r13 + 24u, static_cast<uint16_t>(c.r[0]));
    m.st16(r13 + 28u, 0u);
    m.st16(r13 + 26u, 0u);
    m.st8(r13 + 30u, 0u);
    m.st8(r13 + 31u, 0u);
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P91_5_ADDR_06085F40;
    call(c, 0x06058156u, P91_5_FUNC_0601BF98);
    m.st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x06053838`.
inline void native_06053838(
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
        const int32_t b18 = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 18u)));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(b18 * 5 + 39);
        tail(c, P91_5_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14; call(c, 0x0605388Au, P91_5_FUNC_06053AB8);
    c.r[4] = r14; call(c, 0x0605388Eu, P91_5_FUNC_06052C88);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P91_5_ADDR_06085EE0;
        tail(c, P91_5_FUNC_0601BF98);
        return;
    }
    const uint32_t b97 = static_cast<uint32_t>(m.ld8(r14 + 97u));
    c.r[4] = r14;
    c.r[5] = (b97 << 4) + 121u;
    c.r[6] = b97 + 49u;
    call(c, 0x060538E8u, P91_5_FUNC_06053350);
    c.r[4] = r14; c.r[5] = m.ld32(r13);
    call(c, 0x060538EEu, P91_5_FUNC_060537DE);
    c.r[4] = r14; c.r[5] = 39u;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 12u))));
    call(c, 0x060538F8u, P91_5_FUNC_060532FC);
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 18u))) + 19);
    tail(c, P91_5_FUNC_06052BD2);
}

} // namespace

bool dispatch_0th2_p90_99_s4(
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
        case 0x0603F880u: native_0603F880(c, m, call, tail, poll); return true;
        case 0x06063CC4u: native_06063CC4(c, m, call, tail, poll); return true;
        case 0x060583FAu: native_060583FA(c, m, call, tail, poll); return true;
        case 0x060438FAu: native_060438FA(c, m, call, tail, poll); return true;
        case 0x0601E02Cu: native_0601E02C(c, m, call, tail, poll); return true;
        case 0x060580CCu: native_060580CC(c, m, call, tail, poll); return true;
        case 0x06053838u: native_06053838(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
