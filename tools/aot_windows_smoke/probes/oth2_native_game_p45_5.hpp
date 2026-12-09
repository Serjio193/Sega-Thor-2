#pragma once

/// @file oth2_native_game_p45_5.hpp
/// @brief Direct-call native overrides for Batch P45-5 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p45_0th2_5.hpp"

namespace thor::probe {

/**
 * @brief Dispatch Batch P45-5 native game functions by guest entry address.
 * @param c Guest SH-2 CPU context.
 * @param addr Guest entry address being dispatched.
 * @return `true` if `addr` was handled by Batch P45-5, `false` otherwise.
 *
 * Covers: `0x0601A920`, `0x06042698`, `0x0605954A`, `0x0606F434`, `0x0606F452`,
 * `0x0606F470`, `0x0606F48E`, `0x0606F4AC`, `0x0606F4CA`, `0x06074EB0`,
 * `0x0607E0D4`, `0x06081328`.
 * Preserves exact SH-2 semantics, `c.t`, `c.r[15]` stack balance, callee-saved
 * registers (`r14`, `macl`, `mach`, `pr`), and `SH2_POLL(c)` on call/loop edges.
 */
inline bool handle_p45_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601A920u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[0] = thor::game::P45_5_kEntityParamOffset_0601A920;
            c.r[3] = thor::game::P45_5_kCallee_0600406C;
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            st16(c.r[15], c.r[5]);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15]))));
            SH2_POLL(c);
            native_jsr(c, 0x0601A936u, c.r[3]);
            c.r[2] = c.r[0];
            c.r[3] = thor::game::P45_5_kTail_0600DEDC;
            c.r[4] = c.r[14];
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                ld16(c.r[14] + thor::game::P45_5_kEntityAccumOffset_0601A920))));
            c.r[0] += c.r[2];
            st16(c.r[14] + thor::game::P45_5_kEntityAccumOffset_0601A920, c.r[0]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[3]);
            return true;
        }
        case 0x06042698u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = thor::game::P45_5_kSubStructOffset_06042698;
            c.r[15] -= 4u;
            c.r[14] += c.r[4];
            c.r[3] = ld32(c.r[14]);
            st32(c.r[15], c.r[3]);
            c.t = (c.r[3] == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[5] = ld32(c.r[15]);
                c.r[3] = thor::game::P45_5_kCallee_0601B488;
                SH2_POLL(c);
                native_jsr(c, 0x060426B2u, c.r[3]);
                st16(c.r[14] + thor::game::P45_5_kOutHalfOffset_06042698, c.r[0]);
            }
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0605954Au: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[4]);
            SH2_POLL(c);
            native_jsr(c, 0x06059554u, thor::game::P45_5_kCheck_06059574);
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[6] = thor::game::P45_5_kParamPtr_06085F40;
                c.r[4] = ld32(c.r[15]);
                c.r[3] = thor::game::P45_5_kCallee_0601BF98;
                c.r[5] = thor::game::P45_5_kParamArg_0605954A;
                SH2_POLL(c);
                native_jsr(c, 0x06059562u, c.r[3]);
                c.r[15] += 4u;
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
                c.r[15] += 4u;
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606F434u:
        case 0x0606F452u:
        case 0x0606F470u:
        case 0x0606F48Eu:
        case 0x0606F4ACu:
        case 0x0606F4CAu: {
            const int32_t slot = thor::game::p45_5_callback_slot_index(addr);
            c.r[0] = static_cast<uint32_t>(slot) << 2u;
            c.r[1] = thor::game::P45_5_kCallbackTable_06086B40;
            c.r[2] = ld32(c.r[0] + c.r[1]);
            c.t = thor::game::p45_5_has_callback(c.r[2]) ? 0u : 1u;
            if (c.t == 0u) {
                c.r[15] -= 4u;
                st32(c.r[15], c.macl);
                c.r[15] -= 4u;
                st32(c.r[15], c.mach);
                c.r[15] -= 4u;
                st32(c.r[15], c.pr);
                SH2_POLL(c);
                native_jsr(c, thor::game::P45_5_kCallbackRetPC_0606F4FA, c.r[2]);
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
        case 0x06074EB0u: {
            c.r[0] = thor::game::P45_5_kDestBase_06086F68;
            c.r[7] = thor::game::P45_5_kWordCount_06074EB0;
            c.r[5] = 0u;
            for (;;) {
                c.r[6] = c.r[5] & 0xFFFFu;
                c.r[3] = c.r[0];
                c.t = c.r[6] >> 31;
                c.r[6] <<= 1u;
                c.r[5] += 1u;
                c.r[3] += thor::game::P45_5_kDestOffset_06074EB0;
                c.r[2] = c.r[6];
                c.r[3] += c.r[6];
                c.r[2] += c.r[4];
                c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[2]))));
                st16(c.r[3], c.r[1]);
                c.r[3] = c.r[5] & 0xFFFFu;
                c.t = (static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[7])) ? 1u : 0u;
                if (c.t != 0u) {
                    break;
                }
                SH2_POLL(c);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0607E0D4u: {
            c.r[15] -= 4u;
            c.t = (static_cast<int32_t>(c.r[4]) > 0) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[7] = c.r[5];
                c.r[2] = ld32(c.r[6]);
                c.r[6] = 0u;
                st32(c.r[15], c.r[2]);
                c.t = (static_cast<int32_t>(c.r[6]) >= static_cast<int32_t>(c.r[4])) ? 1u : 0u;
                c.r[5] = c.r[6];
                if (c.t == 0u) {
                    for (;;) {
                        c.r[0] = c.r[15];
                        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
                            static_cast<int8_t>(ld8(c.r[0] + c.r[5]))));
                        c.r[5] += 1u;
                        st8(c.r[7], c.r[3]);
                        c.t = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[4])) ? 1u : 0u;
                        c.r[7] += 1u;
                        if (c.t != 0u) {
                            break;
                        }
                        SH2_POLL(c);
                    }
                }
            }
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06081328u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 8u;
            c.r[3] = thor::game::P45_5_kCallee_06081898;
            c.r[4] = c.r[15];
            SH2_POLL(c);
            native_jsr(c, 0x06081332u, c.r[3]);
            c.r[2] = c.r[15];
            c.r[3] = thor::game::P45_5_kCmdTag_06081328;
            st8(c.r[2], c.r[3]);
            c.r[4] = thor::game::P45_5_kCmdParam_06081328;
            c.r[3] = thor::game::P45_5_kCallee_06077F82;
            SH2_POLL(c);
            native_jsr(c, 0x06081340u, c.r[3]);
            c.r[4] = thor::game::P45_5_kCmdParam_06081328;
            c.r[3] = thor::game::P45_5_kCallee_060818AE;
            c.r[5] = c.r[15];
            SH2_POLL(c);
            native_jsr(c, 0x06081348u, c.r[3]);
            c.r[15] += 8u;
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
