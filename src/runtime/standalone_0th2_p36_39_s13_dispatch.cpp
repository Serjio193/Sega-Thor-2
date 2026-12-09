/// @file standalone_0th2_p36_39_s13_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 13 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p38_0th2_5.hpp"
#include "thor/game/p39_0th2_1.hpp"
#include "thor/game/p39_0th2_2.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_s13(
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
        case 0x06081B04u: {
            uint32_t bit2 = 0u;
            uint32_t bit1 = 0u;
            thor::game::p38_5_extract_status_bits(m.ld32(thor::game::P38_5_kAddrReg_FFFFFFB0), bit2, bit1);
            m.st32(c.r[4], bit2);
            m.st32(c.r[4] + 4u, bit1);
            c.pc = c.pr;
            return true;
        }
        case 0x0601B634u: {
            // Camera viewport bounds check for actor r4: returns r0=0 if visible, 1 if clipped.
            const uint32_t actor = c.r[4];
            const int16_t cam_x = static_cast<int16_t>(m.ld16(thor::game::P39_1_ADDR_CAM_X));
            const int16_t cam_y = static_cast<int16_t>(m.ld16(thor::game::P39_1_ADDR_CAM_Y));
            const int16_t actor_x = static_cast<int16_t>(m.ld16(actor + 16u));
            const int16_t actor_y = static_cast<int16_t>(m.ld16(actor + 20u));
            const int16_t half_h = static_cast<int16_t>(m.ld16(actor + 24u));
            const int8_t off31 = static_cast<int8_t>(m.ld8(actor + 31u));
            const int8_t off32 = static_cast<int8_t>(m.ld8(actor + 32u));
            const int8_t off34 = static_cast<int8_t>(m.ld8(actor + 34u));
            const int16_t off36 = static_cast<int16_t>(m.ld16(actor + 36u));
            c.r[0] = thor::game::p39_1_cam_bounds_clipped_0601B634(
                cam_x, cam_y, actor_x, actor_y, half_h, off31, off32, off34, off36);
            c.pc = c.pr;
            return true;
        }
        case 0x06030444u: {
            // Advance actor+88/90 counters or, at 0x100, trigger sub-actor transition to 0x06005CB6.
            const uint32_t actor = c.r[4];
            const int16_t state = static_cast<int16_t>(m.ld16(actor + 88u));
            const uint32_t sub_ptr = actor + thor::game::P39_1_ACTOR_SUB_OFFSET;
            c.t = (state == thor::game::P39_1_STATE_TRIGGER);
            if (c.t) {
                if (static_cast<int8_t>(m.ld8(thor::game::P39_1_ADDR_MAP_LOCK_FLAG)) != 0) {
                    c.t = false;
                    c.pc = c.pr;
                    return true;
                }
                m.st16(actor + 126u, 3u);
                if ((static_cast<int8_t>(m.ld8(actor + 6u)) & 1) == 0) {
                    const uint32_t target = m.ld32(sub_ptr);
                    c.r[4] = target;
                    m.st16(target + 126u, 5u);
                    const int16_t idx = static_cast<int16_t>(m.ld16(sub_ptr + 6u));
                    const int16_t mapped = thor::game::p39_1_map_slot_val_06030444(idx);
                    if (mapped != 0) {
                        m.st16(target + 76u, static_cast<uint16_t>(mapped));
                    }
                }
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub_ptr + 4u))));
                tail(c, 0x06005CB6u);
                return true;
            }
            m.st16(actor + 88u, static_cast<uint16_t>(state + 1));
            const int16_t v90 = static_cast<int16_t>(m.ld16(actor + 90u));
            m.st16(actor + 90u, static_cast<uint16_t>(v90 + 1));
            c.pc = c.pr;
            return true;
        }
        case 0x0603D208u: {
            // If actor+0x80 >= 0, tail-call f_06018CC0(actor, 0); else set flags +7|=0x19 and clear bit0 of *(actor+0xD4).
            const uint32_t actor = c.r[4];
            const uint32_t sub_ptr = actor + thor::game::P39_1_ACTOR_SUB_OFFSET;
            const int16_t timer = static_cast<int16_t>(m.ld16(actor + 0x80u));
            c.t = (timer >= 0);
            if (c.t) {
                c.r[5] = 0u;
                tail(c, 0x06018CC0u);
                return true;
            }
            m.st8(actor + 7u, m.ld8(actor + 7u) | 0x19u);
            m.st32(sub_ptr, m.ld32(sub_ptr) & 0xFFFFFFFEu);
            c.pc = c.pr;
            return true;
        }
        case 0x0605240Eu: {
            // Adjust signed angle r5 by actor+8 flip (0x480) and negate (0x900) flags.
            const uint32_t flags = m.ld32(c.r[4] + 8u);
            c.r[5] = thor::game::p39_1_adjust_angle_0605240E(flags, c.r[5]);
            c.r[0] = c.r[5];
            c.pc = c.pr;
            return true;
        }
        case 0x0606624Cu: {
            // Load animation entry r5 from table *(r4+0xA8) and initialize actor+76..86 fields.
            const uint32_t actor = c.r[4];
            const uint32_t table = m.ld32(actor + 0xA8u);
            const int32_t idx_off = static_cast<int32_t>(static_cast<int16_t>(c.r[5])) << 1;
            const uint32_t entry_off = m.ld16(table + static_cast<uint32_t>(idx_off)) & 0xFFFFu;
            const uint32_t entry = table + entry_off;
            m.st16(actor + 76u, static_cast<uint16_t>(c.r[5]));
            m.st8(actor + 5u, m.ld8(actor + 5u) & 0xE8u);
            m.st16(actor + 84u, m.ld16(entry));
            m.st16(actor + 86u, 0xFFFFu);
            m.st16(actor + 80u, m.ld16(entry + 2u) & 0x7FFFu);
            m.st16(actor + 82u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0606DF46u: {
            // Copy 14 dwords (56 bytes) backwards from r2 to r1, then pop r3 from stack.
            for (int32_t off = 52; off >= 0; off -= 4) {
                c.r[0] = m.ld32(c.r[2] + static_cast<uint32_t>(off));
                m.st32(c.r[1] + static_cast<uint32_t>(off), c.r[0]);
            }
            c.r[3] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DF5Au: {
            // Copy 9 dwords (36 bytes) backwards from r2 to r1, then pop r3 from stack.
            for (int32_t off = 32; off >= 0; off -= 4) {
                c.r[0] = m.ld32(c.r[2] + static_cast<uint32_t>(off));
                m.st32(c.r[1] + static_cast<uint32_t>(off), c.r[0]);
            }
            c.r[3] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E3F0u: {
            // Direct tail-jump trampoline to 0x0607037A (preserves pr and r15).
            tail(c, 0x0607037Au);
            return true;
        }
        case 0x06070CF2u: {
            // Check whether next stream table entry can be read (returns r0 = 1 or 0).
            const uint32_t obj = m.ld32(c.r[4]);
            const uint32_t table = m.ld32(obj + 0x13Cu);
            const uint32_t stream = obj + 52u;
            const uint32_t busy = m.ld32(stream + 64u);
            const uint32_t cur_idx = m.ld32(stream + 12u);
            const uint32_t cnt = m.ld32(table + 60u);
            const uint32_t next_entry = table + 64u + ((cur_idx + 1u) << 4);
            const bool ok = thor::game::p39_1_can_read_next_entry_06070CF2(
                busy, cur_idx, cnt,
                m.ld32(stream + 20u), m.ld32(stream + 72u),
                m.ld32(next_entry), m.ld32(next_entry + 4u), m.ld32(next_entry + 8u));
            c.r[0] = ok ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607E35Cu: {
            // Unpack stream struct fields from r4 into optional output pointers (r5..r7, stack+0..+12).
            const uint32_t obj = c.r[4];
            const uint32_t out_rem = m.ld32(c.r[15] + 4u);
            const uint32_t out_b14 = m.ld32(c.r[15] + 8u);
            const uint32_t out_p3  = m.ld32(c.r[15]);
            const uint32_t out_b15 = m.ld32(c.r[15] + 12u);
            if (c.r[5] != 0u) m.st32(c.r[5], m.ld32(obj));
            if (c.r[6] != 0u) m.st32(c.r[6], m.ld32(obj + 4u));
            if (out_b14 != 0u) m.st32(out_b14, m.ld8(obj + 14u) & 0xFFu);
            if (c.r[7] != 0u) m.st32(c.r[7], m.ld32(obj + 16u));
            if (out_p3 != 0u) m.st32(out_p3, m.ld32(obj + 20u));
            if (out_b15 != 0u) m.st32(out_b15, m.ld8(obj + 15u) & 0xFFu);
            if (out_rem != 0u) {
                m.st32(out_rem, thor::game::p39_1_stream_remaining_0607E35C(
                    m.ld8(obj + 15u), m.ld32(obj + 16u), m.ld32(obj + 24u)));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601D1CCu: {
            // Update 4-byte-entry trail ring buffer at r5 if non-null and magic == -2.
            c.r[15] -= 4u;
            c.t = (c.r[5] == 0u);
            if (c.t) {
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[5]))));
            c.t = (c.r[0] == static_cast<uint32_t>(static_cast<int32_t>(thor::game::P39_2_RING_MAGIC)));
            if (!c.t) {
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.r[6] = c.r[5] + 2u;
            c.r[7] = c.r[6] + 2u;
            const int16_t cur_idx = static_cast<int16_t>(m.ld16(c.r[7]));
            const int16_t cap = static_cast<int16_t>(m.ld16(c.r[6]));
            const int16_t next_idx = thor::game::p39_2_ring_prev_index_0601D1CC(cur_idx, cap);
            if ((static_cast<int32_t>(cur_idx) - 1) < 0) {
                c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(cap));
            }
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(next_idx));
            c.r[3] = c.r[5] << 1u;
            c.t = (c.r[3] >> 31u) != 0u;
            c.r[3] <<= 1u;
            c.r[3] += c.r[6];
            m.st32(c.r[15], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 16u))));
            m.st16(c.r[3] + 4u, static_cast<uint16_t>(c.r[0]));
            c.r[3] = m.ld32(c.r[15]) + 6u;
            const int16_t h = static_cast<int16_t>(m.ld16(c.r[4] + 24u));
            const int16_t y = static_cast<int16_t>(m.ld16(c.r[4] + 20u));
            c.t = (h & 1) != 0;
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(h) >> 1);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::p39_2_ring_entry_y_0601D1CC(y, h)));
            m.st16(c.r[3], static_cast<uint16_t>(c.r[0]));
            m.st16(c.r[7], static_cast<uint16_t>(c.r[5]));
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x06031ADCu: {
            // Flip actor+0x5C bit 1, rotate angle at +0xD8 by 180 deg, tail-jump to 0x0601B6EC.
            const uint32_t saved_r14 = c.r[14];
            const uint32_t sub = c.r[4] + thor::game::P39_2_ACTOR_SUB_OFFSET;
            const uint8_t dir = static_cast<uint8_t>(m.ld8(c.r[4] + thor::game::P39_2_ACTOR_DIR_OFFSET));
            m.st8(c.r[4] + thor::game::P39_2_ACTOR_DIR_OFFSET, thor::game::p39_2_flip_dir_bit1_06031ADC(dir));
            const int16_t angle = static_cast<int16_t>(m.ld16(sub + 4u));
            const int16_t rotated = thor::game::p39_2_rotate_180_06031ADC(angle);
            c.t = (angle > 0);
            c.r[1] = c.t ? 0xB4u : 0xFFFFFF4Cu;
            m.st16(sub + 4u, static_cast<uint16_t>(rotated));
            c.r[6] = m.ld32(sub + 8u);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(rotated));
            c.r[0] = c.r[5];
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                thor::game::p39_2_flip_dir_bit1_06031ADC(dir))));
            c.r[3] = thor::game::P39_2_ADDR_TARGET_0601B6EC;
            c.r[14] = saved_r14;
            tail(c, thor::game::P39_2_ADDR_TARGET_0601B6EC);
            return true;
        }

        case 0x060470C4u: {
            // Reset actor sub-state when bit 0 of actor+5 is set and tail-jump to 0x0600E380.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P39_2_ACTOR_SUB_OFFSET;
            c.r[5] = sub;
            const uint8_t f5 = static_cast<uint8_t>(m.ld8(actor + 5u));
            c.t = (f5 & 0x1u) == 0u;
            if (c.t) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(f5)));
                c.pc = c.pr;
                return true;
            }
            m.st16(actor + 0x4Cu, 3u);
            m.st16(actor + 0x7Eu, 3u);
            const uint8_t f7 = static_cast<uint8_t>(m.ld8(actor + thor::game::P39_2_ACTOR_FLAGS7_OFFSET) &
                                                    thor::game::P39_2_ACTOR_FLAGS7_CLEAR_10);
            m.st8(actor + thor::game::P39_2_ACTOR_FLAGS7_OFFSET, f7);
            m.st16(sub + 14u, 0u);
            m.st8(sub + 0x10u, 0u);
            m.st16(actor + 0x8Au, 0u);
            const int16_t s10 = static_cast<int16_t>(m.ld16(sub + 10u));
            if (s10 == 0) {
                c.r[1] = 2u;
                c.r[3] = 0x005A0000u;
                m.st8(actor + thor::game::P39_2_ACTOR_DIR_OFFSET, 2u);
            } else {
                c.r[3] = 0xFFA60000u;
                m.st8(actor + thor::game::P39_2_ACTOR_DIR_OFFSET, 0u);
            }
            m.st32(sub, c.r[3]);
            const int8_t s12 = static_cast<int8_t>(m.ld8(sub + 0x12u));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(s12));
            c.t = (s12 == 0);
            c.r[5] = c.t ? 0u : 3u;
            c.r[6] = 0u;
            c.r[3] = thor::game::P39_2_ADDR_TARGET_0600E380;
            tail(c, thor::game::P39_2_ADDR_TARGET_0600E380);
            return true;
        }

        case 0x0605320Au: {
            // Conditionally reflect/negate actor+0xD4 fields +12 and +14; return changed flag in r0.
            const uint32_t sub = c.r[4] + thor::game::P39_2_ACTOR_SUB_OFFSET;
            const uint32_t flags = m.ld32(c.r[4] + 8u);
            const int16_t val12 = static_cast<int16_t>(m.ld16(sub + 12u));
            const int16_t val14 = static_cast<int16_t>(m.ld16(sub + 14u));
            const int16_t field24 = static_cast<int16_t>(m.ld16(c.r[4] + 24u));
            const int16_t arg_r5 = static_cast<int16_t>(c.r[5]);
            const auto res = thor::game::p39_2_transform_sub_vec_0605320A(
                flags, val12, val14, field24, arg_r5);
            m.st16(sub + 12u, static_cast<uint16_t>(res.val12));
            m.st16(sub + 14u, static_cast<uint16_t>(res.val14));
            c.r[7] = sub;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(res.val14));
            c.r[1] = res.changed;
            c.r[0] = res.changed;
            c.pc = c.pr;
            return true;
        }

        case 0x0606B278u: {
            // Dispatch actor action (24/25 or 86/87) based on +0xBC/+0xB8 bits and +0x70 threshold.
            const uint32_t actor = c.r[4];
            c.r[0] = m.ld32(actor + 12u);
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                c.pc = c.pr;
                return true;
            }
            c.r[6] = 0xFFFFFFF1u;
            c.r[5] = 0x78u;
            const uint32_t f_bc = m.ld32(actor + 0xBCu);
            const bool bit29 = (f_bc & 0x20000000u) != 0u;
            uint32_t action = 0u;
            if (bit29) {
                m.st8(actor + 0x8Fu, static_cast<uint8_t>(c.r[6]));
                const int16_t v70 = static_cast<int16_t>(m.ld16(actor + thor::game::P39_2_ACTOR_TIMER_OFFSET));
                action = thor::game::p39_2_select_action_0606B278(v70, true);
            } else {
                const uint32_t f_b8 = m.ld32(actor + 0xB8u);
                c.t = (f_b8 & 0x80000000u) == 0u;
                if (!c.t) {
                    c.pc = c.pr;
                    return true;
                }
                m.st8(actor + 0x90u, static_cast<uint8_t>(c.r[6]));
                const int16_t v70 = static_cast<int16_t>(m.ld16(actor + thor::game::P39_2_ACTOR_TIMER_OFFSET));
                action = thor::game::p39_2_select_action_0606B278(v70, false);
            }
            c.r[6] = 0x1Eu;
            c.r[3] = thor::game::P39_2_ADDR_TARGET_06013924;
            c.r[5] = action;
            tail(c, thor::game::P39_2_ADDR_TARGET_06013924);
            return true;
        }

        case 0x0606DF4Au: {
            // 52-byte (13-dword) reverse copy from r2 to r1, plus caller-pushed r3 pop from @r15+.
            std::array<uint32_t, 13> tmp{};
            for (std::size_t i = 0; i < tmp.size(); ++i) {
                tmp[i] = m.ld32(c.r[2] + static_cast<uint32_t>(i * 4u));
            }
            for (int32_t i = 12; i >= 0; --i) {
                m.st32(c.r[1] + static_cast<uint32_t>(i * 4), tmp[static_cast<std::size_t>(i)]);
            }
            c.r[0] = tmp[0];
            c.r[3] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0606DF5Eu: {
            // 32-byte (8-dword) reverse copy from r2 to r1, plus caller-pushed r3 pop from @r15+.
            std::array<uint32_t, 8> tmp{};
            for (std::size_t i = 0; i < tmp.size(); ++i) {
                tmp[i] = m.ld32(c.r[2] + static_cast<uint32_t>(i * 4u));
            }
            for (int32_t i = 7; i >= 0; --i) {
                m.st32(c.r[1] + static_cast<uint32_t>(i * 4), tmp[static_cast<std::size_t>(i)]);
            }
            c.r[0] = tmp[0];
            c.r[3] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        default: return false;
    }
}

} // namespace thor::runtime::detail
