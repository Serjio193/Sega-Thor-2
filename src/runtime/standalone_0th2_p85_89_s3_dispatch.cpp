/// @file standalone_0th2_p85_89_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P85..P89, shard 3.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p86_0th2_1.hpp"
#include "thor/game/p86_0th2_2.hpp"
#include "thor/game/p86_0th2_3.hpp"
#include "thor/game/p86_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06039F5E`.
inline void native_06039F5E(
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
        const uint32_t r2_ptr = r14 + 0x00D4u;
        c.r[4] = r14;
        c.r[5] = (m.ld8(r2_ptr + 4u) & 1u) + 46u;
        call(c, 0x06039F92u, P86_1_FUNC_0600B1E6);
        m.st32(r14 + 48u, 0u);
        m.st16(r14 + 0x008Au, 0u);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) & 0xF7u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        m.st16(r14 + 2u, m.ld16(r14 + 2u) & 0xF7FFu);
        c.r[4] = r14; c.r[5] = 0x00B4u; c.r[6] = 8u;
        tail(c, P86_1_FUNC_0601CE86);
        return;
    }
    c.r[4] = r14; c.r[5] = 3u; c.r[6] = 3u;
    call(c, 0x06039FCAu, P86_1_FUNC_0601CF98);
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 114u, 1u);
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P86_1_FUNC_0601A7C0);
    }
}

/// @brief Native override for `0x060694EC`.
inline void native_060694EC(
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
    const int8_t b30 = static_cast<int8_t>(m.ld8(r14 + 30u));
    if (b30 == 0) {
        const int32_t idx = static_cast<int16_t>(m.ld16(r14 + 126u));
        const uint32_t target = m.ld32(P86_2_ADDR_060863E8 + static_cast<uint32_t>(idx << 2));
        c.r[4] = r14;
        tail(c, target);
        return;
    }
    m.st8(r14 + 92u, 0u);
    m.st32(r12, 0u);
    const uint16_t val8 = (b30 == 1) ? 0u : 2u;
    const int32_t r11 = (b30 == 1) ? 14 : 3;
    m.st16(r12 + 8u, val8);
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(-r11);
    call(c, 0x0606952Cu, P86_2_FUNC_0601A920);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 4u))));
    call(c, 0x06069534u, P86_2_FUNC_06018250);
    c.r[4] = r14; c.r[5] = (c.r[0] != 0u) ? 1u : 0u; c.r[6] = P86_2_ADDR_060863E8;
    call(c, 0x0606954Au, P86_2_FUNC_0601BF98);
    m.st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x0607B708`.
inline void native_0607B708(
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
    const uint32_t a0 = c.r[4];
    const uint32_t a1 = c.r[5];
    const uint32_t r14 = c.r[6];
    const uint32_t r13 = c.r[7];
    call(c, 0x0607B71Cu, P86_2_FUNC_06075B42);
    const bool is_32bit = (c.r[0] == 2u);
    c.r[4] = a0;
    call(c, is_32bit ? 0x0607B728u : 0x0607B75Eu, P86_2_FUNC_06080B78);
    const uint32_t addr = p86_2_cram_addr(c.r[0], a1, is_32bit);
    if (r14 == 1u) {
        if (is_32bit) m.st32(addr, m.ld32(r13));
        else m.st16(addr, m.ld16(r13));
    } else {
        c.r[4] = addr;
        c.r[5] = r13;
        c.r[6] = is_32bit ? (r14 << 2) : (r14 << 1);
        tail(c, P86_2_FUNC_06075618);
    }
}

/// @brief Native override for `0x06042892`.
inline void native_06042892(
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
        c.r[4] = r14; c.r[5] = (m.ld8(r3_ptr + 4u) & 1u) + 16u;
        call(c, 0x060428BAu, P86_2_FUNC_0600B1E6);
        c.r[4] = r14;
        tail(c, P86_2_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060428CCu, P86_2_FUNC_060417AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x060428D4u, P86_2_FUNC_060426DC);
    c.r[4] = r14;
    call(c, 0x060428DAu, P86_2_FUNC_06018AFE);
    const uint32_t st = c.r[0];
    if (st == 0u || st == 5u) {
        c.r[4] = r14; c.r[5] = 0u;
        tail(c, P86_2_FUNC_0600E380);
    } else if (st == 2u || st == 4u || st == 6u) {
        c.r[4] = r14; c.r[5] = 15u; c.r[6] = P86_2_ADDR_06085A70;
        tail(c, P86_2_FUNC_0601BF98);
    } else if (st == 3u) {
        c.r[4] = r14; c.r[5] = 7u; c.r[6] = P86_2_ADDR_06085A70;
        tail(c, P86_2_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0606B8F4`.
