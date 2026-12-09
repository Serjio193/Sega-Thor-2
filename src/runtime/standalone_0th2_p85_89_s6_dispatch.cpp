/// @file standalone_0th2_p85_89_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P85..P89, shard 6.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p87_0th2_5.hpp"
#include "thor/game/p88_0th2_1.hpp"
#include "thor/game/p88_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06054000`.
inline void native_06054000(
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
        c.r[4] = r14; c.r[5] = 80u;
        call(c, 0x0605401Cu, P87_5_FUNC_0600B1E6);
        m.st8(r14 + 92u, 0u);
        m.st16(r14 + 2u, 4u);
        m.st8(r14 + 95u, 3u);
        m.st8(r14 + 94u, 0x88u);
        c.r[4] = r14; c.r[5] = 45u;
        call(c, 0x0605403Au, P87_5_FUNC_06017010);
        m.st8(r14 + 6u, m.ld8(r14 + 6u) & 0xEFu);
        m.st8(r14 + 7u, 13u);
        m.st8(r13 + 19u, 0u);
        m.st16(r14 + 128u, 60u);
        return;
    }
    c.r[4] = r14; c.r[5] = m.ld32(r13);
    call(c, 0x06054058u, P87_5_FUNC_06053BFA);
    c.r[4] = r14;
    call(c, 0x0605405Cu, P87_5_FUNC_06053E78);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = m.ld32(r13);
    call(c, 0x06054066u, P87_5_FUNC_06053C10);
    const int16_t r3_val = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val <= 0) {
        c.r[4] = r14; c.r[5] = 10u; c.r[6] = P87_5_ADDR_06085EE0;
        call(c, 0x0605407Eu, P87_5_FUNC_0601BF98);
    }
    c.r[4] = r14; c.r[5] = 2u;
    tail(c, P87_5_FUNC_06052BD2);
}

/// @brief Native override for `0x060328D0`.
inline void native_060328D0(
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
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 19u;
        call(c, 0x060328F0u, P87_5_FUNC_0600B1E6);
        c.r[4] = r14;
        tail(c, P87_5_FUNC_06018AE0);
        return;
    }
    uint16_t r13 = 0u;
    c.r[4] = r14;
    call(c, 0x06032906u, P87_5_FUNC_06018AFE);
    const uint32_t st = c.r[0];
    if (st == 0u || st == 1u) {
        c.r[4] = m.ld32(r3_ptr + 12u);
        call(c, 0x0603292Au, P87_5_FUNC_060193A6);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            tail(c, P87_5_FUNC_0600E380);
        }
        return;
    }
    uint32_t r5 = c.r[4];
    if (st == 5u) r5 = 21u;
    else if (st == 2u || st == 4u) { r5 = 0u; r13 = 18u; }
    else if (st == 3u) r5 = 11u;
    c.r[4] = r14; c.r[5] = r5; c.r[6] = P87_5_ADDR_060856EC;
    call(c, 0x06032956u, P87_5_FUNC_0601BF98);
    m.st16(r14 + 0x0080u, r13);
}

/// @brief Native override for `0x0605059A`.
inline void native_0605059A(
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
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 9u;
        call(c, 0x060505B8u, P87_5_FUNC_0600B1E6);
        m.st16(r14 + 124u, static_cast<uint16_t>(m.ld16(r3_ptr + 4u) + 0xFFF0u));
        m.st16(r14 + 128u, p87_5_timer_40_minus_2x(m.ld8(r14 + 97u)));
        return;
    }
    const int16_t r3_val = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val > 0) return;
    uint32_t r5 = 11u;
    if (m.ld16(r14 + 114u) != 0u) {
        if (m.ld8(r14 + 97u) >= 4u) {
            call(c, 0x06050600u, P87_5_FUNC_06009F44);
            const uint32_t rng = c.r[0] & 15u;
            const uint32_t thresh = static_cast<uint32_t>(m.ld8(r14 + 97u)) + 2u;
            r5 = (rng <= thresh) ? 12u : 10u;
        } else {
            r5 = 10u;
        }
    }
    c.r[4] = r14; c.r[5] = r5; c.r[6] = P87_5_ADDR_06085E34;
    tail(c, P87_5_FUNC_0601BF98);
}

/// @brief Native override for `0x060690C4`.
inline void native_060690C4(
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
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 25u);
        m.st8(r14 + 0x0090u, 0u);
        return;
    }
    const int16_t v88 = p88_1_dec12_clamp1(static_cast<int16_t>(m.ld16(r14 + 88u)));
    const int16_t v90 = p88_1_dec12_clamp1(static_cast<int16_t>(m.ld16(r14 + 90u)));
    m.st16(r14 + 88u, static_cast<uint16_t>(v88));
    m.st16(r14 + 90u, static_cast<uint16_t>(v90));
    if (v88 == 1 && v90 == 1) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(d4_ptr + 4u))));
        call(c, 0x0606912Au, P88_1_FUNC_06018250);
        c.r[4] = r14;
        c.r[5] = (c.r[0] != 0u) ? 3u : 0u;
        c.r[6] = P88_1_ADDR_060863D4;
        tail(c, P88_1_FUNC_0601BF98);
        return;
    }
    c.r[4] = 0x00018000u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(v90));
    call(c, 0x0606914Cu, P88_1_FUNC_06004076);
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + c.r[0]);
}

