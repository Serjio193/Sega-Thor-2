#pragma once
/**
 * @file oth2_native_game_p32_5.hpp
 * @brief Direct-call native overrides for Batch P32-5 `0TH2.BIN` functions (12 funcs).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p32_0th2_5.hpp"

namespace thor::probe {

/// Dispatch Batch P32-5 native game functions by guest entry address.
inline bool handle_p32_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E8596u: {
            uint32_t ptr = thor::game::P32_5_kAddrSlotTable_0608C0D4;
            uint32_t val = 0u;
            for (uint32_t i = 0u; i < thor::game::P32_5_kSlotCount_500; ++i) {
                st16(ptr, 0u);
                st16(ptr + 2u, static_cast<uint16_t>(val));
                ptr += thor::game::P32_5_kSlotStride_8;
                val += thor::game::P32_5_kSlotValStep_14;
            }
            c.r[0] = val - thor::game::P32_5_kSlotValStep_14;
            c.r[4] = ptr;
            c.r[5] = val;
            c.r[6] = 0u;
            c.r[7] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x002EB232u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            native_jsr(c, 0x002EB238u, thor::game::P32_5_kTarget_002EB1C2);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[1] = thor::game::P32_5_kAddrStatusFlag_060917B8;
                c.r[0] = 0u;
                st8(c.r[1], 0u);
            } else {
                c.r[2] = thor::game::P32_5_kAddrStatusFlag_060917B8;
                c.r[3] = 1u;
                st8(c.r[2], 1u);
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06006D96u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            st32(c.r[15], thor::game::P32_5_kStackSentinel_11111111);
            const int8_t idx = static_cast<int8_t>(ld8(thor::game::P32_5_kAddrIndexByte_06093206));
            c.r[0] = static_cast<uint32_t>(thor::game::P32_5_kParamBaseOffset_00CB);
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(idx));
            c.r[2] = thor::game::P32_5_kAddrIndexByte_06093206;
            c.r[3] = thor::game::P32_5_kTarget_06004F00;
            c.r[4] = 0xA0u;
            c.r[5] = thor::game::p32_5_calc_06006D96_param(idx);
            c.r[6] = 2u;
            c.r[7] = 5u;
            c.t = (idx < 0);
            native_jsr(c, 0x06006DB6u, thor::game::P32_5_kTarget_06004F00);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600A878u: {
            const int8_t gate = static_cast<int8_t>(ld8(thor::game::P32_5_kAddrGateFlag_06088B04));
            if (gate == 0) {
                c.r[0] = 1u;
                c.r[2] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            native_jsr(c, 0x0600A88Cu, thor::game::P32_5_kTarget_0600A2EE);
            c.t = (c.r[0] == 1u);
            c.r[4] = c.r[0];
            if (c.t) {
                c.r[2] = thor::game::P32_5_kAddrGateFlag_06088B04;
                c.r[3] = 0u;
                st8(c.r[2], 0u);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06010AF8u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[3] = thor::game::P32_5_kTarget_0600B204;
            c.r[5] = 0x32u;
            c.r[6] = 0x44u;
            native_jsr(c, 0x06010B02u, thor::game::P32_5_kTarget_0600B204);
            c.r[4] = thor::game::P32_5_kAddrActorPtr_06094F48;
            c.r[2] = ld32(c.r[4]);
            st16(c.r[2] + 16u, 0xCu);
            c.r[3] = ld32(c.r[4]);
            c.r[0] = 2u;
            st8(c.r[3] + 11u, 2u);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060144ACu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[2] = thor::game::P32_5_kAddrFlagByte_06088702;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[2]))));
            native_jsr(c, 0x060144B4u, thor::game::P32_5_kTarget_0601443A);
            c.r[3] = thor::game::P32_5_kAddrFlagByte_06088702;
            c.r[1] = 1u;
            st8(c.r[3], 1u);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06015304u: {
            const uint32_t desc = thor::game::P32_5_kAddrDescBase_06095044;
            st16(desc, 0u);
            st32(desc + 4u, thor::game::P32_5_kDescAddr_0027C000);
            st32(desc + 8u, thor::game::P32_5_kDescSize_00010000);
            st16(thor::game::P32_5_kAddrClearWord_06095350, 0u);
            const uint32_t start = thor::game::P32_5_kAddrClearArray_060954DC;
            const uint32_t end = start + thor::game::P32_5_kClearArraySpan_0400;
            for (uint32_t p = start; p < end; p += 4u) {
                st16(p, 0u);
            }
            c.r[2] = thor::game::P32_5_kDescSize_00010000;
            c.r[3] = thor::game::P32_5_kAddrClearWord_06095350;
            c.r[4] = end;
            c.r[5] = 0u;
            c.r[6] = end;
            c.r[7] = start;
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06019DA2u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            const int32_t dx = static_cast<int16_t>(c.r[5]) - static_cast<int16_t>(ld16(c.r[4] + 16u));
            const int32_t dy = static_cast<int16_t>(c.r[6]) - static_cast<int16_t>(ld16(c.r[4] + 20u));
            c.r[5] = static_cast<uint32_t>(dx) << 16;
            c.r[6] = static_cast<uint32_t>(dy) << 16;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[7])));
            st32(c.r[15], c.r[0]);
            c.r[3] = thor::game::P32_5_kTarget_0606DD04;
            c.r[1] = c.r[5];
            native_jsr(c, 0x06019DC0u, thor::game::P32_5_kTarget_0606DD04);
            c.r[5] = c.r[0];
            c.r[0] = ld32(c.r[15]);
            c.r[2] = thor::game::P32_5_kTarget_0606DD04;
            c.r[1] = c.r[6];
            native_jsr(c, 0x06019DCAu, thor::game::P32_5_kTarget_0606DD04);
            c.r[6] = c.r[0];
            st32(c.r[4] + 0x40u, c.r[5]);
            c.r[0] = 0x44u;
            st32(c.r[4] + 0x44u, c.r[6]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601B44Cu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            const int32_t x1 = static_cast<int16_t>(c.r[4]);
            const int32_t y1 = static_cast<int16_t>(c.r[5]);
            const int32_t x2 = static_cast<int16_t>(c.r[6]);
            const int32_t y2 = static_cast<int16_t>(c.r[7]);
            c.r[1] = thor::game::P32_5_kTarget_0606BFBC;
            c.r[2] = static_cast<uint32_t>(y1);
            c.r[3] = static_cast<uint32_t>(x1);
            c.r[4] = static_cast<uint32_t>(y2 - y1);
            c.r[5] = static_cast<uint32_t>(x2 - x1);
            native_jsr(c, 0x0601B474u, thor::game::P32_5_kTarget_0606BFBC);
            const int16_t raw_angle = static_cast<int16_t>(c.r[0]);
            c.t = (static_cast<int32_t>(raw_angle) > 180);
            c.r[4] = static_cast<uint32_t>(thor::game::p32_5_wrap_angle_180(raw_angle));
            c.r[0] = c.r[4];
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601D048u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = c.r[4] + thor::game::P32_5_kSubStructOffset_D4;
            c.r[5] = c.r[14] + 14u;
            const int16_t seed = static_cast<int16_t>(ld16(thor::game::P32_5_kAddrVariantSeed_06088B0A));
            c.r[0] = thor::game::p32_5_calc_variant_id(seed);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[0]);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 6u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 8u))));
            native_jsr(c, 0x0601D06Au, thor::game::P32_5_kTarget_0601CA9E);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601EE48u:
        case 0x0601F176u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P32_5_kTarget_0600B70C;
                native_tail_jmp(c, thor::game::P32_5_kTarget_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[15] -= 4u;
                st32(c.r[15], c.pr);
                c.r[4] = 3u;
                c.r[2] = thor::game::P32_5_kTarget_0600C592;
                if (addr == 0x0601EE48u) {
                    c.r[5] = 0x37u;
                    c.r[6] = 0x348u;
                    c.r[7] = 0x128u;
                    native_jsr(c, 0x0601EE6Eu, thor::game::P32_5_kTarget_0600C592);
                } else {
                    c.r[5] = 0x1Eu;
                    c.r[6] = 0x150u;
                    c.r[7] = 0x2F0u;
                    native_jsr(c, 0x0601F19Cu, thor::game::P32_5_kTarget_0600C592);
                }
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

}  // namespace thor::probe
