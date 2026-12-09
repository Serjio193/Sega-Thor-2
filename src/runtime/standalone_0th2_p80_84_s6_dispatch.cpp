/// @file standalone_0th2_p80_84_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P80..P84, shard 6.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p83_0th2_2.hpp"
#include "thor/game/p83_0th2_3.hpp"
#include "thor/game/p83_0th2_4.hpp"
#include "thor/game/p83_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606742C`.
inline void native_0606742C(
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
        call(c, 0x0606744Au, P83_2_FUNC_0600B1E6);
        m.st8(r14 + 95u, 1u);
        m.st8(r14 + 94u, 123u);
        m.st8(r14 + 7u, 7u);
        c.r[4] = r14;
        call(c, 0x060674A2u, P83_2_FUNC_060180C8);
        c.r[4] = r14; c.r[5] = 30u;
        tail(c, P83_2_FUNC_06017010);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06067458u, P83_2_FUNC_06067260);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = 0x01BFu;
    call(c, 0x06067464u, P83_2_FUNC_0600ED3C);
    if (c.r[0] == 0u) return;
    m.st32(r3_ptr, c.r[0]);
    c.r[4] = r14; c.r[5] = 5u; c.r[6] = P83_2_ADDR_060862E0;
    tail(c, P83_2_FUNC_0601BF98);
}

/// @brief Native override for `0x0606A756`.
inline void native_0606A756(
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
        call(c, 0x0606A76Eu, P83_3_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        tail(c, P83_3_FUNC_060180B8);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x0606A790u, P83_3_FUNC_0601A7C0);
    } else if (m.ld16(r14 + 82u) == 8u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r3_ptr + 4u))));
        call(c, 0x0606A7ACu, P83_3_FUNC_060181E4);
        m.st16(r14 + 0x008Au, 0u);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) >= 12) {
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 1u);
        c.r[4] = r14;
        tail(c, P83_3_FUNC_060699A4);
    }
}

