/// @file standalone_0th2_p80_84_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P80..P84, shard 9.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p84_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06051EB8`.
inline void native_06051EB8(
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
        c.r[4] = r14; c.r[5] = 35u;
        call(c, 0x06051ECEu, P84_5_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        c.r[4] = r14; c.r[5] = 32u; c.r[6] = 32u;
        tail(c, P84_5_FUNC_06013924);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        if (m.ld16(r14 + 118u) != 0u) {
            m.st16(r14, 0u);
        } else {
            m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xFBu);
            c.r[4] = r14; c.r[5] = 16u; c.r[6] = P84_5_ADDR_06085E34;
            tail(c, P84_5_FUNC_0601BF98);
        }
        return;
    }
    if (m.ld16(r14 + 82u) == 0u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        m.st16(r14 + 88u, 0x0100u);
        m.st16(r14 + 90u, 0x0100u);
    }
    if (m.ld16(r14 + 118u) == 0u) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P84_5_FUNC_06051ABC;
        tail(c, P84_5_FUNC_0600E384);
    }
}

} // namespace

bool dispatch_0th2_p80_84_s9(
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
        case 0x06051EB8u: native_06051EB8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
