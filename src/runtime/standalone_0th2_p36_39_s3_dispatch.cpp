/// @file standalone_0th2_p36_39_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 3 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p36_0th2_2.hpp"
#include "thor/game/p36_0th2_3.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_s3(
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
        case 0x06036F6Au: {
            // Actor sub-state step: init on negative state@(128,r4) or advance via 0x06036A44 -> 0x06035DAA.
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            c.r[13] = c.r[14] + thor::game::P36_2_ACTOR_SUB_OFFSET;

            const int16_t state = static_cast<int16_t>(m.ld16(c.r[14] + 0x80u));
            if (state < 0) {
                c.r[4] = c.r[14];
                c.r[5] = 24u;
                call(c, 0x06036F86u, 0x06035D5Cu);
                call(c, 0x06036F8Cu, 0x06009F44u);
                const uint8_t next_mode = ((c.r[0] & 1u) != 0u) ? 25u : 33u;
                m.st8(c.r[13] + 14u, next_mode);
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                c.pc = c.pr;
                return true;
            }

            const uint32_t mode = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[13] + 14u))));
            c.r[4] = c.r[14];
            c.r[6] = mode;
            call(c, 0x06036FA4u, 0x06036A44u);
            c.r[4] = c.r[14];
            c.r[5] = c.r[0];
            c.r[6] = mode;
            c.r[7] = 22u;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, 0x06035DAAu);
            return true;
        }

        case 0x06004580u: {
            // Wait for handshake byte <= 1, issue command 3, and wait for ack != 3.
            while (static_cast<int8_t>(m.ld8(thor::game::P36_3_ADDR_HANDSHAKE_060864BB)) > 1) {
                poll();
            }
            m.st8(thor::game::P36_3_ADDR_HANDSHAKE_060864BB, 3u);
            while (static_cast<int8_t>(m.ld8(thor::game::P36_3_ADDR_HANDSHAKE_060864BB)) == 3) {
                poll();
            }

            c.r[15] -= 4u;
            m.st32(c.r[15], 0u);
            c.r[4] = 2u;
            c.r[5] = 0xCu;
            c.r[6] = 2u;
            c.r[7] = thor::game::P36_3_ADDR_ARG_BUF_0609652C;
            call(c, 0x060045AAu, thor::game::P36_3_FN_0607A8A8);
            c.r[15] += 4u;

            while (static_cast<int8_t>(m.ld8(thor::game::P36_3_ADDR_STATUS_06096521)) == 0) {
                poll();
            }
            while (static_cast<int8_t>(m.ld8(thor::game::P36_3_ADDR_STATUS_06096521)) != 0) {
                poll();
            }
            while (static_cast<int8_t>(m.ld8(thor::game::P36_3_ADDR_STATUS_06096521)) == 0) {
                poll();
            }
            while (static_cast<int8_t>(m.ld8(thor::game::P36_3_ADDR_STATUS_06096521)) != 0) {
                poll();
            }

            call(c, 0x060045D0u, thor::game::P36_3_FN_06004506);

            while (static_cast<int8_t>(m.ld8(thor::game::P36_3_ADDR_STATUS_06096521)) == 0) {
                poll();
            }
            while (static_cast<int8_t>(m.ld8(thor::game::P36_3_ADDR_STATUS_06096521)) != 0) {
                poll();
            }

            c.r[0] = m.ld32(thor::game::P36_3_ADDR_RESULT_06096528);
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x060153C8u: {
            const uint32_t base = thor::game::P36_3_ADDR_SLOT_TABLE_060954DC;
            const uint32_t end = base + thor::game::P36_3_SLOT_TABLE_BYTES_400;
            for (uint32_t ptr = base; ptr < end; ptr += thor::game::P36_3_SLOT_STRIDE_4) {
                if (static_cast<int16_t>(m.ld16(ptr)) != 0 &&
                    static_cast<uint16_t>(m.ld16(ptr + 2u)) != 0xFFFFu) {
                    m.st16(ptr, 0u);
                }
            }
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x0601CF98u: {
            const uint32_t obj = c.r[4];
            const int32_t arg5 = static_cast<int32_t>(c.r[5]);
            const int16_t arg6 = static_cast<int16_t>(c.r[6]);
            const uint32_t subrec = obj + thor::game::P36_3_SUBREC_OFFSET_D4;

            const int16_t s8 = static_cast<int16_t>(m.ld16(subrec + 8u));
            const int16_t s10 = static_cast<int16_t>(m.ld16(subrec + 10u));
            if (s8 > s10) {
                c.pc = c.pr;
                return true;
            }

            bool invoke_c558 = false;
            if (s8 == static_cast<int16_t>(m.ld16(subrec + 12u))) {
                const int16_t s6 = static_cast<int16_t>(
                    static_cast<int16_t>(m.ld16(subrec + 6u)) + arg5);
                m.st16(subrec + 6u, static_cast<uint16_t>(s6));
                const int16_t s6_now = static_cast<int16_t>(m.ld16(subrec + 6u));
                const int16_t s10_now = static_cast<int16_t>(m.ld16(subrec + 10u));
                if (s6_now >= s10_now) {
                    m.st16(subrec + 6u, static_cast<uint16_t>(s10_now));
                } else {
                    invoke_c558 = true;
                }
            }

            if (!invoke_c558) {
                const int32_t step = static_cast<int32_t>(static_cast<int16_t>(arg5)) << 1;
                const int16_t s8_new = static_cast<int16_t>(
                    static_cast<int16_t>(m.ld16(subrec + 8u)) + step);
                m.st16(subrec + 8u, static_cast<uint16_t>(s8_new));
                const int16_t s8_now = static_cast<int16_t>(m.ld16(subrec + 8u));
                const int16_t s10_now = static_cast<int16_t>(m.ld16(subrec + 10u));
                if (s8_now > s10_now) {
                    m.st32(obj + thor::game::P36_3_OBJ_AUX_B0, 0u);
                    m.st32(obj + thor::game::P36_3_OBJ_AUX_B4, 0u);
                    m.st16(obj + thor::game::P36_3_OBJ_SUBSTATE_50, 1u);
                    c.pc = c.pr;
                    return true;
                }
            }

            c.r[4] = subrec + 14u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(arg6));
            call(c, 0x0601D000u, thor::game::P36_3_FN_0601C558);
            m.st16(obj + thor::game::P36_3_OBJ_SUBSTATE_50, 2u);
            c.pc = c.pr;
            return true;
        }
        case 0x060268EEu: {
            const uint32_t obj = c.r[4];
            call(c, 0x060268F6u, thor::game::P36_3_FN_060266A0);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }
            c.r[4] = obj;
            call(c, 0x060268FEu, thor::game::P36_3_FN_06026608);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }

            const int16_t timer = static_cast<int16_t>(
                static_cast<int16_t>(m.ld16(obj + thor::game::P36_3_OBJ_TIMER_80)) - 1);
            m.st16(obj + thor::game::P36_3_OBJ_TIMER_80, static_cast<uint16_t>(timer));
            if (timer == 0) {
                c.r[4] = obj;
                tail(c, thor::game::P36_3_FN_060265CA);
                return true;
            }

            m.st32(obj + thor::game::P36_3_OBJ_POS_X_38,
                 m.ld32(obj + thor::game::P36_3_OBJ_POS_X_38) +
                     m.ld32(obj + thor::game::P36_3_OBJ_VEL_X_40));
            m.st32(obj + thor::game::P36_3_OBJ_POS_Y_3C,
                 m.ld32(obj + thor::game::P36_3_OBJ_POS_Y_3C) +
                     m.ld32(obj + thor::game::P36_3_OBJ_VEL_Y_44));

            const int16_t obj_x = static_cast<int16_t>(m.ld16(obj + thor::game::P36_3_OBJ_X16_18));
            const int16_t ref_x = static_cast<int16_t>(
                m.ld16(thor::game::P36_3_ADDR_REF_OBJ_06088D14 + thor::game::P36_3_OBJ_X16_18));
            if (obj_x > ref_x) {
                m.st32(obj + thor::game::P36_3_OBJ_ACCEL_34, 0xFFFF0000u);
            } else if (obj_x < ref_x) {
                m.st32(obj + thor::game::P36_3_OBJ_ACCEL_34, 0x00010000u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06031BB4u: {
            const uint32_t obj = c.r[4];
            const uint32_t arg5 = c.r[5];
            const uint32_t subrec = obj + thor::game::P36_3_SUBREC_OFFSET_D4;

            c.r[4] = obj;
            c.r[5] = 4u;
            c.r[6] = thor::game::P36_3_ADDR_DESC_060856EC;
            call(c, 0x06031BCEu, thor::game::P36_3_FN_0601BF98);

            c.r[4] = arg5;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(subrec + 6u))));
            call(c, 0x06031BDCu, thor::game::P36_3_FN_06004076);
            m.st32(obj + thor::game::P36_3_OBJ_FIELD_30, c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x0603277Eu: {
            const uint32_t obj = c.r[4];
            const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P36_3_OBJ_TIMER_80));
            if (timer < 0) {
                c.r[4] = obj;
                c.r[5] = 20u;
                tail(c, thor::game::P36_3_FN_0600B1E6);
                return true;
            }

            const uint32_t subrec = obj + thor::game::P36_3_SUBREC_OFFSET_D4;
            if ((static_cast<int8_t>(m.ld8(obj + thor::game::P36_3_OBJ_FLAGS5_05)) & 1) != 0) {
                const uint8_t param = static_cast<uint8_t>(
                    m.ld8(obj + thor::game::P36_3_OBJ_PARAM_61));
                const int16_t next_timer = thor::game::p36_3_timer_60_sub_3x(param);
                c.r[4] = obj;
                c.r[5] = 0u;
                c.r[6] = thor::game::P36_3_ADDR_DESC_060856EC;
                call(c, 0x060327E8u, thor::game::P36_3_FN_0601BF98);
                m.st16(obj + thor::game::P36_3_OBJ_TIMER_80, static_cast<uint16_t>(next_timer));
                c.pc = c.pr;
                return true;
            }

            c.r[4] = m.ld32(subrec + 12u);
            call(c, 0x060327FEu, thor::game::P36_3_FN_060193A6);
            if (c.r[0] != 0u) {
                c.r[4] = obj;
                c.r[5] = 0u;
                tail(c, thor::game::P36_3_FN_0600E380);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06033D06u: {
            const uint32_t obj = c.r[4];
            const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P36_3_OBJ_TIMER_80));
            if (timer < 0) {
                c.r[4] = obj;
                c.r[5] = 10u;
                call(c, 0x06033D1Cu, thor::game::P36_3_FN_0600B1E6);
                const uint8_t param = static_cast<uint8_t>(
                    m.ld8(obj + thor::game::P36_3_OBJ_PARAM_61));
                m.st16(obj + thor::game::P36_3_OBJ_TIMER_80,
                     static_cast<uint16_t>(thor::game::p36_3_timer_15_sub_2x(param)));
                c.pc = c.pr;
                return true;
            }

            c.r[4] = obj;
            call(c, 0x06033D32u, thor::game::P36_3_FN_060332C8);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }

            const int16_t next_timer = static_cast<int16_t>(
                static_cast<int16_t>(m.ld16(obj + thor::game::P36_3_OBJ_TIMER_80)) - 1);
            m.st16(obj + thor::game::P36_3_OBJ_TIMER_80, static_cast<uint16_t>(next_timer));
            if (next_timer <= 0) {
                c.r[4] = obj;
                c.r[5] = 6u;
                c.r[6] = thor::game::P36_3_ADDR_DESC_06085754;
                tail(c, thor::game::P36_3_FN_0601BF98);
                return true;
            }

            if (static_cast<int16_t>(m.ld16(obj + thor::game::P36_3_OBJ_STATE_4C)) == 10 &&
                (static_cast<int8_t>(m.ld8(obj + thor::game::P36_3_OBJ_FLAGS5_05)) & 1) != 0) {
                c.r[4] = obj;
                c.r[5] = 5u;
                tail(c, thor::game::P36_3_FN_0600B1E6);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603445Au: {
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P36_3_SUBREC_OFFSET_D4;
            c.r[5] = m.ld32(subrec);
            call(c, 0x0603446Cu, thor::game::P36_3_FN_0601B488);
            m.st16(subrec + 14u, static_cast<uint16_t>(c.r[0]));
            const uint8_t param = static_cast<uint8_t>(
                m.ld8(obj + thor::game::P36_3_OBJ_PARAM_61));
            m.st32(subrec + 4u, thor::game::p36_3_compute_subrec_val_445a(param));
            c.pc = c.pr;
            return true;
        }
        case 0x06035076u: {
            const uint32_t obj = c.r[4];
            const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P36_3_OBJ_TIMER_80));
            if (timer < 0) {
                c.r[4] = obj;
                c.r[5] = 9u;
                call(c, 0x0603508Cu, thor::game::P36_3_FN_0600B1E6);
                m.st8(obj + thor::game::P36_3_OBJ_FLAGS7_07,
                    static_cast<uint8_t>(m.ld8(obj + thor::game::P36_3_OBJ_FLAGS7_07) | 0x15u));
                m.st16(obj + thor::game::P36_3_OBJ_TIMER_80, 60u);
                c.pc = c.pr;
                return true;
            }
            c.r[4] = obj;
            c.r[5] = 1u;
            c.r[6] = 1u;
            tail(c, thor::game::P36_3_FN_0601A854);
            return true;
        }
        case 0x060353E2u: {
            const uint32_t obj = c.r[4];
            call(c, 0x060353ECu, thor::game::P36_3_FN_06018BD4);
            if (c.r[0] == 4u) {
                c.r[4] = obj;
                c.r[5] = 36u;
                c.r[6] = thor::game::P36_3_ADDR_DESC_060857BC;
                call(c, 0x06035416u, thor::game::P36_3_FN_0601BF98);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
