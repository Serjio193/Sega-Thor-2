/// @file standalone_0th2_p85_89_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P85..P89, shard 5.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p87_0th2_2.hpp"
#include "thor/game/p87_0th2_3.hpp"
#include "thor/game/p87_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060652E4`.
inline void native_060652E4(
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
    const uint32_t r14 = P87_2_ADDR_06088F3C;
    const uint16_t a0 = static_cast<uint16_t>(c.r[4] & 0xFFFFu);
    const uint32_t a1 = c.r[5];
    const uint32_t a2 = c.r[6];
    const uint32_t a3 = c.r[7];
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(a0)) + 5);
    call(c, 0x060652FEu, P87_2_FUNC_060146A0);
    m.st16(r14 + 122u, 0x0A80u);
    m.st16(r14 + 124u, 0x0200u);
    const int32_t off = p87_2_table_offset(a0);
    m.st32(r14 + 0x0098u, P87_2_ADDR_060B3D18 + m.ld16(P87_2_ADDR_060861FC + static_cast<uint32_t>(off)));
    c.r[4] = r14;
    call(c, 0x0606532Au, P87_2_FUNC_060147D4);
    m.st8(r14 + 30u, 1u);
    m.st32(r14 + 16u, a1);
    m.st32(r14 + 20u, a2);
    m.st32(r14 + 24u, a3);
    m.st16(r14 + 42u, m.ld16(r14 + 24u));
    c.r[4] = r14;
    call(c, 0x0606534Au, P87_2_FUNC_0600DEDC);
    if (m.ld16(r14) == 8u && (m.ld32(r14 + 0x00BCu) & 0x80000000u) != 0u) {
        m.st16(r14, 0u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0606536Cu, P87_2_FUNC_060078F4);
    c.r[4] = r14;
    tail(c, P87_2_FUNC_060138AC);
}

/// @brief Native override for `0x06040404`.
inline void native_06040404(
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
    const int8_t b30 = static_cast<int8_t>(m.ld8(r14 + 30u));
    if (b30 != 0) {
        m.st16(r13 + 2u, m.ld16(r14 + 0x00D6u));
        m.st32(r13 + 8u, 0u);
        m.st32(r13 + 4u, 0u);
        m.st8(r13, (b30 >= 2) ? 1u : 0xFFu);
        m.st16(r13 + 38u, m.ld16(r14 + 24u));
        c.r[4] = r14; c.r[5] = (b30 == 3) ? 10u : 0u; c.r[6] = P87_2_ADDR_06085A3C;
        call(c, 0x06040456u, P87_2_FUNC_0601BF98);
        c.r[4] = r14;
        call(c, 0x0604045Au, P87_2_FUNC_0604049A);
        m.st16(r13 + 26u, static_cast<uint16_t>(c.r[0]));
        m.st16(r14 + 108u, static_cast<uint16_t>((static_cast<uint32_t>(m.ld8(r14 + 97u)) << 5) + 0x0100u));
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0604047Eu, P87_2_FUNC_0601CDD0);
    const int32_t idx = static_cast<int16_t>(m.ld16(r14 + 126u));
    const uint32_t target = m.ld32(P87_2_ADDR_06085A3C + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x0602AE26`.
inline void native_0602AE26(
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
    call(c, 0x0602AE38u, P87_3_FUNC_0602A1E4);
    if (c.r[0] != 0u) return;
    if (m.ld16(r14 + 82u) == 8u) {
        uint32_t r13 = P87_3_ADDR_06088D14;
        for (int r12 = 2; r12 > 0; --r12, r13 += 0x0114u) {
            c.r[4] = r13;
            call(c, 0x0602AE52u, P87_3_FUNC_060193A6);
            if (c.r[0] != 0u && p87_3_matches_target(m.ld8(r14 + 29u), m.ld32(r14 + 0x00C4u), r13)) {
                m.st16(r14 + 126u, 21u);
                m.st16(r14 + 76u, 26u);
                return;
            }
            poll();
        }
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0x0258u;
        tail(c, P87_3_FUNC_0602988E);
    }
}

/// @brief Native override for `0x0606A2F8`.
inline void native_0606A2F8(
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
    if (static_cast<int8_t>(m.ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 0x00A0u; c.r[6] = 32u;
        tail(c, P87_3_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r3_ptr + 4u))));
        call(c, 0x0606A330u, P87_3_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            call(c, 0x0606A33Cu, P87_3_FUNC_0601A7C0);
            c.r[4] = r14;
            tail(c, P87_3_FUNC_060699A4);
            return;
        }
        m.st8(r14 + 94u, 0x80u);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P87_3_ADDR_0608641C;
        call(c, 0x0606A356u, P87_3_FUNC_0601BF98);
        m.st8(r14 + 103u, 1u);
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0606A36Au, P87_3_FUNC_0601A94A);
    c.r[4] = r14;
    call(c, 0x0606A370u, P87_3_FUNC_06018090);
    const int32_t idx = static_cast<int16_t>(m.ld16(r14 + 126u));
    const uint32_t target = m.ld32(P87_3_ADDR_0608641C + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x060412B0`.
inline void native_060412B0(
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
    const uint32_t r4_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x060412CCu, P87_3_FUNC_0600B1E6);
        m.st32(r14 + 0x00B4u, P87_3_FUNC_060413E0);
        return;
    }
    const uint32_t r5 = m.ld32(r4_ptr + 4u);
    if (r5 != 0u) {
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        if (m.ld16(r5 + 118u) == 0u) {
            const uint32_t r4_sub = r5 + 0x00D4u;
            c.r[4] = r14;
            call(c, 0x060412F2u, P87_3_FUNC_06041346);
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r4_sub + 12u))));
            call(c, 0x060412FCu, P87_3_FUNC_0601B18C);
            m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0] & 0xFFu));
        } else {
            c.r[4] = r14; c.r[5] = 12u; c.r[6] = P87_3_ADDR_06085A3C;
            tail(c, P87_3_FUNC_0601BF98);
        }
        return;
    }
    m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xEFu);
    c.r[4] = r14;
    call(c, 0x0604131Eu, P87_3_FUNC_0604051C);
    if (c.r[0] != 0u) {
        m.st16(r14 + 2u, 4u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        tail(c, P87_3_FUNC_0601CE06);
    } else {
        c.r[4] = r14;
        tail(c, P87_3_FUNC_060405D8);
    }
}

