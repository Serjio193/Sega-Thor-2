/// @file standalone_0th2_p90_99_s13_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 13.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p95_0th2_2.hpp"
#include "thor/game/p95_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060423FC`.
inline void native_060423FC(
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
        c.r[5] = (m.ld8(r13 + 4u) & 1u) + 34u;
        call(c, 0x06042420u, P95_2_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 101u))) ^ 2;
        m.st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(dir);
        call(c, 0x06042438u, P95_2_FUNC_0601B1BA);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        m.st16(r14 + 0x008Au, 0u);
        m.st16(r14 + 128u, static_cast<uint16_t>(8 - static_cast<int32_t>(m.ld8(r14 + 97u))));
        return;
    }
    c.r[4] = r14;
    call(c, 0x06042454u, P95_2_FUNC_060417AC);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    call(c, 0x0604245Cu, P95_2_FUNC_06041B44);
    if (c.r[0] != 0u) { return; }
    if ((m.ld8(r14 + 5u) & 1u) == 0u) { return; }
    if ((m.ld8(r13 + 4u) & 1u) != 0u) {
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
        if (m.ld16(r14 + 0x0080u) != 0u && m.ld16(r14 + 114u) != 0u) {
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(m.ld16(r14 + 0x0080u) - 1u));
            return;
        }
        c.r[4] = 0x2800u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 20u))));
        call(c, 0x06042490u, P95_2_FUNC_06004076);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(-static_cast<int32_t>(c.r[0]));
        call(c, 0x06042498u, P95_2_FUNC_0601980E);
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P95_2_ADDR_06085A70;
        tail(c, P95_2_FUNC_0601BF98);
        return;
    }
    m.st8(r13 + 4u, m.ld8(r13 + 4u) | 1u);
    c.r[4] = r14;
    c.r[5] = (m.ld16(r14 + 114u) != 0u) ? 5u : 6u;
    c.r[6] = P95_2_ADDR_06085A70;
    tail(c, P95_2_FUNC_0601BF98);
}

/// @brief Native override for `0x060539AC`.
inline void native_060539AC(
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
        call(c, 0x060539C4u, P95_2_FUNC_06052CD2);
        m.st32(r14 + 48u, 0u);
        m.st32(r14 + 64u, 0u);
        m.st32(r14 + 68u, 0u);
        m.st16(r13 + 16u, 0x0450u);
        const int32_t b97 = static_cast<int32_t>(m.ld8(r14 + 97u));
        m.st16(r13 + 38u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 38u)) + b97 * 3 + 10));
        if (static_cast<int16_t>(m.ld16(r13 + 6u)) >= 0) {
            c.r[4] = r14; c.r[5] = 40u;
            call(c, 0x060539F8u, P95_2_FUNC_06052C26);
        }
        c.r[4] = r14; c.r[5] = 139u; c.r[6] = 60u;
        tail(c, P95_2_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06053A0Eu, P95_2_FUNC_06053AB8);
    c.r[4] = r14;
    call(c, 0x06053A12u, P95_2_FUNC_06052C88);
    if (c.r[0] != 0u) { return; }
    int16_t w16 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r13 + 16u)) - ((static_cast<int32_t>(m.ld8(r14 + 97u)) >> 1) + 2));
    m.st16(r13 + 16u, static_cast<uint16_t>(w16));
    if (w16 < 0x0240) {
        w16 = 0x0240;
        m.st16(r13 + 16u, 0x0240u);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P95_2_ADDR_06085EE0;
        call(c, 0x06053A3Cu, P95_2_FUNC_0601BF98);
    }
    c.r[4] = r14; c.r[5] = 0x0180u;
    call(c, 0x06053A42u, P95_2_FUNC_0605320A);
    if (c.r[0] == 0u) {
        const int16_t step = static_cast<int16_t>(((static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 16u))) >> 8) << 1) + 1);
        const int16_t ang = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r13 + 12u)) + step);
        m.st16(r13 + 12u, static_cast<uint16_t>(p95_2_wrap_angle_180(ang)));
    }
    if (static_cast<int16_t>(m.ld16(r13 + 14u)) < 0) {
        m.st16(r13 + 14u, static_cast<uint16_t>(static_cast<int16_t>(-35)));
    }
    c.r[4] = r14;
    call(c, 0x06053A84u, P95_2_FUNC_06053284);
    c.r[4] = r14; c.r[5] = 38u;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 12u))));
    tail(c, P95_2_FUNC_060532FC);
}

