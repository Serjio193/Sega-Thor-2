/// @file standalone_0th2_p32_35_s14_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 14 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p35_0th2_2.hpp"
#include "thor/game/p35_0th2_3.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s14(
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
        case 0x0602DA16u: {
            // Query actor event type via 0x06018BD4 and configure state/animation fields.
            const uint32_t actor = c.r[4];
            c.r[3] = 0x06018BD4u;
            call(c, 0x0602DA20u, 0x06018BD4u);

            switch (c.r[0]) {
                case 2u:
                    m.st16(actor + 0x7Eu, 14u);
                    m.st16(actor + 0x4Cu, 9u);
                    c.r[0] = 1u;
                    break;
                case 3u:
                    m.st32(actor + 0x40u, 0u);
                    m.st32(actor + 0x44u, 0u);
                    m.st16(actor + 0x7Eu, 6u);
                    m.st16(actor + 0x4Cu, 28u);
                    c.r[4] = actor;
                    c.r[3] = 0x06018AE0u;
                    call(c, 0x0602DA60u, 0x06018AE0u);
                    c.r[0] = 1u;
                    break;
                case 4u:
                    m.st16(actor + 0x7Eu, 7u);
                    m.st16(actor + 0x4Cu, 23u);
                    c.r[0] = 1u;
                    break;
                default:
                    c.r[0] = 0u;
                    break;
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0602E270u: {
            // Handle actor step: run 0x0602DA16, tick timer when state==12, run 0x0600E380, tail-call 0x0602D0CC.
            const uint32_t actor = c.r[4];
            call(c, 0x0602E278u, 0x0602DA16u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            if (static_cast<int16_t>(m.ld16(actor + 82u)) == 12) {
                const int16_t timer = static_cast<int16_t>(m.ld16(actor + 0x80u));
                if (timer != 0) {
                    m.st16(actor + 0x80u, static_cast<uint16_t>(timer - 1));
                    m.st16(actor + 80u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(actor + 80u)) + 1));
                } else {
                    m.st16(actor + 80u, 1u);
                }
            }

            c.r[5] = 0u;
            c.r[4] = actor;
            c.r[3] = 0x0600E380u;
            call(c, 0x0602E2ACu, 0x0600E380u);

            if ((m.ld8(actor + 5u) & 0x01u) != 0u) {
                c.r[4] = actor;
                c.r[3] = 0x0602D0CCu;
                tail(c, 0x0602D0CCu);
                return true;
            }

            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x0603002Eu: {
            // Trigger sound/event 0x06005CB6 and set actor state 13/10 when bit 0 of flags+5 is set.
            const uint32_t actor = c.r[4];
            const uint32_t sub_ctx = actor + thor::game::P35_2_ACTOR_SUB_OFFSET;
            if ((m.ld8(actor + 5u) & 0x01u) != 0u) {
                const int16_t param = static_cast<int16_t>(m.ld16(sub_ctx + 8u));
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(param));
                c.r[3] = 0x06005CB6u;
                call(c, 0x06030048u, 0x06005CB6u);
                m.st16(actor + 0x7Eu, 13u);
                m.st16(actor + 0x4Cu, 10u);
                m.st8(actor + 0x95u, static_cast<uint8_t>(m.ld16(sub_ctx + 8u) & 0xFFu));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060305AAu: {
            // Set stage-clear bit in 0x060886F2, reset timers, deactivate actor, and call 0x0600F7D6.
            const uint32_t actor = c.r[4];
            const uint32_t sub_ctx = actor + thor::game::P35_2_ACTOR_SUB_OFFSET;
            if ((m.ld8(actor + 5u) & 0x01u) != 0u) {
                const int16_t mode = static_cast<int16_t>(m.ld16(sub_ctx + 6u));
                const uint8_t mask = thor::game::p35_2_stage_clear_mask_060305AA(mode);
                if (mask != 0u) {
                    const uint8_t cur = static_cast<uint8_t>(m.ld8(thor::game::P35_2_ADDR_STAGE_CLEAR_FLAGS));
                    m.st8(thor::game::P35_2_ADDR_STAGE_CLEAR_FLAGS, static_cast<uint8_t>(cur | mask));
                }
                c.r[2] = 0x0600F7D6u;
                call(c, 0x060305FAu, 0x0600F7D6u);
                m.st16(thor::game::P35_2_ADDR_STAGE_TIMER_A, 0x1900u);
                m.st16(thor::game::P35_2_ADDR_STAGE_TIMER_B, 0x1900u);
                m.st16(actor, 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06005620u: {
            const uint8_t byte_val = static_cast<uint8_t>(c.r[4] & 0xFFu);
            m.st8(thor::game::P35_3_ADDR_HEX_BUF_06082DB6 + 0u,
                thor::game::p35_3_hex_nibble(static_cast<uint8_t>(byte_val >> 4)));
            m.st8(thor::game::P35_3_ADDR_HEX_BUF_06082DB6 + 1u,
                thor::game::p35_3_hex_nibble(byte_val));
            m.st8(thor::game::P35_3_ADDR_HEX_BUF_06082DB6 + 2u, 0u);

            const uint32_t arg_stack = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int8_t>(
                    m.ld8(thor::game::P35_3_ADDR_STACK_ARG_06082DC3))));
            c.r[15] -= 4u;
            m.st32(c.r[15], arg_stack);
            c.r[4] = thor::game::P35_3_ADDR_HEX_BUF_06082DB6;
            c.r[5] = 0xFFFFu;
            c.r[6] = 0xFFFFu;
            c.r[7] = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int8_t>(
                    m.ld8(thor::game::P35_3_ADDR_ARG_BYTE_06082DC2))));
            call(c, 0x0600567Eu, thor::game::P35_3_FN_0600548C);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600E0D0u: {
            const uint32_t obj = c.r[4];
            const int16_t val16 = static_cast<int16_t>(m.ld16(obj + 24u));
            if (val16 > 0x1E0) {
                c.r[4] = m.ld32(obj + 72u);
                call(c, 0x0600E0E6u, thor::game::P35_3_FN_0600E1F8);
                const uint32_t shifted = static_cast<uint32_t>(
                    static_cast<int32_t>(static_cast<int16_t>(c.r[0]))) << 16;
                c.r[0] = m.ld32(obj + 24u) - shifted;
            } else {
                const uint32_t r5 = thor::game::p35_3_sign_extend_20(m.ld32(obj + 72u));
                const int32_t idx = static_cast<int32_t>(val16) >> 4;
                const uint32_t mask = m.ld32(thor::game::P35_3_ADDR_MASK_TABLE_06082388 +
                                           (static_cast<uint32_t>(idx) << 2));
                const uint32_t acc = thor::game::p35_3_scan_mask_offset(r5, mask);
                c.r[0] = acc + (m.ld32(obj + 24u) & 0x000FFFFFu);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060171D4u: {
            const int16_t target = static_cast<int16_t>(c.r[4]);
            uint32_t ptr = thor::game::P35_3_ADDR_OBJ_TABLE_06089278;
            uint32_t count = 0u;
            for (uint32_t i = 0u; i < thor::game::P35_3_OBJ_TABLE_COUNT_3B; ++i) {
                if (static_cast<int16_t>(m.ld16(ptr)) == target) {
                    ++count;
                }
                ptr += thor::game::P35_3_OBJ_TABLE_STRIDE_114;
            }
            c.r[0] = count;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0601CA3Au: {
            const uint32_t arg_r4 = c.r[4];
            uint32_t entry_ptr = c.r[5];
            const uint32_t arg_r6 = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(c.r[6])));
            const uint32_t arg_r7 = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(c.r[7])));
            const uint32_t stack_arg = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 2u))));

            while (static_cast<int16_t>(m.ld16(entry_ptr)) >= 0) {
                poll();
                const int16_t a2 = static_cast<int16_t>(m.ld16(entry_ptr + 2u));
                const int16_t a4 = static_cast<int16_t>(m.ld16(entry_ptr + 4u));
                if (thor::game::p35_3_angle_in_sector(a2, a4)) {
                    c.r[15] -= 4u;
                    m.st32(c.r[15], stack_arg);
                    c.r[4] = arg_r4;
                    c.r[5] = entry_ptr;
                    c.r[6] = arg_r6;
                    c.r[7] = arg_r7;
                    call(c, 0x0601CA88u, thor::game::P35_3_FN_0601C98C);
                    c.r[15] += 4u;
                }
                entry_ptr += 6u;
            }
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0602A1E4u: {
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P35_3_SUBREC_OFFSET_D4;
            call(c, 0x0602A1F8u, thor::game::P35_3_FN_06018BD4);
            switch (c.r[0]) {
                case 2u:
                    m.st16(obj + thor::game::P35_3_OBJ_MODE_7E, 6u);
                    m.st16(obj + thor::game::P35_3_OBJ_STATE_4C, 16u);
                    m.st16(subrec + 12u, 0u);
                    c.r[0] = 1u;
                    break;
                case 3u:
                    m.st32(obj + 0x40u, 0u);
                    m.st32(obj + 0x44u, 0u);
                    m.st16(obj + thor::game::P35_3_OBJ_MODE_7E, 7u);
                    m.st16(obj + thor::game::P35_3_OBJ_STATE_4C, 10u);
                    m.st16(subrec + 12u, 0u);
                    c.r[4] = obj;
                    call(c, 0x0602A23Au, thor::game::P35_3_FN_06018AE0);
                    c.r[0] = 1u;
                    break;
                case 4u:
                    m.st16(obj + thor::game::P35_3_OBJ_MODE_7E, 22u);
                    c.r[0] = 1u;
                    break;
                default:
                    c.r[0] = 0u;
                    break;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602B61Eu: {
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P35_3_SUBREC_OFFSET_D4;
            call(c, 0x0602B62Eu, thor::game::P35_3_FN_0601A250);
            m.st32(subrec + 4u, c.r[0]);
            m.st16(obj + thor::game::P35_3_OBJ_STATE_4C, 1u);
            m.st16(obj + thor::game::P35_3_OBJ_MODE_7E, 2u);
            m.st16(subrec + 8u, 0u);
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602B866u: {
            const uint32_t obj = c.r[4];
            const uint32_t other = c.r[5];
            c.r[4] = other;
            call(c, 0x0602B876u, thor::game::P35_3_FN_060193A6);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            const uint8_t idx = static_cast<uint8_t>(m.ld8(obj + 0x61u));
            c.r[7] = 0x50u;
            c.r[6] = thor::game::p35_3_compute_offset_b866(idx);
            c.r[5] = other;
            c.r[4] = obj;
            call(c, 0x0602B894u, thor::game::P35_3_FN_060198D2);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = other;
            c.r[4] = obj;
            call(c, 0x0602B8A2u, thor::game::P35_3_FN_0602B934);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = other;
            c.r[4] = obj;
            tail(c, thor::game::P35_3_FN_06029A18);
            return true;
        }
        case 0x0602D12Eu: {
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P35_3_SUBREC_OFFSET_D4;
            call(c, 0x0602D13Eu, thor::game::P35_3_FN_0601A250);
            m.st32(subrec + 4u, c.r[0]);
            const int32_t b97 = static_cast<int32_t>(static_cast<uint8_t>(m.ld8(obj + 0x61u)));
            if (b97 > 3 &&
                static_cast<int16_t>(m.ld16(subrec + 22u)) == 0 &&
                m.ld32(obj + 0xC8u) == 0u &&
                (m.ld32(obj + 0xB8u) & 0x20000000u) == 0u) {
                call(c, 0x0602D16Au, thor::game::P35_3_FN_06009F44);
                if ((c.r[0] & 0x3u) == 0u) {
                    c.r[5] = 0x1Au;
                    c.r[4] = obj;
                    tail(c, thor::game::P35_3_FN_0602D192);
                    return true;
                }
            }
            m.st16(obj + thor::game::P35_3_OBJ_STATE_4C, 2u);
            m.st16(obj + thor::game::P35_3_OBJ_MODE_7E, 15u);
            m.st16(subrec + 2u, 0u);
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602DDD0u: {
            const uint32_t obj = c.r[4];
            call(c, 0x0602DDD8u, thor::game::P35_3_FN_0602DA16);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }
            c.r[4] = obj;
            call(c, 0x0602DDE0u, thor::game::P35_3_FN_0602D426);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }
            if (static_cast<int16_t>(m.ld16(obj + 0x52u)) == 16) {
                const uint16_t v50 = static_cast<uint16_t>(m.ld16(obj + 0x50u) + 1u);
                m.st16(obj + 0x50u, v50);
                const int16_t v80 = static_cast<int16_t>(m.ld16(obj + thor::game::P35_3_OBJ_TIMER_80) - 1);
                m.st16(obj + thor::game::P35_3_OBJ_TIMER_80, static_cast<uint16_t>(v80));
                if (v80 == 0) {
                    m.st16(obj + 0x50u, 1u);
                }
            }
            c.r[5] = 0u;
            c.r[4] = obj;
            call(c, 0x0602DE10u, thor::game::P35_3_FN_0600E380);
            if ((static_cast<int8_t>(m.ld8(obj + 5u)) & 1) != 0) {
                c.r[4] = obj;
                tail(c, thor::game::P35_3_FN_0602D0CC);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602E652u: {
            const uint32_t obj = c.r[4];
            call(c, 0x0602E65Au, thor::game::P35_3_FN_0602DA16);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }
            if ((static_cast<int8_t>(m.ld8(obj + 5u)) & 1) != 0) {
                if (static_cast<int16_t>(m.ld16(obj + thor::game::P35_3_OBJ_STATE_4C)) == 30) {
                    m.st16(obj + thor::game::P35_3_OBJ_STATE_4C, 29u);
                }
                if (static_cast<int16_t>(m.ld16(obj + thor::game::P35_3_OBJ_STATE_4C)) == 31) {
                    c.r[4] = obj;
                    call(c, 0x0602E67Eu, thor::game::P35_3_FN_0602D990);
                }
            }
            int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P35_3_OBJ_TIMER_80));
            if (timer != 0) {
                timer = static_cast<int16_t>(timer - 1);
                m.st16(obj + thor::game::P35_3_OBJ_TIMER_80, static_cast<uint16_t>(timer));
                if (timer == 0) {
                    m.st16(obj + thor::game::P35_3_OBJ_STATE_4C, 31u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
