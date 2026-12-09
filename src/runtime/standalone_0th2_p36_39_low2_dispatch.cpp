/// @file standalone_0th2_p36_39_low2_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard 2 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p39_0th2_3.hpp"
#include "thor/game/p39_0th2_4.hpp"
#include "thor/game/p39_0th2_5.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_low2(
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
        case 0x002EBCACu: {
            // Step entity timer/counter/flag state at r4 and return -1, 1, or 0 in r0.
            int32_t f30 = static_cast<int32_t>(m.ld32(c.r[4] + thor::game::P39_3_OFF_TIMER_30));
            int16_t c50 = static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P39_3_OFF_COUNT_50));
            int8_t s62 = static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P39_3_OFF_STEP_62));
            int8_t f66 = static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P39_3_OFF_FLAG_66));
            const int32_t ret = thor::game::p39_3_step_entity_002EBCAC(f30, c50, s62, f66);
            m.st32(c.r[4] + thor::game::P39_3_OFF_TIMER_30, static_cast<uint32_t>(f30));
            m.st16(c.r[4] + thor::game::P39_3_OFF_COUNT_50, static_cast<uint16_t>(c50));
            m.st8(c.r[4] + thor::game::P39_3_OFF_STEP_62, static_cast<uint8_t>(s62));
            m.st8(c.r[4] + thor::game::P39_3_OFF_FLAG_66, static_cast<uint8_t>(f66));
            c.r[6] = 0u;
            c.r[0] = static_cast<uint32_t>(ret);
            c.pc = c.pr;
            return true;
        }
        case 0x002E5D82u: {
            // Select tier pointer from unsigned 16-bit r4 and tail-call 0x002E7464 (r14 preserved).
            c.r[4] = thor::game::p39_4_select_tier_ptr_002E5D82(static_cast<uint16_t>(c.r[4]));
            c.r[3] = 0x002E7464u;
            tail(c, 0x002E7464u);
            return true;
        }
        case 0x002E5E44u: {
            // Stack push/pop of r14 is balanced; select tier string and tail-jump.
            c.r[4] = thor::game::p39_5_select_tier_str(static_cast<uint16_t>(c.r[4] & 0xFFFFu));
            c.r[3] = thor::game::P39_5_kTail_002E7464;
            tail(c, thor::game::P39_5_kTail_002E7464);
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
