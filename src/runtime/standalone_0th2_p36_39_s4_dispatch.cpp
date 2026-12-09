/// @file standalone_0th2_p36_39_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 4 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p36_0th2_3.hpp"
#include "thor/game/p36_0th2_4.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_s4(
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
        case 0x06036968u: {
            const uint32_t obj = c.r[4];
            const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P36_3_OBJ_TIMER_80));
            if (timer < 0) {
                c.r[4] = obj;
                c.r[5] = 20u;
                tail(c, thor::game::P36_3_FN_0600B1E6);
                return true;
            }

            c.r[4] = obj;
            call(c, 0x06036986u, thor::game::P36_3_FN_06036066);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }

            c.r[4] = obj;
            call(c, 0x06036990u, thor::game::P36_3_FN_06018AFE);
            switch (c.r[0]) {
                case 0u:
                    if (static_cast<int16_t>(m.ld16(obj + thor::game::P36_3_OBJ_PHASE_52)) == 4) {
                        m.st16(obj + thor::game::P36_3_OBJ_PHASE_52, 4u);
                        m.st16(obj + thor::game::P36_3_OBJ_SUBSTATE_50, 2u);
                    }
                    break;
                case 5u:
                    m.st16(obj + thor::game::P36_3_OBJ_PHASE_52, 4u);
                    m.st16(obj + thor::game::P36_3_OBJ_SUBSTATE_50, 2u);
                    break;
                case 2u:
                case 4u:
                case 6u:
                    c.r[4] = obj;
                    c.r[5] = 18u;
                    c.r[6] = thor::game::P36_3_ADDR_DESC_060857BC;
                    tail(c, thor::game::P36_3_FN_0601BF98);
                    return true;
                case 3u:
                    c.r[4] = obj;
                    c.r[5] = 36u;
                    c.r[6] = thor::game::P36_3_ADDR_DESC_060857BC;
                    tail(c, thor::game::P36_3_FN_0601BF98);
                    return true;
                default:
                    break;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06036FBEu: {
            const uint32_t obj = c.r[4];
            const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P36_3_OBJ_TIMER_80));
            if (timer < 0) {
                c.r[4] = obj;
                c.r[5] = 30u;
                call(c, 0x06036FD4u, thor::game::P36_3_FN_06035F96);
                const int16_t val = static_cast<int16_t>(m.ld16(obj + thor::game::P36_3_OBJ_VAL_6C));
                c.t = (val & 1) != 0;
                m.st16(obj + thor::game::P36_3_OBJ_VAL_6C, static_cast<uint16_t>(val >> 1));
                c.pc = c.pr;
                return true;
            }

            if ((static_cast<int8_t>(m.ld8(obj + thor::game::P36_3_OBJ_FLAGS5_05)) & 1) != 0) {
                m.st16(obj + thor::game::P36_3_OBJ_VAL_72,
                     m.ld16(obj + thor::game::P36_3_OBJ_VAL_74));
                c.r[4] = obj;
                c.r[5] = 0u;
                tail(c, thor::game::P36_3_FN_0601A7C0);
                return true;
            }

            m.st32(obj + thor::game::P36_3_OBJ_ACCEL_34,
                 m.ld32(obj + thor::game::P36_3_OBJ_ACCEL_34) + 0x6000u);
            c.r[4] = obj;
            c.r[5] = 2u;
            c.r[6] = thor::game::P36_3_ADDR_CALLBACK_06035FFC;
            tail(c, thor::game::P36_3_FN_0600E384);
            return true;
        }
        case 0x0600C76Eu: {
            // Scan 64 actors and nudge matching active actors by (r6, r7).
            const int8_t arg4_byte = static_cast<int8_t>(c.r[4]);
            const int32_t arg5_byte = static_cast<int32_t>(static_cast<int8_t>(c.r[5]));
            const uint32_t dx = c.r[6];
            const uint32_t dy = c.r[7];

            for (uint32_t i = 0u; i < thor::game::P36_4_ACTOR_SCAN_COUNT; ++i) {
                const uint32_t actor =
                    thor::game::P36_4_ADDR_PLAYER_ACTOR + i * thor::game::P36_4_ACTOR_STRIDE;
                if (static_cast<int16_t>(m.ld16(actor)) <= 0) {
                    continue;
                }
                if ((static_cast<int8_t>(m.ld8(actor + 7u)) & 4) != 0) {
                    continue;
                }
                if (static_cast<int32_t>(m.ld8(actor + 0xB8u) & 0x1Fu) != arg5_byte) {
                    continue;
                }
                const uint32_t word_or_ptr = (arg4_byte == 0)
                    ? m.ld32(actor + 12u)
                    : static_cast<uint32_t>(static_cast<int32_t>(
                          static_cast<int16_t>(m.ld16(actor + 12u))));
                const uint32_t reps =
                    thor::game::p36_4_nudge_repeat_0600C76E(arg4_byte, word_or_ptr);
                for (uint32_t r = 0u; r < reps; ++r) {
                    m.st32(actor + 56u, m.ld32(actor + 56u) + dx);
                    m.st32(actor + 60u, m.ld32(actor + 60u) + dy);
                }
            }

            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x060174E0u: {
            // Prepare bounding boxes: invoke f_06016D18 then normalize up to 8 2D box pairs.
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[4]);
            call(c, 0x060174ECu, 0x06016D18u);

            uint32_t src = m.ld32(c.r[15]);
            uint32_t dst = thor::game::P36_4_ADDR_BBOX_OUT;
            for (uint32_t i = 0u; i < thor::game::P36_4_BBOX_PAIR_COUNT; ++i) {
                const uint16_t x0 = static_cast<uint16_t>(m.ld16(src));
                if (x0 == 0xFFFFu) {
                    c.r[0] = 0u;
                    c.r[15] += 4u;
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
                const uint16_t x1 = static_cast<uint16_t>(m.ld16(src + 4u));
                const auto xs = thor::game::p36_4_order_u16_pair_060174E0(x0, x1);
                m.st16(dst, xs.min_val);
                m.st16(dst + 4u, xs.max_val);

                const uint16_t y0 = static_cast<uint16_t>(m.ld16(src + 2u));
                const uint16_t y1 = static_cast<uint16_t>(m.ld16(src + 6u));
                const auto ys = thor::game::p36_4_order_u16_pair_060174E0(y0, y1);
                m.st16(dst + 2u, ys.min_val);
                m.st16(dst + 6u, ys.max_val);

                src += 8u;
                dst += 8u;
            }

            c.r[0] = 1u;
            c.r[15] += 4u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x060244C2u: {
            // Dispatch action via f_06019AB0 based on r7 relative to stack-passed threshold.
            const int32_t val = static_cast<int32_t>(static_cast<int16_t>(c.r[7]));
            const int32_t limit = static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 2u)));
            const auto call_info = thor::game::p36_4_select_action_060244C2(val, limit);

            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[6]);
            c.r[7] = c.r[5];
            c.r[6] = 0x2000u;
            c.r[5] = call_info.action_id;
            call(c, call_info.ret_pc, 0x06019AB0u);
            c.r[15] += 4u;

            c.pc = c.pr;
            return true;
        }
        case 0x06028540u: {
            // Update actor state timers, random facing/action, and Y-depth relative to player.
            const uint32_t actor = c.r[4];
            call(c, 0x06028548u, 0x06028282u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = actor;
            call(c, 0x06028550u, 0x0602848Eu);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const int16_t timer = static_cast<int16_t>(m.ld16(actor + 0x80u) - 1u);
            m.st16(actor + 0x80u, static_cast<uint16_t>(timer));
            if (timer == 0) {
                m.st16(actor + 0x7Eu, 2u);
                m.st16(actor + 0x4Cu, 0u);
                m.st16(actor + 0x80u, 60u);
                call(c, 0x06028578u, 0x06009F44u);
                m.st8(actor + 0x5Cu, static_cast<uint8_t>(c.r[0] & 3u));
                c.r[5] = 0x8000u;
                c.r[4] = actor;
                call(c, 0x06028588u, 0x0601980Eu);
            }

            const int32_t actor_y = static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 24u)));
            const int32_t player_y_16 =
                static_cast<int32_t>(static_cast<int16_t>(
                    m.ld16(thor::game::P36_4_ADDR_PLAYER_ACTOR + 24u))) +
                16;
            if (actor_y > player_y_16) {
                m.st32(actor + 52u, 0xFFFF0000u);
            } else if (actor_y < player_y_16) {
                m.st32(actor + 52u, 0x00010000u);
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0603218Au: {
            // Set flags on negative timer, otherwise run combat/action checks.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                m.st8(actor + 6u, static_cast<uint8_t>(m.ld8(actor + 6u) | 0x40u));
                m.st8(actor + 5u, static_cast<uint8_t>(m.ld8(actor + 5u) | 0x08u));
                m.st8(actor + 7u, static_cast<uint8_t>(m.ld8(actor + 7u) | 0x19u));
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x060321B2u, 0x0601BCE4u);
            c.r[5] = c.r[0];
            c.r[4] = actor;
            c.r[6] = 0x36u;
            call(c, 0x060321BCu, 0x0601B1E8u);
            if (c.r[0] != 0u) {
                c.r[6] = thor::game::P36_4_ADDR_OBJ_DESC_A;
                c.r[5] = 0x19u;
                c.r[4] = actor;
                tail(c, 0x0601BF98u);
                return true;
            }

            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06032BCAu: {
            // Handle negative timer tail-call or active state transition via f_0601BF98.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_4_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[5] = 6u;
                c.r[4] = actor;
                tail(c, 0x0600B1E6u);
                return true;
            }

            if ((m.ld8(actor + 5u) & 1u) != 0u) {
                c.r[4] = actor;
                call(c, 0x06032BFCu, 0x0603111Eu);
                if (c.r[0] != 0u) {
                    m.st16(ext + 2u, 0x01E0u);
                } else {
                    m.st16(ext + 2u, 0u);
                    c.r[15] -= 4u;
                    m.st16(c.r[15], 18u);
                    c.r[6] = thor::game::P36_4_ADDR_OBJ_DESC_A;
                    c.r[5] = 0u;
                    c.r[4] = actor;
                    call(c, 0x06032C18u, 0x0601BF98u);
                    m.st16(actor + 0x80u, m.ld16(c.r[15]));
                    c.r[15] += 4u;
                }
            }

            c.pc = c.pr;
            return true;
        }
        case 0x06033EECu: {
            // Update actor HP and state on timer >= 0, or trigger state 8 on negative timer.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_4_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[5] = 8u;
                c.r[4] = actor;
                call(c, 0x06033F08u, 0x0600B1E6u);
                m.st8(actor + 0x5Fu, 6u);
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x06033F14u, 0x060332C8u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const int16_t delta =
                thor::game::p36_4_calc_hp_step_06033EEC(static_cast<uint8_t>(m.ld8(actor + 0x61u)));
            const int16_t hp = static_cast<int16_t>(
                static_cast<int16_t>(m.ld16(ext + 16u)) - delta);
            m.st16(ext + 16u, static_cast<uint16_t>(hp));
            if (hp > 0) {
                c.r[5] = 1u;
                c.r[4] = actor;
                tail(c, 0x0600E380u);
                return true;
            }

            m.st8(actor + 0x5Fu, 1u);
            c.r[6] = thor::game::P36_4_ADDR_OBJ_DESC_B;
            c.r[5] = 10u;
            c.r[4] = actor;
            tail(c, 0x0601BF98u);
            return true;
        }
        case 0x060344B8u: {
            // Initialize actor ext+14 and ext+4 from RNG/table helpers and level byte.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_4_ACTOR_EXT_OFFSET;
            call(c, 0x060344CAu, 0x06009F44u);
            c.r[4] = c.r[0] & 3u;
            call(c, 0x060344D2u, 0x0601B1BAu);
            c.r[4] = c.r[0];
            c.r[5] = 12u;
            call(c, 0x060344DAu, 0x0601B274u);
            m.st16(ext + 14u, static_cast<uint16_t>(c.r[0]));

            const uint8_t lvl = static_cast<uint8_t>(m.ld8(actor + 0x61u));
            m.st32(ext + 4u, thor::game::p36_4_calc_param_060344B8(lvl));

            c.pc = c.pr;
            return true;
        }
        case 0x060350B0u: {
            // Dispatch on actor timer sign: <0 set flags, >0 tail-call f_0601A854, ==0 reset if state==4.
            const uint32_t actor = c.r[4];
            const int16_t timer = static_cast<int16_t>(m.ld16(actor + 0x80u));
            if (timer < 0) {
                c.r[5] = 11u;
                c.r[4] = actor;
                call(c, 0x060350C6u, 0x0600B1E6u);
                m.st8(actor + 7u, static_cast<uint8_t>(m.ld8(actor + 7u) | 0x15u));
                c.pc = c.pr;
                return true;
            }
            if (timer > 0) {
                c.r[6] = 1u;
                c.r[5] = 2u;
                c.r[4] = actor;
                tail(c, 0x0601A854u);
                return true;
            }
            if (static_cast<int16_t>(m.ld16(actor + 0x52u)) == 4) {
                m.st16(actor + 0x80u, 60u);
            }

            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
