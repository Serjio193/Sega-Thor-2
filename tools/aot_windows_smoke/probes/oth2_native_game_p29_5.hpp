#pragma once

/// @file oth2_native_game_p29_5.hpp
/// @brief Direct-call native overrides for Batch P29-5 `0TH2.BIN` functions (10 funcs).

#include <cstdint>

#include "sh2.h"
#include "thor/game/p29_0th2_5.hpp"

namespace thor::probe {

/// Dispatch Batch P29-5 native game functions by guest entry address.
inline bool handle_p29_5_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x06008508u: {
            const uint32_t tbl_base = thor::game::kAddrSeqPtrTable_06082DC4;
            const int16_t cur_id = static_cast<int16_t>(ld16(c.r[4]));
            const int16_t prev_id = static_cast<int16_t>(ld16(c.r[4] + 6u));
            if (cur_id != prev_id) {
                st16(c.r[4] + 6u, static_cast<uint16_t>(cur_id));
                const uint32_t seq = ld32(tbl_base + (static_cast<uint32_t>(static_cast<int32_t>(cur_id)) << 2));
                st8(c.r[4] + 11u, 0u);
                const int32_t idx = static_cast<int8_t>(ld8(c.r[4] + 11u));
                const uint16_t val = static_cast<uint16_t>(ld8(seq + static_cast<uint32_t>(idx)) & 0xFFu);
                st16(c.r[4] + 8u, val);
                const int32_t idx2 = static_cast<int8_t>(ld8(c.r[4] + 11u));
                st8(c.r[4] + 10u, ld8(seq + static_cast<uint32_t>(idx2) + 1u));
            } else {
                const int8_t timer = static_cast<int8_t>(static_cast<int8_t>(ld8(c.r[4] + 10u)) - 1);
                st8(c.r[4] + 10u, static_cast<uint8_t>(timer));
                if (timer == 0) {
                    const uint8_t next_idx = static_cast<uint8_t>(static_cast<int8_t>(ld8(c.r[4] + 11u)) + 2);
                    st8(c.r[4] + 11u, next_idx);
                    const uint32_t seq = ld32(tbl_base + (static_cast<uint32_t>(static_cast<int32_t>(cur_id)) << 2));
                    const int32_t idx = static_cast<int8_t>(ld8(c.r[4] + 11u));
                    uint16_t val = static_cast<uint16_t>(ld8(seq + static_cast<uint32_t>(idx)) & 0xFFu);
                    st16(c.r[4] + 8u, val);
                    if (val == thor::game::kSeqEndSentinel_00FF) {
                        st8(c.r[4] + 11u, 0u);
                        const int32_t idx0 = static_cast<int8_t>(ld8(c.r[4] + 11u));
                        val = static_cast<uint16_t>(ld8(seq + static_cast<uint32_t>(idx0)) & 0xFFu);
                        st16(c.r[4] + 8u, val);
                    }
                    const int32_t idx2 = static_cast<int8_t>(ld8(c.r[4] + 11u));
                    st8(c.r[4] + 10u, ld8(seq + static_cast<uint32_t>(idx2) + 1u));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06014748u: {
            const uint32_t base = thor::game::kAddrEntryAttrTable_06083328;
            const int16_t id = static_cast<int16_t>(ld16(c.r[4]));
            const uint32_t entry = base + static_cast<uint32_t>(static_cast<int32_t>(thor::game::entry_attr_offset_24(id)));
            st8(c.r[4] + 5u, ld8(entry + 18u));
            st8(c.r[4] + 6u, ld8(entry + 19u));
            st8(c.r[4] + 7u, ld8(entry + 20u));
            st32(c.r[4] + 8u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0601BFD4u: {
            if (static_cast<int16_t>(ld16(c.r[5])) <= 0 || c.r[5] == c.r[4]) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            const thor::game::ActorAabb3D a{
                static_cast<int16_t>(ld16(c.r[4] + 16u)),
                static_cast<int16_t>(ld16(c.r[4] + 20u)),
                static_cast<int16_t>(ld16(c.r[4] + 24u)),
                static_cast<int8_t>(ld8(c.r[4] + 31u)),
                static_cast<int8_t>(ld8(c.r[4] + 32u)),
                static_cast<int8_t>(ld8(c.r[4] + 33u)),
                static_cast<int8_t>(ld8(c.r[4] + 34u)),
                static_cast<int8_t>(ld8(c.r[4] + 35u)),
                static_cast<int16_t>(ld16(c.r[4] + 36u)),
            };
            const thor::game::ActorAabb3D b{
                static_cast<int16_t>(ld16(c.r[5] + 16u)),
                static_cast<int16_t>(ld16(c.r[5] + 20u)),
                static_cast<int16_t>(ld16(c.r[5] + 24u)),
                static_cast<int8_t>(ld8(c.r[5] + 31u)),
                static_cast<int8_t>(ld8(c.r[5] + 32u)),
                static_cast<int8_t>(ld8(c.r[5] + 33u)),
                static_cast<int8_t>(ld8(c.r[5] + 34u)),
                static_cast<int8_t>(ld8(c.r[5] + 35u)),
                static_cast<int16_t>(ld16(c.r[5] + 36u)),
            };
            c.r[0] = thor::game::aabb3d_overlap(a, b) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06026F36u: {
            int16_t id_00 = static_cast<int16_t>(ld16(c.r[4]));
            int16_t val_58 = static_cast<int16_t>(ld16(c.r[4] + 0x58u));
            int16_t val_5a = static_cast<int16_t>(ld16(c.r[4] + 0x5Au));
            int16_t step_80 = static_cast<int16_t>(ld16(c.r[4] + 0x80u));
            const bool expired = val_58 >= thor::game::kRingExpandLimit_512;
            thor::game::step_expanding_ring_or_expire(id_00, val_58, val_5a, step_80);
            if (expired) {
                st16(c.r[4], static_cast<uint16_t>(id_00));
            } else {
                st16(c.r[4] + 0x58u, static_cast<uint16_t>(val_58));
                st16(c.r[4] + 0x5Au, static_cast<uint16_t>(val_5a));
                st16(c.r[4] + 0x80u, static_cast<uint16_t>(step_80));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060339DCu: {
            const uint32_t target = ld32(c.r[4] + 0xD4u);
            const bool active = (target != 0u) && (static_cast<int16_t>(ld16(target)) > 0);
            const int16_t self_z = active ? static_cast<int16_t>(ld16(c.r[4] + 24u)) : 0;
            const int16_t self_timer = static_cast<int16_t>(ld16(c.r[4] + 12u));
            const int16_t tgt_z = active ? static_cast<int16_t>(ld16(target + 24u)) : 0;
            const int16_t tgt_h = active ? static_cast<int16_t>(ld16(target + 36u)) : 0;
            c.r[0] = thor::game::check_z_below_target_mid(active, self_z, self_timer, tgt_z, tgt_h);
            c.pc = c.pr;
            return true;
        }
        case 0x06045150u: {
            uint8_t flags_07 = ld8(c.r[4] + 7u);
            const int16_t timer_12 = static_cast<int16_t>(ld16(c.r[4] + 12u));
            const uint32_t flags_bc = (timer_12 == 0) ? ld32(c.r[4] + 0xBCu) : 0u;
            int16_t anim_4c = static_cast<int16_t>(ld16(c.r[4] + 0x4Cu));
            int16_t val_6a = static_cast<int16_t>(ld16(c.r[4] + 0x6Au));
            int16_t state_7e = static_cast<int16_t>(ld16(c.r[4] + 0x7Eu));
            int16_t val_80 = static_cast<int16_t>(ld16(c.r[4] + 0x80u));
            int32_t vel_30 = static_cast<int32_t>(ld32(c.r[4] + 48u));
            int32_t pos_34 = static_cast<int32_t>(ld32(c.r[4] + 52u));
            thor::game::step_actor_lift_45150(
                flags_07, timer_12, flags_bc, anim_4c, val_6a, state_7e, val_80, vel_30, pos_34);
            st8(c.r[4] + 7u, flags_07);
            st32(c.r[4] + 48u, static_cast<uint32_t>(vel_30));
            if (timer_12 == 0) {
                if ((flags_bc & 0x80000000u) != 0u) {
                    st16(c.r[4] + 0x6Au, static_cast<uint16_t>(val_6a));
                } else {
                    st16(c.r[4] + 0x80u, static_cast<uint16_t>(val_80));
                }
                st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(state_7e));
                st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim_4c));
            }
            st32(c.r[4] + 52u, static_cast<uint32_t>(pos_34));
            c.pc = c.pr;
            return true;
        }
        case 0x0604C1E4u: {
            const uint32_t base = c.r[4] + 0xD4u;
            st16(ld32(base + 4u) - 2u, 0u);
            for (uint32_t off = 16u; off <= 28u; off += 4u) {
                const uint32_t ptr = ld32(base + off);
                if (ptr != 0u) st16(ptr, 0u);
            }
            st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06064D7Cu: {
            const uint32_t saved_vz = ld32(c.r[4] + 0xE4u);
            if (saved_vz == 0u) {
                st32(c.r[4] + 0xE4u, ld32(c.r[4] + 48u));
                st32(c.r[4] + 0x40u, 0u);
                st32(c.r[4] + 0x44u, 0u);
                c.pc = c.pr;
                return true;
            }
            if (static_cast<int16_t>(ld16(c.r[4] + 0x4Cu)) == 5) {
                st32(c.r[4] + 48u, ld32(c.r[4] + 48u) + thor::game::kBounceGravityStep_C000);
                st32(c.r[4] + 56u, ld32(c.r[4] + 56u) + ld32(c.r[4] + 0x40u));
                st32(c.r[4] + 60u, ld32(c.r[4] + 60u) + ld32(c.r[4] + 0x44u));
                c.pc = c.pr;
                return true;
            }
            const uint32_t flags = ld32(c.r[4] + 8u);
            if ((flags & 0x90u) != 0u) {
                const int32_t vx = static_cast<int32_t>(ld32(c.r[4] + 0x40u));
                st32(c.r[4] + 0x40u, 0u - static_cast<uint32_t>(vx >> 1));
            }
            if ((flags & 0x120u) != 0u) {
                const int32_t vy = static_cast<int32_t>(ld32(c.r[4] + 0x44u));
                st32(c.r[4] + 0x44u, 0u - static_cast<uint32_t>(vy >> 1));
            }
            if ((flags & 0x1u) != 0u) {
                const int32_t vz = static_cast<int32_t>(ld32(c.r[4] + 0xE4u));
                const uint32_t neg_half = 0u - static_cast<uint32_t>(vz >> 1);
                st32(c.r[4] + 0xE4u, neg_half);
                if (static_cast<int32_t>(neg_half) > thor::game::kBounceDampThreshold_20000) {
                    st32(c.r[4] + 48u, neg_half);
                    st32(c.r[4] + 0x40u, static_cast<uint32_t>(static_cast<int32_t>(ld32(c.r[4] + 0x40u)) >> 1));
                    st32(c.r[4] + 0x44u, static_cast<uint32_t>(static_cast<int32_t>(ld32(c.r[4] + 0x44u)) >> 1));
                }
            } else {
                st32(c.r[4] + 56u, ld32(c.r[4] + 56u) + ld32(c.r[4] + 0x40u));
                st32(c.r[4] + 60u, ld32(c.r[4] + 60u) + ld32(c.r[4] + 0x44u));
            }
            st32(c.r[4] + 0xE4u, ld32(c.r[4] + 48u));
            c.pc = c.pr;
            return true;
        }
        case 0x0606F89Cu: {
            const uint32_t s = ld32(c.r[4]) + 52u;
            if (ld32(s + 80u) >= ld32(s + 92u) && static_cast<int32_t>(ld32(s + 4u)) >= 3) {
                st32(s + 80u, ld32(s + 80u) - ld32(s + 100u));
            }
            const int32_t rem = static_cast<int32_t>(ld32(s + 100u) + ld32(s + 76u) - ld32(s + 72u));
            st32(c.r[7], static_cast<uint32_t>(rem));
            if (rem <= 0) {
                st32(c.r[6], 0u);
                st32(c.r[5], 0u);
            } else {
                const uint32_t len = (ld32(s + 80u) >= ld32(s + 84u))
                    ? (ld32(s + 92u) - ld32(s + 80u))
                    : ld32(c.r[7]);
                st32(c.r[6], len);
                st32(c.r[5], ld32(s + 80u));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0607331Cu: {
            const uint32_t obj = ld32(c.r[4]);
            const uint32_t desc = ld32(obj + 0x13Cu);
            const bool full_rate = (ld8(desc + 38u) & 0xFFu) == 8u;
            const uint32_t s = obj + 52u;
            uint32_t accum_88 = ld32(s + 0x88u);
            uint32_t cursor_78 = ld32(s + 0x78u);
            const uint32_t limit_74 = ld32(s + 0x74u);
            const uint32_t window_70 = (cursor_78 + (c.r[5] & ~1u) >= limit_74) ? ld32(s + 0x70u) : 0u;
            thor::game::advance_stream_cursor_7331c(
                full_rate, c.r[5], window_70, limit_74, accum_88, cursor_78);
            st32(s + 0x88u, accum_88);
            st32(s + 0x78u, cursor_78);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
