/// @file standalone_0th2_p90_99_s15_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 15.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p96_0th2_1.hpp"
#include "thor/game/p96_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06024E42`.
inline void native_06024E42(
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
    const uint32_t r13 = P96_1_ADDR_06089164;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
    call(c, 0x06024E66u, P96_1_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) <= 4) {
        if ((m.ld32(r14 + 8u) & 1u) == 0u) {
            return;
        }
        m.st16(r14 + 76u, 14u);
        m.st16(r14 + 126u, 9u);
        m.st8(r14 + 92u, 0u);
        m.st16(r12 + 20u, 0u);
        m.st16(r12 + 22u, 0u);
        m.st32(r14 + 16u, m.ld32(r13 + 16u));
        m.st32(r14 + 20u, m.ld32(r13 + 20u));
        m.st32(r14 + 24u, m.ld32(r13 + 24u));
        m.st16(r13, 0u);
        c.r[4] = r14; c.r[5] = 101u; c.r[6] = 32u;
        tail(c, P96_1_FUNC_06013924);
        return;
    }
    if ((m.ld32(r14 + 8u) & 1u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)) - static_cast<int16_t>(m.ld16(r13 + 20u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)) - static_cast<int16_t>(m.ld16(r13 + 16u)));
        call(c, 0x06024EE0u, P96_1_FUNC_0606BFBC);
        const uint32_t ang = (static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0]))) << 16) + 0xFF4C0000u;
        c.r[4] = ang;
        call(c, 0x06024EEEu, P96_1_FUNC_06077988);
        m.st32(r14 + 64u, static_cast<uint32_t>(p96_1_scale_trig_32_16(static_cast<int32_t>(c.r[0]))));
        c.r[4] = ang;
        call(c, 0x06024F08u, P96_1_FUNC_06077948);
        m.st32(r14 + 68u, static_cast<uint32_t>(p96_1_scale_trig_32_16(static_cast<int32_t>(c.r[0]))));
        const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u));
        m.st32(r14 + 48u, (static_cast<uint32_t>(static_cast<int32_t>(w80)) << 17) + 0x000A0000u);
        if (w80 < 5) {
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80 + 1));
        }
    }
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
}

/// @brief Native override for `0x06068F1C`.
inline void native_06068F1C(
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
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x06068F42u, P96_1_FUNC_0600B1E6);
        m.st8(r14 + 95u, 1u);
        m.st8(r14 + 6u, m.ld8(r14 + 6u) & 191u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 247u);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) & 247u);
        m.st16(r14 + 16u, m.ld16(r13 + 8u));
        m.st16(r14 + 20u, m.ld16(r13 + 10u));
        if (m.ld16(r13 + 6u) == 0u) {
            c.r[4] = r14; c.r[5] = 50u;
            call(c, 0x06068F70u, P96_1_FUNC_0601BF08);
            if (static_cast<int16_t>(m.ld16(r14 + 12u)) >= 0x0200) {
                m.st16(r14 + 24u, m.ld16(r14 + 42u));
                c.r[4] = r14;
                call(c, 0x06068F82u, P96_1_FUNC_0600DEDC);
            }
        } else {
            m.st16(r14 + 24u, m.ld16(r13 + 6u));
            m.st16(r14 + 42u, m.ld16(r13 + 6u));
            c.r[4] = r14;
            call(c, 0x06068F96u, P96_1_FUNC_0600DEDC);
            m.st32(r14 + 48u, 0u);
        }
        m.st16(r14 + 88u, m.ld16(r13 + 12u));
        m.st16(r14 + 90u, m.ld16(r13 + 12u));
        m.st32(r14 + 8u, 0u);
        m.st8(r14 + 0x0090u, 0u);
        return;
    }
    uint32_t obj = 0u;
    if ((m.ld32(r14 + 8u) & 1u) == 0u) {
        c.r[4] = r14; c.r[5] = 117u;
        call(c, 0x06068FBEu, P96_1_FUNC_0600ED3C);
        obj = c.r[0];
        if (obj == 0u) {
            if (static_cast<int32_t>(m.ld32(r14 + 48u)) <= static_cast<int32_t>(0xFFF74000u)) {
                m.st32(r14 + 48u, 0xFFF80000u);
            }
            return;
        }
    }
    if (obj != 0u) {
        m.st16(r14 + 24u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 24u)) + static_cast<int16_t>(m.ld16(obj + 36u))));
        c.r[4] = r14;
        call(c, 0x06068FDEu, P96_1_FUNC_0600DEDC);
    }
    c.r[4] = r14;
    c.r[5] = (static_cast<int32_t>(m.ld32(r14 + 0x00BCu)) < 0) ? 4u : 2u;
    c.r[6] = P96_1_ADDR_060863D4;
    tail(c, P96_1_FUNC_0601BF98);
}

