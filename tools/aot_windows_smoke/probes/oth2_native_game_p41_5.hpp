#pragma once

/// @file oth2_native_game_p41_5.hpp
/// @brief Direct-call native overrides for Batch P41-5 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p41_0th2_5.hpp"

namespace thor::probe {

/// Dispatch Batch P41-5 native game functions by guest entry address.
inline bool handle_p41_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060596BCu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[0] = thor::game::P41_5_kOffsetState_060596BC;
            const int16_t state = static_cast<int16_t>(ld16(c.r[0] + c.r[5]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(state));
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::P41_5_kMinState_060596BC));
            c.t = thor::game::p41_5_check_state_ge_2(state) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[0] = 0u;
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.r[6] = thor::game::P41_5_kAddrBuf_06085F40;
            c.r[1] = thor::game::P41_5_kCallee_0601BF98;
            c.r[5] = thor::game::P41_5_kParamR5_060596BC;
            SH2_POLL(c);
            native_jsr(c, 0x060596D0u, c.r[1]);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DBAAu: {
            c.r[6] = thor::game::P41_5_kParamR6_0606DBAA;
            c.r[2] = thor::game::P41_5_kCallee_0601CA3A;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = thor::game::P41_5_kActorExtOffset_D4 + c.r[4];
            c.r[3] = thor::game::P41_5_kStackArg_220F;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P41_5_kExtArgOffset_22)));
            c.r[7] = c.r[0];
            c.r[5] = ld32(c.r[14] + thor::game::P41_5_kExtArgOffset_16);
            SH2_POLL(c);
            native_jsr(c, 0x0606DBC2u, c.r[2]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606EEF4u:
        case 0x0606EF12u:
        case 0x0606EF30u:
        case 0x0606EF4Eu:
        case 0x0606EF6Cu:
        case 0x0606EF8Au:
        case 0x0606EFA8u:
        case 0x0606EFC6u:
        case 0x0606EFE4u: {
            const uint32_t slot = static_cast<uint32_t>(thor::game::p41_5_callback_slot_index(addr));
            c.r[0] = slot << 2u;
            c.r[1] = thor::game::P41_5_kCallbackTable_06086B40;
            c.r[2] = ld32(c.r[0] + c.r[1]);
            c.t = (c.r[2] == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[15] -= 4u;
                st32(c.r[15], c.macl);
                c.r[15] -= 4u;
                st32(c.r[15], c.mach);
                c.r[15] -= 4u;
                st32(c.r[15], c.pr);
                SH2_POLL(c);
                native_jsr(c, thor::game::P41_5_kCallbackRetPC_0606F4FA, c.r[2]);
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.mach = ld32(c.r[15]);
                c.r[15] += 4u;
                c.macl = ld32(c.r[15]);
                c.r[15] += 4u;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06080874u: {
            c.r[6] = 0u;
            c.r[3] = thor::game::P41_5_kPhysAddrMask_1FFFFFFF;
            c.r[4] &= c.r[3];
            c.r[2] = thor::game::P41_5_kCacheThroughBit_40000000;
            c.r[4] |= c.r[2];
            c.r[5] += c.r[4];
            c.r[3] = thor::game::P41_5_kLineAlignMask_FFFFFFF0;
            c.r[4] &= c.r[3];
            do {
                st32(c.r[4], c.r[6]);
                c.r[4] += thor::game::P41_5_kLineStride_16;
                c.t = (c.r[4] >= c.r[5]) ? 1u : 0u;
                if (c.t == 0u) {
                    SH2_POLL(c);
                }
            } while (c.t == 0u);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
