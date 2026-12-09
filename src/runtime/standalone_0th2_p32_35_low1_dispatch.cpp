/// @file standalone_0th2_p32_35_low1_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard 1 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p32_0th2_1.hpp"
#include "thor/game/p32_0th2_2.hpp"
#include "thor/game/p32_0th2_3.hpp"
#include "thor/game/p32_0th2_4.hpp"
#include "thor/game/p32_0th2_5.hpp"
#include "thor/game/p33_0th2_1.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_low1(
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
        case 0x002E42C6u: {
            // Copy 0x2B8 bytes (174 32-bit words) from 0x06088680 to 0x060EBD18.
            uint32_t src = thor::game::P32_1_ADDR_COPY_SRC_06088680;
            uint32_t dst = thor::game::P32_1_ADDR_COPY_DST_060EBD18;
            uint32_t count = thor::game::P32_1_COPY_WORDS_AE;
            uint32_t last_word = 0u;
            while (count > 0u) {
                --count;
                last_word = m.ld32(src);
                src += 4u;
                m.st32(dst, last_word);
                dst += 4u;
            }
            c.r[2] = last_word;
            c.r[4] = 0u;
            c.r[5] = dst;
            c.r[6] = src;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x002EA0FCu: {
            const uint32_t saved_pr = c.pr;
            c.r[3] = thor::game::P32_1_FN_0606E242;
            call(c, 0x002EA104u, thor::game::P32_1_FN_0606E242);
            const int16_t status = static_cast<int16_t>(m.ld16(thor::game::P32_1_ADDR_STATUS_WORD_06096A30));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(status));
            c.t = !thor::game::p32_1_should_set_sync_flag(status);
            if (!c.t) {
                m.st8(thor::game::P32_1_ADDR_SYNC_FLAG_002FDF50, 1u);
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x002E42EAu: {
            // Bounded 174-word (0x2B8 bytes) block copy from 0x060EBD18 to 0x06088680.
            constexpr uint32_t kWords = thor::game::P32_2_SIZE_COPY_2E42EA >> 2;
            uint32_t src = thor::game::P32_2_ADDR_COPY_SRC_2E42EA;
            uint32_t dst = thor::game::P32_2_ADDR_COPY_DST_2E42EA;
            uint32_t last = 0u;
            for (uint32_t i = 0u; i < kWords; ++i) {
                last = m.ld32(src);
                m.st32(dst, last);
                src += 4u;
                dst += 4u;
            }
            c.r[2] = last;
            c.r[4] = 0u;
            c.r[5] = dst;
            c.r[6] = src;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x002EB100u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            call(c, 0x002EB108u, thor::game::P32_2_FN_2EB100_CHECK);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[1] = 1u;
                c.r[0] = thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80;
                m.st16(c.r[14] + thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80, 1u);
            } else {
                c.r[0] = thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80;
                bool zero = false;
                const int16_t cur = static_cast<int16_t>(
                    m.ld16(c.r[14] + thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80));
                const int16_t next = thor::game::p32_2_dec_timer_i16(cur, zero);
                m.st16(c.r[14] + thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80,
                     static_cast<uint16_t>(next));
                c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(next));
                c.t = static_cast<bool>(zero);
                if (zero) {
                    c.r[0] = thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80;
                    c.r[4] = thor::game::P32_2_ADDR_COUNTER_2EB100;
                    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                        m.ld16(c.r[14] + thor::game::P32_2_OFF_ENT_VAL_76))));
                    m.st16(c.r[14] + thor::game::P32_2_OFF_ENT_HP_OR_GAUGE_80, c.r[2]);
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                        m.ld16(c.r[4])))) + 16u;
                    m.st16(c.r[4], c.r[3]);
                }
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x002E502Cu: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_pr = c.pr;
            c.r[14] = thor::game::P32_3_kSub06075824;
            c.r[5] = 0u;
            c.r[4] = 0x3Bu;
            call(c, 0x002E5038u, c.r[14]);
            c.r[5] = 2u;
            c.r[4] = 4u;
            call(c, 0x002E503Eu, c.r[14]);
            c.r[4] = 0xFF00u;
            c.r[5] = 4u;
            call(c, 0x002E5044u, c.r[14]);
            c.r[2] = thor::game::P32_3_kAddr06086F8E;
            c.r[1] = 1u;
            c.r[0] = thor::game::P32_3_kAddr06086B00;
            c.r[3] = 0u;
            m.st16(c.r[2], static_cast<uint16_t>(c.r[3]));
            m.st16(c.r[0], static_cast<uint16_t>(c.r[1]));
            c.r[14] = saved_r14;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x002EB13Au: {
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_pr = c.pr;
            c.r[14] = c.r[4];
            call(c, 0x002EB142u, thor::game::P32_3_kSub002EB050);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[1] = 1u;
                c.r[0] = thor::game::P32_3_kActorFieldOffset80;
                m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[1]));
            } else {
                c.r[0] = thor::game::P32_3_kActorFieldOffset80;
                const int16_t dec = static_cast<int16_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])) - 1);
                m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(dec));
                c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(dec));
                c.t = (c.r[3] == 0u);
                if (c.t) {
                    c.r[4] = thor::game::P32_3_kAddr060886F0;
                    c.r[0] = thor::game::P32_3_kActorFieldOffset76;
                    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
                    c.r[0] += 10u;
                    m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[2]));
                    const int16_t val = static_cast<int16_t>(static_cast<int16_t>(m.ld16(c.r[4])) + 16);
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(val));
                    m.st16(c.r[4], static_cast<uint16_t>(val));
                }
            }
            c.r[14] = saved_r14;
            c.pr = saved_pr;
            c.pc = saved_pr;
            return true;
        }
        case 0x002E739Cu: {
            // Initialize 500 x 8-byte sprite/command slots at 0x0608C0D4 and clear 0x002FDF54.
            uint32_t ptr = thor::game::P32_4_ADDR_SPRITE_TABLE_0608C0D4;
            uint32_t off = 0u;
            for (uint32_t i = 0u; i < thor::game::P32_4_SPRITE_TABLE_COUNT; ++i) {
                m.st16(ptr, 0u);
                m.st16(ptr + 2u, off);
                c.r[0] = off;
                off += 4u;
                ptr += 8u;
            }
            c.r[2] = thor::game::P32_4_ADDR_SPRITE_COUNT_002FDF54;
            c.r[4] = ptr;
            c.r[5] = 0u;
            c.r[6] = off;
            c.r[7] = 0u;
            c.t = false;
            m.st16(thor::game::P32_4_ADDR_SPRITE_COUNT_002FDF54, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x002EB180u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            call(c, 0x002EB188u, thor::game::P32_4_FN_002EB050);

            const bool active = (c.r[0] != 0u);
            int16_t counter = static_cast<int16_t>(m.ld16(c.r[14] + 0x80u));
            const int16_t reload_val = static_cast<int16_t>(m.ld16(c.r[14] + 0x76u));
            int16_t acc_a = static_cast<int16_t>(m.ld16(thor::game::P32_4_ADDR_ACC_A_060886EE));
            int16_t acc_b = static_cast<int16_t>(m.ld16(thor::game::P32_4_ADDR_ACC_B_060886F0));

            const bool reloaded = thor::game::p32_4_step_countdown_002EB180(
                active, reload_val, counter, acc_a, acc_b);

            m.st16(c.r[14] + 0x80u, static_cast<uint16_t>(counter));
            if (reloaded) {
                m.st16(thor::game::P32_4_ADDR_ACC_A_060886EE, static_cast<uint16_t>(acc_a));
                m.st16(thor::game::P32_4_ADDR_ACC_B_060886F0, static_cast<uint16_t>(acc_b));
            }
            if (!active) {
                c.r[0] = 0x80u;
                c.r[1] = 1u;
                c.t = true;
            } else {
                c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(counter));
                c.t = (counter == 0);
            }

            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x002E8596u: {
            uint32_t ptr = thor::game::P32_5_kAddrSlotTable_0608C0D4;
            uint32_t val = 0u;
            for (uint32_t i = 0u; i < thor::game::P32_5_kSlotCount_500; ++i) {
                m.st16(ptr, 0u);
                m.st16(ptr + 2u, static_cast<uint16_t>(val));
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
            m.st32(c.r[15], c.pr);
            call(c, 0x002EB238u, thor::game::P32_5_kTarget_002EB1C2);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[1] = thor::game::P32_5_kAddrStatusFlag_060917B8;
                c.r[0] = 0u;
                m.st8(c.r[1], 0u);
            } else {
                c.r[2] = thor::game::P32_5_kAddrStatusFlag_060917B8;
                c.r[3] = 1u;
                m.st8(c.r[2], 1u);
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x002E2374u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            m.st32(thor::game::P33_1_ADDR_DST_STATE_0609650C,
                 m.ld32(thor::game::P33_1_ADDR_SRC_STATE_0609BA70));
            const uint32_t param = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(thor::game::P33_1_ADDR_SRC_PARAM_0609BA74))));
            c.r[0] = param;
            c.r[1] = thor::game::P33_1_FN_0600444E;
            c.r[2] = thor::game::P33_1_ADDR_DST_PARAM_0609651C;
            c.r[3] = thor::game::P33_1_ADDR_SRC_PARAM_0609BA74;
            m.st16(thor::game::P33_1_ADDR_DST_PARAM_0609651C, param);
            call(c, 0x002E238Cu, thor::game::P33_1_FN_0600444E);

            m.st8(thor::game::P33_1_ADDR_HANDSHAKE_06096520, 1u);
            while (static_cast<int8_t>(m.ld8(thor::game::P33_1_ADDR_HANDSHAKE_06096520)) != 0) {
                poll();
            }
            const uint32_t initial_tick = m.ld32(thor::game::P33_1_ADDR_TICK_COUNTER_06096514);
            while (m.ld32(thor::game::P33_1_ADDR_TICK_COUNTER_06096514) == initial_tick) {
                poll();
            }

            c.r[14] = 0u;
            c.r[3] = thor::game::P33_1_FN_06004F00;
            c.r[7] = 0x50u;
            c.r[15] -= 4u;
            m.st32(c.r[15], 0u);
            c.r[5] = 0u;
            c.r[6] = 0x50u;
            c.r[4] = 0u;
            call(c, 0x002E23B6u, thor::game::P33_1_FN_06004F00);
            c.r[15] += 4u;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x002E892Au: {
            const int16_t target = static_cast<int16_t>(c.r[4]);
            uint32_t ptr = thor::game::P33_1_ADDR_CLEAR_TBL_0608C0D4;
            for (uint32_t i = 0; i < thor::game::P33_1_CLEAR_ENTRY_COUNT_1F4; ++i) {
                if (static_cast<int16_t>(m.ld16(ptr)) == target) {
                    m.st16(ptr, 0u);
                }
                ptr += thor::game::P33_1_CLEAR_ENTRY_STRIDE;
            }
            c.r[5] = ptr;
            c.r[6] = 0u;
            c.r[7] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x002EBD12u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P33_1_SUBREC_OFFSET_D4;
            c.r[14] = subrec;
            c.r[15] -= 4u;
            m.st32(c.r[15], obj);
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(subrec + 4u))));
            c.r[2] = thor::game::P33_1_FN_06018250;
            call(c, 0x002EBD28u, thor::game::P33_1_FN_06018250);

            const int8_t mode = static_cast<int8_t>(m.ld8(subrec + 6u));
            const uint32_t expected = thor::game::p33_1_normalize_flag_by_mode(c.r[0], mode);
            const uint32_t orig_obj = m.ld32(c.r[15]);
            c.r[15] += 4u;
            const uint32_t cur_val = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(orig_obj + 0x7Eu))));
            c.t = (cur_val == expected);
            c.r[0] = c.t ? 0u : 1u;
            c.r[4] = expected;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
