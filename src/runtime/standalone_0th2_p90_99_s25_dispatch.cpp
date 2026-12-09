/// @file standalone_0th2_p90_99_s25_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 25.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p99_0th2_3.hpp"
#include "thor/game/p99_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604472A`.
inline void native_0604472A(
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
    const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 < 0) {
        call(c, 0x0604474Cu, P99_3_FUNC_06009F44);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>((c.r[0] & 31u) + 10u));
        call(c, 0x06044758u, P99_3_FUNC_06009F44);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0] & 3u));
        call(c, 0x0604475Eu, P99_3_FUNC_06009F44);
        m.st16(r13 + 8u, static_cast<uint16_t>(c.r[0] & 3u));
        call(c, 0x06044764u, P99_3_FUNC_06009F44);
        m.st16(r13 + 10u, static_cast<uint16_t>(c.r[0] & 3u));
    }
    m.st32(r14 + 64u, static_cast<uint32_t>(p99_3_step_vel_16000(static_cast<int32_t>(m.ld32(r14 + 64u)), static_cast<int16_t>(m.ld16(r13 + 6u)) > 1)));
    m.st32(r14 + 68u, static_cast<uint32_t>(p99_3_step_vel_16000(static_cast<int32_t>(m.ld32(r14 + 68u)), static_cast<int16_t>(m.ld16(r13 + 8u)) > 1)));
    c.r[4] = r14; call(c, 0x060447D0u, P99_3_FUNC_060446AC);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    m.st16(r14 + 88u, static_cast<uint16_t>(m.ld16(r14 + 88u) + 3u));
    m.st16(r14 + 90u, static_cast<uint16_t>(m.ld16(r14 + 90u) + 3u));
    const uint32_t r8 = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 88u)));
    call(c, 0x060447FAu, P99_3_FUNC_06009F44);
    const uint32_t lim = ((c.r[0] & 7u) * 10u) + 0x00ECu;
    if (r8 > lim) {
        if (static_cast<int8_t>(m.ld8(r13 + 22u)) != 0) {
            m.st16(r14 + 126u, 6u);
            m.st16(r14 + 76u, 2u);
            m.st16(r14 + 128u, 2u);
            m.st32(r14 + 48u, 0u);
            m.st8(r14 + 92u, 0u);
            call(c, 0x06044868u, P99_3_FUNC_06009F44);
            c.r[4] = r14; c.r[5] = 0x0098u + (c.r[0] & 3u); c.r[6] = 32u;
            tail(c, P99_3_FUNC_06013924);
            return;
        }
        m.st16(r14 + 126u, 0u);
        m.st16(r13 + 18u, static_cast<uint16_t>(0x00DC - static_cast<int32_t>(m.ld8(r14 + 97u)) * 30));
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
    }
}

/// @brief Native override for `0x0604DED0`.
inline void native_0604DED0(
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
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))));
        call(c, 0x0604DEECu, P99_3_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 91u;
        call(c, 0x0604DEF4u, P99_3_FUNC_0604F9EE);
        m.st8(r13 + 1u, 0u);
        m.st16(r14 + 128u, static_cast<uint16_t>(48 - (static_cast<int32_t>(m.ld8(r14 + 97u)) << 2)));
        return;
    }
    c.r[4] = r14; call(c, 0x0604DF0Eu, P99_3_FUNC_0604D7C0);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; call(c, 0x0604DF1Au, P99_3_FUNC_0604D1AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + 20);
    c.r[6] = P99_3_FUNC_0604D4A8;
    call(c, 0x0604DF2Eu, P99_3_FUNC_0600E384);
    switch (static_cast<int8_t>(m.ld8(r13 + 1u))) {
        case 0: {
            const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
            if (w80 <= 0) {
                c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + 24);
                call(c, 0x0604DF92u, P99_3_FUNC_0600B1E6);
                m.st8(r13 + 1u, static_cast<uint8_t>(m.ld8(r13 + 1u) + 1u));
            }
            break;
        }
        case 1:
            if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
                c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + 32);
                call(c, 0x0604DFA8u, P99_3_FUNC_0600B1E6);
                m.st16(r14 + 128u, static_cast<uint16_t>(28 - (static_cast<int32_t>(m.ld8(r14 + 97u)) << 1)));
                m.st8(r13 + 1u, static_cast<uint8_t>(m.ld8(r13 + 1u) + 1u));
            }
            break;
        case 2: {
            const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
            if (w80 <= 0) {
                m.st8(r13 + 10u, static_cast<uint8_t>(16 - (static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 97u))) << 1)));
                m.st16(r14 + 128u, 8u);
                m.st8(r13 + 11u, static_cast<uint8_t>(-static_cast<int8_t>(m.ld8(r13 + 11u))));
                m.st8(r13 + 1u, static_cast<uint8_t>(m.ld8(r13 + 1u) + 1u));
            }
            break;
        }
        case 3: {
            const int8_t b10 = static_cast<int8_t>(m.ld8(r13 + 10u) - 1u);
            m.st8(r13 + 10u, static_cast<uint8_t>(b10));
            if (b10 <= 0) {
                c.r[4] = r14; call(c, 0x0604E000u, P99_3_FUNC_0604E074);
                m.st8(r13 + 10u, static_cast<uint8_t>(16 - (static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 97u))) << 1)));
                m.st8(r13, static_cast<uint8_t>((static_cast<int8_t>(m.ld8(r13)) + static_cast<int8_t>(m.ld8(r13 + 11u))) & 7));
                const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
                m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
                uint32_t r11 = 32u;
                if (w80 <= 0) {
                    m.st8(r13 + 1u, static_cast<uint8_t>(m.ld8(r13 + 1u) + 1u));
                    r11 = 40u;
                }
                c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + static_cast<int32_t>(r11));
                call(c, 0x0604E03Cu, P99_3_FUNC_0600B1E6);
            }
            break;
        }
        case 4:
            if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
                c.r[4] = r14; c.r[5] = 1u; c.r[6] = P99_3_ADDR_06085DD4;
                tail(c, P99_3_FUNC_0601BF98);
            }
            break;
        default: break;
    }
}

