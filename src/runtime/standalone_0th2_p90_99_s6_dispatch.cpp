/// @file standalone_0th2_p90_99_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 6.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p92_0th2_2.hpp"
#include "thor/game/p92_0th2_3.hpp"
#include "thor/game/p92_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602EBA0`.
inline void native_0602EBA0(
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
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 20 && (m.ld8(r14 + 5u) & 1u) != 0u) {
        const int16_t dec = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
        if (dec == 0) {
            m.st16(r14 + 76u, 21u);
            m.st16(r14 + 128u, 5u);
            return;
        }
    }
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 21) {
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x0602EBE2u, P92_2_FUNC_0600E380);
        if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            const int16_t dec = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1);
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
            if (dec == 0) {
                m.st8(r14 + 7u, m.ld8(r14 + 7u) & 170u);
                m.st16(r14 + 76u, 22u);
                return;
            }
        }
    }
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 22) {
        c.r[4] = r14;
        call(c, 0x0602EC30u, P92_2_FUNC_0602DA16);
        if (c.r[0] != 0u) return;
        if ((m.ld16(P92_2_ADDR_06088B0A) & 1u) == 0u) {
            m.st8(r14 + 92u, p92_2_inc_dir_mod4(m.ld8(r14 + 92u)));
        }
        if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            m.st16(r14 + 126u, 30u);
            m.st16(r14 + 76u, 2u);
            m.st16(r14 + 128u, 0x00B4u);
            c.r[4] = r14; c.r[5] = 104u; c.r[6] = 32u;
            tail(c, P92_2_FUNC_06013924);
        }
    }
}

