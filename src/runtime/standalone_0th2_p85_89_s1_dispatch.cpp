/// @file standalone_0th2_p85_89_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P85..P89, shard 1.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p85_0th2_1.hpp"
#include "thor/game/p85_0th2_2.hpp"
#include "thor/game/p85_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060604FC`.
inline void native_060604FC(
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
    c.r[4] = r14; c.r[5] = 4u;
    call(c, 0x0606050Eu, P85_1_FUNC_0600E380);
    if (c.r[0] == 1u && m.ld16(r13 + 24u) == 2u) {
        m.st16(r13 + 14u, 0x00A0u);
    }
    c.r[4] = r14; c.r[5] = 3u;
    call(c, 0x06060524u, P85_1_FUNC_0600E380);
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        const int16_t r3_val = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
        if (r3_val < 0) {
            m.st16(r14 + 76u, 2u);
            m.st16(r14 + 126u, 12u);
            m.st16(r13 + 28u, 90u);
        } else {
            m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        }
    }
    if ((m.ld8(r14 + 5u) & 4u) != 0u) {
        const uint16_t w82 = m.ld16(r14 + 82u);
        if (w82 == 60u || w82 == 84u) {
            c.r[4] = r14; c.r[5] = 196u; c.r[6] = 90u;
            tail(c, P85_1_FUNC_06013924);
        }
    }
}

/// @brief Native override for `0x06012884`.
inline void native_06012884(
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
    call(c, 0x06012890u, P85_1_FUNC_0600A878);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) == 0) return;
    m.st32(r14 + 0x0098u, m.ld32(P85_1_ADDR_0609BA90));
    c.r[4] = r14; c.r[5] = m.ld32(P85_1_ADDR_0609BA8C);
    call(c, 0x060128A8u, P85_1_FUNC_060147D4);
    m.st16(r14 + 78u, 0xFFFFu);
    m.st16(r14 + 86u, 0xFFFFu);
    m.st8(r14 + 92u, m.ld8(P85_1_ADDR_06094F4C));
    m.st16(m.ld32(P85_1_ADDR_06094F48) + 16u, 10u);
    m.st8(P85_1_ADDR_06088B0C, 0u);
    m.st8(P85_1_ADDR_06088B08, 0u);
    c.r[4] = r14;
    call(c, 0x060128D0u, P85_1_FUNC_06012D90);
    c.r[4] = r14;
    call(c, 0x060128D6u, P85_1_FUNC_0600F73E);
    const uint32_t r14_next = r14 + 0x0114u;
    if (m.ld16(r14_next) == 1u) {
        m.st32(r14_next + 0x0098u, m.ld32(P85_1_ADDR_0609BA90));
        c.r[4] = r14_next; c.r[5] = m.ld32(P85_1_ADDR_0609BA8C);
        call(c, 0x060128F2u, P85_1_FUNC_060147D4);
        m.st16(r14_next + 78u, 0xFFFFu);
        m.st16(r14_next + 86u, 0xFFFFu);
        c.r[4] = r14_next;
        tail(c, P85_1_FUNC_0600F73E);
    }
}

