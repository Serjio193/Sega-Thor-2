/// @file standalone_0th2_p90_99_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 8.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p93_0th2_1.hpp"
#include "thor/game/p93_0th2_2.hpp"
#include "thor/game/p93_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060260C4`.
inline void native_060260C4(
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
    const uint32_t target = m.ld32(r13);
    const bool locked = (m.ld16(target) == 17u) &&
        (m.ld16(target + 16u) == m.ld16(r13 + 24u)) &&
        (m.ld16(target + 20u) == m.ld16(r13 + 26u));
    if (!locked) {
        call(c, 0x060260FEu, P93_1_FUNC_06018460);
        call(c, 0x06026104u, P93_1_FUNC_06009F44);
        m.st16(r13 + 38u, static_cast<uint16_t>((c.r[0] & 127u) + 0x0168u));
        c.r[4] = r14;
        tail(c, P93_1_FUNC_06024546);
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 24u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 26u))));
    call(c, 0x06026128u, P93_1_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) <= 20) {
        m.st16(r14 + 126u, 25u);
        m.st16(r14 + 76u, 16u);
        m.st16(r14 + 128u, 6u);
        return;
    }
    const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t == 0) {
        call(c, 0x06026170u, P93_1_FUNC_06018460);
        call(c, 0x06026176u, P93_1_FUNC_06009F44);
        m.st16(r13 + 38u, static_cast<uint16_t>((c.r[0] & 127u) + 0x0168u));
        c.r[4] = r14;
        tail(c, P93_1_FUNC_06024546);
        return;
    }
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
}

/// @brief Native override for `0x06039B84`.
inline void native_06039B84(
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
        c.r[5] = ((m.ld8(r13 + 4u) & 1u) != 0u) ? 37u : 36u;
        call(c, 0x06039BD6u, P93_2_FUNC_0600B1E6);
        if (static_cast<int32_t>(m.ld32(r14 + 48u)) > 0) {
            m.st32(r14 + 48u, 0u);
        }
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 223u);
        m.st16(r14 + 0x008Au, 0u);
        m.st16(r14 + 106u, 0u);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) & 247u);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 101u))) ^ 2;
        m.st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(dir);
        call(c, 0x06039C06u, P93_2_FUNC_0601B1BA);
        m.st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));
        return;
    }
    c.r[4] = r14;
    call(c, 0x06039C10u, P93_2_FUNC_06037C6E);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int32_t>(m.ld32(r14 + 0x00BCu)) < 0) {
        c.r[4] = r14; c.r[5] = 22u; c.r[6] = P93_2_ADDR_0608585C;
        tail(c, P93_2_FUNC_0601BF98);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        tail(c, P93_2_FUNC_06038290);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) <= 20) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    }
}

/// @brief Native override for `0x060536FE`.
inline void native_060536FE(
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
        const uint32_t r12 = m.ld32(r13);
        const int32_t b18 = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 18u)));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(b18 * 5 + 41);
        call(c, 0x0605372Au, P93_2_FUNC_0600B1E6);
        m.st16(r13 + 28u, m.ld16(r12 + 16u));
        m.st16(r13 + 30u, m.ld16(r12 + 20u));
        const int32_t half = p93_2_half_trunc_zero(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 36u))));
        m.st16(r13 + 32u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 24u)) + half));
        return;
    }
    c.r[4] = r14;
    call(c, 0x06053768u, P93_2_FUNC_06053AB8);
    c.r[4] = r14;
    call(c, 0x0605376Cu, P93_2_FUNC_06052C88);
    if (c.r[0] != 0u) {
        return;
    }
    const uint32_t b97 = m.ld8(r14 + 97u);
    c.r[4] = r14;
    c.r[5] = 0x0348u + (b97 << 4);
    c.r[6] = b97 + 83u;
    call(c, 0x0605378Au, P93_2_FUNC_06053350);
    c.r[4] = r14; c.r[5] = 0x0090u;
    call(c, 0x06053790u, P93_2_FUNC_0605320A);
    bool take_hit = (c.r[0] != 0u);
    if (!take_hit) {
        c.r[4] = r14;
        call(c, 0x06053798u, P93_2_FUNC_0605366A);
        take_hit = (c.r[0] != 0u);
    }
    if (take_hit) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P93_2_ADDR_06085EE0;
        tail(c, P93_2_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060537B4u, P93_2_FUNC_06053284);
    c.r[4] = r14; c.r[5] = 41u;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 12u))));
    call(c, 0x060537BEu, P93_2_FUNC_060532FC);
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 18u))) + 19);
    tail(c, P93_2_FUNC_06052BD2);
}

