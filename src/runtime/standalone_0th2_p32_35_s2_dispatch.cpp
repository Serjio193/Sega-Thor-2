/// @file standalone_0th2_p32_35_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 2 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p32_0th2_2.hpp"
#include "thor/game/p32_0th2_3.hpp"
#include "thor/game/p32_0th2_4.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s2(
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
        case 0x0601EEA8u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P32_2_FN_COMMON_MODE0;
                c.t = true;
                tail(c, thor::game::P32_2_FN_COMMON_MODE0);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[15] -= 4u;
                m.st32(c.r[15], c.pr);
                c.r[5] = 0x1Cu;
                c.r[2] = thor::game::P32_2_FN_MODE1_SPAWN;
                c.r[7] = 0x248u;
                c.r[6] = 0x100u;
                c.r[4] = 3u;
                call(c, 0x0601EEEEu, thor::game::P32_2_FN_MODE1_SPAWN);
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
        case 0x060055FCu: {
            const uint32_t saved_pr = c.pr;
            c.r[3] = 0x20u;
            c.r[5] = 0xFFFFu;
            c.r[0] = 0u;
            c.r[2] = thor::game::P32_3_kAddr06082DC3;
            c.r[6] = c.r[5];
            c.r[1] = thor::game::P32_3_kAddr06082DC2;
            c.r[4] = thor::game::P32_3_kAddr06082DB6;
            m.st8(c.r[4], static_cast<uint8_t>(c.r[3]));
            m.st8(c.r[4] + 1u, static_cast<uint8_t>(c.r[0]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[2]))));
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[3]);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[1]))));
            call(c, 0x06005618u, thor::game::P32_3_kSub0600548C);
            c.r[15] += 4u;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0600A3DEu: {
            const uint32_t saved_pr = c.pr;
            c.r[15] -= 8u;
            c.r[6] = c.r[15];
            c.r[5] = c.r[15] + 4u;
            c.r[4] = m.ld32(thor::game::P32_3_kAddr0609BA9C);
            call(c, 0x0600A3F0u, thor::game::P32_3_kSub06078AB0);
            c.r[0] = m.ld32(c.r[15]);
            c.r[15] += 8u;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0600C5A8u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t arg = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(thor::game::P32_3_kAddrPlayerBase + thor::game::P32_3_kPlayerFieldOffset94))));
            c.r[15] -= 4u;
            m.st32(c.r[15], arg);
            call(c, 0x0600C5B6u, thor::game::P32_3_kSub0600C5BE);
            c.r[15] += 4u;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x06012E48u: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_pr = c.pr;
            c.r[14] = c.r[4];
            const int8_t mode = static_cast<int8_t>(m.ld8(thor::game::P32_3_kAddr06088B05));
            const uint8_t flag = thor::game::p32_3_select_06012E48_flag(mode);
            if (flag == 0u) {
                c.t = false;
                c.r[6] = 0u;
                c.r[4] = c.r[14];
                c.r[14] = saved_r14;
                c.pr = saved_pr;
                tail(c, thor::game::P32_3_kSub0600E384);
                c.pc = saved_pr;
                return true;
            }
            m.st8(c.r[14] + thor::game::P32_3_kActorFlagOffset60, flag);
            c.r[6] = 0u;
            c.r[4] = c.r[14];
            call(c, 0x06012E70u, thor::game::P32_3_kSub0600E384);
            m.st8(c.r[14] + thor::game::P32_3_kActorFlagOffset60, 0u);
            c.r[4] = c.r[0];
            c.r[14] = saved_r14;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x06017DB0u: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_pr = c.pr;
            c.r[14] = c.r[4];
            c.r[13] = 0u;
            for (;;) {
                c.r[4] = c.r[14];
                call(c, 0x06017DBEu, thor::game::P32_3_kSub06017D54);
                if (c.r[0] == 0u) {
                    c.r[13] += 1u;
                }
                const int32_t tag = static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14])));
                c.r[2] = static_cast<uint32_t>(tag);
                c.r[14] += thor::game::P32_3_kRecordStride28;
                c.t = (tag > 0);
                if (!c.t) {
                    break;
                }
            }
            c.r[0] = c.r[13];
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601AA14u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t a = c.r[4];
            const uint32_t b = c.r[5];
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(a + thor::game::P32_3_kActorPosXOffset))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(a + thor::game::P32_3_kActorPosYOffset))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(b + thor::game::P32_3_kActorPosXOffset))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(b + thor::game::P32_3_kActorPosYOffset))));
            call(c, 0x0601AA38u, thor::game::P32_3_kSub0606BEE8);
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601C67Au: {
            uint32_t count = 0u;
            for (;;) {
                const int32_t val = static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[4])));
                c.r[2] = static_cast<uint32_t>(val);
                c.t = (val >= 0);
                if (!c.t) {
                    break;
                }
                c.r[4] += thor::game::P32_3_kRecordStride6;
                ++count;
            }
            c.r[5] = count;
            c.r[0] = count;
            c.pc = c.pr;
            return true;
        }
        case 0x0601ECFAu: {
            const uint32_t saved_pr = c.pr;
            const uint32_t state = c.r[4];
            c.r[0] = state;
            const uint32_t target = thor::game::p32_3_select_0601ECFA_target(state);
            if (target == thor::game::P32_3_kSub0600B70C) {
                c.t = true;
                c.pr = saved_pr;
                tail(c, target);
                c.pc = saved_pr;
                return true;
            }
            if (target == thor::game::P32_3_kSub0600C592) {
                c.r[7] = 0x178u;
                c.r[5] = 0x10u;
                c.r[6] = 0x200u;
                c.r[4] = 3u;
                call(c, 0x0601ED20u, target);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
            } else {
                c.t = (state == 2u);
            }
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601EEF8u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t state = c.r[4];
            c.r[0] = state;
            const uint32_t target = thor::game::p32_3_select_0601ECFA_target(state);
            if (target == thor::game::P32_3_kSub0600B70C) {
                c.t = true;
                c.pr = saved_pr;
                tail(c, target);
                c.pc = saved_pr;
                return true;
            }
            if (target == thor::game::P32_3_kSub0600C592) {
                c.r[7] = 0x228u;
                c.r[6] = 0xC0u;
                c.r[5] = 0x237u;
                c.r[4] = 3u;
                call(c, 0x0601EF1Eu, target);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
            } else {
                c.t = (state == 2u);
            }
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x06006D50u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            const int8_t arg = static_cast<int8_t>(c.r[4]);
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(arg));
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);

            const int8_t idx = static_cast<int8_t>(m.ld8(thor::game::P32_4_ADDR_HUD_INDEX_06093206));
            c.r[14] = thor::game::p32_4_calc_hud_y_06006D50(idx);
            c.r[5] = 0xA0u;
            c.r[7] = 2u;
            c.r[6] = c.r[14];
            c.r[15] -= 4u;
            m.st32(c.r[15], 5u);

            if (arg == 0) {
                c.r[4] = thor::game::P32_4_ADDR_HUD_DESC_A_06082D30;
                c.r[2] = thor::game::P32_4_FN_06004E34;
                call(c, 0x06006D7Au, thor::game::P32_4_FN_06004E34);
            } else {
                c.r[4] = thor::game::P32_4_ADDR_HUD_DESC_B_06082D70;
                c.r[3] = thor::game::P32_4_FN_06004E34;
                call(c, 0x06006D8Eu, thor::game::P32_4_FN_06004E34);
            }

            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600A7F0u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            m.st8(c.r[15], c.r[4]);
            m.st8(thor::game::P32_4_ADDR_FLAG_06088B04, 1u);

            c.r[5] = 0u;
            c.r[6] = m.ld32(thor::game::P32_4_ADDR_BASE_VAL_0609BA8C);
            const int32_t idx = static_cast<int8_t>(m.ld8(c.r[15]));
            c.r[4] = thor::game::P32_4_ADDR_TABLE_8B_060821D5 +
                     (static_cast<uint32_t>(idx) << 3);
            call(c, 0x0600A80Eu, thor::game::P32_4_FN_0600A26E);

            const int32_t idx_post = static_cast<int8_t>(m.ld8(c.r[15]));
            const uint32_t off = m.ld32(
                thor::game::P32_4_ADDR_TABLE_32B_060821F8 +
                (static_cast<uint32_t>(idx_post) << 2));
            const uint32_t base_val = m.ld32(thor::game::P32_4_ADDR_BASE_VAL_0609BA8C);
            m.st32(thor::game::P32_4_ADDR_SUM_OUT_0609BA90, off + base_val);

            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06010ACAu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            c.r[6] = 0x34u;
            c.r[5] = 0x28u;
            c.r[3] = thor::game::P32_4_FN_0600B204;
            call(c, 0x06010AD8u, thor::game::P32_4_FN_0600B204);

            const uint8_t saved = static_cast<uint8_t>(m.ld8(c.r[14] + 92u));
            m.st8(thor::game::P32_4_ADDR_SAVED_BYTE_06094F4C, saved);
            m.st8(c.r[14] + 92u, 0u);
            const uint32_t st_ptr = m.ld32(thor::game::P32_4_ADDR_STATE_PTR_06094F48);
            m.st16(st_ptr + 16u, 120u);
            const uint32_t st_ptr2 = m.ld32(thor::game::P32_4_ADDR_STATE_PTR_06094F48);
            m.st8(st_ptr2 + 11u, 2u);

            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06014414u: {
            const int16_t cell = static_cast<int16_t>(m.ld16(thor::game::P32_4_ADDR_CUR_CELL_06096A4C));
            const uint32_t bit = thor::game::p32_4_room_cell_bit_06014414(cell);
            const int32_t floor_idx = static_cast<int16_t>(m.ld16(thor::game::P32_4_ADDR_CUR_FLOOR_06096A4A));
            const uint32_t word_addr = thor::game::P32_4_ADDR_VISITED_MASK_060886DC +
                                       (static_cast<uint32_t>(floor_idx) << 1);
            const uint32_t prev = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(word_addr)));
            const uint32_t next = prev | bit;
            m.st16(word_addr, next & 0xFFFFu);
            c.r[0] = thor::game::P32_4_ADDR_VISITED_MASK_060886DC;
            c.r[1] = next;
            c.r[3] = static_cast<uint32_t>(floor_idx) << 1;
            c.r[5] = bit;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x06014C64u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[13]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);

            c.r[14] = thor::game::P32_4_ADDR_CMD_BUF_06083C84;
            c.r[13] = thor::game::P32_4_WAIT_LOOP_COUNT;
            m.st8(c.r[14], 2u);
            m.st8(c.r[14] + 2u, 0u);

            for (;;) {
                c.r[4] = 1u;
                c.r[5] = c.r[14];
                call(c, 0x06014C92u, thor::game::P32_4_FN_06014A34);
                c.t = (c.r[0] == 1u);
                if (!c.t) {
                    break;
                }
                poll();
                // Bounded 512-step delay loop writing countdown values to 0x06096504.
                for (int32_t d = static_cast<int32_t>(c.r[13]); d > 0; d -= 2) {
                    m.st32(thor::game::P32_4_ADDR_WAIT_SCRATCH_06096504, static_cast<uint32_t>(d));
                    m.st32(thor::game::P32_4_ADDR_WAIT_SCRATCH_06096504, static_cast<uint32_t>(d - 1));
                }
            }

            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
