/// @file standalone_0th2_p45_49_low_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard 1 for P45..P49 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p46_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x002E7918` (copy 64-byte VDP1 glyph from `0x05C1E400` to `0x25C30000`).
 */
inline void p46_1_f_002E7918(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[3] = thor::game::P46_1_ADDR_GLYPH_SRC_BASE;
    c.r[2] = thor::game::P46_1_ADDR_VRAM_DST_BASE;
    c.r[5] = thor::game::p46_1_glyph_src_addr(static_cast<uint8_t>(c.r[5] & 0xFFu));
    c.r[6] = thor::game::p46_1_vram_dst_addr(static_cast<uint16_t>(c.r[4] & 0xFFFFu));
    c.r[4] = 16u;
    for (;;) {
        c.r[4] -= 2u;
        c.r[2] = m.ld32(c.r[5]);
        c.r[5] += 4u;
        c.t = (c.r[4] == 0u);
        m.st32(c.r[6], c.r[2]);
        c.r[6] += 4u;
        c.r[2] = m.ld32(c.r[5]);
        c.r[5] += 4u;
        m.st32(c.r[6], c.r[2]);
        c.r[6] += 4u;
        if (c.t) {
            break;
        }
        poll();
    }
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p45_49_low(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x002E7918u: p46_1_f_002E7918(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
