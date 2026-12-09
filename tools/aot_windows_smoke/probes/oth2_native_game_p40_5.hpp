#pragma once

/// @file oth2_native_game_p40_5.hpp
/// @brief Direct-call native overrides for Batch P40-5 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p40_0th2_5.hpp"

namespace thor::probe {

/// Dispatch Batch P40-5 native game functions by guest entry address.
inline bool handle_p40_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060059C8u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[1] = thor::game::P40_5_kAddrByte_06082DC3;
            c.r[2] = thor::game::P40_5_kAddrByte_06082DC2;
            c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[1])));
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[7] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[2])));
            SH2_POLL(c);
            native_jsr(c, 0x060059D6u, thor::game::P40_5_kCallee_0600548C);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06014086u:
        case 0x0601411Cu: {
            const bool is_first = (addr == 0x06014086u);
            const int8_t min_val = is_first ? thor::game::P40_5_kMinFlag_06014086 : thor::game::P40_5_kMinFlag_0601411C;
            const uint32_t flag_addr = is_first ? thor::game::P40_5_kAddrFlag_06088704 : thor::game::P40_5_kAddrFlag_06088705;
            const uint32_t ret_pc = is_first ? 0x0601409Cu : 0x06014132u;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(min_val));
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[5] = flag_addr;
            const int8_t cur = static_cast<int8_t>(ld8(c.r[5]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(cur));
            c.t = (static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[4])) ? 1u : 0u;
            if (c.t == 0u) {
                st8(c.r[5], static_cast<uint32_t>(thor::game::p40_5_clamp_min_i8(cur, min_val)));
            }
            c.r[4] = thor::game::P40_5_kAddrArg_06088D14;
            c.r[3] = thor::game::P40_5_kCallee_0600F73E;
            SH2_POLL(c);
            native_jsr(c, ret_pc, c.r[3]);
            c.r[4] = thor::game::P40_5_kAddrArg_06088E28;
            c.r[2] = thor::game::P40_5_kCallee_0600F73E;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[2]);
            return true;
        }
        case 0x06030B98u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 12u;
            c.r[3] = thor::game::P40_5_kCallee_0601B488;
            st32(c.r[15], c.r[4]);
            st32(c.r[15] + 4u, c.r[5]);
            st32(c.r[15] + 8u, c.r[6]);
            c.r[5] = ld32(c.r[15] + 4u);
            c.r[4] = ld32(c.r[15]);
            SH2_POLL(c);
            native_jsr(c, 0x06030BACu, c.r[3]);
            c.r[4] = ld32(c.r[15]);
            c.r[5] = c.r[0];
            c.r[6] = ld32(c.r[15] + 8u);
            c.r[15] += 12u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, thor::game::P40_5_kTail_06030B58);
            return true;
        }
        case 0x0604B0AAu: {
            c.r[0] = thor::game::P40_5_kExtArgOffset_20;
            c.r[7] = thor::game::P40_5_kParamR7_0604B0AA;
            c.r[6] = thor::game::P40_5_kParamR6_0604B0AA;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = thor::game::P40_5_kActorExtOffset_D4 + c.r[4];
            c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[3] = thor::game::P40_5_kCallee_0601CA3A;
            c.r[5] = ld32(c.r[14] + thor::game::P40_5_kExtArgOffset_18);
            SH2_POLL(c);
            native_jsr(c, 0x0604B0C2u, c.r[3]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0605489Au: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[3] = thor::game::P40_5_kCallee_06009F44;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[4]);
            SH2_POLL(c);
            native_jsr(c, 0x060548A6u, c.r[3]);
            c.r[5] = thor::game::p40_5_select_anim_0605489a(c.r[0]);
            c.r[0] &= 1u;
            c.r[6] = thor::game::P40_5_kParamR6_0605489A;
            c.r[3] = thor::game::P40_5_kTail_06013924;
            c.r[4] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[3]);
            return true;
        }
        case 0x060583DAu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[1] = thor::game::P40_5_kAddrFlag_060917B6;
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[1])));
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[0] = 0u;
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.r[6] = thor::game::P40_5_kAddrBuf_06085F40;
            c.r[3] = thor::game::P40_5_kCallee_0601BF98;
            c.r[5] = thor::game::P40_5_kParamR5_060583DA;
            SH2_POLL(c);
            native_jsr(c, 0x060583ECu, c.r[3]);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E0A8u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[1] = c.r[5];
            c.r[3] = thor::game::P40_5_kCallee_0606ECBC;
            c.r[0] = c.r[4];
            SH2_POLL(c);
            native_jsr(c, 0x0606E0B2u, c.r[3]);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06072D70u: {
            do {
                c.r[4] -= 1u;
                c.t = (static_cast<int32_t>(c.r[4]) > 0) ? 1u : 0u;
                if (c.t != 0u) {
                    SH2_POLL(c);
                }
            } while (c.t != 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0607CC2Cu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[3] = thor::game::P40_5_kCallee_06081930;
            SH2_POLL(c);
            native_jsr(c, 0x0607CC34u, c.r[3]);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607DE7Cu: {
            c.r[4] = 0u;
            SH2_POLL(c);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x060818AEu: {
            c.r[7] = 1u;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= thor::game::P40_5_kStackScratch_060818AE;
            c.r[6] = c.r[15];
            SH2_POLL(c);
            native_jsr(c, 0x060818B8u, thor::game::P40_5_kCallee_060818C0);
            c.r[15] += thor::game::P40_5_kStackScratch_060818AE;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
