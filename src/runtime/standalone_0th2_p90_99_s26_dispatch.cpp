/// @file standalone_0th2_p90_99_s26_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 26.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p99_0th2_4.hpp"
#include "thor/game/p99_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06038CD8`.
inline void native_06038CD8(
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
        const uint32_t bit0 = m.ld8(r13 + 4u) & 1u;
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) != static_cast<int16_t>(bit0 + 8u)) {
            c.r[4] = r14; c.r[5] = bit0 + 8u;
            call(c, 0x06038D2Eu, P99_4_FUNC_0600B1E6);
        }
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 25u);
        const uint32_t r11 = m.ld32(r13);
        c.r[4] = r14; c.r[5] = r11;
        call(c, 0x06038D3Eu, P99_4_FUNC_0601B488);
        m.st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r11 + 16u)));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r11 + 20u)));
        call(c, 0x06038D54u, P99_4_FUNC_0606BEAC);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 12u)));
        c.r[6] = (c.r[0] + 26u) << 16;
        call(c, 0x06038D64u, P99_4_FUNC_0601B6E2);
        m.st32(r14 + 64u, m.ld32(r14 + 64u) + m.ld32(r14 + 16u));
        m.st32(r14 + 68u, m.ld32(r14 + 68u) + m.ld32(r14 + 20u));
        m.st16(r13 + 16u, m.ld16(r14 + 64u));
        m.st16(r13 + 18u, m.ld16(r14 + 68u));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 12u)));
        call(c, 0x06038D8Cu, P99_4_FUNC_0601B18C);
        m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        const uint32_t r3 = ((m.ld8(r13 + 4u) & 1u) != 0u ? 0x0000C000u : 0u) + 0x00028000u;
        m.st32(r13 + 8u, r3);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 12u)));
        c.r[6] = r3; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 6u)));
        tail(c, P99_4_FUNC_0601B6EC);
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 16u)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 18u)));
    call(c, 0x06038DD6u, P99_4_FUNC_0606BEE8);
    if (static_cast<int32_t>(c.r[0]) > 6 && (m.ld32(r14 + 8u) & 0x0D80u) == 0u) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    } else {
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 238u);
        c.r[4] = r14; call(c, 0x06038DF0u, P99_4_FUNC_06018BD4);
        if (c.r[0] == 4u) {
            c.r[4] = r14; c.r[5] = 5u; c.r[6] = P99_4_ADDR_0608585C;
            tail(c, P99_4_FUNC_0601BF98);
            return;
        }
        if (c.r[0] <= 6u) {
            c.r[4] = r14; c.r[5] = 5u; c.r[6] = P99_4_ADDR_0608585C;
            call(c, 0x06038E1Au, P99_4_FUNC_0601BF98);
        }
    }
    c.r[4] = r14; c.r[5] = 0u;
    tail(c, P99_4_FUNC_0600E380);
}

/// @brief Native override for `0x06034D48`.
inline void native_06034D48(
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
        c.r[4] = r14; c.r[5] = 7u;
        call(c, 0x06034D62u, P99_4_FUNC_0600B1E6);
        m.st32(r14 + 8u, 0u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 250u);
        int16_t r12 = static_cast<int16_t>(m.ld16(r13 + 12u));
        r12 = static_cast<int16_t>(r12 - ((r12 > 0) ? 0x00B4 : -0x00B4));
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(r12);
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(m.ld32(r13 + 4u)) >> 3);
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 20u)));
        call(c, 0x06034D92u, P99_4_FUNC_0601B6EC);
        c.r[4] = static_cast<uint32_t>(r12); call(c, 0x06034D98u, P99_4_FUNC_0601B18C);
        m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        return;
    }
    c.r[4] = r14; call(c, 0x06034DA6u, P99_4_FUNC_060341EC);
    if (c.r[0] != 0u) return;
    if ((static_cast<int16_t>(m.ld16(P99_4_ADDR_06088B0A)) & 7) == 0) {
        const int32_t sub_val = 4 - static_cast<int32_t>(m.ld8(r14 + 97u) >> 1);
        m.st16(r14 + 114u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 114u)) - sub_val));
    }
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) == 0 && (m.ld32(r14 + 12u) == 0u || m.ld32(r14 + 0x00C8u) != 0u)) {
        const uint8_t b22 = m.ld8(r13 + 22u) ^ 1u;
        m.st8(r13 + 22u, b22);
        if ((b22 & 1u) != 0u) {
            int16_t r12 = static_cast<int16_t>(m.ld16(r13 + 12u));
            r12 = static_cast<int16_t>(r12 - ((r12 > 0) ? 0x00B4 : -0x00B4));
            c.r[4] = static_cast<uint32_t>(r12); c.r[5] = 30u;
            call(c, 0x06034E2Cu, P99_4_FUNC_0601B274);
            r12 = static_cast<int16_t>(c.r[0]);
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(r12);
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(m.ld32(r13 + 4u)) >> 3);
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 20u)));
            call(c, 0x06034E42u, P99_4_FUNC_0601B6EC);
            c.r[4] = static_cast<uint32_t>(r12); call(c, 0x06034E48u, P99_4_FUNC_0601B18C);
            m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
            call(c, 0x06034E52u, P99_4_FUNC_06009F44);
            m.st16(r14 + 0x0080u, static_cast<uint16_t>((c.r[0] & 31u) + 114u));
        } else {
            c.r[4] = (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 12) + 0x0007D000u;
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 20u)));
            call(c, 0x06034E76u, P99_4_FUNC_06004076);
            m.st32(r14 + 48u, c.r[0]);
        }
    }
    const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u));
    if (w80 > 0) m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1));
    if (static_cast<int16_t>(m.ld16(r14 + 114u)) > 0) {
        if (m.ld32(r14 + 12u) == 0u && (m.ld32(r14 + 0x00BCu) & 0x20000000u) != 0u) {
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P99_4_ADDR_06085788;
            call(c, 0x06034EAAu, P99_4_FUNC_0601BF98);
            m.st16(r14 + 128u, static_cast<uint16_t>(30 - static_cast<int32_t>(m.ld8(r14 + 97u))));
            return;
        }
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 120u)) == 0) {
        m.st16(r14 + 120u, (m.ld8(r14 + 97u) >= 5u) ? 51u : 48u);
    }
    m.st16(r14 + 114u, m.ld16(r14 + 116u));
    c.r[4] = r14; c.r[5] = 10u; c.r[6] = P99_4_ADDR_06085788;
    tail(c, P99_4_FUNC_0601BF98);
}

