#pragma once
/**
 * @file oth2_native_game_p33_5.hpp
 * @brief Direct-call native overrides for Batch P33-5 `0TH2.BIN` functions (12 funcs).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p33_0th2_5.hpp"

namespace thor::probe {

/// Dispatch Batch P33-5 native game functions by guest entry address.
inline bool handle_p33_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E76F8u: {
            // Pack 3-byte ID from r4 + trailing 0 into a 16-byte stack buffer,
            // push 1, sign-extend 16-bit r5/r6/r7, and call 0x002E73FC.
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 16u;
            c.r[14] = c.r[15] + 12u;
            st16(c.r[15] + 4u, static_cast<uint16_t>(c.r[5]));
            st16(c.r[15] + 8u, static_cast<uint16_t>(c.r[6]));
            st16(c.r[15], static_cast<uint16_t>(c.r[7]));
            st8(c.r[14], static_cast<uint8_t>(c.r[4] >> 24));
            st8(c.r[14] + 1u, static_cast<uint8_t>(c.r[4] >> 16));
            st8(c.r[14] + 2u, static_cast<uint8_t>(c.r[4] >> 8));
            st8(c.r[14] + 3u, 0u);
            c.r[15] -= 4u;
            st32(c.r[15], 1u);
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15] + 4u)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15] + 12u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15] + 8u)));
            c.r[4] = c.r[14];
            native_jsr(c, 0x002E7738u, thor::game::P33_5_kTarget_002E73FC);
            c.r[15] += 20u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x002EB61Eu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[13]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[13] = c.r[14] + thor::game::P33_5_kSubStructOffset_D4;
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 8u)));
            native_jsr(c, 0x002EB632u, thor::game::P33_5_kTarget_06018250);
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[13] = ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[14] = ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13])));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 2u)));
            c.r[4] = c.r[14];
            native_jsr(c, 0x002EB640u, thor::game::P33_5_kTarget_002EB3E4);
            const uint16_t next_val =
                static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[13] + 10u)) + 2);
            st16(c.r[14] + 0x4Cu, next_val);
            const uint16_t dec_val =
                static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[14] + 0x7Eu)) - 1);
            st16(c.r[14] + 0x7Eu, dec_val);
            st8(thor::game::P33_5_kAddrStateByte_06088B0F, 5u);
            c.r[0] = 0x7Eu;
            c.r[1] = thor::game::P33_5_kAddrStateByte_06088B0F;
            c.r[2] = 5u;
            c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(dec_val));
            c.r[4] = c.r[14];
            c.r[5] = 0x72u;
            c.r[6] = 0x20u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, thor::game::P33_5_kTarget_06013924);
            return true;
        }
        case 0x0600A3FAu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            const int8_t gate = static_cast<int8_t>(ld8(thor::game::P33_5_kAddrGateFlag_06088B03));
            c.t = (gate == 0);
            if (!c.t) {
                c.r[4] = ld32(thor::game::P33_5_kAddrHandlePtr_0609BA9C);
                native_jsr(c, 0x0600A40Cu, thor::game::P33_5_kTarget_06078A72);
                c.t = (static_cast<int32_t>(c.r[0]) >= 0);
                if (!c.t) {
                    c.r[4] = 0xEu;
                    native_jsr(c, 0x0600A414u, thor::game::P33_5_kTarget_0600A428);
                }
                c.r[4] = ld32(thor::game::P33_5_kAddrHandlePtr_0609BA9C);
                native_jsr(c, 0x0600A41Cu, thor::game::P33_5_kTarget_06078498);
                st8(thor::game::P33_5_kAddrGateFlag_06088B03, 0u);
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06010094u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            const uint32_t f12 = ld32(c.r[14] + 12u);
            if (f12 != 0u) {
                c.r[0] = 0u;
                c.t = false;
            } else if ((ld32(c.r[14] + 0xBCu) & 0x80000000u) == 0u) {
                c.r[0] = 0u;
                c.t = true;
            } else {
                c.r[6] = 39u;
                c.r[5] = 29u;
                c.r[4] = c.r[14];
                native_jsr(c, 0x060100B4u, thor::game::P33_5_kTarget_0600B204);
                const uint8_t dir = ld8(c.r[14] + 92u);
                st8(thor::game::P33_5_kAddrDirByte_06094F4D, dir);
                st8(c.r[14] + 92u, 0u);
                st8(c.r[14] + 7u, static_cast<uint8_t>(ld8(c.r[14] + 7u) | 0x11u));
                const uint32_t actor = ld32(thor::game::P33_5_kAddrActorPtr_06094F48);
                st16(actor + 16u, thor::game::P33_5_kInitValue_2710);
                st16(actor + 22u, ld16(c.r[14] + 20u));
                c.r[6] = 32u;
                c.r[5] = 0xB0u;
                c.r[4] = c.r[14];
                native_jsr(c, 0x060100DEu, thor::game::P33_5_kTarget_06013924);
                c.r[0] = 1u;
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06014BDCu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[13]);
            c.r[14] = thor::game::P33_5_kAddrCmdBuf_06083C84;
            c.r[13] = thor::game::P33_5_kWaitTickInit_0200;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            st8(c.r[14], 5u);
            st8(c.r[14] + 2u, 0u);
            st8(c.r[14] + 3u, 127u);
            st8(c.r[14] + 4u, 0u);
            st8(c.r[14] + 16u, 1u);
            st8(c.r[14] + 18u, 0u);
            st8(c.r[14] + 19u, 0u);
            st8(c.r[14] + 20u, 0u);
            st8(c.r[14] + 21u, 0u);
            c.r[6] = c.r[14];
            for (;;) {
                c.r[5] = c.r[14];
                c.r[4] = 2u;
                native_jsr(c, 0x06014C24u, thor::game::P33_5_kTarget_06014A34);
                c.t = (c.r[0] == 1u);
                if (!c.t) {
                    break;
                }
                int32_t cnt = static_cast<int32_t>(c.r[13]);
                while (cnt > 0) {
                    st32(thor::game::P33_5_kAddrWaitTick_06096504, static_cast<uint32_t>(cnt));
                    --cnt;
                    st32(thor::game::P33_5_kAddrWaitTick_06096504, static_cast<uint32_t>(cnt));
                    --cnt;
                    SH2_POLL(c);
                }
                c.r[4] = static_cast<uint32_t>(cnt);
                SH2_POLL(c);
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601980Eu: {
            c.r[6] = 0u;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            st32(c.r[15], c.macl);
            c.macl = c.r[5] * thor::game::P33_5_kMoveScale_AD;
            c.r[0] = 0xC8u;
            c.r[1] = c.macl;
            native_jsr(c, 0x06019820u, thor::game::P33_5_kTarget_0606DD04);
            c.r[7] = c.r[0];
            const int8_t dir = static_cast<int8_t>(ld8(c.r[4] + 92u));
            switch (dir) {
                case 0:
                    st32(c.r[4] + 64u, c.r[6]);
                    c.r[7] = 0u - c.r[7];
                    st32(c.r[4] + 68u, c.r[7]);
                    c.t = true;
                    break;
                case 1:
                    st32(c.r[4] + 64u, c.r[5]);
                    st32(c.r[4] + 68u, c.r[6]);
                    c.t = true;
                    break;
                case 2:
                    st32(c.r[4] + 64u, c.r[6]);
                    st32(c.r[4] + 68u, c.r[7]);
                    c.t = true;
                    break;
                case 3:
                    c.r[5] = 0u - c.r[5];
                    st32(c.r[4] + 64u, c.r[5]);
                    st32(c.r[4] + 68u, c.r[6]);
                    c.t = true;
                    break;
                default:
                    c.t = false;
                    break;
            }
            c.macl = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601BEC0u: {
            c.r[4] &= thor::game::P33_5_kBitMask20_000FFFFF;
            c.r[0] = thor::game::p33_5_scan_slot_offset(c.r[4], c.r[5]);
            c.pc = c.pr;
            return true;
        }
        case 0x0601DED0u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                native_jsr(c, 0x0601DEEAu, thor::game::P33_5_kTarget_0600B70C);
                native_jsr(c, 0x0601DEF0u, thor::game::P33_5_kTarget_0600C97E);
                st8(thor::game::P33_5_kAddrClearFlag_06096A46, 0u);
            } else if (mode == 1u) {
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                native_tail_jmp(c, thor::game::P33_5_kTarget_0600C380);
                return true;
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601E30Au: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                native_tail_jmp(c, thor::game::P33_5_kTarget_0600B70C);
                return true;
            }
            if (mode == 1u) {
                native_jsr(c, 0x0601E32Au, thor::game::P33_5_kTarget_0600C380);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[7] = 0x218u;
                    c.r[6] = 0xD0u;
                    c.r[5] = 0xD0u + 76u;
                    c.r[4] = 3u;
                    native_jsr(c, 0x0601E33Eu, thor::game::P33_5_kTarget_0600C592);
                    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                    c.t = (c.r[0] == 0u);
                }
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601E9AAu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                native_tail_jmp(c, thor::game::P33_5_kTarget_0600B70C);
                return true;
            }
            if (mode == 1u) {
                native_jsr(c, 0x0601E9CAu, thor::game::P33_5_kTarget_0600C380);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[7] = 0x208u;
                    c.r[6] = 0xD0u;
                    c.r[5] = 0xD0u + 119u;
                    c.r[4] = 3u;
                    native_jsr(c, 0x0601E9DEu, thor::game::P33_5_kTarget_0600C592);
                    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                    c.t = (c.r[0] == 0u);
                }
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602188Eu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[13]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[13] = thor::game::P33_5_kAddrTargetStruct_06088D14;
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + 20u)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + 16u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 20u)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 16u)));
            native_jsr(c, 0x060218ACu, thor::game::P33_5_kTarget_0606BEAC);
            const uint32_t tier = thor::game::p33_5_classify_distance(static_cast<int16_t>(c.r[0]));
            if (tier == 2u) {
                c.r[4] = c.r[14];
                native_jsr(c, 0x060218BAu, thor::game::P33_5_kTarget_06021948);
                c.r[0] = 1u;
            } else if (tier == 1u) {
                c.r[4] = c.r[14];
                native_jsr(c, 0x060218C8u, thor::game::P33_5_kTarget_060218FE);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06022682u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = thor::game::P33_5_kAddrStateStruct_06088F3C;
            c.r[5] = 2u;
            native_jsr(c, 0x0602268Eu, thor::game::P33_5_kTarget_0601A338);
            if (c.r[0] != 0u) {
                const int16_t state = static_cast<int16_t>(ld16(c.r[14]));
                c.t = (state == 6);
                if (c.t) {
                    st16(c.r[14] + thor::game::P33_5_kSubStructOffset_D4 + 28u, 0u);
                }
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
