/// @file standalone_0th2_p90_99_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 3.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p91_0th2_1.hpp"
#include "thor/game/p91_0th2_2.hpp"
#include "thor/game/p91_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603966C`.
inline void native_0603966C(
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
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        const uint8_t f4 = m.ld8(r12 + 4u);
        const uint32_t target_w = (static_cast<uint32_t>(f4) & 1u) + 18u;
        if (static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 76u)))) != target_w) {
            c.r[4] = r14; c.r[5] = target_w;
            call(c, 0x060396B0u, P91_1_FUNC_0600B1E6);
        }
        c.r[4] = r14; c.r[5] = 137u; c.r[6] = 30u;
        call(c, 0x060396BCu, P91_1_FUNC_06013924);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(p91_1_timer_30_sub(m.ld8(r14 + 97u), m.ld8(r12 + 4u))));
        return;
    }
    c.r[4] = r14;
    call(c, 0x060396E2u, P91_1_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    const int16_t dec = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
    if (dec <= 0) {
        c.r[4] = r14; c.r[5] = 16u; c.r[6] = P91_1_ADDR_0608585C;
        tail(c, P91_1_FUNC_0601BF98);
        return;
    }
    m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
}

/// @brief Native override for `0x06067B52`.
inline void native_06067B52(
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
        c.r[4] = r14; c.r[5] = 4u;
        call(c, 0x06067B70u, P91_1_FUNC_0600B1E6);
        c.r[4] = r14;
        call(c, 0x06067B74u, P91_1_FUNC_06067A0E);
        call(c, 0x06067B78u, P91_1_FUNC_06009F44);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>((c.r[0] & 62u) + 120u));
        call(c, 0x06067B84u, P91_1_FUNC_06009F44);
        m.st16(r13 + 4u, static_cast<uint16_t>((c.r[0] & 7u) + 52u));
        return;
    }
    c.r[4] = r14;
    call(c, 0x06067BAEu, P91_1_FUNC_060677E0);
    if (c.r[0] != 0u) return;
    const int16_t w4 = static_cast<int16_t>(m.ld16(r13 + 4u) - 1);
    m.st16(r13 + 4u, static_cast<uint16_t>(w4));
    if (w4 <= 0) {
        c.r[4] = r14; c.r[5] = 101u; c.r[6] = 30u;
        call(c, 0x06067BC8u, P91_1_FUNC_06013924);
        call(c, 0x06067BCCu, P91_1_FUNC_06009F44);
        m.st16(r13 + 4u, static_cast<uint16_t>((c.r[0] & 7u) + 13u));
    }
    if ((m.ld8(r13 + 6u) & 1u) == 0u) {
        const uint16_t w80 = m.ld16(r14 + 0x0080u);
        if (w80 == 0u) {
            if ((m.ld8(r14 + 5u) & 1u) != 0u) {
                m.st16(r13, 1u);
                c.r[4] = r14; c.r[5] = 5u; c.r[6] = P91_1_ADDR_06086300;
                tail(c, P91_1_FUNC_0601BF98);
                return;
            }
        } else {
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1u));
        }
    }
    c.r[4] = r14; c.r[5] = 2u;
    tail(c, P91_1_FUNC_0600E380);
}

/// @brief Native override for `0x06061982`.
inline void native_06061982(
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
        c.r[4] = r14; c.r[5] = 3u;
        call(c, 0x0606199Eu, P91_1_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 2u;
        tail(c, P91_1_FUNC_06062B08);
        return;
    }
    c.r[4] = r14; call(c, 0x060619D6u, P91_1_FUNC_0606196A);
    c.r[4] = r14; call(c, 0x060619DAu, P91_1_FUNC_0606145C);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P91_1_FUNC_06061304;
    call(c, 0x060619E8u, P91_1_FUNC_0600E384);
    if ((m.ld8(r14 + 5u) & 1u) == 0u) return;
    const uint16_t w16 = m.ld16(r13 + 16u);
    if (w16 != 0u) {
        if (static_cast<int8_t>(m.ld8(P91_1_ADDR_060917B6)) != 0) {
            m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
            return;
        }
        if (m.ld32(P91_1_ADDR_06088AF8) == r14) m.st16(P91_1_ADDR_06088AFC, 0u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w16)));
        call(c, 0x06061A12u, P91_1_FUNC_06005CB6);
        m.st16(r13 + 16u, 0u);
        m.st16(r13 + 34u, 0xFFFFu);
    }
    uint32_t next_p = 13u;
    if (m.ld16(r13 + 14u) == 0u) {
        call(c, 0x06061A38u, P91_1_FUNC_06014BDC);
        next_p = 2u;
        m.st16(P91_1_ADDR_06096A5C, 0u);
    }
    c.r[4] = r14; c.r[5] = next_p; c.r[6] = P91_1_ADDR_06086130;
    tail(c, P91_1_FUNC_0601BF98);
}