/// @brief Native override for `0x06052D3C`.
inline void native_06052D3C(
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
        c.r[4] = r14; c.r[5] = 37u;
        call(c, 0x06052D5Au, P99_5_FUNC_0600B1E6);
        m.st8(r14 + 92u, 0u);
        m.st8(r14 + 6u, m.ld8(r14 + 6u) | 128u);
        m.st8(r14 + 7u, 29u);
        m.st16(r14 + 38u, 16u);
        m.st16(r14 + 40u, 14u);
        m.st16(r14 + 2u, 0x0100u);
        m.st8(r14 + 95u, 3u);
        m.st8(r14 + 94u, 0x88u);
        c.r[4] = r14; c.r[5] = 45u;
        call(c, 0x06052D8Cu, P99_5_FUNC_06017010);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))); c.r[5] = 0x0140u;
        call(c, 0x06052D96u, P99_5_FUNC_0600406C);
        const int16_t r11 = static_cast<int16_t>(c.r[0]);
        m.st16(r13 + 20u, static_cast<uint16_t>(r11));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))); c.r[5] = 92u;
        call(c, 0x06052DA4u, P99_5_FUNC_0600406C);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 19u))) - 1);
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(r11) - static_cast<int16_t>(c.r[0]));
        call(c, 0x06052DB4u, P99_5_FUNC_0606DD04);
        m.st16(r13 + 22u, static_cast<uint16_t>(c.r[0]));
        m.st32(r13 + 24u, 0u);
        m.st32(r13 + 8u, 0u);
        m.st16(r13 + 6u, 0u);
        m.st16(r13 + 38u, 0u);
        m.st16(r14 + 128u, 6u);
        return;
    }
    c.r[4] = r14; call(c, 0x06052DCEu, P99_5_FUNC_06053AB8);
    c.r[4] = r14; call(c, 0x06052DD2u, P99_5_FUNC_06053B0E);
    if (c.r[0] != 0u) return;
    const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 <= 0) {
        c.r[4] = r14; call(c, 0x06052DE8u, P99_5_FUNC_06052EBA);
        const int32_t r4s = static_cast<int32_t>(c.r[0]);
        if (r4s > 0) {
            m.st16(r14 + 0x0080u, 0u);
            if (static_cast<int16_t>(m.ld16(r13 + 14u)) < 0) {
                m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
                c.r[4] = r14; c.r[5] = 1u; c.r[6] = P99_5_ADDR_06085EE0;
                call(c, 0x06052E08u, P99_5_FUNC_0601BF98);
                c.r[4] = r14; call(c, 0x06052E0Cu, P99_5_FUNC_06052FE6);
                m.st8(r13 + 19u, static_cast<uint8_t>(c.r[0]));
            }
        } else if (r4s != 0) {
            m.st16(r14 + 128u, 1u);
        } else {
            m.st16(r14 + 128u, 6u);
        }
    }
    const int16_t w14 = static_cast<int16_t>(m.ld16(r13 + 14u));
    if (w14 > 83) m.st16(r13 + 14u, static_cast<uint16_t>(w14 - 1));
    c.r[4] = r14; c.r[5] = 0x01C0u; call(c, 0x06052E60u, P99_5_FUNC_0605320A);
    if (c.r[0] == 0u) {
        m.st16(r13 + 12u, static_cast<uint16_t>(p99_5_step_angle_m6(static_cast<int16_t>(m.ld16(r13 + 12u)))));
    }
    c.r[4] = r14; c.r[5] = 0x0420u; c.r[6] = 17u;
    call(c, 0x06052E82u, P99_5_FUNC_06053350);
    c.r[4] = r14; call(c, 0x06052E86u, P99_5_FUNC_06053284);
    c.r[4] = r14; c.r[5] = 0u; call(c, 0x06052E8Cu, P99_5_FUNC_06052BD2);
    if ((static_cast<int16_t>(m.ld16(P99_5_ADDR_06088B0A)) & 31) == 16) {
        c.r[4] = r14; c.r[5] = 101u; c.r[6] = 30u;
        tail(c, P99_5_FUNC_06013924);
    }
}

