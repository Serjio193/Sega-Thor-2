/// @file standalone_0th2_p85_89_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P85..P89, shard 2.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p85_0th2_3.hpp"
#include "thor/game/p85_0th2_4.hpp"
#include "thor/game/p85_0th2_5.hpp"
#include "thor/game/p86_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06058F40`.
inline void native_06058F40(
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
        c.r[4] = r14; c.r[5] = 13u;
        tail(c, P85_3_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06058F88u, P85_3_FUNC_060581A4);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P85_3_ADDR_06085F40;
        call(c, 0x06058F9Cu, P85_3_FUNC_0601BF98);
        m.st16(r3_ptr + 18u, p85_3_offset_10_minus(m.ld8(r14 + 97u)));
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) <= 4) {
        c.r[4] = r14;
        call(c, 0x06058FBAu, P85_3_FUNC_0605954A);
        if (c.r[0] != 0u) return;
    }
    if (m.ld16(r14 + 82u) == 0u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = 30u;
        call(c, 0x06058FD6u, P85_3_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 0u;
    tail(c, P85_3_FUNC_0600E380);
}

/// @brief Native override for `0x06068D3A`.
inline void native_06068D3A(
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
        c.r[4] = r14; c.r[5] = 5u;
        call(c, 0x06068D52u, P85_4_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 75u; c.r[6] = 30u;
        tail(c, P85_4_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06068D66u, P85_4_FUNC_06068B8A);
    const uint32_t r13 = c.r[0];
    if (r13 == 0u) {
        if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 3u; c.r[6] = P85_4_ADDR_060863B8;
            tail(c, P85_4_FUNC_0601BF98);
        }
        return;
    }
    if (m.ld16(r14 + 82u) == 0u) {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))));
        c.r[4] = (static_cast<int32_t>(m.ld32(r13 + 48u)) > 0) ? 0x00038000u : 0x0008A000u;
        call(c, 0x06068D8Au, P85_4_FUNC_06004076);
        m.st32(r13 + 48u, m.ld32(r13 + 48u) + c.r[0]);
    } else {
        c.r[4] = r14; c.r[5] = 4u; c.r[6] = P85_4_ADDR_060863B8;
        tail(c, P85_4_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06043870`.
inline void native_06043870(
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
    m.st32(r14, 0u);
    const uint8_t b4 = m.ld8(r14 + 4u);
    if ((b4 & 32u) == 0u) {
        m.st8(r14 + 4u, b4 & 0xEFu);
        call(c, 0x06043892u, P85_4_FUNC_06009F44);
        m.st8(r14 + 4u, m.ld8(r14 + 4u) | static_cast<uint8_t>((c.r[0] & 16u) | 32u));
        m.st8(r14 + 5u, 3u);
    } else {
        const int8_t b5 = static_cast<int8_t>(m.ld8(r14 + 5u) - 1);
        m.st8(r14 + 5u, static_cast<uint8_t>(b5));
        if (b5 <= 0) m.st8(r14 + 4u, m.ld8(r14 + 4u) & 0xDFu);
    }
    const int32_t r5 = ((m.ld8(r14 + 4u) & 16u) != 0u) ? -45 : 45;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(r5);
    call(c, 0x060438CEu, P85_4_FUNC_0601B544);
    m.st16(r14 + 16u, static_cast<uint16_t>(c.r[0]));
    const uint32_t b97 = m.ld8(r13 + 97u);
    m.st16(r14 + 18u, static_cast<uint16_t>((b97 >> 1u) + 6u));
    m.st32(r14 + 8u, (b97 << 8) + 0x7D00u);
    c.r[4] = r13; c.r[5] = 27u; c.r[6] = P85_4_ADDR_06085A70;
    tail(c, P85_4_FUNC_0601BF98);
}

/// @brief Native override for `0x06058FEC`.
inline void native_06058FEC(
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
        c.r[4] = r14; c.r[5] = 14u;
        tail(c, P85_4_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06059014u, P85_4_FUNC_060581A4);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P85_4_ADDR_06085F40;
        call(c, 0x06059028u, P85_4_FUNC_0601BF98);
        m.st16(r3_ptr + 18u, p85_4_offset_16_minus(m.ld8(r14 + 97u)));
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) <= 8) {
        c.r[4] = r14;
        call(c, 0x06059046u, P85_4_FUNC_0605954A);
        if (c.r[0] != 0u) return;
    }
    if (m.ld16(r14 + 82u) == 4u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = 30u;
        call(c, 0x06059062u, P85_4_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 1u;
    tail(c, P85_4_FUNC_0600E380);
}

/// @brief Native override for `0x0606A4C8`.
inline void native_0606A4C8(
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
    const uint32_t r2_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        call(c, 0x0606A4E0u, P85_5_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        call(c, 0x0606A4E8u, P85_5_FUNC_060180B8);
        c.r[4] = r14; c.r[5] = 30u; c.r[6] = 32u;
        tail(c, P85_5_FUNC_06013924);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x0606A528u, P85_5_FUNC_0601A7C0);
    } else if (m.ld16(r14 + 82u) == 12u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r2_ptr + 4u))));
        call(c, 0x0606A544u, P85_5_FUNC_060181E4);
        m.st16(r14 + 0x008Au, 0u);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) >= 16) {
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 1u);
        c.r[4] = r14;
        tail(c, P85_5_FUNC_060699A4);
    }
}

/// @brief Native override for `0x06059090`.
inline void native_06059090(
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
        c.r[4] = r14; c.r[5] = 15u;
        tail(c, P85_5_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060590B8u, P85_5_FUNC_060581A4);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P85_5_ADDR_06085F40;
        call(c, 0x060590CCu, P85_5_FUNC_0601BF98);
        m.st16(r3_ptr + 18u, p85_5_offset_30_minus(m.ld8(r14 + 97u)));
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) <= 12) {
        c.r[4] = r14;
        call(c, 0x060590EAu, P85_5_FUNC_0605954A);
        if (c.r[0] != 0u) return;
    }
    if (m.ld16(r14 + 82u) == 12u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 30u;
        call(c, 0x06059106u, P85_5_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 2u;
    tail(c, P85_5_FUNC_0600E380);
}

/// @brief Native override for `0x06068A1A`.
inline void native_06068A1A(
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
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x06068A30u, P86_1_FUNC_0600B1E6);
        m.st8(r14 + 95u, 0u);
        m.st16(r14 + 118u, 22u);
        const int16_t w118 = static_cast<int16_t>(m.ld16(r14 + 118u));
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(p86_1_div4_trunc(w118)));
        return;
    }
    const int16_t r3_val = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val > 0) return;
    c.r[4] = r14;
    c.r[5] = (m.ld16(r14 + 76u) == 1u) ? 0u : 1u;
    call(c, 0x06068A72u, P86_1_FUNC_0600B1E6);
    const int16_t r3_118 = static_cast<int16_t>(m.ld16(r14 + 118u) - 1u);
    m.st16(r14 + 118u, static_cast<uint16_t>(r3_118));
    if (r3_118 <= 0) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P86_1_ADDR_060863B8;
        tail(c, P86_1_FUNC_0601BF98);
        return;
    }
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(p86_1_div4_trunc(r3_118)));
}

/// @brief Native override for `0x0605987C`.
inline void native_0605987C(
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
        c.r[4] = r14; c.r[5] = 18u;
        tail(c, P86_1_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060598A6u, P86_1_FUNC_060581A4);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P86_1_ADDR_06085F40;
        call(c, 0x060598BAu, P86_1_FUNC_0601BF98);
        m.st16(r3_ptr + 18u, static_cast<uint16_t>(50 - static_cast<int32_t>(m.ld8(r14 + 97u))));
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) <= 12) {
        c.r[4] = r14;
        call(c, 0x060598F6u, P86_1_FUNC_0605954A);
        if (c.r[0] != 0u) return;
    }
    if (m.ld16(r14 + 82u) == 12u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 30u;
        call(c, 0x06059912u, P86_1_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 4u;
    tail(c, P86_1_FUNC_0600E380);
}

} // namespace

bool dispatch_0th2_p85_89_s2(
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
        case 0x06058F40u: native_06058F40(c, m, call, tail, poll); return true;
        case 0x06068D3Au: native_06068D3A(c, m, call, tail, poll); return true;
        case 0x06043870u: native_06043870(c, m, call, tail, poll); return true;
        case 0x06058FECu: native_06058FEC(c, m, call, tail, poll); return true;
        case 0x0606A4C8u: native_0606A4C8(c, m, call, tail, poll); return true;
        case 0x06059090u: native_06059090(c, m, call, tail, poll); return true;
        case 0x06068A1Au: native_06068A1A(c, m, call, tail, poll); return true;
        case 0x0605987Cu: native_0605987C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
