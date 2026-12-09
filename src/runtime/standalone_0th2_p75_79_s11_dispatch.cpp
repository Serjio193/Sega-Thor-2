/// @file standalone_0th2_p75_79_s11_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P75..P79, shard 11.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p78_0th2_1.hpp"
#include "thor/game/p79_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605A2C6` (multi-angle projectile/pattern controller).
inline void native_0605A2C6(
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
    const uint32_t r13 = r14 + 0xD4u;
    c.r[15] -= 16u;

    if (static_cast<int16_t>(m.ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14;
        c.r[5] = 21u;
        call(c, 0x0605A2E8u, P78_1_FUNC_0600B1E6);
        m.st8(r14 + 92u, 0u);
        c.r[4] = r14;
        c.r[5] = 123u;
        c.r[6] = 91u;
        call(c, 0x0605A2F6u, P78_1_FUNC_06013924);
        c.r[4] = r14;
        c.r[5] = 198u;
        c.r[6] = 90u;
        call(c, 0x0605A300u, P78_1_FUNC_06013924);
        c.r[15] += 16u;

        // Tail into 0x0605ABDC(r4=r14, r5=18, r6=0x0168, r7=4)
        c.r[15] -= 24u;
        const uint32_t sub = r14 + 0xD4u;
        uint32_t r4p = m.ld32(sub + 8u) + 2u;
        m.st16(r4p, 0x0168u);
        m.st16(r4p + 2u, 0x0168u);
        m.st16(r4p + 4u, 4u);
        m.st16(r4p + 6u, 0u);
        uint32_t dst = r4p + 8u;
        c.r[0] = 18u;
        c.r[1] = 0x0168u;
        c.r[4] = 0u;
        call(c, 0x0605AC20u, P78_1_FUNC_0606DD04);
        const uint32_t step = c.r[0];
        int32_t ang = 0;
        for (int32_t rem = 18; rem > 0; --rem) {
            poll();
            m.st16(dst, 2u);
            dst += 2u;
            m.st16(dst, static_cast<uint16_t>((rem & 1) ? -45 : 45));
            dst += 2u;
            m.st16(dst, static_cast<uint16_t>(ang));
            dst += 2u;
            ang = p78_1_wrap_deg_360(ang + static_cast<int32_t>(step));
        }
        m.st16(dst, 0xFFFFu);
        m.st8(sub + 16u, m.ld8(sub + 16u) | 16u);
        c.r[15] += 24u;
        return;
    }

    c.r[4] = r14;
    call(c, 0x0605A31Au, P78_1_FUNC_060581A4);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    if (res == 0) {
        const uint8_t b97 = m.ld8(r14 + 97u);
        m.st8(c.r[15], b97);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(b97) + 2u;
        c.r[6] = static_cast<uint32_t>(p78_1_half_plus_one(b97));
        call(c, 0x0605A380u, P78_1_FUNC_0605AC70);
        if (c.r[0] == 0u) {
            if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 28 &&
                static_cast<int16_t>(m.ld16(r14 + 80u)) == 1) {
                m.st16(r14 + 82u, 4u);
            }
        } else if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14;
            c.r[5] = 5u;
            c.r[6] = P78_1_ADDR_06085F40;
            call(c, 0x0605A3AEu, P78_1_FUNC_0601BF98);
            m.st16(r13 + 18u, static_cast<uint16_t>(60 - static_cast<int32_t>(m.ld8(r14 + 97u))));
        } else if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 52 &&
                   (m.ld8(r14 + 5u) & 4u) != 0u) {
            c.r[4] = r14;
            call(c, 0x0605A3CEu, P78_1_FUNC_06059F1C);
            m.st8(r13 + 31u, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(r13 + 31u)) - 4));
            m.st8(P78_1_ADDR_06088B0F, 20u);
            c.r[4] = r14;
            c.r[5] = 71u;
            c.r[6] = 60u;
            call(c, 0x0605A3E4u, P78_1_FUNC_06013924);
        } else {
            if (static_cast<int16_t>(m.ld16(r14 + 82u)) <= 28) {
                m.st16(r14 + 82u, 28u);
                m.st16(r14 + 80u, 0u);
            }
        }
    } else if (res > 0) {
        m.st8(r13 + 16u, m.ld8(r13 + 16u) & 0xEFu);
    }
    c.r[15] += 16u;
}

