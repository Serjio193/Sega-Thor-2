/// @file standalone_0th2_p90_99_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 2.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p90_0th2_3.hpp"
#include "thor/game/p90_0th2_4.hpp"
#include "thor/game/p90_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06069E3C`.
inline void native_06069E3C(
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
        c.r[4] = r14;
        c.r[5] = p90_3_sfx_63_or_54(m.ld8(r14 + 102u));
        c.r[6] = 32u;
        tail(c, P90_3_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(d4_ptr + 4u))));
        call(c, 0x06069E86u, P90_3_FUNC_06018250);
        if (c.r[0] != 0u) {
            m.st16(r14, 0u);
            c.r[4] = r14;
            tail(c, P90_3_FUNC_060699A4);
            return;
        }
        m.st8(r14 + 92u, 0u);
        m.st8(r14 + 94u, 0xF9u);
        c.r[4] = r14;
        call(c, 0x06069EA8u, P90_3_FUNC_060180C8);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_3_ADDR_06086408;
        call(c, 0x06069EB2u, P90_3_FUNC_0601BF98);
        m.st8(r14 + 103u, 1u);
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06069EC4u, P90_3_FUNC_06018090);
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t target = m.ld32(P90_3_ADDR_06086408 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x060665E0`.
inline void native_060665E0(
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
    if (static_cast<int8_t>(m.ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 0x00A9u; c.r[6] = 32u;
        tail(c, P90_3_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) {
        m.st8(r14 + 92u, 0u);
        m.st8(r13 + 6u, m.ld8(r14 + 30u));
        c.r[4] = r14;
        call(c, 0x06066644u, P90_3_FUNC_060655F0);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
        call(c, 0x0606664Cu, P90_3_FUNC_06018250);
        if (c.r[0] != 0u) m.st16(r14 + 120u, 0u);
        m.st8(r14 + 94u, 0xEFu);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) | 8u);
        m.st8(r13 + 10u, 0u);
        m.st32(r13 + 12u, 0u); m.st32(r13 + 16u, 0u); m.st32(r13 + 20u, 0u);
        m.st32(r13 + 24u, m.ld32(r14 + 16u));
        m.st32(r13 + 28u, m.ld32(r14 + 20u));
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_3_ADDR_060862AC;
        call(c, 0x0606667Cu, P90_3_FUNC_0601BF98);
        m.st8(r14 + 103u, 1u);
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0606668Eu, P90_3_FUNC_06018090);
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t target = m.ld32(P90_3_ADDR_060862AC + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x060697D8`.
inline void native_060697D8(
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
        call(c, 0x060697F4u, P90_4_FUNC_0600B1E6);
        m.st8(r14 + 95u, 2u);
        m.st8(r14 + 94u, 121u);
        c.r[4] = r14;
        tail(c, P90_4_FUNC_060180C8);
        return;
    }
    c.r[4] = r14; c.r[5] = 6u;
    call(c, 0x06069814u, P90_4_FUNC_060698AA);
    const int32_t mode = static_cast<int32_t>(c.r[0]);
    if (mode == -1) return;
    if (mode == 2 || (mode == 4 && static_cast<int16_t>(m.ld16(r14 + 104u)) >= 0x0120)) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
        call(c, 0x06069864u, P90_4_FUNC_06018208);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_4_ADDR_060863F0;
        tail(c, P90_4_FUNC_0601BF98);
        return;
    }
    if (mode == 0 || mode == 4) {
        const uint16_t w4 = m.ld16(r13 + 4u);
        if (w4 != 0u) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w4)));
            call(c, 0x06069888u, P90_4_FUNC_06018250);
            if (c.r[0] == 0u) {
                c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_4_ADDR_060863F0;
                tail(c, P90_4_FUNC_0601BF98);
                return;
            }
        }
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_4_FUNC_0606991E;
        tail(c, P90_4_FUNC_0600E384);
    }
}