/// @brief Native override for `0x060504EC`.
inline void native_060504EC(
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
        c.r[4] = r14; c.r[5] = 8u;
        call(c, 0x06050502u, P83_3_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        m.st8(r14 + 92u, p83_3_xor2(m.ld8(r14 + 101u)));
        if (static_cast<int32_t>(m.ld32(r14 + 48u)) <= 0) {
            m.st32(r14 + 48u, 0x0007C000u);
        }
        c.r[4] = r14;
        call(c, 0x06050526u, P83_3_FUNC_06018AE0);
        c.r[4] = r14;
        tail(c, P83_3_FUNC_0601C0B4);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06050536u, P83_3_FUNC_06052984);
    c.r[4] = r14;
    call(c, 0x0605053Au, P83_3_FUNC_060189E2);
    if (c.r[0] == 2u || c.r[0] == 4u) {
        c.r[4] = r14; c.r[5] = 9u; c.r[6] = P83_3_ADDR_06085E34;
        tail(c, P83_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06067AD0`.
inline void native_06067AD0(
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
        c.r[4] = r14; c.r[5] = 3u;
        call(c, 0x06067AEEu, P83_3_FUNC_0600B1E6);
        c.r[4] = r14;
        call(c, 0x06067AF2u, P83_3_FUNC_06067A0E);
        if (m.ld16(r13) == 0u) {
            c.r[4] = r14; c.r[5] = 91u; c.r[6] = 30u;
            tail(c, P83_3_FUNC_06013924);
        }
        return;
    }
    c.r[4] = r14;
    call(c, 0x06067B0Eu, P83_3_FUNC_060677E0);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        c.r[5] = (m.ld16(r13) != 0u) ? 4u : 6u;
        c.r[6] = P83_3_ADDR_06086300;
        tail(c, P83_3_FUNC_0601BF98);
    } else {
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P83_3_FUNC_0600E380);
    }
}

/// @brief Native override for `0x06047154`.
inline void native_06047154(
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
    c.r[5] = 0x001E0000u;
    call(c, 0x0604715Eu, P83_4_FUNC_06047C20);
    c.r[4] = r14; c.r[5] = 2u;
    call(c, 0x06047166u, P83_4_FUNC_0601A4C6);
    const uint32_t r4_res = c.r[0];
    if (r4_res == 0u) {
        m.st16(r14 + 126u, 17u);
        m.st16(r14 + 76u, 9u);
        return;
    }
    const int16_t r3_val = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val >= 0) return;
    if (m.ld16(r4_res + 24u) == m.ld16(r14 + 24u)) {
        m.st16(r14 + 76u, 6u);
        m.st16(r14 + 126u, 12u);
        m.st32(r14 + 48u, 0x000F0000u);
        m.st32(r14 + 64u, static_cast<uint32_t>(p83_4_div2_trunc(static_cast<int32_t>(m.ld32(r14 + 64u)))));
        m.st32(r14 + 68u, static_cast<uint32_t>(p83_4_div2_trunc(static_cast<int32_t>(m.ld32(r14 + 68u)))));
        c.r[4] = r14;
        tail(c, P83_4_FUNC_06018AE0);
    } else {
        m.st16(r14 + 126u, 17u);
        m.st16(r14 + 76u, 9u);
    }
}

/// @brief Native override for `0x0606D088`.
inline void native_0606D088(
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
    if ((m.ld8(r14 + 5u) & 4u) != 0u) {
        if (m.ld16(r14 + 82u) == 8u) {
            m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xFEu);
            c.r[4] = r14; c.r[5] = 0x00C3u; c.r[6] = 32u;
            call(c, 0x0606D0B2u, P83_4_FUNC_06013924);
            m.st8(r13 + 42u, 0u);
        }
        if (m.ld16(r14 + 82u) == 20u) {
            m.st8(r14 + 7u, m.ld8(r14 + 7u) | 1u);
            c.r[4] = r14; c.r[5] = 0x00C3u; c.r[6] = 32u;
            call(c, 0x0606D0D0u, P83_4_FUNC_06013924);
            m.st8(r13 + 42u, 1u);
        }
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 126u, 4u);
        m.st16(r14 + 76u, 8u);
        m.st16(r14 + 128u, 0x012Cu);
        m.st16(r14 + 138u, 0u);
        c.r[4] = 1u;
        tail(c, P83_4_FUNC_06018158);
    }
}

/// @brief Native override for `0x060688A4`.
inline void native_060688A4(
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
        c.r[4] = r14; c.r[5] = 2u;
        call(c, 0x060688C0u, P83_4_FUNC_0600B1E6);
        c.r[4] = r14;
        call(c, 0x060688C4u, P83_4_FUNC_0606885A);
        m.st16(r14 + 0x0080u, m.ld16(r13));
        return;
    }
    c.r[4] = r14;
    call(c, 0x060688D0u, P83_4_FUNC_060687E6);
    if (c.r[0] != 0u) return;
    const int16_t r3_val = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val <= 0) {
        if (m.ld16(r13 + 2u) != 0u) {
            c.r[4] = r14; c.r[5] = 3u; c.r[6] = P83_4_ADDR_060863A8;
            tail(c, P83_4_FUNC_0601BF98);
            return;
        }
        m.st16(r14 + 0x0080u, m.ld16(r13));
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
    call(c, 0x060688FCu, P83_4_FUNC_06018250);
    if (c.r[0] == 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P83_4_ADDR_060863A8;
        tail(c, P83_4_FUNC_0601BF98);
    } else {
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P83_4_FUNC_0600E380);
    }
}

/// @brief Native override for `0x0604D080`.
inline void native_0604D080(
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
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 0) {
        const int32_t idx = static_cast<int16_t>(m.ld16(r14 + 126u));
        const uint32_t target = m.ld32(P83_5_ADDR_06085DD4 + static_cast<uint32_t>(idx << 2));
        c.r[4] = r14;
        tail(c, target);
        return;
    }
    m.st16(r13 + 8u, static_cast<uint16_t>(m.ld16(r14 + 124u) + 16u));
    const int8_t b92 = static_cast<int8_t>(m.ld8(r14 + 92u));
    uint8_t r3_b = static_cast<uint8_t>(b92);
    if (b92 > 7) {
        call(c, 0x0604D0B6u, P83_5_FUNC_06009F44);
        r3_b = static_cast<uint8_t>(c.r[0] & 7u);
    }
    m.st8(r13, r3_b);
    m.st8(r14 + 92u, 0u);
    c.r[4] = r14;
    call(c, 0x0604D0C6u, P83_5_FUNC_0604D47A);
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P83_5_ADDR_06085DD4;
    call(c, 0x0604D0D0u, P83_5_FUNC_0601BF98);
    c.r[4] = r14;
    call(c, 0x0604D0D6u, P83_5_FUNC_0601BCE4);
    m.st32(r13 + 4u, c.r[0]);
    m.st8(r14 + 30u, 0u);
}

} // namespace

bool dispatch_0th2_p80_84_s6(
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
        case 0x0606742Cu: native_0606742C(c, m, call, tail, poll); return true;
        case 0x0606A756u: native_0606A756(c, m, call, tail, poll); return true;
        case 0x060504ECu: native_060504EC(c, m, call, tail, poll); return true;
        case 0x06067AD0u: native_06067AD0(c, m, call, tail, poll); return true;
        case 0x06047154u: native_06047154(c, m, call, tail, poll); return true;
        case 0x0606D088u: native_0606D088(c, m, call, tail, poll); return true;
        case 0x060688A4u: native_060688A4(c, m, call, tail, poll); return true;
        case 0x0604D080u: native_0604D080(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