/// @brief Native override for `0x06052250`.
inline void native_06052250(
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
        c.r[4] = r14; c.r[5] = 24u;
        call(c, 0x06052270u, P95_3_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 25u);
        m.st8(r14 + 92u, 0u);
        m.st32(r13 + 16u, 0x0000F000u);
        call(c, 0x06052282u, P95_3_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u;
        call(c, 0x0605228Au, P95_3_FUNC_0601B348);
        m.st16(r13 + 20u, static_cast<uint16_t>(c.r[0]));
        call(c, 0x0605228Eu, P95_3_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u;
        call(c, 0x06052296u, P95_3_FUNC_0601B348);
        m.st16(r13 + 22u, static_cast<uint16_t>(c.r[0]));
        call(c, 0x0605229Eu, P95_3_FUNC_06009F44);
        m.st16(r13 + 24u, static_cast<uint16_t>(c.r[0]));
        m.st16(r14 + 0x0080u, static_cast<uint16_t>((c.r[0] & 28u) + 0x00DCu));
        return;
    }
    c.r[4] = r14;
    call(c, 0x060522B0u, P95_3_FUNC_060523E6);
    if (c.r[0] != 0u) { return; }
    const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t <= 0) {
        c.r[4] = r14; c.r[5] = 35u; c.r[6] = P95_3_ADDR_06085E34;
        tail(c, P95_3_FUNC_0601BF98);
        return;
    }
    const int16_t t24 = static_cast<int16_t>(m.ld16(r13 + 24u) - 1u);
    m.st16(r13 + 24u, static_cast<uint16_t>(t24));
    if (t24 <= 0) {
        call(c, 0x060522E4u, P95_3_FUNC_06009F44);
        m.st16(r13 + 24u, static_cast<uint16_t>((c.r[0] & 7u) + 6u));
        int16_t a22 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r13 + 22u)) + 18);
        if (a22 > 0x00B4) {
            a22 = static_cast<int16_t>(a22 - 0x0168);
        }
        m.st16(r13 + 22u, static_cast<uint16_t>(a22));
    }
    c.r[4] = r14;
    call(c, 0x06052304u, P95_3_FUNC_0605217A);
    c.r[4] = r14; c.r[5] = 4u; c.r[6] = P95_3_FUNC_060521DE;
    call(c, 0x0605230Eu, P95_3_FUNC_0600E384);
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = 30u;
        tail(c, P95_3_FUNC_06013924);
    }
}

/// @brief Native override for `0x06040DA0`.
inline void native_06040DA0(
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
        c.r[4] = r14; c.r[5] = 3u;
        call(c, 0x06040DC6u, P95_3_FUNC_0600B1E6);
        const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 101u))) ^ 2;
        m.st8(r14 + 92u, static_cast<uint8_t>(dir));
        c.r[4] = static_cast<uint32_t>(dir);
        call(c, 0x06040DDCu, P95_3_FUNC_0601B1BA);
        m.st16(pD4 + 18u, static_cast<uint16_t>(c.r[0]));
        if (static_cast<int8_t>(m.ld8(r14 + 99u)) <= 0) {
            m.st8(r14 + 99u, 1u);
        }
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P95_3_FUNC_0601CE06);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06040E00u, P95_3_FUNC_0604051C);
    if (c.r[0] != 0u) { return; }
    if (m.ld16(r14 + 0x0080u) == 0u) {
        const int8_t c99 = static_cast<int8_t>(m.ld8(r14 + 99u) - 1u);
        m.st8(r14 + 99u, static_cast<uint8_t>(c99));
        if (c99 <= 0) {
            m.st8(r14 + 99u, 0u);
            m.st16(r14 + 128u, 1u);
            m.st16(r14 + 138u, 0u);
            return;
        }
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        if (static_cast<int16_t>(m.ld16(r14 + 82u)) >= 4) {
            m.st16(r14 + 82u, 4u);
            m.st16(r14 + 80u, 2u);
        }
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        call(c, 0x06040E60u, P95_3_FUNC_0601CE64);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P95_3_ADDR_06085A3C;
        call(c, 0x06040E6Au, P95_3_FUNC_0601BF98);
        m.st16(r14 + 128u, static_cast<uint16_t>(7 - (static_cast<int32_t>(m.ld8(r14 + 97u)) >> 1)));
    }
}

/// @brief Native override for `0x06064238`.
inline void native_06064238(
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
        c.r[4] = r14; c.r[5] = 17u;
        call(c, 0x0606424Eu, P95_3_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 24 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = 1u;
        call(c, 0x060642A8u, P95_3_FUNC_06019344);
        if (c.r[0] == 0u) { return; }
        const uint32_t child = c.r[0];
        const uint32_t p114 = child + 0x00D4u;
        c.r[0] = 0x0114u; c.r[1] = child; c.r[2] = r14;
        call(c, 0x060642BEu, P95_3_FUNC_0606DF28);
        m.st32(child + 0x00B4u, 0u);
        m.st16(child + 38u, 1u);
        m.st16(child + 40u, 1u);
        c.r[4] = child; c.r[5] = 16u;
        call(c, 0x060642D6u, P95_3_FUNC_0601A920);
        c.r[4] = child;
        call(c, 0x060642DCu, P95_3_FUNC_0600DEDC);
        m.st16(child + 0x008Au, 0u);
        m.st16(child + 124u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(p114 + 4u)) - 16));
        m.st16(child + 2u, 0x0100u);
        m.st32(child + 0x00D0u, P95_3_ADDR_060861CB);
        m.st8(child + 6u, m.ld8(child + 6u) & 239u);
        m.st8(child + 95u, 6u);
        call(c, 0x0606430Cu, P95_3_FUNC_06009F44);
        c.r[4] = child;
        c.r[5] = p95_3_select_30_or_31(c.r[0], m.ld8(r14 + 97u));
        c.r[6] = P95_3_ADDR_06086130;
        call(c, 0x0606432Eu, P95_3_FUNC_0601BF98);
        c.r[4] = child; c.r[5] = 67u; c.r[6] = 30u;
        tail(c, P95_3_FUNC_06013924);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14, 0u);
    }
}

} // namespace

bool dispatch_0th2_p90_99_s13(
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
        case 0x060423FCu: native_060423FC(c, m, call, tail, poll); return true;
        case 0x060539ACu: native_060539AC(c, m, call, tail, poll); return true;
        case 0x06052250u: native_06052250(c, m, call, tail, poll); return true;
        case 0x06040DA0u: native_06040DA0(c, m, call, tail, poll); return true;
        case 0x06064238u: native_06064238(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
