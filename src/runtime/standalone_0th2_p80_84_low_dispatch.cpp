/// @file standalone_0th2_p80_84_low_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard for P80..P84 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p82_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002EB974` (`TH2.LOW`).
inline void native_002EB974(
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
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x002EB992u, P82_5_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        call(c, 0x002EB9A0u, P82_5_FUNC_060180B8);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(-12));
        tail(c, P82_5_FUNC_0601A920);
        return;
    }
    const uint16_t w = m.ld16(r3_ptr + 4u);
    if (w == 0u) return;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w)));
    call(c, 0x002EB9C2u, P82_5_FUNC_06018250);
    if (c.r[0] != 0u) return;
    c.r[4] = r14; c.r[5] = 12u;
    call(c, 0x002EB9CEu, P82_5_FUNC_0601A920);
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P82_5_ADDR_002FDB3C;
    call(c, 0x002EB9D8u, P82_5_FUNC_0601BF98);
    c.r[4] = r14; c.r[5] = 46u; c.r[6] = 30u;
    tail(c, P82_5_FUNC_06013924);
}

} // namespace

bool dispatch_0th2_p80_84_low(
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
        case 0x002EB974u: native_002EB974(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