/// @brief Native override for `0x0607AA6C` (SMPC peripheral polling & double-buffer swap).
inline void native_0607AA6C(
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
    c.r[15] -= 28u;
    const uint32_t sp = c.r[15];
    m.st32(sp, c.r[4]);
    m.st32(sp + 4u, c.r[5]);

    const uint8_t s63 = m.ld8(P78_1_ADDR_06088563);
    if (s63 != 1u && s63 != 2u) {
        m.st32(m.ld32(sp), 0u);
        c.r[0] = 1u;
        c.r[15] += 28u;
        return;
    }

    if ((m.ld8(P78_1_ADDR_SMPC_SR) & 0x10u) == 0x10u) {
        const uint32_t cnt = m.ld32(P78_1_ADDR_060885BC) + 1u;
        m.st32(P78_1_ADDR_060885BC, cnt);
        if (static_cast<int32_t>(cnt) >= 3) {
            m.st8(P78_1_ADDR_06088548, 1u);
            m.st32(P78_1_ADDR_060885BC, cnt - 1u);
        }
    } else {
        m.st8(P78_1_ADDR_06088548, 0u);
        m.st32(P78_1_ADDR_060885BC, 0u);
    }

    const int32_t timer = static_cast<int32_t>(m.ld32(P78_1_ADDR_06088574));
    const int32_t limit = static_cast<int32_t>(m.ld8(P78_1_ADDR_06088564));
    if (timer < limit) {
        m.st32(P78_1_ADDR_06088574, static_cast<uint32_t>(timer + 1));
        c.r[0] = 0u;
        c.r[15] += 28u;
        return;
    }

    m.st32(P78_1_ADDR_06088574, 0u);
    const uint8_t st = m.ld8(P78_1_ADDR_060885CC);
    const uint32_t pend = m.ld32(P78_1_ADDR_06088570);
    if (pend == 0u || st == 2u || st == 3u) {
        if (st != 4u) {
            m.st8(P78_1_ADDR_060885CC, 4u);
        } else {
            m.st8(P78_1_ADDR_060885CC, 0u);
        }
        if (m.ld8(P78_1_ADDR_060885CC) == 0u) {
            m.st8(P78_1_ADDR_0608855D, m.ld8(P78_1_ADDR_0608855D) + 1u);
        }
        if (m.ld8(P78_1_ADDR_0608855D) >= 3u) {
            if (m.ld8(P78_1_ADDR_060885DD) == 1u) {
                c.r[4] = 15u;
                call(c, 0x0607AB8Cu, P78_1_FUNC_0607B474);
            }
            if (static_cast<int32_t>(m.ld32(P78_1_ADDR_060885D0)) > 0) {
                m.st32(P78_1_ADDR_060885C4, m.ld32(P78_1_ADDR_060885C4) + 1u);
            }
            call(c, 0x0607ABA0u, P78_1_FUNC_0607B416);
            while (static_cast<int32_t>(m.ld32(P78_1_ADDR_060885C4)) < 2) {
                poll();
                const uint32_t idx = m.ld32(P78_1_ADDR_060885C4);
                const uint32_t base_p = m.ld32(P78_1_ADDR_060885B4) + (idx << 1);
                m.st8(base_p, 0xF0u);
                m.st8(base_p + 1u, 0u);
                m.st32(P78_1_ADDR_060885C4, idx + 1u);
            }
            m.st8(P78_1_ADDR_0608855D, m.ld8(P78_1_ADDR_0608855D) - 1u);
        } else {
            call(c, 0x0607AC08u, P78_1_FUNC_0607B490);
        }
    } else {
        if (st != 4u) {
            m.st8(P78_1_ADDR_0608855D, 0u);
        }
        m.st8(P78_1_ADDR_060885CC, 0u);
    }

    if (m.ld8(P78_1_ADDR_06088594) == 1u) {
        m.st8(P78_1_ADDR_0608855E, 1u);
        const uint32_t t = m.ld32(P78_1_ADDR_060885A4);
        m.st32(P78_1_ADDR_06088580, t);
        m.st32(P78_1_ADDR_060885A4, m.ld32(P78_1_ADDR_0608854C));
        m.st32(P78_1_ADDR_0608854C, t);
    } else {
        m.st8(P78_1_ADDR_0608855E, 0u);
    }

    const uint32_t sw_b4 = m.ld32(P78_1_ADDR_060885B4);
    m.st32(P78_1_ADDR_060885B8, sw_b4);
    m.st32(P78_1_ADDR_060885B4, m.ld32(P78_1_ADDR_060885B0));
    m.st32(P78_1_ADDR_060885B0, sw_b4);

    const uint32_t sw_7c = m.ld32(P78_1_ADDR_0608857C);
    m.st32(P78_1_ADDR_06088580, sw_7c);
    const uint32_t v78 = m.ld32(P78_1_ADDR_06088578);
    m.st32(P78_1_ADDR_0608857C, v78);
    m.st32(P78_1_ADDR_06088578, sw_7c);

    m.st32(m.ld32(sp), sw_7c);
    m.st32(m.ld32(sp + 4u), m.ld32(P78_1_ADDR_060885B0));
    call(c, 0x0607AC6Au, P78_1_FUNC_0607B31A);
    c.r[15] += 28u;

    // Tail into 0x0607B36E (SMPC INTBACK issue)
    if (m.ld8(P78_1_ADDR_060885CC) == 4u) {
        c.r[0] = 1u;
        return;
    }
    m.st8(P78_1_ADDR_060885CC, 3u);
    if ((m.ld8(P78_1_ADDR_SMPC_SF) & 1u) == 1u) {
        c.r[0] = 1u;
        return;
    }
    m.st8(P78_1_ADDR_SMPC_SF, 1u);
    m.st8(P78_1_ADDR_SMPC_IREG0, m.ld8(P78_1_ADDR_0608855F));
    m.st8(P78_1_ADDR_SMPC_IREG1, m.ld8(P78_1_ADDR_0608855F + 1u));
    m.st8(P78_1_ADDR_SMPC_IREG2, m.ld8(P78_1_ADDR_0608855F + 2u));
    m.st8(P78_1_ADDR_SMPC_COMREG, 0x10u);
    m.st8(P78_1_ADDR_060885CC, 2u);
    c.r[0] = 0u;
}

