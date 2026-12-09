#pragma once

/// @file oth2_native_game_p46_5.hpp
/// @brief Direct-call native overrides for Batch P46-5 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p46_0th2_5.hpp"

namespace thor::probe {

/**
 * @brief Dispatch Batch P46-5 native game functions by guest entry address.
 * @param c Guest SH-2 CPU context.
 * @param addr Guest entry address being dispatched.
 * @return `true` if `addr` was handled by Batch P46-5, `false` otherwise.
 *
 * Covers: `0x0601B820`, `0x06035F96`, `0x0603F6C0`, `0x0604F7A6`, `0x0605568C`,
 * `0x0605FF54`, `0x0606805C`, `0x0606BDF2`, `0x0606FB8C`, `0x0607958A`,
 * `0x0607F1D6`, `0x06081518`.
 * Preserves exact SH-2 semantics, `c.t`, `c.r[15]` stack balance, callee-saved
 * registers (`r13`, `r14`, `pr`), and `SH2_POLL(c)` on call/loop edges.
 */
inline bool handle_p46_5_game_func(SH2Context& c, uint32_t addr) {
    // 0x0601B820, 0x06035F96, 0x0603F6C0 stay on SaturnKit fallback.
    switch (addr) {
        case 0x0604F7A6u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[3] = thor::game::P46_5_kCallee_06019344;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[4]);
            c.r[4] = thor::game::P46_5_kArg_0604F7A6;
            SH2_POLL(c);
            native_jsr(c, 0x0604F7B2u, c.r[3]);
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            c.r[4] = c.r[0];
            if (c.t != 0u) {
                c.r[15] += 4u;
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }
            c.r[2] = ld32(c.r[15]);
            c.r[0] = thor::game::P46_5_kWordConst_0604F7A6;
            c.r[3] = thor::game::P46_5_kCallee_0606DF28;
            c.r[1] = c.r[4];
            SH2_POLL(c);
            native_jsr(c, 0x0604F7CAu, c.r[3]);
            c.r[6] = thor::game::P46_5_kGlobalPtr_06085DD4;
            c.r[2] = thor::game::P46_5_kCallee_0601BF98;
            c.r[5] = thor::game::P46_5_kParamArg_0604F7A6;
            SH2_POLL(c);
            native_jsr(c, 0x0604F7D2u, c.r[2]);
            c.r[0] = 0u;
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0605568Cu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[3] = thor::game::P46_5_kSubStructOff_0605568C;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[2] = thor::game::P46_5_kCallee_0601C68C;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[4]);
            c.r[14] += c.r[3];
            c.r[4] = ld32(c.r[14] + thor::game::P46_5_kSubPtrOff_0605568C);
            SH2_POLL(c);
            native_jsr(c, 0x060556A0u, c.r[2]);
            c.r[3] = thor::game::P46_5_kParamFlags_0605568C;
            c.r[6] = thor::game::P46_5_kParamArg_0605568C;
            c.r[2] = thor::game::P46_5_kCallee_0601CA3A;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[14] + thor::game::P46_5_kSubHalfOff_0605568C))));
            c.r[7] = c.r[0];
            c.r[4] = ld32(c.r[15] + 4u);
            c.r[5] = ld32(c.r[14] + thor::game::P46_5_kSubPtrOff_0605568C);
            SH2_POLL(c);
            native_jsr(c, 0x060556B2u, c.r[2]);
            c.r[15] += 8u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0605FF54u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(c.r[14] + thor::game::P46_5_kFlagOff_0605FF54))));
            c.t = ((c.r[0] & thor::game::P46_5_kFlagMask_0605FF54) == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[3] = thor::game::P46_5_kTail_06013924;
                c.r[6] = thor::game::P46_5_kArg6_0605FF54;
                c.r[5] = thor::game::P46_5_kArg5_0605FF54;
                c.r[4] = c.r[14];
                SH2_POLL(c);
                native_jsr(c, 0x0605FF6Au, c.r[3]);
                c.r[2] = thor::game::P46_5_kOutAVal_0605FF54;
                c.r[0] = thor::game::P46_5_kOutAOff_0605FF54;
                c.r[3] = thor::game::P46_5_kOutBVal_0605FF54;
                st16(c.r[0] + c.r[14], c.r[2]);
                c.r[0] = thor::game::P46_5_kOutBOff_0605FF54;
                st16(c.r[0] + c.r[14], c.r[3]);
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606805Cu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[3] = thor::game::P46_5_kStateVal_0606805C;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            c.r[0] = thor::game::P46_5_kStateOff_0606805C;
            st8(c.r[0] + c.r[14], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(c.r[14] + thor::game::P46_5_kFlagsOff_0606805C))));
            c.r[3] = thor::game::P46_5_kAuxVal_0606805C;
            c.r[0] |= thor::game::P46_5_kFlagsMask_0606805C;
            st8(c.r[14] + thor::game::P46_5_kFlagsOff_0606805C, c.r[0]);
            c.r[0] = thor::game::P46_5_kAuxOff_0606805C;
            st8(c.r[0] + c.r[14], c.r[3]);
            c.r[3] = thor::game::P46_5_kCallee_060180C8;
            c.r[4] = c.r[14];
            SH2_POLL(c);
            native_jsr(c, 0x0606807Au, c.r[3]);
            c.r[5] = thor::game::P46_5_kTailArg5_0606805C;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[4] = c.r[14];
            c.r[2] = thor::game::P46_5_kTail_06017010;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[2]);
            return true;
        }
        case 0x0606BDF2u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[3] = thor::game::P46_5_kCallee_0601A94A;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[4]);
            SH2_POLL(c);
            native_jsr(c, 0x0606BDFEu, c.r[3]);
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[6] = thor::game::P46_5_kGlobalPtr_060864A4;
                c.r[4] = ld32(c.r[15]);
                c.r[3] = thor::game::P46_5_kCallee_0601BF98;
                c.r[5] = thor::game::P46_5_kParamArg_0606BDF2;
                SH2_POLL(c);
                native_jsr(c, 0x0606BE0Cu, c.r[3]);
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
        case 0x0606FB8Cu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            st32(c.r[15], c.r[13]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[4] = ld32(c.r[14]);
            c.r[13] = c.r[4] + thor::game::P46_5_kSubOff_0606FB8C;
            c.r[4] = c.r[14];
            SH2_POLL(c);
            native_jsr(c, 0x0606FB9Eu, thor::game::P46_5_kCallee_0606FB46);
            c.r[0] = ld32(c.r[13] + thor::game::P46_5_kStateField_0606FB8C);
            c.t = thor::game::p46_5_should_trigger_state4_0606FB8C(c.r[0]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[3] = thor::game::P46_5_kCallee_06073124;
                c.r[4] = c.r[14];
                SH2_POLL(c);
                native_jsr(c, 0x0606FBAAu, c.r[3]);
            }
            c.r[2] = thor::game::P46_5_kNextState_0606FB8C;
            st32(c.r[13] + thor::game::P46_5_kStateField_0606FB8C, c.r[2]);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607958Au: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            c.r[4] += thor::game::P46_5_kCheckOff_0607958A;
            c.r[0] = ld32(c.r[4]);
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[3] = thor::game::P46_5_kCallee_0607E326;
                c.r[4] = c.r[14];
                SH2_POLL(c);
                native_jsr(c, 0x0607959Eu, c.r[3]);
            } else {
                c.r[0] = thor::game::P46_5_kField54_0607958A;
                st32(c.r[0] + c.r[14], c.r[5]);
                c.r[3] = 0u;
                c.r[0] = thor::game::P46_5_kField58_0607958A;
                st32(c.r[0] + c.r[14], c.r[3]);
            }
            c.r[3] = 0u;
            c.r[0] = thor::game::P46_5_kField50_0607958A;
            st32(c.r[0] + c.r[14], c.r[3]);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607F1D6u: {
            c.r[1] = 1u;
            c.r[7] = thor::game::P46_5_kSlotCapacity_0607F1D6;
            c.r[6] = thor::game::P46_5_kSlotTablePtr_06088648;
            c.r[5] = 0u;
            for (;;) {
                c.r[0] = ld32(c.r[6]);
                c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[5]))));
                c.t = (c.r[3] == 0u) ? 1u : 0u;
                if (c.t != 0u) {
                    c.r[0] = ld32(c.r[6]);
                    st8(c.r[0] + c.r[5], c.r[1]);
                    st32(c.r[4], c.r[5]);
                    c.r[0] = 0u;
                    c.pc = c.pr;
                    return true;
                }
                c.r[5] += 1u;
                c.t = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[7])) ? 1u : 0u;
                if (c.t != 0u) {
                    break;
                }
                SH2_POLL(c);
            }
            c.r[3] = 0xFFFFFFFFu;
            st32(c.r[4], c.r[3]);
            c.r[0] = static_cast<uint32_t>(thor::game::P46_5_kSlotFullRet_0607F1D6);
            c.pc = c.pr;
            return true;
        }
        case 0x06081518u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 12u;
            st32(c.r[15], c.r[4]);
            c.r[4] = c.r[15] + 4u;
            c.r[3] = thor::game::P46_5_kCallee_06081898;
            SH2_POLL(c);
            native_jsr(c, 0x06081526u, c.r[3]);
            c.r[2] = c.r[15] + 4u;
            c.r[3] = thor::game::P46_5_kCmdTag_06081518;
            c.r[5] = c.r[15] + 4u;
            st8(c.r[2], c.r[3]);
            c.r[2] = c.r[15] + 4u;
            c.r[3] = ld32(c.r[15]);
            c.r[0] = thor::game::p46_5_cmd_byte_06081518(c.r[3]);
            st8(c.r[2] + 1u, c.r[0]);
            c.r[3] = thor::game::P46_5_kCallee_060818AE;
            c.r[4] = 0u;
            SH2_POLL(c);
            native_jsr(c, 0x06081542u, c.r[3]);
            c.r[15] += 12u;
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