/// @brief Native override for `0x06034100`.
inline void native_06034100(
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
    const uint32_t r12 = P93_2_ADDR_06085788;
    const int8_t b30 = static_cast<int8_t>(m.ld8(r14 + 30u));
    if (b30 == 0) {
        const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)))) << 2;
        c.r[4] = r14;
        tail(c, m.ld32(r12 + idx));
        return;
    }
    const int32_t w88 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u)));
    m.st16(r13 + 20u, static_cast<uint16_t>(w88 - p93_2_half_trunc_zero(w88 - 256)));
    m.st16(r14 + 108u, static_cast<uint16_t>((static_cast<uint32_t>(m.ld8(r14 + 97u)) << 5) + 0x0100u));
    if (b30 == 3) {
        const int16_t w24 = static_cast<int16_t>(m.ld16(r14 + 24u));
        c.r[4] = r14;
        call(c, 0x06034156u, P93_2_FUNC_0600E1E4);
        if (static_cast<int16_t>(c.r[0]) == w24) {
            c.r[4] = r14; c.r[5] = 32u;
            call(c, 0x06034164u, P93_2_FUNC_0601BF08);
        }
        m.st32(r13 + 16u, 0u);
        m.st32(r13 + 8u, 0u);
        m.st32(r13 + 4u, 0u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x06034174u, P93_2_FUNC_0601B1BA);
        m.st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));
        m.st16(r13 + 14u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14; c.r[5] = 6u; c.r[6] = r12;
        call(c, 0x06034182u, P93_2_FUNC_0601BF98);
    } else {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = r12;
        call(c, 0x06034190u, P93_2_FUNC_0601BF98);
        m.st16(r14 + 0x0080u, (b30 == 1) ? 0x00B4u : 10u);
    }
    m.st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x0603FD24`.
inline void native_0603FD24(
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
        c.r[4] = r14; c.r[5] = 8u;
        call(c, 0x0603FD42u, P93_3_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 32u);
        m.st16(r14 + 0x008Au, 0u);
        m.st8(r13 + 1u, static_cast<uint8_t>(m.ld8(r13 + 1u) + 1u));
        m.st32(r14 + 64u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(r14 + 64u)) >> 3));
        m.st32(r14 + 68u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(r14 + 68u)) >> 3));
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603FD96u, P93_3_FUNC_0603ECCE);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) == 0u) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        return;
    }
    if (static_cast<int8_t>(m.ld8(r13 + 1u)) >= 5) {
        m.st8(r13 + 1u, 5u);
        c.r[4] = r14; c.r[5] = 10u; c.r[6] = P93_3_ADDR_060859F0;
        tail(c, P93_3_FUNC_0601BF98);
        return;
    }
    if (m.ld8(r14 + 97u) >= 5u) {
        c.r[4] = r14; c.r[5] = m.ld32(r13 + 4u);
        call(c, 0x0603FDB8u, P93_3_FUNC_0603F3EC);
        if (c.r[0] != 0u) {
            m.st8(r14 + 7u, m.ld8(r14 + 7u) & 223u);
            return;
        }
    }
    c.r[4] = r14; c.r[5] = 8u; c.r[6] = P93_3_ADDR_060859F0;
    call(c, 0x0603FDC6u, P93_3_FUNC_0601BF98);
    m.st16(r14 + 82u, 20u);
}

/// @brief Native override for `0x06012134`.
inline void native_06012134(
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
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 12 && static_cast<int16_t>(m.ld16(r14 + 82u)) <= 0) {
        if ((m.ld8(r14 + 5u) & 4u) == 0u) {
            return;
        }
        if (m.ld8(P93_3_ADDR_06088AEE) != 0u) {
            m.st32(r14 + 48u, 0x00100000u);
        } else {
            const int32_t w90 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u)));
            const int32_t half = (w90 < 0) ? ((w90 + 1) >> 1) : (w90 >> 1);
            c.r[4] = 0x000B0000u;
            c.r[5] = static_cast<uint32_t>(half + 0x0080);
            call(c, 0x0601219Au, P93_3_FUNC_06004076);
            m.st32(r14 + 48u, c.r[0]);
        }
        c.r[4] = r14; c.r[5] = 36u; c.r[6] = 32u;
        call(c, 0x060121A4u, P93_3_FUNC_06013924);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 76u, 26u);
    }
    if ((m.ld32(r14 + 8u) & 1u) != 0u) {
        c.r[4] = r14;
        call(c, 0x060121C2u, P93_3_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 64u);
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = 5u;
        call(c, 0x060121D8u, P93_3_FUNC_0600B204);
        c.r[4] = r14;
        c.r[5] = p93_3_select_25_or_44(m.ld32(r14 + 0x00BCu), m.ld32(r14 + 12u));
        c.r[6] = 32u;
        call(c, 0x060121F6u, P93_3_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060121FEu, P93_3_FUNC_06012ED6);
    if ((m.ld16(P93_3_ADDR_06094F3E) & 16u) != 0u) {
        c.r[4] = r14; c.r[5] = 16u; c.r[6] = 13u;
        tail(c, P93_3_FUNC_0600B204);
    }
}

} // namespace

bool dispatch_0th2_p90_99_s8(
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
        case 0x060260C4u: native_060260C4(c, m, call, tail, poll); return true;
        case 0x06039B84u: native_06039B84(c, m, call, tail, poll); return true;
        case 0x060536FEu: native_060536FE(c, m, call, tail, poll); return true;
        case 0x06034100u: native_06034100(c, m, call, tail, poll); return true;
        case 0x0603FD24u: native_0603FD24(c, m, call, tail, poll); return true;
        case 0x06012134u: native_06012134(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