/// @brief Native override for `0x06032966`.
inline void native_06032966(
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
        call(c, 0x0603297Cu, P90_4_FUNC_0600B1E6);
        c.r[4] = r14;
        tail(c, P90_4_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603298Eu, P90_4_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 0) {
                m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
            }
            return;
        case 2u:
        case 4u:
            if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 0) {
                m.st16(r14 + 82u, 0u);
                m.st16(r14 + 80u, 1u);
            }
            return;
        case 5u: {
            const uint16_t next_w80 = p90_4_timer_60_minus_3x(m.ld8(r14 + 97u));
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_4_ADDR_060856EC;
            call(c, 0x06032A0Au, P90_4_FUNC_0601BF98);
            m.st16(r14 + 0x0080u, next_w80);
            return;
        }
        case 3u:
            c.r[4] = r14; c.r[5] = 11u; c.r[6] = P90_4_ADDR_060856EC;
            tail(c, P90_4_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x0606B2F0`.
inline void native_0606B2F0(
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
        call(c, 0x0606B304u, P90_5_FUNC_0600B1E6);
        m.st8(r14 + 95u, 5u);
        c.r[4] = r14; c.r[5] = 0x00010000u;
        call(c, 0x0606B312u, P90_5_FUNC_0601980E);
        m.st32(d4_ptr + 8u, m.ld32(d4_ptr));
        return;
    }
    c.r[4] = r14;
    call(c, 0x0606B322u, P90_5_FUNC_0606B124);
    if (c.r[0] != 0u) return;
    if (static_cast<int32_t>(m.ld32(r14 + 0x00BCu)) < 0 && m.ld32(r14 + 44u) == 0u) {
        c.r[4] = r14; c.r[5] = 4u; c.r[6] = P90_5_ADDR_06086470;
        tail(c, P90_5_FUNC_0601BF98);
        return;
    }
    const int32_t dec = static_cast<int32_t>(m.ld32(d4_ptr + 8u)) - 1;
    m.st32(d4_ptr + 8u, static_cast<uint32_t>(dec));
    if (dec <= 0) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P90_5_ADDR_06086470;
        tail(c, P90_5_FUNC_0601BF98);
        return;
    }
    const int16_t w82 = static_cast<int16_t>(m.ld16(r14 + 82u));
    if (w82 > 12) return;
    if (w82 == 12 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14;
        call(c, 0x0606B37Cu, 0x0606B278u);
    }
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
}

/// @brief Native override for `0x0603DAEA`.
inline void native_0603DAEA(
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
        c.r[4] = r14; c.r[5] = 6u; c.r[6] = P90_5_ADDR_060859A0;
        call(c, 0x0603DB0Au, P90_5_FUNC_0601BF98);
        m.st16(r14 + 128u, p90_5_timer_5_minus_half(m.ld8(r14 + 97u)));
        m.st32(r13, m.ld32(r13) & 0xFFFFFFF7u);
        return;
    }
    if ((flags & 1u) != 0u) {
        m.st32(r13, flags & 0xFFFFFFFEu);
        c.r[4] = 0x0100u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 8u))));
        call(c, 0x0603DB62u, P90_5_FUNC_0600406C);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[6] = 45u;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))));
        call(c, 0x0603DB74u, P90_5_FUNC_0601BBE8);
        m.st32(r13 + 20u, c.r[0]);
        c.r[4] = r14;
        c.r[5] = (c.r[0] != 0u) ? 2u : 5u;
        tail(c, P90_5_FUNC_0603C204);
        return;
    }
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t target = m.ld32(P90_5_ADDR_060859A0 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x06031FEA`.
inline void native_06031FEA(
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
        c.r[4] = r14; c.r[5] = 10u;
        call(c, 0x06032004u, P90_5_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 247u);
        c.r[4] = r14;
        tail(c, P90_5_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06032040u, P90_5_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u: {
            if ((m.ld8(r14 + 5u) & 2u) != 0u) {
                m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
            }
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
            call(c, 0x06032070u, P90_5_FUNC_0601AF1E);
            const int32_t dist = static_cast<int32_t>(c.r[0]);
            if (dist >= 32 && dist <= 0x0120) {
                c.r[4] = r14; c.r[5] = 2u; c.r[6] = P90_5_ADDR_060856EC;
                call(c, 0x060320A6u, P90_5_FUNC_0601BF98);
            }
            return;
        }
        case 1u:
            c.r[4] = r14; c.r[5] = 5u; c.r[6] = P90_5_ADDR_060856EC;
            call(c, 0x060320A6u, P90_5_FUNC_0601BF98);
            return;
        case 2u:
        case 4u:
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P90_5_ADDR_060856EC;
            call(c, 0x06032096u, P90_5_FUNC_0601BF98);
            m.st16(r14 + 0x0080u, 18u);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 11u; c.r[6] = P90_5_ADDR_060856EC;
            call(c, 0x060320A6u, P90_5_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

} // namespace

bool dispatch_0th2_p90_99_s2(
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
        case 0x06069E3Cu: native_06069E3C(c, m, call, tail, poll); return true;
        case 0x060665E0u: native_060665E0(c, m, call, tail, poll); return true;
        case 0x060697D8u: native_060697D8(c, m, call, tail, poll); return true;
        case 0x06032966u: native_06032966(c, m, call, tail, poll); return true;
        case 0x0606B2F0u: native_0606B2F0(c, m, call, tail, poll); return true;
        case 0x0603DAEAu: native_0603DAEA(c, m, call, tail, poll); return true;
        case 0x06031FEAu: native_06031FEA(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