/// @brief Native override for `0x06059AE2`.
inline void native_06059AE2(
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
        c.r[4] = r14; c.r[5] = 16u;
        tail(c, P88_1_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06059B30u, P88_1_FUNC_060581A4);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P88_1_ADDR_06085F40;
        call(c, 0x06059B44u, P88_1_FUNC_0601BF98);
        const int32_t val = 30 - static_cast<int32_t>(m.ld8(r14 + 97u));
        m.st16(d4_ptr + 18u, static_cast<uint16_t>(val));
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) <= 12) {
        c.r[4] = r14;
        call(c, 0x06059B62u, P88_1_FUNC_0605954A);
        if (c.r[0] != 0u) return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 12 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 30u;
        call(c, 0x06059B7Eu, P88_1_FUNC_06013924);
        c.r[4] = r14;
        call(c, 0x06059B82u, P88_1_FUNC_06059928);
        if (c.r[0] != 0u) {
            c.r[4] = r14;
            call(c, 0x06059B8Au, P88_1_FUNC_060599E4);
        }
    }
    c.r[4] = r14; c.r[5] = 2u;
    tail(c, P88_1_FUNC_0600E380);
}

/// @brief Native override for `0x060427D0`.
inline void native_060427D0(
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
        c.r[5] = (static_cast<uint32_t>(m.ld8(r13 + 4u)) & 1u) + 14u;
        c.r[4] = r14;
        call(c, 0x060427F4u, P88_1_FUNC_0600B1E6);
        m.st32(r13 + 8u, (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 12) + 0x00018400u);
        c.r[4] = r14;
        tail(c, P88_1_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0604281Au, P88_1_FUNC_060417AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x06042822u, P88_1_FUNC_060426DC);
    c.r[4] = r14;
    call(c, 0x0604282Cu, P88_1_FUNC_06018AFE);
    uint32_t param = 0u;
    switch (c.r[0]) {
        case 1u: param = 14u; break;
        case 2u:
        case 4u:
        case 6u: param = 15u; break;
        case 3u: param = 7u; break;
        default: return;
    }
    c.r[4] = r14; c.r[5] = param; c.r[6] = P88_1_ADDR_06085A70;
    call(c, 0x06042886u, P88_1_FUNC_0601BF98);
}

/// @brief Native override for `0x0606A7D4`.
inline void native_0606A7D4(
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
        c.r[4] = r14; c.r[5] = 78u; c.r[6] = 32u;
        tail(c, P88_2_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(d4_ptr + 4u))));
        call(c, 0x0606A80Au, P88_2_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            call(c, 0x0606A816u, P88_2_FUNC_0601A7C0);
            c.r[4] = r14;
            tail(c, P88_2_FUNC_060699A4);
            return;
        }
        m.st8(r14 + 92u, 0u);
        m.st8(r14 + 94u, 0xDFu);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P88_2_ADDR_06086434;
        call(c, 0x0606A836u, P88_2_FUNC_0601BF98);
        m.st8(r14 + 103u, 1u);
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0606A84Au, P88_2_FUNC_0601A94A);
    c.r[4] = r14;
    call(c, 0x0606A850u, P88_2_FUNC_06018090);
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t target = m.ld32(P88_2_ADDR_06086434 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x0606BAF4`.
inline void native_0606BAF4(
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
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(d4_ptr + 4u))));
        call(c, 0x0606BB14u, P88_2_FUNC_06018250);
        c.r[4] = r14;
        c.r[5] = (c.r[0] != 0u) ? 1u : 0u;
        c.r[6] = P88_2_ADDR_060864A4;
        call(c, 0x0606BB28u, P88_2_FUNC_0601BF98);
        const uint8_t f92 = m.ld8(r14 + 92u);
        c.r[4] = p88_2_axis_param(f92);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))));
        call(c, ((f92 & 1u) != 0u) ? 0x0606BB3Au : 0x0606BB50u, P88_2_FUNC_0600406C);
        m.st16(r14 + 38u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = ((f92 & 1u) != 0u) ? 6u : 14u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))));
        call(c, 0x0606BB60u, P88_2_FUNC_0600406C);
        m.st16(r14 + 40u, static_cast<uint16_t>(c.r[0]));
        m.st8(r14 + 30u, 0u);
        return;
    }
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t target = m.ld32(P88_2_ADDR_060864A4 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    tail(c, target);
}

} // namespace

bool dispatch_0th2_p85_89_s6(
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
        case 0x06054000u: native_06054000(c, m, call, tail, poll); return true;
        case 0x060328D0u: native_060328D0(c, m, call, tail, poll); return true;
        case 0x0605059Au: native_0605059A(c, m, call, tail, poll); return true;
        case 0x060690C4u: native_060690C4(c, m, call, tail, poll); return true;
        case 0x06059AE2u: native_06059AE2(c, m, call, tail, poll); return true;
        case 0x060427D0u: native_060427D0(c, m, call, tail, poll); return true;
        case 0x0606A7D4u: native_0606A7D4(c, m, call, tail, poll); return true;
        case 0x0606BAF4u: native_0606BAF4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
