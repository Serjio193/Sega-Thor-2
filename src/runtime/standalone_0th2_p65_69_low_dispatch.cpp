/// @file standalone_0th2_p65_69_low_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard for P65..P69 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p68_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002E554A` (word-array transform loop via `0x0606C12E`).
inline void p68_2_f_002E554A(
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
    uint32_t src = thor::game::P68_2_ADDR_060D3D18;
    uint32_t dst = c.r[5];
    int32_t count = static_cast<int32_t>(c.r[6]);
    const int16_t param16 = static_cast<int16_t>(m.ld16(c.r[3]));
    if (count <= 0) {
        return;
    }
    while (true) {
        const uint32_t cur_dst = dst;
        dst += 2u;
        const uint32_t cur_src = src;
        src += 2u;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(cur_src))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(param16));
        call(c, 0x002E5588u, thor::game::P68_2_FUNC_0606C12E);
        m.st16(cur_dst, static_cast<uint16_t>(c.r[0]));
        --count;
        if (count <= 0) {
            break;
        }
        poll();
    }
}

} // namespace

bool dispatch_0th2_p65_69_low(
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
        case 0x002E554Au: p68_2_f_002E554A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
