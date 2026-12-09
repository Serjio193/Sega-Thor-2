/// @file standalone_0th2_p32_35_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 3 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p32_0th2_4.hpp"
#include "thor/game/p32_0th2_5.hpp"
#include "thor/game/p33_0th2_1.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s3(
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
        case 0x06019478u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[8]);
            c.r[8] = c.r[5] + 101u;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[5]);
            c.r[3] = thor::game::P32_4_FN_0601B23A;
            call(c, 0x06019488u, thor::game::P32_4_FN_0601B23A);
            m.st8(c.r[8], c.r[0]);

            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[8] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601AA62u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[13]);
            c.r[14] = c.r[5];
            c.r[13] = c.r[4];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 16u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 20u))));
            c.r[3] = thor::game::P32_4_FN_0606BEE8;
            call(c, 0x0601AA80u, thor::game::P32_4_FN_0606BEE8);

            c.r[4] = 0u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 24u))));
            c.r[6] = c.r[0];
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 24u))));
            c.r[3] = thor::game::P32_4_FN_0606BEE8;
            call(c, 0x0601AA90u, thor::game::P32_4_FN_0606BEE8);

            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601D010u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            const uint32_t orig_r4 = c.r[4];
            c.r[14] = orig_r4 + 0xD4u;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            m.st32(c.r[15], orig_r4);

            c.r[4] = c.r[14] + 14u;
            call(c, 0x0601D024u, thor::game::P32_4_FN_0601C68C);

            const uint16_t rng = static_cast<uint16_t>(m.ld16(thor::game::P32_4_ADDR_RNG_WORD_06088B0A));
            const uint32_t sfx_id = thor::game::p32_4_select_sfx_0601D010(rng);
            c.r[15] -= 4u;
            m.st32(c.r[15], sfx_id);

            c.r[4] = m.ld32(c.r[15] + 4u);
            c.r[5] = c.r[14] + 14u;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 8u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 6u))));
            call(c, 0x0601D040u, thor::game::P32_4_FN_0601CA3A);

            c.r[15] += 8u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601EE16u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P32_4_FN_0600B70C;
                tail(c, thor::game::P32_4_FN_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[15] -= 4u;
                m.st32(c.r[15], c.pr);
                c.r[7] = 0x188u;
                c.r[5] = 4u;
                c.r[2] = thor::game::P32_4_FN_0600C592;
                c.r[6] = 0x200u;
                c.r[4] = 3u;
                call(c, 0x0601EE3Eu, thor::game::P32_4_FN_0600C592);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = c.pr;
            return true;
        }
        case 0x0601F07Au: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P32_4_FN_0600B70C;
                tail(c, thor::game::P32_4_FN_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[15] -= 4u;
                m.st32(c.r[15], c.pr);
                c.r[7] = 0x228u;
                c.r[6] = 0xC0u;
                c.r[5] = 0x247u;
                c.r[2] = thor::game::P32_4_FN_0600C592;
                c.r[4] = 3u;
                call(c, 0x0601F0A0u, thor::game::P32_4_FN_0600C592);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = c.pr;
            return true;
        }
        case 0x06006D96u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            m.st32(c.r[15], thor::game::P32_5_kStackSentinel_11111111);
            const int8_t idx = static_cast<int8_t>(m.ld8(thor::game::P32_5_kAddrIndexByte_06093206));
            c.r[0] = static_cast<uint32_t>(thor::game::P32_5_kParamBaseOffset_00CB);
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(idx));
            c.r[2] = thor::game::P32_5_kAddrIndexByte_06093206;
            c.r[3] = thor::game::P32_5_kTarget_06004F00;
            c.r[4] = 0xA0u;
            c.r[5] = thor::game::p32_5_calc_06006D96_param(idx);
            c.r[6] = 2u;
            c.r[7] = 5u;
            c.t = (idx < 0);
            call(c, 0x06006DB6u, thor::game::P32_5_kTarget_06004F00);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600A878u: {
            const int8_t gate = static_cast<int8_t>(m.ld8(thor::game::P32_5_kAddrGateFlag_06088B04));
            if (gate == 0) {
                c.r[0] = 1u;
                c.r[2] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            call(c, 0x0600A88Cu, thor::game::P32_5_kTarget_0600A2EE);
            c.t = (c.r[0] == 1u);
            c.r[4] = c.r[0];
            if (c.t) {
                c.r[2] = thor::game::P32_5_kAddrGateFlag_06088B04;
                c.r[3] = 0u;
                m.st8(c.r[2], 0u);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06010AF8u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[3] = thor::game::P32_5_kTarget_0600B204;
            c.r[5] = 0x32u;
            c.r[6] = 0x44u;
            call(c, 0x06010B02u, thor::game::P32_5_kTarget_0600B204);
            c.r[4] = thor::game::P32_5_kAddrActorPtr_06094F48;
            c.r[2] = m.ld32(c.r[4]);
            m.st16(c.r[2] + 16u, 0xCu);
            c.r[3] = m.ld32(c.r[4]);
            c.r[0] = 2u;
            m.st8(c.r[3] + 11u, 2u);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06015304u: {
            const uint32_t desc = thor::game::P32_5_kAddrDescBase_06095044;
            m.st16(desc, 0u);
            m.st32(desc + 4u, thor::game::P32_5_kDescAddr_0027C000);
            m.st32(desc + 8u, thor::game::P32_5_kDescSize_00010000);
            m.st16(thor::game::P32_5_kAddrClearWord_06095350, 0u);
            const uint32_t start = thor::game::P32_5_kAddrClearArray_060954DC;
            const uint32_t end = start + thor::game::P32_5_kClearArraySpan_0400;
            for (uint32_t p = start; p < end; p += 4u) {
                m.st16(p, 0u);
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
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            const int32_t dx = static_cast<int16_t>(c.r[5]) - static_cast<int16_t>(m.ld16(c.r[4] + 16u));
            const int32_t dy = static_cast<int16_t>(c.r[6]) - static_cast<int16_t>(m.ld16(c.r[4] + 20u));
            c.r[5] = static_cast<uint32_t>(dx) << 16;
            c.r[6] = static_cast<uint32_t>(dy) << 16;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[7])));
            m.st32(c.r[15], c.r[0]);
            c.r[3] = thor::game::P32_5_kTarget_0606DD04;
            c.r[1] = c.r[5];
            call(c, 0x06019DC0u, thor::game::P32_5_kTarget_0606DD04);
            c.r[5] = c.r[0];
            c.r[0] = m.ld32(c.r[15]);
            c.r[2] = thor::game::P32_5_kTarget_0606DD04;
            c.r[1] = c.r[6];
            call(c, 0x06019DCAu, thor::game::P32_5_kTarget_0606DD04);
            c.r[6] = c.r[0];
            m.st32(c.r[4] + 0x40u, c.r[5]);
            c.r[0] = 0x44u;
            m.st32(c.r[4] + 0x44u, c.r[6]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601B44Cu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            const int32_t x1 = static_cast<int16_t>(c.r[4]);
            const int32_t y1 = static_cast<int16_t>(c.r[5]);
            const int32_t x2 = static_cast<int16_t>(c.r[6]);
            const int32_t y2 = static_cast<int16_t>(c.r[7]);
            c.r[1] = thor::game::P32_5_kTarget_0606BFBC;
            c.r[2] = static_cast<uint32_t>(y1);
            c.r[3] = static_cast<uint32_t>(x1);
            c.r[4] = static_cast<uint32_t>(y2 - y1);
            c.r[5] = static_cast<uint32_t>(x2 - x1);
            call(c, 0x0601B474u, thor::game::P32_5_kTarget_0606BFBC);
            const int16_t raw_angle = static_cast<int16_t>(c.r[0]);
            c.t = (static_cast<int32_t>(raw_angle) > 180);
            c.r[4] = static_cast<uint32_t>(thor::game::p32_5_wrap_angle_180(raw_angle));
            c.r[0] = c.r[4];
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601D048u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4] + thor::game::P32_5_kSubStructOffset_D4;
            c.r[5] = c.r[14] + 14u;
            const int16_t seed = static_cast<int16_t>(m.ld16(thor::game::P32_5_kAddrVariantSeed_06088B0A));
            c.r[0] = thor::game::p32_5_calc_variant_id(seed);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[0]);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 6u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 8u))));
            call(c, 0x0601D06Au, thor::game::P32_5_kTarget_0601CA9E);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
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
                tail(c, thor::game::P32_5_kTarget_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[15] -= 4u;
                m.st32(c.r[15], c.pr);
                c.r[4] = 3u;
                c.r[2] = thor::game::P32_5_kTarget_0600C592;
                if (addr == 0x0601EE48u) {
                    c.r[5] = 0x37u;
                    c.r[6] = 0x348u;
                    c.r[7] = 0x128u;
                    call(c, 0x0601EE6Eu, thor::game::P32_5_kTarget_0600C592);
                } else {
                    c.r[5] = 0x1Eu;
                    c.r[6] = 0x150u;
                    c.r[7] = 0x2F0u;
                    call(c, 0x0601F19Cu, thor::game::P32_5_kTarget_0600C592);
                }
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = c.pr;
            return true;
        }
        case 0x0600A6FCu: {
            const uint32_t saved_pr = c.pr;
            c.r[15] -= 8u;
            for (uint32_t i = 0; i < 7u; ++i) {
                m.st8(c.r[15] + i, m.ld8(thor::game::P33_1_ADDR_DESC_SRC_060821CE + i));
            }
            c.r[5] = thor::game::P33_1_ADDR_STAGE_BUF_060B3D18;
            c.r[4] = c.r[15];
            call(c, 0x0600A726u, thor::game::P33_1_FN_0600A0F8);

            c.r[5] = thor::game::P33_1_ADDR_WRAM_BASE_00200000;
            c.r[4] = thor::game::P33_1_ADDR_STAGE_BUF_060B3D18;
            c.r[3] = thor::game::P33_1_FN_06004108;
            call(c, 0x0600A730u, thor::game::P33_1_FN_06004108);

            m.st8(thor::game::P33_1_ADDR_ACTIVE_FLAG_06088B01, 1u);
            m.st32(thor::game::P33_1_ADDR_PTR_SLOT0_0609BA84, thor::game::P33_1_ADDR_WRAM_BASE_00200000);
            m.st32(thor::game::P33_1_ADDR_PTR_SLOT1_0609BA88, thor::game::P33_1_ADDR_WRAM_PTR1_00200828);
            m.st32(thor::game::P33_1_ADDR_PTR_SLOT2_0609BA8C, thor::game::P33_1_ADDR_WRAM_PTR2_00201D28);
            c.r[15] += 8u;
            c.pc = saved_pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