inline void native_0606B8F4(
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
        c.r[4] = r14; c.r[5] = 2u;
        call(c, 0x0606B90Cu, P86_3_FUNC_0600B1E6);
        m.st8(r14 + 95u, 2u);
        return;
    }
    const uint32_t r13 = r14 + 0x00D4u;
    c.r[4] = r14;
    call(c, 0x0606B91Cu, P86_3_FUNC_0606BA7E);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st8(r14 + 95u, 5u);
        if (m.ld16(r13) == 0u) m.st16(r13 + 4u, 0u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
        call(c, 0x0606B93Eu, P86_3_FUNC_06018250);
        c.r[4] = r14; c.r[5] = (c.r[0] != 0u) ? 1u : 0u; c.r[6] = P86_3_ADDR_06086494;
        tail(c, P86_3_FUNC_0601BF98);
        return;
    }
    if (m.ld16(r14 + 82u) == 0u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14;
        call(c, 0x0606B97Eu, P86_3_FUNC_0606B996);
        c.r[4] = r14; c.r[5] = 42u; c.r[6] = 30u;
        tail(c, P86_3_FUNC_06013924);
    }
}

/// @brief Native override for `0x060214E8`.
inline void native_060214E8(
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
    const uint32_t r12 = r13 + 0x00D4u;
    if (m.ld16(r13 + 82u) == 48u && (m.ld8(r13 + 5u) & 4u) != 0u) {
        const uint32_t r14 = m.ld32(r12 + 20u);
        if (static_cast<int16_t>(m.ld16(r14)) == -1) {
            c.r[4] = r13; c.r[5] = r14;
            call(c, 0x06021514u, P86_3_FUNC_06019386);
            c.r[4] = r14; c.r[5] = P86_3_ADDR_002EF300; c.r[6] = 0u;
            call(c, 0x0602151Eu, P86_3_FUNC_06019A34);
            c.r[4] = r14; c.r[5] = 15u; c.r[6] = 0u;
            call(c, 0x06021528u, P86_3_FUNC_0600B204);
            m.st8(r14 + 30u, 2u);
            m.st16(r14 + 2u, 128u);
            m.st32(r14 + 52u, 0x00400000u);
            m.st32(r14 + 212u, 0x005A0000u);
            m.st16(r12 + 36u, 1u);
            c.r[4] = r13; c.r[5] = 106u; c.r[6] = 32u;
            call(c, 0x0602154Cu, P86_3_FUNC_06013924);
        }
    }
    if ((m.ld8(r13 + 5u) & 1u) != 0u) {
        call(c, 0x06021558u, P86_3_FUNC_06018460);
        m.st8(r13 + 92u, static_cast<uint8_t>(m.ld16(r12 + 14u) & 0xFFu));
        c.r[4] = r13;
        tail(c, P86_3_FUNC_0601F514);
    }
}