/// @brief Native override for `0x0606501C`.
inline void native_0606501C(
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
    const uint32_t r13 = P99_3_ADDR_060964B4;
    const uint32_t r8 = P99_3_ADDR_060964B8;
    const uint32_t r9 = P99_3_ADDR_06088B04;
    const uint32_t r10 = P99_3_ADDR_06088AFE;
    const int16_t w126 = static_cast<int16_t>(m.ld16(r14 + 126u));
    if (w126 == 0) {
        m.st16(r14 + 126u, 1u);
        return;
    }
    if (w126 == 1) {
        c.r[4] = r14; call(c, 0x0606505Au, P99_3_FUNC_0606491C);
        if (static_cast<int8_t>(c.r[0]) != 0) return;
        c.r[4] = r14; c.r[5] = 0x03F5u;
        call(c, 0x0606506Cu, P99_3_FUNC_0600ED3C);
        const uint32_t obj = c.r[0];
        if (obj != 0u && static_cast<int16_t>(m.ld16(obj)) > 0) {
            if (static_cast<int16_t>(m.ld16(obj)) == 34) m.st16(obj + 118u, 1u);
            c.r[4] = obj; call(c, 0x06065086u, P99_3_FUNC_060654A4);
        } else if ((m.ld32(r14 + 8u) & 0x03F0u) != 0u) {
            c.r[4] = r14; call(c, 0x060650BCu, P99_3_FUNC_06065380);
        } else {
            c.r[4] = r14; call(c, 0x06065150u, P99_3_FUNC_06007854);
            if (c.r[0] != 0u) m.st16(r14, 0u);
            m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
            m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
            m.st32(r14 + 52u, m.ld32(r14 + 52u) + m.ld32(r14 + 0x00D4u));
            return;
        }
        m.st8(r13, static_cast<uint8_t>(c.r[0]));
        m.st32(r8, 0u);
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = 1u;
        call(c, 0x060650CAu, P99_3_FUNC_0600B204);
        const int8_t b13 = static_cast<int8_t>(m.ld8(r13));
        if (b13 == 0) {
            m.st8(r13, m.ld8(P99_3_ADDR_06088AF1));
        } else {
            c.r[0] = 1u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(b13) - 1);
            c.r[4] = static_cast<uint32_t>(b13);
            call(c, 0x060650E2u, P99_3_FUNC_0606E008);
            if ((static_cast<int8_t>(m.ld8(P99_3_ADDR_060886F2)) & static_cast<int8_t>(c.r[0])) == 0) m.st8(r13, 0u);
        }
        const int8_t cur = static_cast<int8_t>(m.ld8(r13));
        if (cur == 0 || static_cast<int16_t>(m.ld16(r10)) == static_cast<int32_t>(cur)) return;
        if (static_cast<int8_t>(m.ld8(P99_3_ADDR_06088B03)) != 0 && static_cast<int8_t>(m.ld8(r9)) != 0) {
            call(c, 0x06065112u, P99_3_FUNC_0600A384);
            m.st8(r9, 0u);
        }
        m.st16(r10, 0xFFFFu);
        const int32_t idx = static_cast<int8_t>(static_cast<int8_t>((static_cast<int32_t>(cur) - 1) * 3) << 2);
        const uint32_t entry = static_cast<uint32_t>(static_cast<int32_t>(P99_3_ADDR_060861F8) + idx);
        c.r[4] = m.ld32(entry);
        c.r[5] = m.ld32(entry + 8u);
        c.r[6] = P99_3_ADDR_060B3D18;
        tail(c, P99_3_FUNC_0600A26E);
    } else if (w126 == 2) {
        if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) m.st32(r8, 1u);
        uint32_t r4 = 1u;
        if (static_cast<int8_t>(m.ld8(r9)) == 0) {
            call(c, 0x060651BAu, P99_3_FUNC_0600A2EE);
            r4 = c.r[0];
        }
        if (r4 == 1u && m.ld32(r8) != 0u) {
            m.st16(r14, 0u);
            const int8_t cur = static_cast<int8_t>(m.ld8(r13));
            if (cur != 0) {
                m.st16(r10, static_cast<uint16_t>(static_cast<int16_t>(cur)));
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(cur) - 1);
                c.r[5] = m.ld32(r14 + 16u);
                c.r[6] = m.ld32(r14 + 20u);
                c.r[7] = m.ld32(r14 + 24u);
                tail(c, P99_3_FUNC_060652E4);
            }
        }
    }
}

