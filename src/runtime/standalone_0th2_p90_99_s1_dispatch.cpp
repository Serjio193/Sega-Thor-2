/// @file standalone_0th2_p90_99_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 1.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p90_0th2_1.hpp"
#include "thor/game/p90_0th2_2.hpp"
#include "thor/game/p90_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602A44E`.
inline void native_0602A44E(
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
    call(c, 0x0602A456u, P90_1_FUNC_0602A1E4); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x0602A45Eu, P90_1_FUNC_06029D18); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x0602A466u, P90_1_FUNC_06029C3C); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x0602A46Eu, P90_1_FUNC_06029DE4); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x0602A476u, P90_1_FUNC_06029800); if (c.r[0] != 0u) return;

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
    c.r[6] = 1u;
    call(c, 0x0602A486u, P90_1_FUNC_06018F90);
    if (c.r[0] == 1u) {
        if ((m.ld32(P90_1_ADDR_060917CC) & 0x80000000u) != 0u) {
            c.r[4] = r14;
            tail(c, P90_1_FUNC_060294FC);
            return;
        }
        call(c, 0x0602A4A0u, P90_1_FUNC_060192C0);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 24u))));
    }
    const int32_t r5 = static_cast<int32_t>(static_cast<int16_t>(c.r[0] & 0xFFFFu));
    const int32_t w24_sub16 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 24u))) - 16;
    if (r5 < w24_sub16 || (m.ld32(r14 + 8u) & 0x0D80u) != 0u) {
        c.r[4] = r14;
        tail(c, P90_1_FUNC_060294FC);
        return;
    }
    const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 == 0) {
        c.r[4] = r14;
        tail(c, P90_1_FUNC_060294FC);
        return;
    }
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
}

/// @brief Native override for `0x060388D2`.
inline void native_060388D2(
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
    if (static_cast<int16_t>(m.ld16(r14 + 128u)) < 0) {
        c.r[5] = (static_cast<uint32_t>(m.ld8(r13 + 4u)) & 1u) + 2u;
        c.r[4] = r14;
        call(c, 0x06038918u, P90_1_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) == 0u) return;
    m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
    const uint32_t d4_val = m.ld32(r13);
    if (d4_val != 0u) {
        c.r[4] = d4_val;
        call(c, 0x0603893Cu, P90_1_FUNC_060193A6);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = m.ld32(r13);
            call(c, 0x06038948u, P90_1_FUNC_0601B23A);
            m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        }
    }
    if ((m.ld8(r13 + 4u) & 64u) != 0u) {
        m.st8(r14 + 92u, m.ld8(r14 + 92u) ^ 2u);
        m.st8(r13 + 4u, m.ld8(r13 + 4u) & 191u);
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
    call(c, 0x0603896Eu, P90_1_FUNC_0601B1BA);
    m.st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = r14; c.r[5] = 2u; c.r[6] = P90_1_ADDR_0608585C;
    tail(c, P90_1_FUNC_0601BF98);
}

/// @brief Native override for `0x06048EEC`.
inline void native_06048EEC(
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
    c.r[4] = r14; c.r[5] = 2u;
    call(c, 0x06048EFCu, P90_1_FUNC_0600E380);
    if ((m.ld8(r14 + 5u) & 1u) == 0u) return;
    m.st16(r14 + 126u, 3u);
    m.st16(r14 + 76u, 36u);
    m.st32(r14 + 48u, 0x00180000u);
    m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
    c.r[4] = r14;
    call(c, 0x06048F1Eu, P90_1_FUNC_06018AE0);
    const int16_t w16 = static_cast<int16_t>(m.ld16(r13 + 16u));
    if (w16 < 0) {
        const int32_t r6 = p90_1_midpoint(
            static_cast<int16_t>(m.ld16(P90_1_ADDR_06096A56)),
            static_cast<int16_t>(m.ld16(P90_1_ADDR_06096A58)));
        const int32_t r5 = p90_1_midpoint(
            static_cast<int16_t>(m.ld16(P90_1_ADDR_06096A52)),
            static_cast<int16_t>(m.ld16(P90_1_ADDR_06096A54)));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(r5);
        c.r[6] = static_cast<uint32_t>(r6);
        c.r[7] = 60u;
        tail(c, P90_1_FUNC_06019DA2);
        return;
    }
    if (w16 == 2) {
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x06048F6Eu, P90_1_FUNC_0601A4C6);
        const uint32_t tp = c.r[0];
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tp + 16u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tp + 20u))));
        tail(c, P90_1_FUNC_06019D30);
        return;
    }
    m.st32(r14 + 64u, 0u);
    m.st32(r14 + 68u, 0u);
}