/// @brief Native override for `0x0603269C`.
inline void native_0603269C(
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
        c.r[4] = r14; c.r[5] = 13u;
        call(c, 0x060326B8u, P87_4_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        m.st32(r13 + 8u, 0x00014000u);
        return;
    }
    if (m.ld32(r13 + 8u) != 0u) {
        c.r[4] = m.ld32(r13 + 8u);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))));
        call(c, 0x060326D4u, P87_4_FUNC_06004076);
        c.r[4] = r14; c.r[5] = c.r[0];
        call(c, 0x060326DCu, P87_4_FUNC_0601980E);
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        m.st32(r13 + 8u, p87_4_dec_clamp0(m.ld32(r13 + 8u)));
    }
    if (m.ld16(r14 + 0x0080u) != 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = 1u;
        tail(c, P87_4_FUNC_0601A854);
    } else if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 128u, 60u);
    }
}

/// @brief Native override for `0x0606A56C`.
inline void native_0606A56C(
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
    if (static_cast<int8_t>(m.ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 0x00A4u; c.r[6] = 32u;
        tail(c, P87_4_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r3_ptr + 4u))));
        call(c, 0x0606A5A4u, P87_4_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            call(c, 0x0606A5B0u, P87_4_FUNC_0601A7C0);
            c.r[4] = r14;
            tail(c, P87_4_FUNC_060699A4);
            return;
        }
        m.st8(r14 + 94u, 0x80u);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P87_4_ADDR_06086428;
        call(c, 0x0606A5CAu, P87_4_FUNC_0601BF98);
        m.st8(r14 + 103u, 1u);
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0606A5DEu, P87_4_FUNC_0601A94A);
    c.r[4] = r14;
    call(c, 0x0606A5E4u, P87_4_FUNC_06018090);
    const int32_t idx = static_cast<int16_t>(m.ld16(r14 + 126u));
    const uint32_t target = m.ld32(P87_4_ADDR_06086428 + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x06042BF0`.
inline void native_06042BF0(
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
        c.r[4] = r14; c.r[5] = 40u;
        call(c, 0x06042C0Eu, P87_4_FUNC_0600B1E6);
        m.st8(r14 + 7u, (m.ld8(r14 + 7u) | 16u) & 0xDFu);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06042C22u, P87_4_FUNC_06041B44);
    if (c.r[0] != 0u) return;
    if (m.ld16(r14 + 82u) == 8u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 156u; c.r[6] = 30u;
        tail(c, P87_4_FUNC_06013924);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) == 0u) return;
    m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xEFu);
    m.st8(r3_ptr + 4u, m.ld8(r3_ptr + 4u) | 1u);
    if (m.ld8(r14 + 97u) > 5u) {
        c.r[4] = r14;
        call(c, 0x06042C8Cu, P87_4_FUNC_0604336E);
        if (c.r[0] != 0u) return;
    }
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P87_4_ADDR_06085A70;
    tail(c, P87_4_FUNC_0601BF98);
}

} // namespace

bool dispatch_0th2_p85_89_s5(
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
        case 0x060652E4u: native_060652E4(c, m, call, tail, poll); return true;
        case 0x06040404u: native_06040404(c, m, call, tail, poll); return true;
        case 0x0602AE26u: native_0602AE26(c, m, call, tail, poll); return true;
        case 0x0606A2F8u: native_0606A2F8(c, m, call, tail, poll); return true;
        case 0x060412B0u: native_060412B0(c, m, call, tail, poll); return true;
        case 0x0603269Cu: native_0603269C(c, m, call, tail, poll); return true;
        case 0x0606A56Cu: native_0606A56C(c, m, call, tail, poll); return true;
        case 0x06042BF0u: native_06042BF0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