/// @brief Native override for `0x06052442`.
inline void native_06052442(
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
        c.r[4] = r14; c.r[5] = 36u;
        call(c, 0x0605245Cu, P92_3_FUNC_0600B1E6);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) & 247u);
        m.st8(r14 + 6u, m.ld8(r14 + 6u) & 191u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 24u);
        return;
    }
    const uint32_t r13 = m.ld32(d4_ptr);
    c.r[4] = r14;
    call(c, 0x06052498u, P92_3_FUNC_060523E6);
    if (c.r[0] != 0u) return;
    if ((m.ld16(r13 + 2u) & 4u) != 0u) {
        const int16_t w88 = static_cast<int16_t>(m.ld16(r14 + 88u));
        if (w88 < 88) {
            const uint16_t next = static_cast<uint16_t>(w88 + 1);
            m.st16(r14 + 88u, next);
            m.st16(r14 + 90u, next);
        }
    } else {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 88u))));
        c.r[5] = 0x013Cu;
        call(c, 0x060524C2u, P92_3_FUNC_0600406C);
        const int32_t val = static_cast<int32_t>(static_cast<int16_t>(c.r[0] & 0xFFFFu));
        if (val > static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u)))) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 88u))));
            c.r[5] = 0x013Cu;
            call(c, 0x060524D8u, P92_3_FUNC_0600406C);
            m.st16(r14 + 88u, static_cast<uint16_t>(c.r[0]));
            m.st16(r14 + 90u, static_cast<uint16_t>(c.r[0]));
            m.st16(r14 + 24u, static_cast<uint16_t>(m.ld16(r13 + 24u) + m.ld16(r13 + 36u)));
            c.r[4] = r14;
            call(c, 0x060524F4u, P92_3_FUNC_0600DEDC);
        }
    }
    c.r[4] = r14; c.r[5] = 2u; c.r[6] = P92_3_FUNC_060523AA;
    call(c, 0x060524FEu, P92_3_FUNC_0600E384);
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 37u; c.r[6] = P92_3_ADDR_06085E34;
        tail(c, P92_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0603E544`.
inline void native_0603E544(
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
        c.r[4] = r14; c.r[5] = 11u; c.r[6] = P92_3_ADDR_060859A0;
        call(c, 0x0603E564u, P92_3_FUNC_0601BF98);
        m.st32(r13, m.ld32(r13) & 0xFFFFFFF7u);
    } else if ((flags & 1u) != 0u) {
        m.st32(r13, flags & 0xFFFFFFFEu);
        if (static_cast<int16_t>(m.ld16(r14 + 126u)) == 11) {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = P92_3_ADDR_060859A0;
            call(c, 0x0603E58Eu, P92_3_FUNC_0601BF98);
        } else {
            c.r[4] = 0x0100u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 8u))));
            call(c, 0x0603E59Cu, P92_3_FUNC_0600406C);
            const int32_t r5 = static_cast<int32_t>(static_cast<int16_t>(c.r[0] & 0xFFFFu));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
            call(c, 0x0603E5A8u, P92_3_FUNC_0601B1BA);
            m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(r5);
            c.r[6] = 100u;
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))));
            call(c, 0x0603E5B8u, P92_3_FUNC_0601BBE8);
            if (c.r[0] == 0u) {
                c.r[4] = r14;
                call(c, 0x0603E5C4u, P92_3_FUNC_0601BCE4);
            }
            m.st32(r13 + 20u, c.r[0]);
            c.r[4] = r14;
            c.r[5] = p92_3_flag32_param(m.ld32(r13));
            tail(c, P92_3_FUNC_0603C204);
            return;
        }
    }
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t target = m.ld32(P92_3_ADDR_060859A0 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x0603E7A8`.
inline void native_0603E7A8(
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
        c.r[4] = r14; c.r[5] = 4u; c.r[6] = P92_3_ADDR_060859A0;
        call(c, 0x0603E7C8u, P92_3_FUNC_0601BF98);
        m.st16(r14 + 128u, 10u);
        m.st32(r13, m.ld32(r13) & 0xFFFFFFF7u);
    } else if ((flags & 1u) != 0u) {
        m.st32(r13, flags & 0xFFFFFFFEu);
        if (static_cast<int16_t>(m.ld16(r14 + 126u)) == 1) {
            c.r[4] = r14; c.r[5] = 2u;
            tail(c, P92_3_FUNC_0603C204);
            return;
        }
        c.r[4] = 0x0100u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 8u))));
        call(c, 0x0603E80Cu, P92_3_FUNC_0600406C);
        const int32_t r5 = static_cast<int32_t>(static_cast<int16_t>(c.r[0] & 0xFFFFu));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x0603E818u, P92_3_FUNC_0601B1BA);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(r5);
        c.r[6] = 85u;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))));
        call(c, 0x0603E828u, P92_3_FUNC_0601BBE8);
        m.st32(r13 + 20u, c.r[0]);
        c.r[4] = r14;
        c.r[5] = (c.r[0] != 0u) ? 1u : 4u;
        c.r[6] = P92_3_ADDR_060859A0;
        call(c, 0x0603E842u, P92_3_FUNC_0601BF98);
        if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) <= 0) {
            m.st16(r14 + 128u, 10u);
        }
    }
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t target = m.ld32(P92_3_ADDR_060859A0 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x06069688`.
inline void native_06069688(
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
        uint32_t sfx = 0x009Eu;
        if (static_cast<int16_t>(m.ld16(r14 + 126u)) == 1) {
            sfx = ((m.ld8(r14 + 102u) & 2u) != 0u) ? 63u : 51u;
        }
        c.r[4] = r14; c.r[5] = sfx; c.r[6] = 32u;
        tail(c, P92_4_FUNC_06013924);
        return;
    }
    const int8_t b30 = static_cast<int8_t>(m.ld8(r14 + 30u));
    if (b30 != 0) {
        m.st8(r14 + 92u, 0u);
        uint32_t r12 = (b30 == 2) ? 1u : 0u;
        const uint16_t w4 = m.ld16(r13 + 4u);
        if (w4 != 0u) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w4)));
            call(c, 0x060696F2u, P92_4_FUNC_06018250);
            r12 = (c.r[0] != 0u) ? 1u : 0u;
        }
        c.r[4] = r14; c.r[5] = r12; c.r[6] = P92_4_ADDR_060863F0;
        call(c, 0x06069706u, P92_4_FUNC_0601BF98);
        m.st8(r14 + 103u, 1u);
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14; call(c, 0x0606973Cu, P92_4_FUNC_0601A94A);
    c.r[4] = r14; call(c, 0x06069742u, P92_4_FUNC_06018090);
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t target = m.ld32(P92_4_ADDR_060863F0 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x060471F4`.
inline void native_060471F4(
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
    int32_t ph = static_cast<int32_t>(m.ld32(r14)) + 0x00B40000;
    if ((m.ld16(P92_4_ADDR_06088B0A) & 1u) == 0u) {
        ph += 0x00500000;
        if (ph > 0x01680000) ph -= 0x01680000;
    } else {
        ph -= 0x00500000;
        if (ph < 0) ph += 0x01680000;
    }
    ph -= 0x00B40000;
    m.st32(r14, static_cast<uint32_t>(ph));

    c.r[4] = static_cast<uint32_t>(ph);
    call(c, 0x06047246u, P92_4_FUNC_06077988);
    const int32_t vx = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) * 80)) >> 4;
    m.st32(r13 + 64u, static_cast<uint32_t>(vx));

    c.r[4] = m.ld32(r14);
    call(c, 0x06047264u, P92_4_FUNC_06077948);
    const int32_t vy = (static_cast<int32_t>(c.r[0]) * 69) >> 4;
    m.st32(r13 + 68u, static_cast<uint32_t>(vy));

    const int16_t w80 = static_cast<int16_t>(m.ld16(r13 + 0x0080u) - 1);
    m.st16(r13 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 < 0) {
        m.st16(r13 + 76u, 6u);
        m.st16(r13 + 126u, 12u);
        m.st32(r13 + 48u, 0x00080000u);
        c.r[4] = r13;
        tail(c, P92_4_FUNC_06018AE0);
    }
}

} // namespace

bool dispatch_0th2_p90_99_s6(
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
        case 0x0602EBA0u: native_0602EBA0(c, m, call, tail, poll); return true;
        case 0x06052442u: native_06052442(c, m, call, tail, poll); return true;
        case 0x0603E544u: native_0603E544(c, m, call, tail, poll); return true;
        case 0x0603E7A8u: native_0603E7A8(c, m, call, tail, poll); return true;
        case 0x06069688u: native_06069688(c, m, call, tail, poll); return true;
        case 0x060471F4u: native_060471F4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