/// @brief Native override for `0x06061A6C` (count active kind-54 tagged actor slots).
inline void native_06061A6C(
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
    uint32_t ptr = P79_1_ADDR_06089278;
    uint32_t count = 0u;
    for (uint32_t i = 0u; i < P79_1_ACTOR_COUNT; ++i) {
        poll();
        if (p79_1_match_slot_54(m.ld16(ptr), m.ld16(ptr + 2u), m.ld16(ptr + 118u))) {
            ++count;
        }
        ptr += P79_1_ACTOR_STRIDE;
    }
    c.r[0] = count;
}

/// @brief Native override for `0x0605CBCE` (conditional tail-jump on actor flag bit 0).
inline void native_0605CBCE(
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
    if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
        tail(c, P79_1_FUNC_0605D4C8);
    }
}

/// @brief Native override for `0x0604C578` (count kind-55 actor slots matching `r4`).
inline void native_0604C578(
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
    const int16_t target_id = static_cast<int16_t>(c.r[4]);
    uint32_t ptr = P79_1_ADDR_06089278;
    uint32_t count = 0u;
    for (uint32_t i = 0u; i < P79_1_ACTOR_COUNT; ++i) {
        poll();
        if (p79_1_match_slot_55(m.ld16(ptr), static_cast<int16_t>(m.ld16(ptr + 126u)), target_id)) {
            ++count;
        }
        ptr += P79_1_ACTOR_STRIDE;
    }
    c.r[0] = count;
}

/// @brief Native override for `0x0602E47E` (clear actor flags `0x54` and tail-jump if bit 0 set).
inline void native_0602E47E(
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
    const uint32_t obj = c.r[4];
    if ((m.ld8(obj + 5u) & 1u) != 0u) {
        m.st8(obj + 7u, m.ld8(obj + 7u) & 0xABu);
        tail(c, P79_1_FUNC_0602D990);
    }
}

/// @brief Native override for `0x0605C85E` (conditional tail-jump on actor flag bit 0).
inline void native_0605C85E(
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
    if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
        tail(c, P79_1_FUNC_0605D4C8);
    }
}

} // namespace

bool dispatch_0th2_p75_79_s11(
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
        case 0x0605A2C6u: native_0605A2C6(c, m, call, tail, poll); return true;
        case 0x0607AA6Cu: native_0607AA6C(c, m, call, tail, poll); return true;
        case 0x06061A6Cu: native_06061A6C(c, m, call, tail, poll); return true;
        case 0x0605CBCEu: native_0605CBCE(c, m, call, tail, poll); return true;
        case 0x0604C578u: native_0604C578(c, m, call, tail, poll); return true;
        case 0x0602E47Eu: native_0602E47E(c, m, call, tail, poll); return true;
        case 0x0605C85Eu: native_0605C85E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
