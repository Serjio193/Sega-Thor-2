/// @file standalone_0th2_p40_44_low_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard 1 for P40..P44 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p40_0th2_1.hpp"
#include "thor/game/p40_0th2_2.hpp"
#include "thor/game/p40_0th2_3.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p40_44_low(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x002E4FF4u: {
            // Sequence calls to 0x06004AF0, 0x002E502C, 0x060046DC, then tail-jump to 0x06004AF0.
            c.r[3] = 0x06004AF0u;
            call(c, 0x002E4FFCu, 0x06004AF0u);
            call(c, 0x002E5000u, 0x002E502Cu);
            c.r[3] = 0x060046DCu;
            call(c, 0x002E5006u, 0x060046DCu);
            c.r[2] = 0x06004AF0u;
            tail(c, 0x06004AF0u);
            return true;
        }
        case 0x002E500Cu: {
            // Sequential init/hook chain ending in tail-jump to 0x060049B8.
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[3] = thor::game::P40_2_ADDR_06004AF0;
            call(c, 0x002E5014u, c.r[3]);
            c.r[2] = thor::game::P40_2_ADDR_06004760;
            call(c, 0x002E501Au, c.r[2]);
            c.r[3] = thor::game::P40_2_ADDR_060046DC;
            call(c, 0x002E5020u, c.r[3]);
            c.r[2] = thor::game::P40_2_ADDR_06004AF0;
            call(c, 0x002E5026u, c.r[2]);
            c.r[3] = thor::game::P40_2_ADDR_060049B8;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, c.r[3]);
            return true;
        }

        case 0x002EA416u: {
            // Call 0x002EA15C and tail-jump to 0x002EA440 with balanced pr/stack.
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            poll();
            call(c, 0x002EA41Cu, thor::game::P40_3_SUB_002EA416);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, thor::game::P40_3_TAIL_002EA416);
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