/// @brief Native override for `0x0603971A`.
inline void native_0603971A(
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
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        const uint32_t target_w = (static_cast<uint32_t>(m.ld8(r12 + 4u)) & 1u) + 22u;
        if (static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 76u)))) != target_w) {
            c.r[4] = r14; c.r[5] = target_w;
            call(c, 0x06039778u, P91_2_FUNC_0600B1E6);
        }
        c.r[4] = r14; c.r[5] = 137u; c.r[6] = 30u;
        call(c, 0x06039784u, P91_2_FUNC_06013924);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(p91_2_timer_34_sub(m.ld8(r14 + 97u), m.ld8(r12 + 4u))));
        return;
    }
    c.r[4] = r14;
    call(c, 0x060397AAu, P91_2_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    const int16_t dec = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
    if (dec <= 0) {
        c.r[4] = r14; c.r[5] = 17u; c.r[6] = P91_2_ADDR_0608585C;
        tail(c, P91_2_FUNC_0601BF98);
        return;
    }
    m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
}

/// @brief Native override for `0x06038FE4`.
inline void native_06038FE4(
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
        c.r[5] = (static_cast<uint32_t>(m.ld8(d4_ptr + 4u)) & 1u) + 24u;
        c.r[4] = r14;
        call(c, 0x06039016u, P91_2_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 95u; c.r[6] = 30u;
        call(c, 0x06039020u, P91_2_FUNC_06013924);
        c.r[4] = r14;
        tail(c, P91_2_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06039036u, P91_2_FUNC_06037C6E);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x06039044u, P91_2_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            if ((m.ld8(r14 + 5u) & 2u) != 0u) {
                m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
            }
            return;
        case 1u:
            c.r[4] = r14; c.r[5] = 11u; c.r[6] = P91_2_ADDR_0608585C;
            call(c, 0x0603907Eu, P91_2_FUNC_0601BF98);
            return;
        case 2u:
        case 4u:
            c.r[4] = r14; c.r[5] = 12u; c.r[6] = P91_2_ADDR_0608585C;
            call(c, 0x0603907Eu, P91_2_FUNC_0601BF98);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 22u; c.r[6] = P91_2_ADDR_0608585C;
            call(c, 0x0603908Au, P91_2_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x0603688E`.
inline void native_0603688E(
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
    const uint32_t r11 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 19u;
        call(c, 0x060368ACu, P91_2_FUNC_0600B1E6);
        c.r[4] = r14;
        tail(c, P91_2_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060368C0u, P91_2_FUNC_06036066);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x060368CEu, P91_2_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            if (static_cast<int16_t>(m.ld16(r14 + 82u)) != 4) return;
            [[fallthrough]];
        case 5u: {
            m.st16(r14 + 82u, 4u);
            m.st16(r14 + 80u, 2u);
            const uint32_t tgt = m.ld32(r11 + 4u);
            if (tgt == 0u) return;
            c.r[4] = r14; c.r[5] = tgt; c.r[6] = 0x00E7u;
            call(c, 0x06036912u, P91_2_FUNC_06019492);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = 11u; c.r[6] = P91_2_ADDR_060857BC;
                call(c, 0x0603691Eu, P91_2_FUNC_0601BF98);
            }
            return;
        }
        case 1u:
            c.r[4] = r14; c.r[5] = 17u; c.r[6] = P91_2_ADDR_060857BC;
            call(c, 0x0603695Au, P91_2_FUNC_0601BF98);
            return;
        case 2u:
        case 4u:
        case 6u:
            c.r[4] = r14; c.r[5] = 18u; c.r[6] = P91_2_ADDR_060857BC;
            call(c, 0x0603695Au, P91_2_FUNC_0601BF98);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 36u; c.r[6] = P91_2_ADDR_060857BC;
            call(c, 0x0603695Au, P91_2_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x06039C6A`.
inline void native_06039C6A(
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
        c.r[5] = (static_cast<uint32_t>(m.ld8(r13 + 4u)) & 1u) + 40u;
        c.r[4] = r14;
        call(c, 0x06039C94u, P91_3_FUNC_0600B1E6);
        m.st8(r14 + 7u, (m.ld8(r14 + 7u) | 16u) & 215u);
        const uint8_t b92 = static_cast<uint8_t>(m.ld8(r14 + 101u) ^ 2u);
        m.st8(r14 + 92u, b92);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(b92)));
        call(c, 0x06039CB2u, P91_3_FUNC_0601B1BA);
        m.st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));
        return;
    }
    c.r[4] = r14;
    call(c, 0x06039CDCu, P91_3_FUNC_060189E2);
    switch (c.r[0]) {
        case 0u:
            if ((m.ld8(r14 + 5u) & 2u) != 0u) {
                m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
            }
            return;
        case 2u:
        case 4u:
            m.st16(r14 + 0x008Au, 0u);
            c.r[4] = r14; c.r[5] = 20u; c.r[6] = P91_3_ADDR_0608585C;
            tail(c, P91_3_FUNC_0601BF98);
            return;
        case 3u:
            m.st16(r14 + 0x008Au, 0u);
            c.r[4] = r14; c.r[5] = 22u; c.r[6] = P91_3_ADDR_0608585C;
            tail(c, P91_3_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

} // namespace

bool dispatch_0th2_p90_99_s3(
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
        case 0x0603966Cu: native_0603966C(c, m, call, tail, poll); return true;
        case 0x06067B52u: native_06067B52(c, m, call, tail, poll); return true;
        case 0x06061982u: native_06061982(c, m, call, tail, poll); return true;
        case 0x0603971Au: native_0603971A(c, m, call, tail, poll); return true;
        case 0x06038FE4u: native_06038FE4(c, m, call, tail, poll); return true;
        case 0x0603688Eu: native_0603688E(c, m, call, tail, poll); return true;
        case 0x06039C6Au: native_06039C6A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
