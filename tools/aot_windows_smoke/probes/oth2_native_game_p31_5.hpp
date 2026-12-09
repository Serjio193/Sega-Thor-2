#pragma once

/// @file oth2_native_game_p31_5.hpp
/// @brief Direct-call native overrides for Batch P31-5 `0TH2.BIN` functions (10 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p31_0th2_5.hpp"

namespace thor::probe {

/// Dispatch Batch P31-5 native game functions by guest entry address.
inline bool handle_p31_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E5534u: {
            c.r[3] = thor::game::P31_5_kAddrModeByte_002FDF51;
            const int8_t mode = static_cast<int8_t>(ld8(c.r[3]));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(mode));
            c.r[4] = c.r[0];
            if (thor::game::p31_5_should_dispatch_mode(mode)) {
                c.t = 1u;
                c.r[3] = thor::game::P31_5_kAddrModeParam_002FDF52;
                c.r[6] = thor::game::P31_5_kTransferSize_0100;
                c.r[5] = thor::game::P31_5_kAddrVramDst_25F00000;
                c.r[4] = thor::game::P31_5_kAddrSrcBuf_060D3D18;
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[3]))));
                const uint32_t saved_pr = c.pr;
                native_tail_jmp(c, thor::game::P31_5_kTarget_002E5554);
                c.pc = saved_pr;
                return true;
            }
            c.t = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601432Au: {
            c.r[2] = static_cast<uint32_t>(thor::game::P31_5_kMaxCounter_7);
            c.r[4] = thor::game::P31_5_kAddrCounterA_060886FC;
            int8_t cnt = static_cast<int8_t>(ld8(c.r[4]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(cnt));
            if (!thor::game::p31_5_try_inc_capped_counter(cnt)) {
                c.t = 1u;
                c.pc = c.pr;
                return true;
            }
            c.t = 0u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(cnt));
            c.r[3] = thor::game::P31_5_kTarget_0600F7D6;
            st8(c.r[4], c.r[1]);
            const uint32_t saved_pr = c.pr;
            native_tail_jmp(c, thor::game::P31_5_kTarget_0600F7D6);
            c.pc = saved_pr;
            return true;
        }
        case 0x060143A2u: {
            c.r[2] = static_cast<uint32_t>(thor::game::P31_5_kMaxCounter_7);
            c.r[4] = thor::game::P31_5_kAddrCounterB_06088701;
            int8_t cnt = static_cast<int8_t>(ld8(c.r[4]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(cnt));
            if (!thor::game::p31_5_try_inc_capped_counter(cnt)) {
                c.t = 1u;
                c.pc = c.pr;
                return true;
            }
            c.t = 0u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(cnt));
            c.r[3] = thor::game::P31_5_kTarget_0600F7D6;
            st8(c.r[4], c.r[1]);
            const uint32_t saved_pr = c.pr;
            native_tail_jmp(c, thor::game::P31_5_kTarget_0600F7D6);
            c.pc = saved_pr;
            return true;
        }
        case 0x0601EAF0u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = 1u;
                c.r[3] = thor::game::P31_5_kTarget_0600B70C;
                const uint32_t saved_pr = c.pr;
                native_tail_jmp(c, thor::game::P31_5_kTarget_0600B70C);
                c.pc = saved_pr;
                return true;
            }
            c.t = (c.r[0] == 1u || c.r[0] == 2u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601EFDEu: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = 1u;
                c.r[3] = thor::game::P31_5_kTarget_0600B70C;
                const uint32_t saved_pr = c.pr;
                native_tail_jmp(c, thor::game::P31_5_kTarget_0600B70C);
                c.pc = saved_pr;
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = 1u;
                c.r[5] = 0xAu;
                c.r[2] = thor::game::P31_5_kTarget_0600C592;
                c.r[7] = 0x2D0u;
                c.r[6] = 0xB8u;
                c.r[4] = 0x3u;
                const uint32_t saved_pr = c.pr;
                native_tail_jmp(c, thor::game::P31_5_kTarget_0600C592);
                c.pc = saved_pr;
                return true;
            }
            c.t = (c.r[0] == 2u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06025FB4u: {
            c.r[0] = thor::game::P31_5_kActorTimer80Offset;
            int16_t timer = static_cast<int16_t>(ld16(c.r[0] + c.r[4]));
            const bool hit_zero = thor::game::p31_5_step_timer_to_zero(timer);
            st16(c.r[0] + c.r[4], static_cast<uint16_t>(timer));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(timer));
            if (!hit_zero) {
                c.t = 0u;
                c.pc = c.pr;
                return true;
            }
            c.t = 1u;
            c.r[2] = 0x2u;
            st16(thor::game::P31_5_kActorState7EOffset + c.r[4], c.r[2]);
            c.r[6] = 0x22u;
            c.r[0] = thor::game::P31_5_kActorAnim4COffset;
            st16(c.r[0] + c.r[4], 0xAu);
            c.r[3] = thor::game::P31_5_kTarget_06013924;
            c.r[5] = 0x44u;
            const uint32_t saved_pr = c.pr;
            native_tail_jmp(c, thor::game::P31_5_kTarget_06013924);
            c.pc = saved_pr;
            return true;
        }
        case 0x0602DF72u: {
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(c.r[4] + thor::game::P31_5_kActorFlags05Offset))));
            if ((c.r[0] & 0x1u) == 0u) {
                c.t = 1u;
                c.pc = c.pr;
                return true;
            }
            c.t = 0u;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(c.r[4] + thor::game::P31_5_kActorFlags07Offset)))) & 0xEFu;
            st8(c.r[4] + thor::game::P31_5_kActorFlags07Offset, c.r[0]);
            const uint32_t saved_pr = c.pr;
            native_tail_jmp(c, thor::game::P31_5_kTarget_0602D0CC);
            c.pc = saved_pr;
            return true;
        }
        case 0x06037942u: {
            c.r[0] = thor::game::P31_5_kActorTimer80Offset;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[0] + c.r[4]))));
            if (static_cast<int32_t>(c.r[3]) >= 0) {
                c.t = 1u;
                c.r[2] = thor::game::P31_5_kTarget_06018CC0;
                c.r[5] = 0x2u;
                const uint32_t saved_pr = c.pr;
                native_tail_jmp(c, thor::game::P31_5_kTarget_06018CC0);
                c.pc = saved_pr;
                return true;
            }
            c.t = 0u;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(c.r[4] + thor::game::P31_5_kActorFlags07Offset)))) | 0x11u;
            st8(c.r[4] + thor::game::P31_5_kActorFlags07Offset, c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x060588ACu: {
            const uint32_t actor = c.r[4];
            c.r[0] = thor::game::P31_5_kActorTimer80Offset;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[0] + actor))));
            if (static_cast<int32_t>(c.r[3]) < 0) {
                c.t = 0u;
                c.r[2] = thor::game::P31_5_kTarget_0600B1E6;
                c.r[5] = 0xAu;
                c.r[4] = actor;
                const uint32_t saved_pr = c.pr;
                native_tail_jmp(c, thor::game::P31_5_kTarget_0600B1E6);
                c.pc = saved_pr;
                return true;
            }
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(actor + thor::game::P31_5_kActorFlags05Offset))));
            if ((c.r[0] & 0x1u) == 0u) {
                c.t = 1u;
                c.pc = c.pr;
                return true;
            }
            c.r[6] = thor::game::P31_5_kAddrSharedData_06085F40;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(thor::game::P31_5_kActorParam72Offset + actor))));
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            c.r[4] = actor;
            c.r[5] = c.t ? 0xAu : 0x9u;
            c.r[2] = thor::game::P31_5_kTarget_0601BF98;
            const uint32_t saved_pr = c.pr;
            native_tail_jmp(c, thor::game::P31_5_kTarget_0601BF98);
            c.pc = saved_pr;
            return true;
        }
        case 0x0607757Cu: {
            const uint16_t state = static_cast<uint16_t>(ld16(thor::game::P31_5_kAddrPollState_06086B20));
            c.r[0] = static_cast<uint32_t>(state);
            if (state == 1u) {
                c.r[4] = thor::game::P31_5_kAddrPollCount_06086B2C;
                int32_t count = static_cast<int32_t>(ld32(c.r[4]));
                const int32_t limit = static_cast<int32_t>(ld32(thor::game::P31_5_kAddrPollLimit_06086B28));
                const bool keep_waiting = thor::game::p31_5_step_poll_counter(state, limit, count);
                st32(c.r[4], static_cast<uint32_t>(count));
                c.r[2] = static_cast<uint32_t>(count);
                c.r[3] = static_cast<uint32_t>(limit);
                if (keep_waiting) {
                    c.t = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }
            c.t = 0u;
            c.r[3] = thor::game::P31_5_kTarget_0607557E;
            const uint32_t saved_pr = c.pr;
            native_tail_jmp(c, thor::game::P31_5_kTarget_0607557E);
            c.pc = saved_pr;
            return true;
        }
        default:
            return false;
    }
}

}  // namespace thor::probe
