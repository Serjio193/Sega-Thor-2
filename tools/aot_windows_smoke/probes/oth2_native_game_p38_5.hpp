#pragma once

/// @file oth2_native_game_p38_5.hpp
/// @brief Direct-call native overrides for Batch P38-5 `0TH2.BIN` / low-WRAM functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p38_0th2_5.hpp"

namespace thor::probe {

/// Dispatch Batch P38-5 native game functions by guest entry address.
inline bool handle_p38_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002F959Au: {
            c.t = 1;
            st16(c.r[0] + c.r[0], c.r[0]);
            c.t = 0;
            st16(c.r[0] + c.r[0], c.r[0]);
            c.m = c.q = c.t = 0;
            st16(c.r[0] + c.r[0], c.r[0]);
            st16(c.r[0] + c.r[0], c.r[0]);
            c.r[0] = c.macl;
            st16(c.r[0] + c.r[0], c.r[0]);
            c.r[0] = c.mach;
            st16(c.r[0] + c.r[0], c.r[0]);
            sh2_sleep(c, thor::game::P38_5_kSleepPc_002F95B2);
            st16(c.r[0] + c.r[0], c.r[0]);
            st16(c.r[0] + c.r[0], c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x060149ACu: {
            const uint32_t ptr = ld32(thor::game::P38_5_kAddrPtr_06088518);
            st8(ptr + 3u, 0x80u);
            c.pc = c.pr;
            return true;
        }
        case 0x0601D518u: {
            const uint32_t entry = thor::game::p38_5_actor_pair_addr(static_cast<int16_t>(c.r[4]));
            const int16_t active = static_cast<int16_t>(ld16(entry));
            c.t = (active > 0) ? 1u : 0u;
            if (active > 0) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(entry + 20u))));
            } else {
                c.r[0] = 0xFFFFFFFFu;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603BD0Au: {
            const uint32_t actor = c.r[4];
            st8(actor + 95u, 0u);
            const uint8_t flags = static_cast<uint8_t>(ld8(actor + 7u));
            st8(actor + 7u, thor::game::p38_5_actor_flags_clear0_set4(flags));
            c.pc = c.pr;
            return true;
        }
        case 0x0606196Au: {
            const uint32_t ext = c.r[4] + thor::game::P38_5_kActorExtOffset_D4;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 34u))));
            c.r[6] = 0x307u;
            c.r[7] = 0x24u;
            native_tail_jmp(c, 0x0601C100u);
            return true;
        }
        case 0x06067C98u: {
            const uint32_t actor = c.r[4];
            st8(actor + 95u, 6u);
            const uint8_t flags = static_cast<uint8_t>(ld8(actor + 7u));
            st8(actor + 7u, thor::game::p38_5_actor_flags_set15(flags));
            c.r[5] = 0xBu;
            native_tail_jmp(c, 0x06017010u);
            return true;
        }
        case 0x0606DF72u: {
            const uint32_t dst = c.r[1];
            const uint32_t src = c.r[2];
            st32(dst + 8u, ld32(src + 8u));
            st32(dst + 4u, ld32(src + 4u));
            const uint32_t v0 = ld32(src);
            st32(dst, v0);
            c.r[0] = v0;
            // Delay slot pops r3 pushed by caller.
            c.r[3] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E3BEu: {
            c.t = (c.r[4] == 0u) ? 1u : 0u;
            if (c.r[4] == 0u) {
                c.r[4] = thor::game::P38_5_kNullArg_0504;
                native_tail_jmp(c, 0x0606F518u);
                return true;
            }
            native_tail_jmp(c, 0x06070218u);
            return true;
        }
        case 0x0606EDF8u: {
            const uint32_t orig = c.r[0];
            c.t = (orig >> 14) & 1u;
            c.r[0] = static_cast<uint32_t>(thor::game::p38_5_asr15(static_cast<int32_t>(orig)));
            c.pc = c.pr;
            return true;
        }
        case 0x060735CEu: {
            c.r[0] = thor::game::p38_5_swap_wb_or_ff80(c.r[0]);
            // Delay slot pops r2 pushed by caller.
            c.r[2] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607E16Au: {
            const uint32_t src = c.r[4];
            st32(c.r[5], ld32(src));
            st32(c.r[6], ld32(src + 4u));
            st32(c.r[7], ld32(src + 44u));
            c.pc = c.pr;
            return true;
        }
        case 0x06081B04u: {
            uint32_t bit2 = 0u;
            uint32_t bit1 = 0u;
            thor::game::p38_5_extract_status_bits(ld32(thor::game::P38_5_kAddrReg_FFFFFFB0), bit2, bit1);
            st32(c.r[4], bit2);
            st32(c.r[4] + 4u, bit1);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
