/// @file standalone_0th2_p80_84_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P80..P84, shard 8.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p84_0th2_3.hpp"
#include "thor/game/p84_0th2_4.hpp"
#include "thor/game/p84_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603FE7C`.
inline void native_0603FE7C(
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
        c.r[4] = r14; c.r[5] = 10u;
        call(c, 0x0603FE98u, P84_3_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P84_3_FUNC_0601CE06);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 12u; c.r[6] = P84_3_ADDR_060859F0;
        call(c, 0x0603FED8u, P84_3_FUNC_0601BF98);
        m.st16(r14 + 16u, m.ld16(r13 + 28u));
        m.st16(r14 + 20u, m.ld16(r13 + 30u));
        const uint16_t w32 = m.ld16(r13 + 32u);
        m.st16(r14 + 24u, w32);
        m.st16(r14 + 42u, w32);
        c.r[4] = r14;
        tail(c, P84_3_FUNC_0600DEDC);
        return;
    }
    if (m.ld8(r14 + 97u) >= 5u) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P84_3_FUNC_0603EB1C;
        tail(c, P84_3_FUNC_0600E384);
    }
}

/// @brief Native override for `0x0606A1E2`.
inline void native_0606A1E2(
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
    if (static_cast<int16_t>(m.ld16(r14 + 128u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x0606A1FEu, P84_3_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        if (static_cast<int8_t>(m.ld8(r14 + 99u)) <= 0) {
            m.st8(r14 + 99u, 1u);
        }
        return;
    }
    if (m.ld16(r14 + 0x0080u) != 0u) {
        c.r[4] = r14;
        call(c, 0x0606A21Eu, P84_3_FUNC_0606A0EA);
        if (c.r[0] != 0u) return;
        if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P84_3_ADDR_06086410;
            tail(c, P84_3_FUNC_0601BF98);
        }
        return;
    }
    const int8_t b99 = static_cast<int8_t>(m.ld8(r14 + 99u) - 1);
    m.st8(r14 + 99u, static_cast<uint8_t>(b99));
    if (b99 > 0) {
        m.st16(r14 + 80u, 2u);
    } else {
        m.st8(r14 + 99u, 0u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xEFu);
        m.st16(r14 + 0x0080u, 1u);
    }
}

/// @brief Native override for `0x0603321C`.
inline void native_0603321C(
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
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 0) {
        if (static_cast<int16_t>(m.ld16(r4_ptr + 16u)) < 0x00F0) {
            m.st16(r4_ptr + 16u, static_cast<uint16_t>(m.ld16(r4_ptr + 16u) + 1u));
        }
        const int32_t idx = static_cast<int16_t>(m.ld16(r14 + 126u));
        const uint32_t target = m.ld32(P84_3_ADDR_06085754 + static_cast<uint32_t>(idx << 2));
        c.r[4] = r14;
        tail(c, target);
        return;
    }
    m.st8(r14 + 92u, 0u);
    m.st16(r14 + 108u, static_cast<uint16_t>((static_cast<uint32_t>(m.ld8(r14 + 97u)) << 5) + 0x0100u));
    const int16_t r5 = static_cast<int16_t>(m.ld16(r14 + 88u));
    m.st16(r4_ptr + 4u, static_cast<uint16_t>(p84_3_step_offset(r5)));
    m.st32(r4_ptr, 0u);
    m.st8(r14 + 7u, m.ld8(r14 + 7u) | 8u);
    c.r[4] = r14; c.r[5] = 2u; c.r[6] = P84_3_ADDR_06085754;
    call(c, 0x06033272u, P84_3_FUNC_0601BF98);
    m.st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x0605BB52`.
inline void native_0605BB52(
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
    const int16_t r3_val = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val < 0) {
        m.st32(r14 + 48u, 0u);
        m.st32(r14 + 68u, 0u);
        m.st32(r14 + 64u, 0u);
        c.r[4] = r14; c.r[5] = 0u;
        tail(c, P84_4_FUNC_0605D4C8);
        return;
    }
    m.st16(r4_ptr + 32u, p84_4_dec_clamp0(m.ld16(r4_ptr + 32u)));
    const uint32_t r6 = m.ld32(r14 + 0x00C8u);
    if (r6 == P84_4_ADDR_06088D14 || r6 == P84_4_ADDR_06088D14 + 0x0114u) {
        m.st16(r14 + 76u, static_cast<uint16_t>(m.ld16(r4_ptr + 20u) + 30u));
        m.st16(r14 + 126u, 7u);
        c.r[4] = r14; c.r[5] = 74u; c.r[6] = 32u;
        call(c, 0x0605BBD6u, P84_4_FUNC_06013924);
    }
    if ((m.ld16(P84_4_ADDR_06088B0A) & 31u) == 0u) {
        c.r[4] = r14;
        tail(c, P84_4_FUNC_0605D6C8);
    }
}

/// @brief Native override for `0x0606B870`.
inline void native_0606B870(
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
        call(c, 0x0606B88Cu, P84_4_FUNC_0600B1E6);
        m.st16(r14 + 0x0080u, m.ld16(r13));
        return;
    }
    c.r[4] = r14;
    call(c, 0x0606B898u, P84_4_FUNC_0606BA7E);
    if (c.r[0] != 0u) return;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
    call(c, 0x0606B8A4u, P84_4_FUNC_06018250);
    if (c.r[0] == 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P84_4_ADDR_06086494;
        tail(c, P84_4_FUNC_0601BF98);
        return;
    }
    const int16_t r3_val = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val <= 0) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P84_4_ADDR_06086494;
        tail(c, P84_4_FUNC_0601BF98);
        return;
    }
    if (r3_val <= 40 && m.ld16(r14 + 76u) != 1u) {
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P84_4_FUNC_0600B1E6);
    }
}

/// @brief Native override for `0x0603BD66`.
inline void native_0603BD66(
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
    const uint32_t r4_in = c.r[4];
    if (static_cast<int16_t>(m.ld16(r4_in + 0x0080u)) < 0) {
        m.st8(r4_in + 95u, 0u);
        m.st8(r4_in + 7u, ((m.ld8(r4_in + 7u) & 0xFEu) | 16u) & 0xF7u);
        return;
    }
    const uint32_t r1_12 = m.ld32(r4_in + 12u);
    if (r1_12 != 0u && m.ld32(r4_in + 0x00C8u) == 0u) {
        if (static_cast<int16_t>(m.ld16(r4_in + 82u)) >= 20) {
            m.st16(r4_in + 82u, 20u);
            m.st16(r4_in + 80u, 2u);
        }
        return;
    }
    if (r1_12 == 0u && static_cast<int32_t>(m.ld32(r4_in + 0x00BCu)) < 0) {
        c.r[4] = r4_in; c.r[5] = 6u; c.r[6] = P84_4_ADDR_06085938;
        tail(c, P84_4_FUNC_0601BF98);
        return;
    }
    if ((m.ld8(r4_in + 5u) & 1u) != 0u) {
        c.r[4] = r4_in; c.r[5] = 4u; c.r[6] = P84_4_ADDR_06085938;
        tail(c, P84_4_FUNC_0601BF98);
        return;
    }
    if (m.ld16(r4_in + 82u) == 20u) {
        m.st16(r4_in + 82u, 20u);
        m.st16(r4_in + 80u, 1u);
    }
}

/// @brief Native override for `0x06067D8A`.
inline void native_06067D8A(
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
        c.r[4] = r14; c.r[5] = 2u;
        call(c, 0x06067DA8u, P84_5_FUNC_0600B1E6);
        c.r[4] = r14;
        call(c, 0x06067DACu, P84_5_FUNC_06067C98);
        c.r[4] = r14; c.r[5] = 93u; c.r[6] = 30u;
        call(c, 0x06067DB6u, P84_5_FUNC_06013924);
        call(c, 0x06067DBCu, P84_5_FUNC_06009F44);
        m.st16(r14 + 0x0080u, p84_5_random_cooldown(c.r[0]));
        return;
    }
    if (m.ld16(r14 + 0x0080u) == 0u) {
        if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = P84_5_ADDR_0608631C;
            call(c, 0x06067E00u, P84_5_FUNC_0601BF98);
            m.st16(r3_ptr, 1u);
            return;
        }
    } else {
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(m.ld16(r14 + 0x0080u) - 1u));
    }
    c.r[4] = r14; c.r[5] = 1u;
    tail(c, P84_5_FUNC_0600E380);
}

/// @brief Native override for `0x060102A8`.
inline void native_060102A8(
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
    call(c, 0x060102B0u, P84_5_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
    m.st8(m.ld32(P84_5_ADDR_06094F48) + 11u, 2u);
    if ((m.ld16(P84_5_ADDR_06094F3C) & 16u) != 0u) return;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
    call(c, 0x060102CEu, P84_5_FUNC_06012B24);
    if (static_cast<int16_t>(c.r[0]) != 0) {
        c.r[4] = r14;
        tail(c, P84_5_FUNC_06010A4E);
        return;
    }
    call(c, 0x060102E2u, P84_5_FUNC_06012A56);
    if (static_cast<int16_t>(c.r[0]) != 0) {
        c.r[4] = r14;
        tail(c, P84_5_FUNC_06010ACA);
        return;
    }
    if (m.ld16(r14 + 82u) == 12u) {
        c.r[4] = r14; c.r[5] = 37u; c.r[6] = 49u;
        call(c, 0x06010302u, P84_5_FUNC_0600B204);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = 32u;
        tail(c, P84_5_FUNC_06013924);
    } else {
        c.r[4] = r14; c.r[5] = 37u; c.r[6] = 48u;
        call(c, 0x0601031Au, P84_5_FUNC_0600B204);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = 32u;
        tail(c, P84_5_FUNC_06013924);
    }
}

} // namespace

bool dispatch_0th2_p80_84_s8(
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
        case 0x0603FE7Cu: native_0603FE7C(c, m, call, tail, poll); return true;
        case 0x0606A1E2u: native_0606A1E2(c, m, call, tail, poll); return true;
        case 0x0603321Cu: native_0603321C(c, m, call, tail, poll); return true;
        case 0x0605BB52u: native_0605BB52(c, m, call, tail, poll); return true;
        case 0x0606B870u: native_0606B870(c, m, call, tail, poll); return true;
        case 0x0603BD66u: native_0603BD66(c, m, call, tail, poll); return true;
        case 0x06067D8Au: native_06067D8A(c, m, call, tail, poll); return true;
        case 0x060102A8u: native_060102A8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
