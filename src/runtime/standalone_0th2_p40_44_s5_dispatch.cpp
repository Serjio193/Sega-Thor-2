/// @file standalone_0th2_p40_44_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 5 for P40..P44 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"
#include "standalone_0th2_p40_44_helpers_a.hpp"
#include "standalone_0th2_p40_44_helpers_b.hpp"

#include "thor/game/p42_0th2_3.hpp"
#include "thor/game/p42_0th2_4.hpp"
#include "thor/game/p42_0th2_5.hpp"
#include "thor/game/p43_0th2_1.hpp"
#include "thor/game/p43_0th2_2.hpp"
#include "thor/game/p43_0th2_3.hpp"
#include "thor/game/p43_0th2_4.hpp"
#include "thor/game/p43_0th2_5.hpp"
#include "thor/game/p44_0th2_1.hpp"
#include "thor/game/p44_0th2_2.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p40_44_s5(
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
        case 0x0606F12Eu:
            p42_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_3_SLOT_0606F12E);
            return true;
        case 0x0606F14Cu:
            p42_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_3_SLOT_0606F14C);
            return true;
        case 0x0606F008u: { p42_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_4_SLOT_0606F008); return true; }
        case 0x0606F026u: { p42_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_4_SLOT_0606F026); return true; }
        case 0x0606F044u: { p42_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_4_SLOT_0606F044); return true; }
        case 0x0606F062u: { p42_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_4_SLOT_0606F062); return true; }
        case 0x0606F080u: { p42_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_4_SLOT_0606F080); return true; }
        case 0x0606F09Eu: { p42_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_4_SLOT_0606F09E); return true; }
        case 0x0606F0BCu: { p42_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_4_SLOT_0606F0BC); return true; }
        case 0x0606F0DAu: { p42_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_4_SLOT_0606F0DA); return true; }
        case 0x0606F0F8u: { p42_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_4_SLOT_0606F0F8); return true; }
        case 0x0606F116u: { p42_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_4_SLOT_0606F116); return true; }
        case 0x0606F134u: { p42_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_4_SLOT_0606F134); return true; }
        case 0x0606F152u: { p42_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P42_4_SLOT_0606F152); return true; }
        case 0x0606F00Eu:
        case 0x0606F02Cu:
        case 0x0606F04Au:
        case 0x0606F068u:
        case 0x0606F086u:
        case 0x0606F0A4u:
        case 0x0606F0C2u:
        case 0x0606F0E0u:
        case 0x0606F0FEu:
        case 0x0606F11Cu:
        case 0x0606F13Au:
        case 0x0606F158u: {
            const uint32_t slot = static_cast<uint32_t>(thor::game::p42_5_callback_slot_index(addr));
            c.r[0] = slot << 2u;
            c.r[1] = thor::game::P42_5_kCallbackTable_06086B40;
            c.r[2] = m.ld32(c.r[0] + c.r[1]);
            c.t = thor::game::p42_5_has_callback(c.r[2]) ? 0u : 1u;
            if (c.t == 0u) {
                c.r[15] -= 4u;
                m.st32(c.r[15], c.macl);
                c.r[15] -= 4u;
                m.st32(c.r[15], c.mach);
                c.r[15] -= 4u;
                m.st32(c.r[15], c.pr);
                poll();
                call(c, thor::game::P42_5_kCallbackRetPC_0606F4FA, c.r[2]);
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
        case 0x0606F15Eu:
            p43_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P43_1_CB_SLOT_0606F15E);
            return true;
        case 0x0606F17Cu:
            p43_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P43_1_CB_SLOT_0606F17C);
            return true;
        case 0x0606F19Au:
            p43_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P43_1_CB_SLOT_0606F19A);
            return true;
        case 0x0606F1B8u:
            p43_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P43_1_CB_SLOT_0606F1B8);
            return true;
        case 0x0606F1D6u:
            p43_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P43_1_CB_SLOT_0606F1D6);
            return true;
        case 0x0606F1F4u:
            p43_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P43_1_CB_SLOT_0606F1F4);
            return true;
        case 0x0606F212u:
            p43_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P43_1_CB_SLOT_0606F212);
            return true;
        case 0x0606F230u:
            p43_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P43_1_CB_SLOT_0606F230);
            return true;
        case 0x0606F24Eu:
            p43_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P43_1_CB_SLOT_0606F24E);
            return true;
        case 0x0606F26Cu:
            p43_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P43_1_CB_SLOT_0606F26C);
            return true;
        case 0x0606F28Au:
            p43_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P43_1_CB_SLOT_0606F28A);
            return true;
        case 0x0606F2A8u:
            p43_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P43_1_CB_SLOT_0606F2A8);
            return true;
        case 0x0606F164u:
            p43_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P43_2_SLOT_0606F164);
            return true;

        case 0x0606F182u:
            p43_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P43_2_SLOT_0606F182);
            return true;

        case 0x0606F1A0u:
            p43_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P43_2_SLOT_0606F1A0);
            return true;

        case 0x0606F1BEu:
            p43_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P43_2_SLOT_0606F1BE);
            return true;

        case 0x0606F1DCu:
            p43_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P43_2_SLOT_0606F1DC);
            return true;

        case 0x0606F1FAu:
            p43_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P43_2_SLOT_0606F1FA);
            return true;

        case 0x0606F218u:
            p43_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P43_2_SLOT_0606F218);
            return true;

        case 0x0606F236u:
            p43_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P43_2_SLOT_0606F236);
            return true;

        case 0x0606F254u:
            p43_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P43_2_SLOT_0606F254);
            return true;

        case 0x0606F272u:
            p43_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P43_2_SLOT_0606F272);
            return true;

        case 0x0606F290u:
            p43_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P43_2_SLOT_0606F290);
            return true;

        case 0x0606F2AEu:
            p43_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P43_2_SLOT_0606F2AE);
            return true;

        case 0x0606F16Au:
            p43_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_3_SLOT_0606F16A);
            return true;
        case 0x0606F188u:
            p43_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_3_SLOT_0606F188);
            return true;
        case 0x0606F1A6u:
            p43_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_3_SLOT_0606F1A6);
            return true;
        case 0x0606F1C4u:
            p43_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_3_SLOT_0606F1C4);
            return true;
        case 0x0606F1E2u:
            p43_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_3_SLOT_0606F1E2);
            return true;
        case 0x0606F200u:
            p43_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_3_SLOT_0606F200);
            return true;
        case 0x0606F21Eu:
            p43_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_3_SLOT_0606F21E);
            return true;
        case 0x0606F23Cu:
            p43_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_3_SLOT_0606F23C);
            return true;
        case 0x0606F25Au:
            p43_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_3_SLOT_0606F25A);
            return true;
        case 0x0606F278u:
            p43_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_3_SLOT_0606F278);
            return true;
        case 0x0606F296u:
            p43_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_3_SLOT_0606F296);
            return true;
        case 0x0606F2B4u:
            p43_3_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_3_SLOT_0606F2B4);
            return true;
        case 0x0606F170u: { p43_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_4_SLOT_0606F170); return true; }
        case 0x0606F18Eu: { p43_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_4_SLOT_0606F18E); return true; }
        case 0x0606F1ACu: { p43_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_4_SLOT_0606F1AC); return true; }
        case 0x0606F1CAu: { p43_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_4_SLOT_0606F1CA); return true; }
        case 0x0606F1E8u: { p43_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_4_SLOT_0606F1E8); return true; }
        case 0x0606F206u: { p43_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_4_SLOT_0606F206); return true; }
        case 0x0606F224u: { p43_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_4_SLOT_0606F224); return true; }
        case 0x0606F242u: { p43_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_4_SLOT_0606F242); return true; }
        case 0x0606F260u: { p43_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_4_SLOT_0606F260); return true; }
        case 0x0606F27Eu: { p43_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_4_SLOT_0606F27E); return true; }
        case 0x0606F29Cu: { p43_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_4_SLOT_0606F29C); return true; }
        case 0x0606F2BAu: { p43_4_dispatch_table_slot(c, m, call, tail, poll, thor::game::P43_4_SLOT_0606F2BA); return true; }
        case 0x0606F176u:
        case 0x0606F194u:
        case 0x0606F1B2u:
        case 0x0606F1D0u:
        case 0x0606F1EEu:
        case 0x0606F20Cu:
        case 0x0606F22Au:
        case 0x0606F248u:
        case 0x0606F266u:
        case 0x0606F284u:
        case 0x0606F2A2u:
        case 0x0606F2C0u: {
            const int32_t slot = thor::game::p43_5_callback_slot_index(addr);
            c.r[0] = static_cast<uint32_t>(slot) << 2u;
            c.r[1] = thor::game::P43_5_kCallbackTable_06086B40;
            c.r[2] = m.ld32(c.r[0] + c.r[1]);
            c.t = thor::game::p43_5_has_callback(c.r[2]) ? 0u : 1u;
            if (c.t == 0u) {
                c.r[15] -= 4u;
                m.st32(c.r[15], c.macl);
                c.r[15] -= 4u;
                m.st32(c.r[15], c.mach);
                c.r[15] -= 4u;
                m.st32(c.r[15], c.pr);
                poll();
                call(c, thor::game::P43_5_kCallbackRetPC_0606F4FA, c.r[2]);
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
        case 0x0606F2C6u:
            p44_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P44_1_CB_SLOT_0606F2C6);
            return true;
        case 0x0606F2E4u:
            p44_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P44_1_CB_SLOT_0606F2E4);
            return true;
        case 0x0606F302u:
            p44_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P44_1_CB_SLOT_0606F302);
            return true;
        case 0x0606F320u:
            p44_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P44_1_CB_SLOT_0606F320);
            return true;
        case 0x0606F33Eu:
            p44_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P44_1_CB_SLOT_0606F33E);
            return true;
        case 0x0606F35Cu:
            p44_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P44_1_CB_SLOT_0606F35C);
            return true;
        case 0x0606F37Au:
            p44_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P44_1_CB_SLOT_0606F37A);
            return true;
        case 0x0606F398u:
            p44_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P44_1_CB_SLOT_0606F398);
            return true;
        case 0x0606F3B6u:
            p44_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P44_1_CB_SLOT_0606F3B6);
            return true;
        case 0x0606F3D4u:
            p44_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P44_1_CB_SLOT_0606F3D4);
            return true;
        case 0x0606F3F2u:
            p44_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P44_1_CB_SLOT_0606F3F2);
            return true;
        case 0x0606F410u:
            p44_1_dispatch_cb_slot(c, m, call, tail, poll, thor::game::P44_1_CB_SLOT_0606F410);
            return true;
        case 0x0606F2CCu:
            p44_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P44_2_SLOT_0606F2CC);
            return true;

        case 0x0606F2EAu:
            p44_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P44_2_SLOT_0606F2EA);
            return true;

        case 0x0606F308u:
            p44_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P44_2_SLOT_0606F308);
            return true;

        case 0x0606F326u:
            p44_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P44_2_SLOT_0606F326);
            return true;

        case 0x0606F344u:
            p44_2_dispatch_callback_slot(c, m, call, tail, poll, thor::game::P44_2_SLOT_0606F344);
            return true;

        default: return false;
    }
}

} // namespace thor::runtime::detail
