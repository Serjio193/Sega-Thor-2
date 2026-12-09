/// @file standalone_0th2_p85_89_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P85..P89, shard 9.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p89_0th2_2.hpp"
#include "thor/game/p89_0th2_3.hpp"
#include "thor/game/p89_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060366C2`.
inline void native_060366C2(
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
        c.r[4] = r14; c.r[5] = 15u;
        call(c, 0x060366E0u, P89_2_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        const uint8_t b92 = static_cast<uint8_t>(m.ld8(r14 + 101u) ^ 2u);
        m.st8(r14 + 92u, b92);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(b92)));
        call(c, 0x060366FEu, P89_2_FUNC_0601B1BA);
        m.st16(d4_ptr + 8u, static_cast<uint16_t>(c.r[0]));
        if (static_cast<int32_t>(m.ld32(r14 + 48u)) < static_cast<int32_t>(0x0007D000u)) {
            m.st32(r14 + 48u, 0x0007D000u);
        }
        return;
    }
    c.r[4] = r14;
    call(c, 0x06036730u, P89_2_FUNC_060189E2);
    switch (c.r[0]) {
        case 2u:
        case 4u:
            m.st8(r14 + 99u, 0u);
            c.r[4] = r14; c.r[5] = 14u; c.r[6] = P89_2_ADDR_060857BC;
            tail(c, P89_2_FUNC_0601BF98);
            return;
        case 3u:
            c.r[4] = r14; c.r[5] = 36u; c.r[6] = P89_2_ADDR_060857BC;
            tail(c, P89_2_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x06069C24`.
inline void native_06069C24(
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
    if (static_cast<int8_t>(m.ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 63u; c.r[6] = 32u;
        tail(c, P89_3_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(d4_ptr + 4u))));
        call(c, 0x06069C5Au, P89_3_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            call(c, 0x06069C66u, P89_3_FUNC_0601A7C0);
            c.r[4] = r14;
            tail(c, P89_3_FUNC_060699A4);
            return;
        }
        m.st8(r14 + 92u, 0u);
        m.st8(r14 + 94u, 0xBFu);
        c.r[4] = r14;
        call(c, 0x06069C82u, P89_3_FUNC_060180C8);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P89_3_ADDR_06086400;
        call(c, 0x06069C8Cu, P89_3_FUNC_0601BF98);
        m.st8(r14 + 103u, 1u);
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06069CA0u, P89_3_FUNC_0601A94A);
    c.r[4] = r14;
    call(c, 0x06069CA6u, P89_3_FUNC_06018090);
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t target = m.ld32(P89_3_ADDR_06086400 + static_cast<uint32_t>(idx * 4));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Native override for `0x0603CC6C`.
inline void native_0603CC6C(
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
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) != 1) {
            c.r[4] = r14; c.r[5] = 1u;
            call(c, 0x0603CC8Eu, P89_3_FUNC_0600B1E6);
        }
        m.st32(r13, m.ld32(r13) & 0xFFFBFFFEu);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 25u);
        const int16_t next_w6 = p89_3_flip_angle_180(static_cast<int16_t>(m.ld16(r13 + 6u)));
        m.st16(r13 + 6u, static_cast<uint16_t>(next_w6));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(next_w6));
        c.r[6] = m.ld32(r13 + 12u);
        tail(c, P89_3_FUNC_0601B6E2);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603CCC8u, P89_3_FUNC_0601985E);
    if (c.r[0] != 0u) {
        c.r[4] = r14; c.r[5] = 0u;
        tail(c, P89_3_FUNC_0601A7C0);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 0 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 47u; c.r[6] = 32u;
        call(c, 0x0603CCF2u, P89_3_FUNC_06013924);
    }
    m.st32(r14 + 16u, m.ld32(r14 + 16u) + m.ld32(r14 + 64u));
    m.st32(r14 + 20u, m.ld32(r14 + 20u) + m.ld32(r14 + 68u));
}

/// @brief Native override for `0x060400D4`.
inline void native_060400D4(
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
        c.r[4] = r14; c.r[5] = 13u;
        call(c, 0x060400F2u, P89_3_FUNC_0600B1E6);
        const uint8_t b92 = static_cast<uint8_t>(m.ld8(r14 + 101u) ^ 2u);
        m.st8(r14 + 92u, b92);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(b92)));
        call(c, 0x06040108u, P89_3_FUNC_0601B1BA);
        m.st16(d4_ptr + 14u, static_cast<uint16_t>(c.r[0]));
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        m.st16(r14 + 118u, 0u);
        m.st32(r14 + 64u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(r14 + 64u)) >> 1));
        m.st32(r14 + 68u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(r14 + 68u)) >> 1));
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P89_3_FUNC_0601CE06);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 0x008Au, 0u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
        c.r[4] = r14; c.r[5] = 15u; c.r[6] = P89_3_ADDR_060859F0;
        tail(c, P89_3_FUNC_0601BF98);
        return;
    }
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
}

/// @brief Native override for `0x06026F94`.
inline void native_06026F94(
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
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 4) {
        if ((m.ld8(r14 + 5u) & 1u) != 0u) m.st16(r14 + 76u, 5u);
        if (static_cast<int16_t>(m.ld16(r13 + 24u)) == 1) m.st16(r13 + 24u, 2u);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) != 5) return;
    call(c, 0x06026FD0u, P89_4_FUNC_06019A6C);
    m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    if (static_cast<int16_t>(m.ld16(r13 + 24u)) == 1) {
        m.st16(r14 + 126u, 12u);
        m.st16(r14 + 76u, 7u);
        return;
    }
    if ((m.ld16(P89_4_ADDR_06096A30) & 0x0400u) != 0u ||
        static_cast<int16_t>(m.ld16(P89_4_ADDR_06088D14 + 118u)) == 0 ||
        static_cast<int16_t>(m.ld16(r13 + 24u)) == 2) {
        m.st16(r14 + 76u, 6u);
        m.st16(r14 + 126u, 13u);
    }
    if ((m.ld16(P89_4_ADDR_06088B0A) & 31u) == 0u) {
        c.r[4] = r14; c.r[5] = 103u; c.r[6] = 30u;
        tail(c, P89_4_FUNC_06013924);
    }
}

/// @brief Native override for `0x060618C6`.
inline void native_060618C6(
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
        m.st32(r14 + 0x00B4u, P89_4_FUNC_06062AB6);
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x060618E6u, P89_4_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x060618EEu, P89_4_FUNC_06062B08);
        m.st8(r14 + 93u, 60u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        m.st8(r14 + 92u, 0u);
        const uint16_t v = static_cast<uint16_t>(m.ld8(r14 + 149u));
        m.st16(r13 + 16u, v);
        if (v != 0u) {
            m.st16(r13 + 34u, 1u);
            m.st8(r14 + 149u, 0u);
        }
        m.st16(r14 + 128u, 5u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06061926u, P89_4_FUNC_0606196A);
    const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
    if (w80 != 0) return;
    if (static_cast<int8_t>(m.ld8(r14 + 93u)) == 48) {
        m.st8(r14 + 93u, 32u);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P89_4_ADDR_06086130;
        tail(c, P89_4_FUNC_0601BF98);
        return;
    }
    m.st8(r14 + 93u, p89_4_dec4(m.ld8(r14 + 93u)));
    m.st16(r14 + 128u, 5u);
}

/// @brief Native override for `0x06052084`.
inline void native_06052084(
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
        c.r[4] = r14; c.r[5] = 30u;
        tail(c, P89_4_FUNC_0600B1E6);
        return;
    }
    const uint32_t r13 = m.ld32(r14 + 0x00D4u);
    c.r[4] = r14;
    call(c, 0x060520AEu, P89_4_FUNC_060523E6);
    if (c.r[0] != 0u) return;
    if (static_cast<int16_t>(m.ld16(r13 + 118u)) != 0) {
        c.r[4] = r14; c.r[5] = 33u; c.r[6] = P89_4_ADDR_06085E34;
        tail(c, P89_4_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14; c.r[5] = r13; c.r[6] = 13u;
    call(c, 0x060520F8u, P89_4_FUNC_0601B1E8);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = r13;
    call(c, 0x06052104u, P89_4_FUNC_0601B488);
    c.r[4] = c.r[0]; c.r[5] = 30u;
    call(c, 0x0605210Cu, P89_4_FUNC_0601B274);
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[6] = 0x00019000u;
    call(c, 0x0605211Au, P89_4_FUNC_0601B6E2);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = 3u; c.r[6] = P89_4_FUNC_06051F3E;
    tail(c, P89_4_FUNC_0600E384);
}

} // namespace

bool dispatch_0th2_p85_89_s9(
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
        case 0x060366C2u: native_060366C2(c, m, call, tail, poll); return true;
        case 0x06069C24u: native_06069C24(c, m, call, tail, poll); return true;
        case 0x0603CC6Cu: native_0603CC6C(c, m, call, tail, poll); return true;
        case 0x060400D4u: native_060400D4(c, m, call, tail, poll); return true;
        case 0x06026F94u: native_06026F94(c, m, call, tail, poll); return true;
        case 0x060618C6u: native_060618C6(c, m, call, tail, poll); return true;
        case 0x06052084u: native_06052084(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