/// @brief Native override for `0x0600FBBC`.
inline void native_0600FBBC(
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
    m.st16(m.ld32(P96_2_ADDR_06094F48) + 16u, 0x03E8u);
    if (static_cast<int16_t>(m.ld16(P96_2_ADDR_06094F54)) < 0x0140) {
        call(c, 0x0600FBDCu, P96_2_FUNC_06005458);
        m.st16(P96_2_ADDR_06094F54, static_cast<uint16_t>(m.ld16(P96_2_ADDR_06094F54) + 2u));
    }
    if (m.ld32(r14 + 12u) == 0u && static_cast<int32_t>(m.ld32(r14 + 0x00BCu)) < 0) {
        m.st8(r14 + 6u, m.ld8(r14 + 6u) | 64u);
    }
    const uint16_t f3c = m.ld16(P96_2_ADDR_06094F3C);
    if (m.ld8(P96_2_ADDR_06088708) != 0u && (f3c & 16u) != 0u && (f3c & 0x1000u) != 0u) {
        m.st8(P96_2_ADDR_060917B6, 0u);
        m.st8(P96_2_ADDR_06088B0C, 0u);
        m.st8(r14 + 6u, m.ld8(r14 + 6u) & 191u);
        m.st16(m.ld32(P96_2_ADDR_06094F48) + 16u, 60u);
        m.st16(r14 + 114u, m.ld16(r14 + 116u));
        m.st16(r14 + 118u, m.ld16(r14 + 120u));
        const int32_t wep = static_cast<int32_t>(static_cast<int8_t>(m.ld8(P96_2_ADDR_060886F3)));
        c.r[4] = r14;
        c.r[5] = 12u;
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(P96_2_ADDR_06083030 + static_cast<uint32_t>(wep << 1)))));
        call(c, 0x0600FC4Au, P96_2_FUNC_0600B204);
        c.r[4] = 0u; c.r[5] = 80u; c.r[6] = 80u; c.r[7] = 72u;
        tail(c, P96_2_FUNC_06004ECA);
        return;
    }
    const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t == 0 || (t < 0x00B4 && (m.ld16(P96_2_ADDR_06094F3E) & 112u) != 0u)) {
        c.r[4] = 4u;
        call(c, 0x0600FC82u, P96_2_FUNC_06014C9E);
        if (m.ld8(P96_2_ADDR_06096524) != 0u) {
            while (m.ld8(P96_2_ADDR_06096524) != 0u) {
                poll();
            }
        } else {
            c.r[4] = 1u; c.r[5] = 1u;
            call(c, 0x0600FC9Eu, P96_2_FUNC_0600504C);
        }
        call(c, 0x0600FCA4u, P96_2_FUNC_06004AF0);
        m.st8(P96_2_ADDR_06096500, 0u);
        m.st8(P96_2_ADDR_06088B07, 1u);
    }
}