/// @brief Native override for `0x0603E86A`.
inline void native_0603E86A(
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
    constexpr uint32_t r12 = P99_5_ADDR_060859A0;
    if ((m.ld32(r13) & 8u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x0603E88Eu, P99_5_FUNC_0601B1BA);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        c.r[4] = r14; c.r[5] = 0x0000F000u;
        call(c, 0x0603E898u, P99_5_FUNC_0603C274);
        const uint32_t r10 = (m.ld32(r14 + 12u) != 0u) ? 2u : 5u;
        c.r[4] = r14; c.r[5] = r10; c.r[6] = r12;
        call(c, 0x0603E8D4u, P99_5_FUNC_0601BF98);
        if (r10 == 5u) {
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))); c.r[6] = m.ld32(r13 + 12u);
            call(c, 0x0603E8E6u, P99_5_FUNC_0601B6E2);
            m.st16(r14 + 128u, 30u);
        }
        m.st32(r13, m.ld32(r13) & static_cast<uint32_t>(-9));
        const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
        c.r[4] = r14;
        tail(c, m.ld32(r12 + (idx << 2)));
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 126u)) == 2 && m.ld32(r14 + 12u) == 0u) {
        c.r[4] = r14; c.r[5] = 4u; c.r[6] = r12;
        call(c, 0x0603E90Eu, P99_5_FUNC_0601BF98);
        m.st16(r14 + 128u, 30u);
    }
    if ((m.ld32(r13) & 1u) != 0u) {
        m.st32(r13, m.ld32(r13) & static_cast<uint32_t>(-2));
        if (static_cast<int16_t>(m.ld16(r14 + 126u)) == 1) {
            c.r[4] = r14; c.r[5] = ((m.ld32(r13) & 32u) != 0u) ? 2u : 6u;
            tail(c, P99_5_FUNC_0603C204);
            return;
        }
        if (static_cast<int16_t>(m.ld16(r14 + 126u)) == 2) {
            c.r[4] = r14; c.r[5] = 2u; c.r[6] = r12;
            call(c, 0x0603E994u, P99_5_FUNC_0601BF98);
        } else {
            c.r[4] = 0x0100u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 8u)));
            call(c, 0x0603E96Au, P99_5_FUNC_0600406C);
            const uint32_t arg5 = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
            call(c, 0x0603E974u, P99_5_FUNC_0601B1BA);
            m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
            c.r[4] = r14; c.r[5] = arg5; c.r[6] = 72u; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            call(c, 0x0603E984u, P99_5_FUNC_0601BBE8);
            m.st32(r13 + 20u, c.r[0]);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = 1u; c.r[6] = r12;
                call(c, 0x0603E994u, P99_5_FUNC_0601BF98);
            } else {
                call(c, 0x0603E9B2u, P99_5_FUNC_06009F44);
                if ((c.r[0] & 15u) <= 3u) {
                    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
                    c.r[6] = static_cast<uint32_t>(-3); c.r[7] = 2u;
                    call(c, 0x0603E9CAu, P99_5_FUNC_0601B5C6);
                    m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                    call(c, 0x0603E9D4u, P99_5_FUNC_0601B1BA);
                    m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
                    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])); c.r[6] = m.ld32(r13 + 12u);
                    call(c, 0x0603E9E2u, P99_5_FUNC_0601B6E2);
                }
                c.r[4] = r14; c.r[5] = 5u; c.r[6] = r12;
                call(c, 0x0603E9EAu, P99_5_FUNC_0601BF98);
                call(c, 0x0603E9F0u, P99_5_FUNC_06009F44);
                m.st16(r14 + 0x0080u, static_cast<uint16_t>((c.r[0] & 31u) + 30u));
            }
        }
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    c.r[4] = r14;
    tail(c, m.ld32(r12 + (idx << 2)));
}

} // namespace

bool dispatch_0th2_p90_99_s26(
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
        case 0x06038CD8u: native_06038CD8(c, m, call, tail, poll); return true;
        case 0x06034D48u: native_06034D48(c, m, call, tail, poll); return true;
        case 0x06052D3Cu: native_06052D3C(c, m, call, tail, poll); return true;
        case 0x0603E86Au: native_0603E86A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
