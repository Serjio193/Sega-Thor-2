/// @file standalone_0th2_p32_35_s11_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 11 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p34_0th2_3.hpp"
#include "thor/game/p34_0th2_4.hpp"
#include "thor/game/p34_0th2_5.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s11(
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
        case 0x060252E4u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            const uint32_t subrec = thor::game::p34_3_subrec_addr(obj);

            c.r[4] = obj;
            c.r[5] = 0u;
            call(c, 0x060252FAu, thor::game::P34_3_FN_0600E380);
            if ((static_cast<int8_t>(m.ld8(obj + thor::game::P34_3_OFF_FLAGS_05)) & 1) != 0) {
                call(c, 0x06025306u, thor::game::P34_3_FN_06018460);
                m.st16(obj + thor::game::P34_3_OFF_SUBSTATE_7E, 1u);
                m.st16(obj + thor::game::P34_3_OFF_STATE_4C, 0u);
                m.st16(obj + thor::game::P34_3_OFF_COUNTER_80, 0x1Eu);
                m.st16(subrec + 30u, 0x78u);
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x06026650u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            const uint32_t subrec = thor::game::p34_3_subrec_addr(obj);

            call(c, 0x06026660u, thor::game::P34_3_FN_0601A250);
            m.st32(subrec, c.r[0]);
            m.st16(obj + thor::game::P34_3_OFF_SUBSTATE_7E, 4u);
            m.st16(obj + thor::game::P34_3_OFF_STATE_4C, 1u);
            m.st16(subrec + 4u, 0u);
            m.st16(subrec + 6u, m.ld16(obj + thor::game::P34_3_OFF_POS_X_10));
            m.st16(subrec + 8u, m.ld16(obj + thor::game::P34_3_OFF_POS_Y_14));
            m.st16(subrec + 10u, 0x1Eu);
            c.pc = saved_pr;
            return true;
        }
        case 0x06027FB4u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t alt_state = thor::game::P34_3_ADDR_STATE_ALT_06088F3C;
            c.r[5] = 5u;
            call(c, 0x06027FC0u, thor::game::P34_3_FN_0601A338);
            if (c.r[0] != 0u) {
                const int16_t state_val = static_cast<int16_t>(m.ld16(alt_state));
                c.t = (state_val == 9);
                if (c.t) {
                    const uint32_t subrec = thor::game::p34_3_subrec_addr(alt_state);
                    m.st16(subrec + 26u, 0u);
                }
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x06028BCEu: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            c.r[5] = 1u;
            call(c, 0x06028BDAu, thor::game::P34_3_FN_0600E380);

            if (static_cast<int16_t>(m.ld16(obj + thor::game::P34_3_OFF_TIMER_52)) == 0) {
                if ((static_cast<int8_t>(m.ld8(obj + thor::game::P34_3_OFF_FLAGS_05)) & 4) != 0) {
                    c.r[4] = obj;
                    c.r[5] = 0x4Au;
                    c.r[6] = 0x20u;
                    call(c, 0x06028BF2u, thor::game::P34_3_FN_06013924);
                }
            }
            if ((static_cast<int8_t>(m.ld8(obj + thor::game::P34_3_OFF_FLAGS_05)) & 1) != 0) {
                m.st16(obj, 0u);
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x0602992Cu: {
            const uint32_t saved_pr = c.pr;
            const uint32_t obj = c.r[4];
            const uint32_t subrec = thor::game::p34_3_subrec_addr(obj);

            call(c, 0x0602993Cu, thor::game::P34_3_FN_0601A250);
            m.st32(subrec + 4u, c.r[0]);
            m.st16(obj + thor::game::P34_3_OFF_STATE_4C, 2u);
            m.st16(obj + thor::game::P34_3_OFF_SUBSTATE_7E, 2u);
            m.st16(subrec + 16u, 0u);
            c.pc = saved_pr;
            return true;
        }
        case 0x0600B084u: {
            // Bounded scan of 64 actor slots (stride 0x114) calling 0x0600B0E8 on active entries.
            static constexpr uint32_t kRetPcs[4] = {
                0x0600B098u, 0x0600B0A8u, 0x0600B0B8u, 0x0600B0C8u
            };
            uint32_t ptr = P34_4_ADDR_WRAM_06088D14;
            for (uint32_t i = 0u; i < P34_4_ACTOR_TABLE_COUNT; ++i) {
                if (static_cast<int16_t>(m.ld16(ptr)) > 0) {
                    c.r[4] = ptr;
                    call(c, kRetPcs[i & 3u], P34_4_FUNC_0600B0E8);
                }
                ptr += P34_4_ACTOR_STRIDE;
            }
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06016C54u: {
            // RNG-driven drop/outcome table lookup for keys >= 78.
            const int16_t key = static_cast<int16_t>(c.r[4]);
            if (static_cast<int32_t>(key) < P34_4_MIN_TABLE_KEY_06016C54) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }
            call(c, 0x06016C92u, P34_4_FUNC_06009F44);
            const P34_4_RollInfo info = p34_4_compute_roll_06016C54(key, c.r[0]);
            const int16_t scale_flag = static_cast<int16_t>(m.ld16(P34_4_ADDR_WRAM_060917B2));
            const int8_t raw_thresh = static_cast<int8_t>(m.ld8(info.table_addr));
            const int8_t drop_val = static_cast<int8_t>(m.ld8(info.table_addr + 1u));
            bool t_bit = false;
            c.r[0] = static_cast<uint32_t>(
                p34_4_eval_roll_06016C54(info.roll, scale_flag, raw_thresh, drop_val, t_bit));
            c.t = static_cast<bool>(t_bit);
            c.pc = c.pr;
            return true;
        }
        case 0x0601BE20u: {
            // Compare parity of two 0x060182CA lookup results.
            const uint32_t arg0 = c.r[4];
            const uint32_t arg1 = c.r[5];
            c.r[4] = arg1;
            call(c, 0x0601BE30u, P34_4_FUNC_060182CA);
            const uint32_t b = c.r[0];
            if (b == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = arg0;
            call(c, 0x0601BE3Eu, P34_4_FUNC_060182CA);
            const uint32_t a = c.r[0];
            bool t_bit = false;
            c.r[0] = p34_4_parity_cmp_0601BE20(a, b, t_bit);
            c.t = static_cast<bool>(t_bit);
            c.pc = c.pr;
            return true;
        }
        case 0x0601E84Eu: {
            // Mode-based UI/effect dispatch (0 -> 0x0600B70C, 1 -> conditional 0x0600C592).
            const uint32_t mode = c.r[4];
            c.r[0] = mode;
            if (mode == 0u) {
                c.t = true;
                tail(c, P34_4_FUNC_0600B70C);
                return true;
            }
            if (mode == 1u) {
                call(c, 0x0601E86Eu, P34_4_FUNC_0600C380);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (!c.t) {
                    c.pc = c.pr;
                    return true;
                }
                c.r[7] = 0x228u;
                c.r[6] = 0xD0u;
                c.r[5] = 0xD0u + 112u;
                c.r[4] = 3u;
                call(c, 0x0601E882u, P34_4_FUNC_0600C592);
                c.r[5] = 0x44u;
                c.r[4] = 4u;
                c.r[7] = 0x178u;
                c.r[6] = 0x200u;
                tail(c, P34_4_FUNC_0600C592);
                return true;
            }
            c.t = (mode == 2u);
            c.pc = c.pr;
            return true;
        }
        case 0x06021D54u: {
            // Actor state-9 transition: snap position to player or delegate to 0x06021934.
            const uint32_t obj = c.r[4];
            c.t = ((static_cast<int8_t>(m.ld8(obj + 5u)) & 1) == 0);
            if (c.t) {
                c.pc = c.pr;
                return true;
            }
            c.t = (static_cast<int16_t>(m.ld16(obj + 76u)) == 9);
            if (!c.t) {
                c.r[4] = obj;
                call(c, 0x06021DA8u, P34_4_FUNC_06021934);
                m.st8(P34_4_ADDR_WRAM_060917BE, 0u);
                c.pc = c.pr;
                return true;
            }
            m.st16(obj + 76u, 10u);
            m.st32(obj + 16u, 0u);
            m.st32(obj + 20u, 0u);
            m.st16(obj + 16u, m.ld16(P34_4_ADDR_WRAM_06088D14 + 16u));
            m.st16(obj + 20u, m.ld16(P34_4_ADDR_WRAM_06088D14 + 20u));
            c.r[4] = obj;
            call(c, 0x06021D88u, P34_4_FUNC_0600DF24);
            c.r[6] = 0x20u;
            c.r[5] = P34_4_ADDR_WRAM_06088D14;
            c.r[4] = obj;
            call(c, 0x06021D92u, P34_4_FUNC_060183D4);
            c.r[6] = 0x20u;
            c.r[5] = 0x73u;
            c.r[4] = obj;
            tail(c, P34_4_FUNC_06013924);
            return true;
        }
        case 0x06024D22u: {
            // Distance-gated actor check against player at 0x06088D14.
            const uint32_t obj = c.r[4];
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(P34_4_ADDR_WRAM_06088D14 + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(P34_4_ADDR_WRAM_06088D14 + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
            call(c, 0x06024D40u, P34_4_FUNC_0606BEAC);
            c.t = (static_cast<int32_t>(c.r[0]) > P34_4_DIST_THRESHOLD_06024D22);
            if (!c.t) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = obj;
            call(c, 0x06024D4Au, P34_4_FUNC_0602403A);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            m.st8(P34_4_ADDR_WRAM_060917BE, 1u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06026084u: {
            // Actor state-16 sub-object flag update and tail-call to 0x06024546.
            const uint32_t obj = c.r[4];
            const uint32_t sub = obj + P34_4_SUB_OFFSET;
            if (static_cast<int16_t>(m.ld16(obj + 82u)) == 16 &&
                (static_cast<int8_t>(m.ld8(obj + 5u)) & 4) != 0) {
                m.st16(m.ld32(sub) + 104u, 1u);
            }
            c.t = ((static_cast<int8_t>(m.ld8(obj + 5u)) & 1) == 0);
            if (c.t) {
                c.pc = c.pr;
                return true;
            }
            m.st16(sub + 36u, 0xF0u);
            c.r[4] = sub;
            c.r[6] = 1u;
            call(c, 0x060260B4u, P34_4_FUNC_06018460);
            c.r[4] = obj;
            tail(c, P34_4_FUNC_06024546);
            return true;
        }
        case 0x06026830u: {
            // Set direction/mode byte at +92 and tail-call 0x060265CA when bit 0 of +5 is set.
            const uint32_t obj = c.r[4];
            c.t = ((static_cast<int8_t>(m.ld8(obj + 5u)) & 1) == 0);
            if (c.t) {
                c.pc = c.pr;
                return true;
            }
            call(c, 0x06026842u, P34_4_FUNC_06018460);
            m.st8(obj + 92u, 2u);
            c.r[4] = obj;
            tail(c, P34_4_FUNC_060265CA);
            return true;
        }
        case 0x06028444u: {
            // Initialize actor sub-struct (+0xD4) fields and call 0x0601A250.
            const uint32_t obj = c.r[4];
            const uint32_t sub = obj + P34_4_SUB_OFFSET;
            call(c, 0x06028454u, P34_4_FUNC_0601A250);
            m.st32(sub + 4u, c.r[0]);
            m.st16(obj + 126u, 3u);
            m.st16(obj + 76u, 0u);
            m.st16(sub + 8u, 0u);
            m.st16(sub + 12u, m.ld16(obj + 16u));
            m.st16(sub + 14u, m.ld16(obj + 20u));
            m.st16(sub + 16u, 30u);
            c.r[0] = 30u;
            c.pc = c.pr;
            return true;
        }
        case 0x06028E40u: {
            // Copy actor coordinates/facing to player struct 0x06088D14 and invoke 0x0600DEDC.
            const uint32_t obj = c.r[4];
            const uint32_t sub = obj + P34_4_SUB_OFFSET;
            if ((static_cast<int8_t>(m.ld8(obj + 5u)) & 1) != 0) {
                m.st16(obj + 126u, 16u);
                m.st16(obj + 76u, 0u);
                m.st16(sub + 24u, 0u);
            }
            m.st32(P34_4_ADDR_WRAM_06088D14 + 16u, m.ld32(obj + 16u));
            m.st32(P34_4_ADDR_WRAM_06088D14 + 20u, m.ld32(obj + 20u));
            m.st8(P34_4_ADDR_WRAM_06088D14 + 92u, m.ld8(obj + 92u));
            c.r[4] = P34_4_ADDR_WRAM_06088D14;
            call(c, 0x06028E74u, P34_4_FUNC_0600DEDC);
            const uint32_t flags = m.ld32(P34_4_ADDR_WRAM_06088D14 + 72u);
            c.t = ((flags & P34_4_FLAG_BIT_06028E40) == 0u);
            if (!c.t) {
                m.st32(P34_4_ADDR_WRAM_06088D14 + 60u, m.ld32(P34_4_ADDR_WRAM_06088D14 + 60u) + 0x100u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06029954u: {
            // Three-stage validation chain before tail-calling 0x06029A18.
            const uint32_t arg0 = c.r[4];
            const uint32_t arg1 = c.r[5];
            c.r[4] = arg1;
            call(c, 0x06029964u, P34_4_FUNC_060193A6);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[7] = 80u;
            c.r[5] = arg1;
            c.r[6] = p34_4_scale_param_06029954(static_cast<uint8_t>(m.ld8(arg0 + 97u)));
            c.r[4] = arg0;
            call(c, 0x06029996u, P34_4_FUNC_060198D2);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = arg1;
            c.r[4] = arg0;
            call(c, 0x060299A4u, P34_4_FUNC_06029B98);
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = arg1;
            c.r[4] = arg0;
            tail(c, P34_4_FUNC_06029A18);
            return true;
        }
        case 0x0600BD82u: {
            return false; // CD/GFS wait loop: preserve exact SH2_POLL cadence in AOT runtime.
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
