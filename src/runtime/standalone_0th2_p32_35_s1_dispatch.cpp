/// @file standalone_0th2_p32_35_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 1 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p32_0th2_1.hpp"
#include "thor/game/p32_0th2_2.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s1(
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
        case 0x0600A0ACu: {
            const uint32_t saved_pr = c.pr;
            c.r[3] = thor::game::P32_1_FN_06077F42;
            call(c, 0x0600A0B4u, thor::game::P32_1_FN_06077F42);
            c.r[0] &= 0xFFFFu;
            c.t = !thor::game::p32_1_should_tail_call_0600A0AC(c.r[0]);
            if (!c.t) {
                const uint32_t target = m.ld32(thor::game::P32_1_ADDR_IND_TARGET_0600026C);
                c.r[3] = target;
                c.pr = saved_pr;
                tail(c, target);
                return true;
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x0600AE92u: {
            const uint32_t saved_pr = c.pr;
            const int8_t flag = static_cast<int8_t>(m.ld8(thor::game::P32_1_ADDR_MSG_FLAG_06096520));
            if (flag < 0) {
                m.st8(thor::game::P32_1_ADDR_MSG_FLAG_06096520, 0u);
                const int16_t msg_id = static_cast<int16_t>(m.ld16(thor::game::P32_1_ADDR_MSG_ID_0609651E));
                if (msg_id != 0) {
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(msg_id));
                    c.r[4] = thor::game::P32_1_ADDR_MSG_BUF_06096A70;
                    c.r[15] -= 4u;
                    m.st32(c.r[15], thor::game::P32_1_ADDR_MSG_BUF_06096A70);
                    c.r[2] = thor::game::P32_1_FN_060040BA;
                    call(c, 0x0600AEB8u, thor::game::P32_1_FN_060040BA);
                    const uint32_t msg_ptr = m.ld32(c.r[15]);
                    c.r[15] += 4u;
                    m.st32(thor::game::P32_1_ADDR_MSG_PTR_06096510, msg_ptr);
                    m.st16(thor::game::P32_1_ADDR_MSG_ID_0609651E, 0u);
                }
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x060126FCu: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            const uint8_t flags5 = static_cast<uint8_t>(m.ld8(c.r[14] + 5u));
            if ((flags5 & 1u) != 0u) {
                const int8_t idx = static_cast<int8_t>(m.ld8(thor::game::P32_1_ADDR_STAGE_IDX_060886F3));
                const uint32_t tbl_off = static_cast<uint32_t>(static_cast<int32_t>(idx)) << 1;
                const int16_t val = static_cast<int16_t>(m.ld16(thor::game::P32_1_ADDR_STAGE_TBL_06083020 + tbl_off));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(val));
                c.r[5] = 0xBu;
                c.r[4] = c.r[14];
                c.r[2] = thor::game::P32_1_FN_0600B204;
                call(c, 0x0601271Au, thor::game::P32_1_FN_0600B204);
                m.st16(c.r[14] + 128u, 60u);
                const uint32_t hud_ptr = m.ld32(thor::game::P32_1_ADDR_HUD_PTR_06094F48);
                m.st16(hud_ptr + 16u, 120u);
            }
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x06016BAEu: {
            const uint32_t saved_pr = c.pr;
            c.r[15] -= 4u;
            m.st32(c.r[15], 0u);
            call(c, 0x06016BB6u, thor::game::P32_1_FN_06016BBE);
            c.r[15] += 4u;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601A8B8u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_r5 = c.r[5];
            const int16_t saved_r6 = static_cast<int16_t>(c.r[6]);
            c.r[14] = c.r[4];
            m.st16(c.r[14] + 0x7Au, 0x4880u);
            c.r[5] = thor::game::P32_1_ADDR_PARAM_002C2ED0;
            c.r[4] = c.r[14];
            c.r[3] = thor::game::P32_1_FN_060147D4;
            call(c, 0x0601A8D2u, thor::game::P32_1_FN_060147D4);
            c.r[4] = c.r[14];
            const uint8_t fl = static_cast<uint8_t>(m.ld8(c.r[14] + 6u)) & 0xDEu;
            m.st8(c.r[14] + 6u, fl);
            m.st16(c.r[14] + 0x7Cu, 0x200u);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(saved_r6));
            c.r[6] = saved_r5;
            m.st32(c.r[4] + 0xA8u, saved_r5);
            c.r[3] = thor::game::P32_1_FN_0600B1E6;
            call(c, 0x0601A8ECu, thor::game::P32_1_FN_0600B1E6);
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601C0B4u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 0x74u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 0x72u))));
            call(c, 0x0601C0C4u, thor::game::P32_1_FN_0601C090);
            const int8_t base_val = static_cast<int8_t>(m.ld8(thor::game::P32_1_ADDR_BASE_VAL_060889BF));
            const int8_t sum8 = static_cast<int8_t>(static_cast<int32_t>(base_val) + static_cast<int32_t>(c.r[0]));
            const int8_t clamped = thor::game::p32_1_clamp_0_7(sum8);
            m.st8(c.r[14] + 0x61u, static_cast<uint8_t>(clamped));
            const int16_t scaled = thor::game::p32_1_compute_scaled_level(clamped);
            m.st16(c.r[14] + 0x6Cu, static_cast<uint16_t>(scaled));
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601D5D8u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t arg4 = c.r[4];
            call(c, 0x0601D5E2u, thor::game::P32_1_FN_0601D5B6);
            c.r[0] -= 1u;
            if (c.r[0] == arg4) {
                m.st8(thor::game::P32_1_ADDR_DONE_FLAG_060917BF, 1u);
            }
            c.r[4] = thor::game::P32_1_ADDR_BITMASK_060886F2;
            c.r[1] = arg4;
            c.r[0] = 1u;
            c.r[2] = thor::game::P32_1_FN_0606E008;
            call(c, 0x0601D5FAu, thor::game::P32_1_FN_0606E008);
            const uint8_t mask = static_cast<uint8_t>(~c.r[0]);
            const uint8_t cur = static_cast<uint8_t>(m.ld8(thor::game::P32_1_ADDR_BITMASK_060886F2));
            m.st8(thor::game::P32_1_ADDR_BITMASK_060886F2, cur & mask);
            c.pc = saved_pr;
            return true;
        }
        case 0x0601EE78u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P32_1_FN_0600B70C;
                tail(c, thor::game::P32_1_FN_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                const uint32_t saved_pr = c.pr;
                c.r[5] = 0x47u;
                c.r[7] = 0x300u;
                c.r[6] = 0x300u;
                c.r[4] = 3u;
                c.r[2] = thor::game::P32_1_FN_0600C592;
                call(c, 0x0601EE9Eu, thor::game::P32_1_FN_0600C592);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060049A0u: {
            // Calls 0x060049B8, then busy-waits until 0x06096514 changes value.
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            call(c, 0x060049A6u, thor::game::P32_2_FN_49A0_PREP);
            c.r[2] = thor::game::P32_2_ADDR_FRAME_POLL_49A0;
            c.r[4] = m.ld32(c.r[2]);
            do {
                poll();
                c.r[3] = thor::game::P32_2_ADDR_FRAME_POLL_49A0;
                c.r[1] = m.ld32(c.r[3]);
                c.t = (c.r[4] == c.r[1]);
            } while (c.t);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600A0C8u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            m.st32(thor::game::P32_2_ADDR_A0C8_FLAG_8508, 0u);
            m.st8(thor::game::P32_2_ADDR_A0C8_FLAG_8B03, 0u);
            m.st32(thor::game::P32_2_ADDR_A0C8_STRUCT, 1u);
            m.st32(thor::game::P32_2_ADDR_A0C8_STRUCT + 8u, thor::game::P32_2_ADDR_A0C8_SUBPTR);
            m.st32(thor::game::P32_2_ADDR_A0C8_STRUCT + 4u, 0x28u);
            c.r[5] = thor::game::P32_2_ADDR_A0C8_ARG_R5;
            c.r[6] = thor::game::P32_2_ADDR_A0C8_STRUCT;
            c.r[4] = 4u;
            c.r[3] = 0x28u;
            c.r[2] = thor::game::P32_2_ADDR_A0C8_STRUCT;
            c.r[1] = thor::game::P32_2_FN_A0C8_CALLEE;
            c.r[0] = thor::game::P32_2_ADDR_A0C8_STRUCT;
            call(c, 0x0600A0F0u, thor::game::P32_2_FN_A0C8_CALLEE);
            c.r[3] = thor::game::P32_2_ADDR_A0C8_RESULT;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            m.st32(c.r[3], c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x0600C592u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[3] = thor::game::P32_2_ADDR_C592_BASE;
            c.r[0] = thor::game::P32_2_OFF_C592_PARAM;
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                m.ld8(c.r[0] + c.r[3]))));
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[2]);
            call(c, 0x0600C5A0u, thor::game::P32_2_FN_C592_INNER);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06012730u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[3] = thor::game::P32_2_FN_12730_CHECK;
            c.r[14] = c.r[4];
            call(c, 0x0601273Au, thor::game::P32_2_FN_12730_CHECK);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.t = (c.r[0] == 0u);
            if (c.t) {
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
                    const uint32_t ptr = m.ld32(thor::game::P32_2_ADDR_12730_PTR);
                    m.st16(ptr + 16u, 0u);
                    const int32_t stage = static_cast<int32_t>(static_cast<int8_t>(
                        m.ld8(thor::game::P32_2_ADDR_12730_STAGE)));
                    const uint32_t off = static_cast<uint32_t>(stage) << 1;
                    c.t = (static_cast<uint32_t>(stage) >> 31) != 0u;
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                        m.ld16(thor::game::P32_2_ADDR_12730_TABLE + off))));
                    c.r[5] = 0xCu;
                    c.r[4] = c.r[14];
                    c.r[3] = thor::game::P32_2_ADDR_12730_STAGE;
                    c.r[2] = thor::game::P32_2_FN_12730_TAIL;
                    c.r[1] = thor::game::P32_2_ADDR_12730_PTR;
                    c.r[0] = thor::game::P32_2_ADDR_12730_TABLE;
                    c.pr = m.ld32(c.r[15]);
                    c.r[15] += 4u;
                    c.r[14] = m.ld32(c.r[15]);
                    c.r[15] += 4u;
                    tail(c, thor::game::P32_2_FN_12730_TAIL);
                    return true;
                }
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06017568u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            m.st16(c.r[14] + thor::game::P32_2_OFF_ENT_X_16, m.ld16(c.r[5] + 6u));
            m.st16(c.r[14] + thor::game::P32_2_OFF_ENT_Y_20, m.ld16(c.r[5] + 8u));
            const int16_t z_val = static_cast<int16_t>(m.ld16(c.r[5] + 10u));
            c.t = (z_val >= 0);
            if (!c.t) {
                c.r[2] = thor::game::P32_2_FN_17568_CALC_Z;
                c.r[4] = c.r[14];
                call(c, 0x06017582u, thor::game::P32_2_FN_17568_CALC_Z);
                const uint32_t z_fixed = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int16_t>(c.r[0]))) << 16;
                m.st32(c.r[14] + thor::game::P32_2_OFF_ENT_Z_24, z_fixed);
            } else {
                m.st32(c.r[14] + thor::game::P32_2_OFF_ENT_Z_24, 0u);
                m.st16(c.r[14] + thor::game::P32_2_OFF_ENT_Z_24, static_cast<uint16_t>(z_val));
            }
            m.st16(c.r[14] + thor::game::P32_2_OFF_ENT_Z_SHADOW_42,
                 m.ld16(c.r[14] + thor::game::P32_2_OFF_ENT_Z_24));
            c.r[3] = thor::game::P32_2_FN_17568_FINAL;
            c.r[4] = c.r[14];
            call(c, 0x060175A0u, thor::game::P32_2_FN_17568_FINAL);
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[0] = 0u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601A904u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            c.r[0] = thor::game::P32_2_OFF_ENT_CB_A8;
            m.st16(c.r[15], c.r[5]);
            c.r[5] = thor::game::P32_2_ADDR_1A904_CB;
            m.st32(c.r[0] + c.r[4], c.r[5]);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
                m.ld16(c.r[15]))));
            c.r[3] = thor::game::P32_2_FN_1A904_INNER;
            call(c, 0x0601A918u, thor::game::P32_2_FN_1A904_INNER);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601C638u: {
            // Sentinel-terminated array of 6-byte entries; step each non-negative i16 toward r5.
            const int16_t target = static_cast<int16_t>(c.r[5]);
            for (;;) {
                const int16_t cur = static_cast<int16_t>(m.ld16(c.r[4]));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(cur));
                if (cur < 0) {
                    c.t = false;
                    c.pc = c.pr;
                    return true;
                }
                c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(target));
                bool wrote = false;
                const int16_t next = thor::game::p32_2_step_entry_i16(cur, target, wrote);
                if (wrote) {
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(next));
                    m.st16(c.r[4], static_cast<uint16_t>(next));
                }
                c.r[4] += thor::game::P32_2_STRIDE_1C638_ENTRY;
            }
        }
        case 0x0601ECA2u: {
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
                c.r[5] = 0u;
                c.r[2] = thor::game::P32_2_FN_MODE1_SPAWN;
                c.r[7] = 0x1B8u;
                c.r[6] = 0x200u;
                c.r[4] = 3u;
                call(c, 0x0601ECF0u, thor::game::P32_2_FN_MODE1_SPAWN);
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
        default: return false;
    }
}

} // namespace thor::runtime::detail