/// @brief Native override for `0x0603A15C`.
inline void native_0603A15C(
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
        c.r[4] = r14; c.r[5] = 53u;
        call(c, 0x0603A172u, P85_1_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 32u);
        m.st16(r14 + 0x008Au, 0u);
        m.st32(r14 + 64u, static_cast<uint32_t>(p85_1_shar3(static_cast<int32_t>(m.ld32(r14 + 64u)))));
        m.st32(r14 + 68u, static_cast<uint32_t>(p85_1_shar3(static_cast<int32_t>(m.ld32(r14 + 68u)))));
        if (static_cast<int8_t>(m.ld8(r14 + 99u)) <= 0) {
            m.st8(r14 + 99u, 1u);
        }
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603A1ACu, P85_1_FUNC_06037DD0);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x0603A1B6u, P85_1_FUNC_06018998);
    if (c.r[0] == 1u) {
        c.r[4] = r14; c.r[5] = 27u; c.r[6] = P85_1_ADDR_0608585C;
        tail(c, P85_1_FUNC_0601BF98);
    } else if (c.r[0] == 2u) {
        c.r[4] = r14; c.r[5] = 22u; c.r[6] = P85_1_ADDR_0608585C;
        tail(c, P85_1_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06065DD4`.
inline void native_06065DD4(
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
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x06065DECu, P85_2_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xFBu);
        c.r[4] = r14;
        tail(c, P85_2_FUNC_060180C8);
        return;
    }
    const uint32_t r3_ptr = r14 + 0x00D4u;
    c.r[4] = r14;
    call(c, 0x06065E08u, P85_2_FUNC_06065D74);
    if (c.r[0] != 0u) return;
    if ((m.ld16(P85_2_ADDR_06088B0A) & 7u) != static_cast<uint32_t>(static_cast<int8_t>(m.ld8(r3_ptr + 10u)))) {
        return;
    }
    c.r[4] = r14; c.r[5] = 0x01BFu; c.r[6] = 1u;
    call(c, 0x06065E26u, P85_2_FUNC_0601BA12);
    uint32_t r4_ent = c.r[0];
    while (r4_ent != 0u) {
        if ((m.ld32(r4_ent + 8u) & 0x0003E000u) != 0u) {
            c.r[4] = r14; c.r[5] = 3u; c.r[6] = P85_2_ADDR_06086290;
            tail(c, P85_2_FUNC_0601BF98);
            return;
        }
        poll();
        c.r[4] = r14; c.r[5] = 0x01BFu; c.r[6] = 1u;
        call(c, 0x06065E3Eu, P85_2_FUNC_0601BA3C);
        r4_ent = c.r[0];
    }
}

/// @brief Native override for `0x0602B404`.
inline void native_0602B404(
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
    const uint32_t r12 = m.ld32(r13);
    c.r[4] = r14;
    call(c, 0x0602B418u, P85_2_FUNC_0602A1E4);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x0602B422u, P85_2_FUNC_06029D18);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x0602B42Cu, P85_2_FUNC_06029C3C);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x0602B436u, P85_2_FUNC_06029DE4);
    if (c.r[0] != 0u) return;
    const uint16_t w16 = m.ld16(r13 + 16u);
    if (w16 == 0u) {
        m.st16(r13 + 16u, 8u);
        c.r[4] = r14; c.r[5] = r12;
        call(c, 0x0602B44Cu, P85_2_FUNC_0601B23A);
        m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0] & 0xFFu));
    } else {
        m.st16(r13 + 16u, static_cast<uint16_t>(w16 - 1u));
    }
    c.r[4] = r14; c.r[5] = r12;
    c.r[6] = (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 4) + 0x00D0u;
    c.r[7] = 80u;
    call(c, 0x0602B472u, P85_2_FUNC_060198D2);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    tail(c, P85_2_FUNC_060294FC);
}

/// @brief Native override for `0x06050374`.
inline void native_06050374(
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
        c.r[4] = r14; c.r[5] = 7u;
        tail(c, P85_2_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06050392u, P85_2_FUNC_0604FB34);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) == 0u) return;
    if (m.ld32(r14 + 12u) == 0u) {
        call(c, 0x060503A8u, P85_2_FUNC_06009F44);
        const uint32_t r0 = c.r[0] & 15u;
        const uint8_t b97 = m.ld8(r14 + 97u);
        const uint32_t thresh = (static_cast<uint32_t>(b97) >> 1u) + 8u;
        c.r[4] = r14;
        c.r[5] = (r0 >= thresh) ? 0u : 1u;
        c.r[6] = P85_2_ADDR_06085E34;
        call(c, 0x060503D0u, P85_2_FUNC_0601BF98);
        m.st16(r14 + 128u, p85_2_timer_from_level(m.ld8(r14 + 97u)));
    } else {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P85_2_ADDR_06085E34;
        call(c, 0x060503F2u, P85_2_FUNC_0601BF98);
        c.r[4] = r14;
        tail(c, P85_2_FUNC_0605011C);
    }
}

/// @brief Native override for `0x06042306`.
inline void native_06042306(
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
        const uint32_t r2_ptr = r14 + 0x00D4u;
        c.r[4] = r14;
        c.r[5] = (m.ld8(r2_ptr + 4u) & 1u) + 32u;
        tail(c, P85_3_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06042338u, P85_3_FUNC_060417AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x06042340u, P85_3_FUNC_06041B44);
    if (c.r[0] != 0u) return;
    if (m.ld16(r14 + 82u) == 4u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xEFu);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) == 0u) return;
    if (m.ld8(r14 + 97u) > 4u) {
        c.r[4] = r14;
        call(c, 0x06042372u, P85_3_FUNC_0604336E);
        if (c.r[0] != 0u) return;
    }
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P85_3_ADDR_06085A70;
    tail(c, P85_3_FUNC_0601BF98);
}

/// @brief Native override for `0x06032F56`.
inline void native_06032F56(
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
        c.r[4] = r14; c.r[5] = 14u;
        call(c, 0x06032F72u, P85_3_FUNC_0600B1E6);
        m.st16(r13 + 24u, 13u);
        m.st16(r13 + 26u, 0u);
        m.st16(r14 + 128u, 16u);
        return;
    }
    if (m.ld16(r13 + 26u) == 0u) {
        if (m.ld16(r14 + 82u) != 8u) return;
        if (m.ld16(r14 + 0x0080u) == 0u) {
            if ((m.ld16(P85_3_ADDR_06088B0A) & 15u) == 0u) {
                c.r[4] = r14;
                call(c, 0x06032FCAu, P85_3_FUNC_06033004);
                if (c.r[0] == 0u) m.st16(r13 + 26u, 1u);
            }
        } else {
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(m.ld16(r14 + 0x0080u) - 1u));
        }
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 10u; c.r[6] = P85_3_ADDR_060856EC;
        tail(c, P85_3_FUNC_0601BF98);
    }
}

} // namespace

bool dispatch_0th2_p85_89_s1(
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
        case 0x060604FCu: native_060604FC(c, m, call, tail, poll); return true;
        case 0x06012884u: native_06012884(c, m, call, tail, poll); return true;
        case 0x0603A15Cu: native_0603A15C(c, m, call, tail, poll); return true;
        case 0x06065DD4u: native_06065DD4(c, m, call, tail, poll); return true;
        case 0x0602B404u: native_0602B404(c, m, call, tail, poll); return true;
        case 0x06050374u: native_06050374(c, m, call, tail, poll); return true;
        case 0x06042306u: native_06042306(c, m, call, tail, poll); return true;
        case 0x06032F56u: native_06032F56(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
