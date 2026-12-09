/// @file standalone_0th2_p40_44_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 6 for P40..P44 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"
#include "standalone_0th2_p40_44_helpers_b.hpp"

#include "thor/game/p44_0th2_2.hpp"
#include "thor/game/p44_0th2_3.hpp"
#include "thor/game/p44_0th2_4.hpp"
#include "thor/game/p44_0th2_5.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p40_44_s6(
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
        case 0x0606F362u:
            p44_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P44_2_SLOT_0606F362);
            return true;

        case 0x0606F380u:
            p44_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P44_2_SLOT_0606F380);
            return true;

        case 0x0606F39Eu:
            p44_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P44_2_SLOT_0606F39E);
            return true;

        case 0x0606F3BCu:
            p44_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P44_2_SLOT_0606F3BC);
            return true;

        case 0x0606F3DAu:
            p44_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P44_2_SLOT_0606F3DA);
            return true;

        case 0x0606F3F8u:
            p44_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P44_2_SLOT_0606F3F8);
            return true;

        case 0x0606F416u:
            p44_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P44_2_SLOT_0606F416);
            return true;

        case 0x0606F2D2u:
            p44_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_3_SLOT_0606F2D2);
            return true;
        case 0x0606F2F0u:
            p44_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_3_SLOT_0606F2F0);
            return true;
        case 0x0606F30Eu:
            p44_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_3_SLOT_0606F30E);
            return true;
        case 0x0606F32Cu:
            p44_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_3_SLOT_0606F32C);
            return true;
        case 0x0606F34Au:
            p44_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_3_SLOT_0606F34A);
            return true;
        case 0x0606F368u:
            p44_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_3_SLOT_0606F368);
            return true;
        case 0x0606F386u:
            p44_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_3_SLOT_0606F386);
            return true;
        case 0x0606F3A4u:
            p44_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_3_SLOT_0606F3A4);
            return true;
        case 0x0606F3C2u:
            p44_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_3_SLOT_0606F3C2);
            return true;
        case 0x0606F3E0u:
            p44_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_3_SLOT_0606F3E0);
            return true;
        case 0x0606F3FEu:
            p44_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_3_SLOT_0606F3FE);
            return true;
        case 0x0606F41Cu:
            p44_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_3_SLOT_0606F41C);
            return true;
        case 0x0606F2D8u: { p44_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_4_SLOT_0606F2D8); return true; }
        case 0x0606F2F6u: { p44_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_4_SLOT_0606F2F6); return true; }
        case 0x0606F314u: { p44_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_4_SLOT_0606F314); return true; }
        case 0x0606F332u: { p44_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_4_SLOT_0606F332); return true; }
        case 0x0606F350u: { p44_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_4_SLOT_0606F350); return true; }
        case 0x0606F36Eu: { p44_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_4_SLOT_0606F36E); return true; }
        case 0x0606F38Cu: { p44_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_4_SLOT_0606F38C); return true; }
        case 0x0606F3AAu: { p44_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_4_SLOT_0606F3AA); return true; }
        case 0x0606F3C8u: { p44_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_4_SLOT_0606F3C8); return true; }
        case 0x0606F3E6u: { p44_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_4_SLOT_0606F3E6); return true; }
        case 0x0606F404u: { p44_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_4_SLOT_0606F404); return true; }
        case 0x0606F422u: { p44_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P44_4_SLOT_0606F422); return true; }
        case 0x0606F2DEu:
        case 0x0606F2FCu:
        case 0x0606F31Au:
        case 0x0606F338u:
        case 0x0606F356u:
        case 0x0606F374u:
        case 0x0606F392u:
        case 0x0606F3B0u:
        case 0x0606F3CEu:
        case 0x0606F3ECu:
        case 0x0606F40Au:
        case 0x0606F428u: {
            const int32_t slot = thor::game::p44_5_callback_slot_index(addr);
            c.r[0] = static_cast<uint32_t>(slot) << 2u;
            c.r[1] = thor::game::P44_5_kCallbackTable_06086B40;
            c.r[2] = m.ld32(c.r[0] + c.r[1]);
            c.t = thor::game::p44_5_has_callback(c.r[2]) ? 0u : 1u;
            if (c.t == 0u) {
                c.r[15] -= 4u;
                m.st32(c.r[15], c.macl);
                c.r[15] -= 4u;
                m.st32(c.r[15], c.mach);
                c.r[15] -= 4u;
                m.st32(c.r[15], c.pr);
                poll();
                call(c, thor::game::P44_5_kCallbackRetPC_0606F4FA, c.r[2]);
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.mach = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.macl = m.ld32(c.r[15]);
                c.r[15] += 4u;
            }
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