/// @brief Native override for `0x0601E348`.
inline void native_0601E348(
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
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        tail(c, P86_3_FUNC_0600B70C);
        return;
    }
    if (mode != 1u) return;
    call(c, 0x0601E386u, P86_3_FUNC_0600C380);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) {
        if (p86_3_is_special_room(m.ld16(P86_3_ADDR_06096A48), m.ld8(P86_3_ADDR_06088D14 + 0x0093u))) {
            m.st16(P86_3_ADDR_06096A50, 0x03D8u);
        }
        return;
    }
    c.r[4] = 6u; c.r[5] = 30u; c.r[6] = 32u;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(P86_3_ADDR_06088D14 + 20u))));
    call(c, 0x0601E3B6u, P86_3_FUNC_0600C592);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
    c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x00019999u;
    call(c, 0x0601E3CAu, P86_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0x00011111u; c.r[7] = 0x00019999u;
    call(c, 0x0601E3D4u, P86_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 5u; c.r[6] = 0x00019999u; c.r[7] = 0u;
    call(c, 0x0601E3DEu, P86_3_FUNC_0600C684);
    c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 0x00019999u; c.r[7] = 0u;
    call(c, 0x0601E3E8u, P86_3_FUNC_0600C684);
}

/// @brief Native override for `0x0601DBEC`.
inline void native_0601DBEC(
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
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        call(c, 0x0601DC0Au, P86_4_FUNC_0600B70C);
        call(c, 0x0601DC10u, P86_4_FUNC_0600C97E);
        m.st8(P86_4_ADDR_06096A46, 0u);
    } else if (mode == 1u) {
        call(c, 0x0601DC1Eu, P86_4_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x00011111u;
        call(c, 0x0601DC30u, P86_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0u; c.r[7] = 0x0000CCCCu;
        call(c, 0x0601DC3Cu, P86_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 5u; c.r[6] = 0x0000CCCCu; c.r[7] = 0x0000CCCCu;
        call(c, 0x0601DC46u, P86_4_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 0xFFFF3334u; c.r[7] = 0x0000CCCCu;
        call(c, 0x0601DC50u, P86_4_FUNC_0600C684);
    } else if (mode == 2u) {
        c.r[4] = 0u; c.r[5] = 36u; c.r[6] = 39u; c.r[7] = 0u;
        call(c, 0x0601DC60u, P86_4_FUNC_0600C8AE);
        c.r[4] = 0u; c.r[5] = 92u; c.r[6] = 39u; c.r[7] = 0u;
        tail(c, P86_4_FUNC_0600C8AE);
    }
}

/// @brief Native override for `0x06032818`.
inline void native_06032818(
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
        c.r[4] = r14; c.r[5] = 10u;
        call(c, 0x0603283Au, P86_4_FUNC_0600B1E6);
        c.r[4] = 0x00092000u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r3_ptr + 6u))));
        call(c, 0x06032846u, P86_4_FUNC_06004076);
        m.st32(r14 + 48u, c.r[0]);
        c.r[4] = r14;
        tail(c, P86_4_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06032862u, P86_4_FUNC_06018AFE);
    const uint32_t st = c.r[0];
    if (st == 1u || st == 3u || st == 5u) {
        c.r[4] = r14; c.r[5] = p86_4_map_anim(st); c.r[6] = P86_4_ADDR_060856EC;
        call(c, 0x0603289Cu, P86_4_FUNC_0601BF98);
    } else if (st == 2u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P86_4_ADDR_060856EC;
        call(c, 0x0603288Cu, P86_4_FUNC_0601BF98);
        m.st16(r14 + 0x0080u, 18u);
    }
}

} // namespace

bool dispatch_0th2_p85_89_s3(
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
        case 0x06039F5Eu: native_06039F5E(c, m, call, tail, poll); return true;
        case 0x060694ECu: native_060694EC(c, m, call, tail, poll); return true;
        case 0x0607B708u: native_0607B708(c, m, call, tail, poll); return true;
        case 0x06042892u: native_06042892(c, m, call, tail, poll); return true;
        case 0x0606B8F4u: native_0606B8F4(c, m, call, tail, poll); return true;
        case 0x060214E8u: native_060214E8(c, m, call, tail, poll); return true;
        case 0x0601E348u: native_0601E348(c, m, call, tail, poll); return true;
        case 0x0601DBECu: native_0601DBEC(c, m, call, tail, poll); return true;
        case 0x06032818u: native_06032818(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