/// @brief Native override for `0x0604DC84`.
inline void native_0604DC84(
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
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))));
        call(c, 0x0604DCA0u, P96_2_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 89u;
        call(c, 0x0604DCA8u, P96_2_FUNC_0604F9EE);
        m.st8(r13 + 1u, 0u);
        m.st8(r13 + 22u, 1u);
        m.st16(r14 + 128u, static_cast<uint16_t>(48 - (static_cast<int32_t>(m.ld8(r14 + 97u)) << 2)));
        return;
    }
    c.r[4] = r14;
    call(c, 0x0604DCC8u, P96_2_FUNC_0604D7C0);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    call(c, 0x0604DCD0u, P96_2_FUNC_0604D1AC);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    call(c, 0x0604DCD8u, P96_2_FUNC_0604D236);
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + 20);
    c.r[6] = P96_2_FUNC_0604D4A8;
    call(c, 0x0604DCE4u, P96_2_FUNC_0600E384);
    switch (static_cast<int8_t>(m.ld8(r13 + 1u))) {
        case 0: {
            const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
            if (t <= 0) {
                c.r[4] = r14; c.r[5] = 91u;
                call(c, 0x0604DD22u, P96_2_FUNC_0604F9EE);
                m.st8(r13 + 1u, static_cast<uint8_t>(m.ld8(r13 + 1u) + 1u));
            }
            return;
        }
        case 1:
            c.r[4] = r14;
            call(c, 0x0604DD30u, P96_2_FUNC_0604FA16);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = 89u;
                call(c, 0x0604DD3Cu, P96_2_FUNC_0604F9EE);
                m.st8(r13 + 1u, static_cast<uint8_t>(m.ld8(r13 + 1u) + 1u));
            }
            return;
        case 2:
            c.r[4] = r14;
            call(c, 0x0604DD4Au, P96_2_FUNC_0604FA16);
            if (c.r[0] == 0u) { return; }
            c.r[4] = r14;
            call(c, 0x0604DD52u, P96_2_FUNC_0604DD9A);
            if (c.r[0] == 0u) {
                c.r[4] = r14; c.r[5] = 71u; c.r[6] = 64u;
                call(c, 0x0604DD60u, P96_2_FUNC_06013924);
                const int8_t b22 = static_cast<int8_t>(m.ld8(r13 + 22u) - 1u);
                m.st8(r13 + 22u, static_cast<uint8_t>(b22));
                if (b22 > 0) {
                    m.st16(r14 + 128u, p96_2_timer_24_sub_2x(m.ld8(r14 + 97u)));
                    m.st8(r13 + 1u, 0u);
                    return;
                }
            }
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = P96_2_ADDR_06085DD4;
            tail(c, P96_2_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x06020D60`.
inline void native_06020D60(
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
    const uint32_t r9 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 8 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        const uint32_t r12 = m.ld32(r9 + 20u);
        if (static_cast<int16_t>(m.ld16(r12)) == -1) {
            c.r[4] = r14; c.r[5] = r12;
            call(c, 0x06020D9Au, P96_2_FUNC_06019386);
            c.r[4] = r12; c.r[5] = P96_2_FUNC_002EFE8E; c.r[6] = 0u;
            call(c, 0x06020DA4u, P96_2_FUNC_06019A34);
            m.st8(r12 + 6u, m.ld8(r12 + 6u) & 251u);
            m.st16(r12 + 126u, 13u);
            m.st16(r12 + 76u, 1u);
            m.st8(r12 + 30u, 2u);
            m.st32(r12 + 0x00B0u, P96_2_FUNC_06021398);
            m.st32(r12 + 52u, 0x00300000u);
            m.st16(r12 + 0x0080u, 6u);
            const uint32_t r4 = r12 + 0x00D4u;
            m.st32(r4, 0x005A0000u);
            m.st16(r4 + 4u, 0u);  m.st16(r4 + 6u, 2u);
            m.st16(r4 + 14u, 3u); m.st16(r4 + 22u, 4u); m.st16(r4 + 30u, 5u);
            m.st16(r4 + 8u, 1u);  m.st16(r4 + 16u, 1u); m.st16(r4 + 24u, 1u); m.st16(r4 + 32u, 1u);
            m.st16(r4 + 10u, 0u); m.st16(r4 + 18u, 0u); m.st16(r4 + 26u, 0u); m.st16(r4 + 34u, 0u);
            uint32_t dst = P96_2_ADDR_060CBD18;
            for (int i = 0; i < 16; ++i) {
                const uint16_t x = m.ld16(r14 + 16u);
                const uint16_t y = m.ld16(r14 + 20u);
                const uint16_t z = static_cast<uint16_t>(m.ld16(r14 + 24u) + 48u);
                m.st16(dst, x);       m.st16(dst + 2u, y);  m.st16(dst + 4u, z);
                m.st16(dst + 6u, x);  m.st16(dst + 8u, y);  m.st16(dst + 10u, z);
                dst += 12u;
                poll();
            }
        }
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st8(P96_2_ADDR_060917BE, 0u);
        m.st8(r14 + 92u, static_cast<uint8_t>(m.ld16(r9 + 14u)));
        c.r[4] = r14;
        tail(c, P96_2_FUNC_0601F514);
    }
}

} // namespace

bool dispatch_0th2_p90_99_s15(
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
        case 0x06024E42u: native_06024E42(c, m, call, tail, poll); return true;
        case 0x06068F1Cu: native_06068F1C(c, m, call, tail, poll); return true;
        case 0x0600FBBCu: native_0600FBBC(c, m, call, tail, poll); return true;
        case 0x0604DC84u: native_0604DC84(c, m, call, tail, poll); return true;
        case 0x06020D60u: native_06020D60(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