/// @brief Native override for `0x0604F47A`.
inline void native_0604F47A(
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
        c.r[4] = r14; c.r[5] = 84u;
        call(c, 0x0604F496u, P90_2_FUNC_0600B1E6);
        c.r[4] = r14;
        call(c, 0x0604F49Cu, P90_2_FUNC_0604D47A);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))));
        call(c, 0x0604F4A2u, P90_2_FUNC_0601B348);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[6] = 0x0002F000u;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 2u))));
        tail(c, P90_2_FUNC_0601B6EC);
        return;
    }
    const int8_t b98 = static_cast<int8_t>(m.ld8(r14 + 98u));
    if (b98 != 0) {
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        m.st8(r14 + 98u, static_cast<uint8_t>(b98 - 1));
        return;
    }
    if (m.ld32(r14 + 12u) == 0u) {
        c.r[4] = r14; c.r[5] = 19u; c.r[6] = P90_2_ADDR_06085DD4;
        tail(c, P90_2_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14; c.r[5] = 17u; c.r[6] = P90_2_FUNC_0604D66C;
    call(c, 0x0604F4ECu, P90_2_FUNC_0600E384);
    if (static_cast<int32_t>(c.r[0]) > 0) {
        c.r[4] = r14; c.r[5] = 22u; c.r[6] = P90_2_ADDR_06085DD4;
        tail(c, P90_2_FUNC_0601BF98);
        return;
    }
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
}

/// @brief Native override for `0x06041FC4`.
inline void native_06041FC4(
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
        tail(c, P90_2_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14; call(c, 0x06041FFEu, P90_2_FUNC_060417AC); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x06042008u, P90_2_FUNC_060437CE); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x06042010u, P90_2_FUNC_06041AA6); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x06042018u, P90_2_FUNC_06041EDC); if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x06042022u, P90_2_FUNC_0604336E); if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; call(c, 0x06042030u, P90_2_FUNC_06041B6A); if (c.r[0] != 0u) return;
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_2_ADDR_06085A70;
        tail(c, P90_2_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14; call(c, 0x0604206Eu, P90_2_FUNC_06042698);
    c.r[4] = r14; call(c, 0x06042072u, P90_2_FUNC_060426BC);
    c.r[4] = r14; call(c, 0x06042076u, P90_2_FUNC_060426DC);
    c.r[4] = r14; call(c, 0x0604207Au, P90_2_FUNC_06041F38);
    if (m.ld32(r13) == 0u) {
        c.r[4] = r14; call(c, 0x06042084u, P90_2_FUNC_06041C00);
    }
}

/// @brief Native override for `0x0606429A`.
inline void native_0606429A(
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
    const uint32_t orig_r4 = c.r[4];
    c.r[4] = 1u;
    call(c, 0x060642A6u, P90_2_FUNC_06019344);
    if (c.r[0] == 0u) return;
    const uint32_t r14 = c.r[0];
    const uint32_t d4_ptr = r14 + 0x00D4u;
    c.r[2] = orig_r4;
    c.r[1] = r14;
    call(c, 0x060642BCu, P90_2_FUNC_0606DF28);
    m.st32(r14 + 0x00B4u, 0u);
    m.st16(r14 + 38u, 1u);
    m.st16(r14 + 40u, 1u);
    c.r[4] = r14; c.r[5] = 16u;
    call(c, 0x060642D4u, P90_2_FUNC_0601A920);
    c.r[4] = r14;
    call(c, 0x060642DAu, P90_2_FUNC_0600DEDC);
    m.st16(r14 + 0x008Au, 0u);
    const uint32_t w4 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(d4_ptr + 4u))));
    m.st16(r14 + 124u, static_cast<uint16_t>(w4 + 0x0000FFF0u));
    m.st16(r14 + 2u, 0x0100u);
    m.st32(r14 + 0x00D0u, P90_2_ADDR_060861CB);
    m.st8(r14 + 6u, m.ld8(r14 + 6u) & 239u);
    m.st8(r14 + 95u, 6u);
    call(c, 0x0606430Au, P90_2_FUNC_06009F44);
    c.r[4] = r14;
    c.r[5] = p90_2_select_param(c.r[0], m.ld8(orig_r4 + 97u));
    c.r[6] = P90_2_ADDR_06086130;
    call(c, 0x0606432Cu, P90_2_FUNC_0601BF98);
    c.r[4] = r14; c.r[5] = 67u; c.r[6] = 30u;
    tail(c, P90_2_FUNC_06013924);
}

/// @brief Native override for `0x06058804`.
inline void native_06058804(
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
        c.r[4] = r14; c.r[5] = 9u;
        call(c, 0x0605881Eu, P90_3_FUNC_0600B1E6);
        const uint8_t b92 = static_cast<uint8_t>(m.ld8(r14 + 101u) ^ 2u);
        m.st8(r14 + 92u, b92);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(b92)));
        call(c, 0x06058830u, P90_3_FUNC_0601B1BA);
        m.st16(r13 + 22u, static_cast<uint16_t>(c.r[0]));
        m.st8(r14 + 7u, (m.ld8(r14 + 7u) | 16u) & 247u);
        m.st8(r13 + 20u, 0u);
        if (static_cast<int32_t>(m.ld32(r14 + 48u)) <= 0) {
            m.st32(r14 + 48u, 0x0009B000u);
        }
        c.r[4] = r14;
        tail(c, P90_3_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06058860u, P90_3_FUNC_060189E2);
    switch (c.r[0]) {
        case 2u:
        case 3u:
        case 4u:
            m.st16(r14 + 0x008Au, 0u);
            c.r[4] = r14; c.r[5] = 8u; c.r[6] = P90_3_ADDR_06085F40;
            tail(c, P90_3_FUNC_0601BF98);
            return;
        case 6u:
            c.r[4] = r14;
            tail(c, P90_3_FUNC_06018AE0);
            return;
        default:
            return;
    }
}

} // namespace

bool dispatch_0th2_p90_99_s1(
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
        case 0x0602A44Eu: native_0602A44E(c, m, call, tail, poll); return true;
        case 0x060388D2u: native_060388D2(c, m, call, tail, poll); return true;
        case 0x06048EECu: native_06048EEC(c, m, call, tail, poll); return true;
        case 0x0604F47Au: native_0604F47A(c, m, call, tail, poll); return true;
        case 0x06041FC4u: native_06041FC4(c, m, call, tail, poll); return true;
        case 0x0606429Au: native_0606429A(c, m, call, tail, poll); return true;
        case 0x06058804u: native_06058804(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
