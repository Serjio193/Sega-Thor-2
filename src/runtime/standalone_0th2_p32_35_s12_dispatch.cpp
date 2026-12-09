/// @file standalone_0th2_p32_35_s12_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 12 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p34_0th2_5.hpp"
#include "thor/game/p35_0th2_1.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s12(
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
        case 0x060176DEu: {
            const uint32_t obj = c.r[4];
            const uint32_t saved_arg5 = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(c.r[5])));
            c.r[4] = obj;
            call(c, 0x060176EAu, thor::game::P34_5_FN_06017A84);
            m.st16(obj + 16u, c.r[0]);
            call(c, 0x060176EEu, thor::game::P34_5_FN_06017AD8);
            m.st16(obj + 20u, c.r[0]);
            c.r[5] = saved_arg5;
            c.r[4] = obj;
            call(c, 0x060176F6u, thor::game::P34_5_FN_06017B52);
            if (c.r[0] != 0u) {
                c.r[0] = 1u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = obj;
            call(c, 0x06017708u, thor::game::P34_5_FN_06017C8E);
            c.t = (c.r[0] == 0u);
            c.r[0] = (c.r[0] != 0u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601DC7Au: {
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                call(c, 0x0601DC94u, thor::game::P34_5_FN_0600B70C);
                call(c, 0x0601DC9Au, thor::game::P34_5_FN_0600C97E);
                m.st8(thor::game::P34_5_ADDR_CLEAR_FLAG_06096A46, 0u);
            } else if (mode == 1u) {
                call(c, 0x0601DCAAu, thor::game::P34_5_FN_0600C380);
                c.r[0] = static_cast<uint32_t>(
                    static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[7] = 0xFFFFBBBCu;
                    c.r[6] = 0x2222u;
                    c.r[5] = 3u;
                    c.r[4] = 1u;
                    tail(c, thor::game::P34_5_FN_0600C684);
                    return true;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601EBA8u: {
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                c.t = true;
                tail(c, thor::game::P34_5_FN_0600B70C);
                return true;
            }
            if (mode == 2u) {
                uint32_t ptr = thor::game::P34_5_ADDR_OBJ_TABLE_06089278;
                for (uint32_t i = 0; i < thor::game::P34_5_OBJ_TABLE_COUNT_2B; ++i) {
                    const int16_t type_id = static_cast<int16_t>(m.ld16(ptr));
                    const int8_t flag_30 = static_cast<int8_t>(m.ld8(ptr + 30u));
                    const int16_t field_114 = static_cast<int16_t>(m.ld16(ptr + 114u));
                    if (thor::game::p34_5_matches_scan_slot(type_id, flag_30, field_114)) {
                        m.st32(thor::game::P34_5_ADDR_MATCH_PTR_06088AF8, ptr);
                        m.st16(thor::game::P34_5_ADDR_MATCH_STATE_06088AFC, 120u);
                        break;
                    }
                    ptr += thor::game::P34_5_OBJ_TABLE_STRIDE_114;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060237D8u: {
            c.r[5] = 3u;
            call(c, 0x060237E4u, thor::game::P34_5_FN_0601A338);
            if (c.r[0] != 0u &&
                static_cast<int16_t>(m.ld16(thor::game::P34_5_ADDR_GLOBAL_OBJ_06088F3C)) == 7) {
                m.st16(thor::game::P34_5_ADDR_GLOBAL_OBJ_06088F3C +
                         thor::game::P34_5_SUBREC_OFFSET_D4 + 20u,
                     0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06024D62u: {
            const uint32_t obj = c.r[4];
            if (static_cast<int16_t>(m.ld16(obj + 82u)) == 32 &&
                static_cast<int16_t>(m.ld16(thor::game::P34_5_ADDR_GATE_FLAG_06089164)) != 0) {
                const uint32_t cur = static_cast<uint32_t>(
                    static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 80u)))) + 1u;
                m.st16(obj + 80u, cur);
            }
            if ((static_cast<int8_t>(m.ld8(obj + 5u)) & 1) != 0) {
                call(c, 0x06024D8Cu, thor::game::P34_5_FN_06018460);
                c.r[4] = obj;
                call(c, 0x06024D90u, thor::game::P34_5_FN_06023F24);
                c.r[4] = obj;
                tail(c, thor::game::P34_5_FN_06024546);
                return true;
            }
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x060261AAu: {
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P34_5_SUBREC_OFFSET_D4;
            if ((static_cast<int8_t>(m.ld8(obj + 5u)) & 1) != 0) {
                const int32_t next_timer = static_cast<int32_t>(static_cast<int16_t>(
                    static_cast<int16_t>(m.ld16(obj + thor::game::P34_5_OBJ_TIMER_OFFSET_80)) - 1));
                m.st16(obj + thor::game::P34_5_OBJ_TIMER_OFFSET_80,
                     static_cast<uint32_t>(next_timer));
                if (next_timer == 0) {
                    call(c, 0x060261D4u, thor::game::P34_5_FN_06018460);
                    call(c, 0x060261DCu, thor::game::P34_5_FN_06009F44);
                    const uint16_t reload = thor::game::p34_5_compute_reload_timer(c.r[0]);
                    m.st16(subrec + 38u, reload);
                    c.r[4] = obj;
                    tail(c, thor::game::P34_5_FN_06024546);
                    return true;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06026A78u: {
            const uint32_t obj = c.r[4];
            if ((static_cast<int8_t>(m.ld8(obj + 5u)) & 1) != 0) {
                if (static_cast<int16_t>(m.ld16(obj + 76u)) == 10) {
                    m.st16(obj + 76u, 9u);
                    m.st16(obj + 16u, m.ld16(thor::game::P34_5_ADDR_REF_OBJ_06088D14 + 16u));
                    m.st16(obj + 20u, m.ld16(thor::game::P34_5_ADDR_REF_OBJ_06088D14 + 20u));
                    c.r[4] = obj;
                    call(c, 0x06026AACu, thor::game::P34_5_FN_0600DF24);
                    c.r[6] = 16u;
                    c.r[5] = thor::game::P34_5_ADDR_REF_OBJ_06088D14;
                    c.r[4] = obj;
                    call(c, 0x06026AB6u, thor::game::P34_5_FN_060183D4);
                    c.r[6] = 32u;
                    c.r[5] = 115u;
                    c.r[4] = obj;
                    tail(c, thor::game::P34_5_FN_06013924);
                    return true;
                }
                c.r[4] = obj;
                call(c, 0x06026ACCu, thor::game::P34_5_FN_060265CA);
                m.st8(thor::game::P34_5_ADDR_STATE_FLAG_060917BE, 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602848Eu: {
            const uint32_t obj = c.r[4];
            c.r[7] = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
            c.r[6] = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(thor::game::P34_5_ADDR_REF_OBJ_06088D14 + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(thor::game::P34_5_ADDR_REF_OBJ_06088D14 + 16u))));
            call(c, 0x060284ACu, thor::game::P34_5_FN_0606BEAC);
            const int32_t dist = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
            const uint32_t band = thor::game::p34_5_classify_distance(dist);
            if (band == 2u) {
                m.st16(obj + 126u, 4u);
                m.st16(obj + 76u, 11u);
                m.st8(thor::game::P34_5_ADDR_STATE_FLAG_060917BE, 1u);
                c.r[0] = 1u;
            } else if (band == 1u) {
                c.r[4] = obj;
                call(c, 0x060284DAu, thor::game::P34_5_FN_06028444);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06029318u: {
            c.r[5] = 6u;
            call(c, 0x06029324u, thor::game::P34_5_FN_0601A338);
            if (c.r[0] != 0u &&
                static_cast<int16_t>(m.ld16(thor::game::P34_5_ADDR_GLOBAL_OBJ_06088F3C)) == 10) {
                m.st16(thor::game::P34_5_ADDR_GLOBAL_OBJ_06088F3C +
                         thor::game::P34_5_SUBREC_OFFSET_D4 + 10u,
                     0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060299C0u: {
            const uint32_t obj = c.r[4];
            const uint32_t arg5 = c.r[5];
            c.r[4] = arg5;
            call(c, 0x060299D0u, thor::game::P34_5_FN_060193A6);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[7] = 0x50u;
            c.r[5] = arg5;
            c.r[6] = thor::game::p34_5_compute_slot_offset(
                static_cast<uint8_t>(m.ld8(obj + 97u)));
            c.r[4] = obj;
            call(c, 0x060299EEu, thor::game::P34_5_FN_0601998C);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = arg5;
            c.r[4] = obj;
            call(c, 0x060299FCu, thor::game::P34_5_FN_06029B98);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = arg5;
            c.r[4] = obj;
            tail(c, thor::game::P34_5_FN_06029A18);
            return true;
        }
        case 0x0600C684u: {
            // Scan 64 actors and nudge matching active actors by (r6, r7).
            const int8_t arg4_byte = static_cast<int8_t>(c.r[4]);
            const int32_t arg5_byte = static_cast<int32_t>(static_cast<int8_t>(c.r[5]));
            const uint32_t dx = c.r[6];
            const uint32_t dy = c.r[7];

            for (uint32_t i = 0u; i < thor::game::P35_1_ACTOR_SCAN_COUNT; ++i) {
                const uint32_t actor =
                    thor::game::P35_1_ADDR_PLAYER_ACTOR + i * thor::game::P35_1_ACTOR_STRIDE;
                if (static_cast<int16_t>(m.ld16(actor)) <= 0) {
                    continue;
                }
                if ((static_cast<int8_t>(m.ld8(actor + 7u)) & 4) != 0) {
                    continue;
                }
                if (static_cast<int32_t>(static_cast<int8_t>(m.ld8(actor + 0x93u))) != arg5_byte) {
                    continue;
                }
                const uint32_t word_or_ptr = (arg4_byte == 0)
                    ? m.ld32(actor + 12u)
                    : static_cast<uint32_t>(static_cast<int32_t>(
                          static_cast<int16_t>(m.ld16(actor + 12u))));
                const uint32_t reps = thor::game::p35_1_nudge_repeat_0600C684(arg4_byte, word_or_ptr);
                for (uint32_t r = 0u; r < reps; ++r) {
                    m.st32(actor + 56u, m.ld32(actor + 56u) + dx);
                    m.st32(actor + 60u, m.ld32(actor + 60u) + dy);
                }
            }

            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x06014CA2u: {
            // Enqueue an FX slot entry into the 32-slot FX queue if within limits.
            const uint16_t fx_id = static_cast<uint16_t>(c.r[4] & 0xFFFFu);
            const int16_t count = static_cast<int16_t>(m.ld16(thor::game::P35_1_ADDR_FX_QUEUE_COUNT));
            if (!thor::game::p35_1_can_enqueue_fx_06014CA2(fx_id, count)) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            for (uint32_t off = 0u; off < thor::game::P35_1_FX_QUEUE_BYTES;
                 off += thor::game::P35_1_FX_QUEUE_STRIDE) {
                const uint32_t entry = thor::game::P35_1_ADDR_FX_QUEUE + off;
                if (static_cast<int8_t>(m.ld8(entry)) == 0) {
                    m.st8(entry, 6u);
                    m.st8(entry + 1u, static_cast<uint8_t>(c.r[5]));
                    m.st8(entry + 2u, static_cast<uint8_t>(c.r[6]));
                    m.st8(entry + 3u, static_cast<uint8_t>(c.r[7]));
                    m.st16(entry + 4u, fx_id);
                    m.st16(thor::game::P35_1_ADDR_FX_QUEUE_COUNT, static_cast<uint16_t>(count + 1));
                    break;
                }
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0601BF08u: {
            // Compute actor Z/height from f_0600E1E4 and camera Y, then update actor.
            const uint32_t actor = c.r[4];
            const uint16_t thresh = static_cast<uint16_t>(c.r[5]);
            c.r[15] -= 12u;
            const uint32_t sp = c.r[15];
            m.st16(sp, thresh);

            c.r[4] = actor;
            call(c, 0x0601BF1Eu, 0x0600E1E4u);

            const uint32_t shifted =
                static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0]))) << 16;
            m.st32(sp + 4u, shifted);
            m.st16(actor + 42u, m.ld16(sp + 4u));

            const int32_t half_val = static_cast<int32_t>(m.ld32(sp + 4u)) >> 1;
            const uint32_t diff =
                m.ld32(actor + 20u) - static_cast<uint32_t>(half_val) - m.ld32(thor::game::P35_1_ADDR_CAM_Y);
            m.st32(sp + 8u, diff);

            const int16_t bias = static_cast<int16_t>(static_cast<int8_t>(m.ld8(actor + 34u)));
            m.st16(sp + 8u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sp + 8u)) + bias));

            uint32_t out_z = thor::game::P35_1_FALLBACK_Z;
            if (static_cast<int16_t>(m.ld16(sp + 8u)) > static_cast<int16_t>(m.ld16(sp))) {
                const uint32_t doubled = m.ld32(sp + 8u) << 1;
                m.st32(sp + 8u, doubled);
                out_z = doubled + m.ld32(sp + 4u);
            }
            m.st32(actor + 24u, out_z);

            c.r[4] = actor;
            call(c, 0x0601BF6Au, 0x0600DEDCu);
            m.st32(actor + 48u, 0u);

            c.r[15] += 12u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601F0AAu: {
            // Mode-dispatched helper: 0 -> tail-call, 1 -> check, 2 -> scan pool for type 76.
            switch (c.r[4]) {
                case 0u:
                    tail(c, 0x0600B70Cu);
                    return true;
                case 1u:
                    c.r[4] = 3u;
                    c.r[5] = 0x21Cu;
                    c.r[6] = 0xC0u;
                    c.r[7] = 0x228u;
                    call(c, 0x0601F0D4u, 0x0600C592u);
                    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                    c.t = (c.r[0] == 0u);
                    c.pc = c.pr;
                    return true;
                case 2u:
                    for (uint32_t i = 0u; i < thor::game::P35_1_ACTOR_POOL_COUNT; ++i) {
                        const uint32_t actor =
                            thor::game::P35_1_ADDR_ACTOR_POOL + i * thor::game::P35_1_ACTOR_STRIDE;
                        if (static_cast<int16_t>(m.ld16(actor)) == 76 &&
                            static_cast<int8_t>(m.ld8(actor + 30u)) == 0 &&
                            static_cast<int16_t>(m.ld16(actor + 114u)) != 0) {
                            m.st32(thor::game::P35_1_ADDR_TARGET_SLOT_PTR, actor);
                            m.st16(thor::game::P35_1_ADDR_TARGET_TIMER, 120u);
                            break;
                        }
                    }
                    c.pc = c.pr;
                    return true;
                default:
                    c.pc = c.pr;
                    return true;
            }
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