/// @brief Native override for `0x060645A0`.
inline void native_060645A0(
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
        m.st16(r14 + 84u, 0u);
        m.st16(r14 + 86u, 0xFFFFu);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) | 8u);
        m.st8(r14 + 6u, m.ld8(r14 + 6u) | 128u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 25u);
        m.st32(r14 + 8u, 0u);
        m.st32(r14 + 0x00B4u, P99_4_FUNC_060647BE);
        m.st16(r13 + 10u, 0u);
        c.r[4] = r14; call(c, 0x060645E4u, P99_4_FUNC_0601BCE4);
        m.st32(r13, c.r[0]);
        return;
    }
    c.r[4] = r14; call(c, 0x0606462Au, P99_4_FUNC_06061352);
    if (c.r[0] != 0u) return;
    const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 <= 0 || (m.ld32(r14 + 8u) & 0x1F80u) != 0u) {
        c.r[4] = r14; c.r[5] = 34u; c.r[6] = P99_4_ADDR_06086130;
        tail(c, P99_4_FUNC_0601BF98);
        return;
    }
    const uint32_t r11 = m.ld32(r13);
    const int16_t w10 = static_cast<int16_t>(m.ld16(r13 + 10u) - 1u);
    m.st16(r13 + 10u, static_cast<uint16_t>(w10));
    if (w10 <= 0) {
        c.r[4] = r14; c.r[5] = r11;
        call(c, 0x0606466Eu, P99_4_FUNC_0601B488);
        m.st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));
        call(c, 0x06064674u, P99_4_FUNC_06009F44);
        m.st16(r13 + 10u, static_cast<uint16_t>((c.r[0] & 7u) + 6u));
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 6u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 8u)));
    c.r[6] = 4u;
    call(c, 0x06064688u, P99_4_FUNC_0601B4C8);
    m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])); c.r[6] = 0x0001C000u;
    call(c, 0x06064696u, P99_4_FUNC_0601B6E2);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r11 + 24u)) + 48); c.r[6] = 0x00010000u;
    call(c, 0x060646B6u, P99_4_FUNC_0606472E);
    m.st16(r14 + 84u, m.ld16(r13 + 12u));
    c.r[4] = r14; c.r[5] = 6u; c.r[6] = P99_4_FUNC_0606455E;
    call(c, 0x060646C8u, P99_4_FUNC_0600E384);
    if (static_cast<int32_t>(c.r[0]) > 0) m.st16(r14 + 0x0080u, 0u);
    const int16_t w12 = p99_4_wrap_40(static_cast<int16_t>(m.ld16(r13 + 12u) + m.ld16(r13 + 14u)));
    m.st16(r13 + 12u, static_cast<uint16_t>(w12));
    m.st16(r14 + 84u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 16u)) + w12));
    const int16_t w18 = static_cast<int16_t>(m.ld16(r13 + 18u) - 1u);
    m.st16(r13 + 18u, static_cast<uint16_t>(w18));
    if (w18 <= 0) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = 30u;
        call(c, 0x0606471Au, P99_4_FUNC_06013924);
        m.st16(r13 + 18u, 10u);
    }
}

} // namespace

bool dispatch_0th2_p90_99_s25(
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
        case 0x0604472Au: native_0604472A(c, m, call, tail, poll); return true;
        case 0x0604DED0u: native_0604DED0(c, m, call, tail, poll); return true;
        case 0x0606501Cu: native_0606501C(c, m, call, tail, poll); return true;
        case 0x060645A0u: native_060645A0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
