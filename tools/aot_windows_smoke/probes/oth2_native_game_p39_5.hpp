#pragma once

/// @file oth2_native_game_p39_5.hpp
/// @brief Direct-call native overrides for Batch P39-5 `0TH2.BIN` / low-WRAM functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p39_0th2_5.hpp"

namespace thor::probe {

/// Dispatch Batch P39-5 native game functions by guest entry address.
inline bool handle_p39_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E5E44u: {
            // Stack push/pop of r14 is balanced; select tier string and tail-jump.
            c.r[4] = thor::game::p39_5_select_tier_str(static_cast<uint16_t>(c.r[4] & 0xFFFFu));
            c.r[3] = thor::game::P39_5_kTail_002E7464;
            native_tail_jmp(c, thor::game::P39_5_kTail_002E7464);
            return true;
        }
        case 0x0601B568u: {
            const int32_t cur16 = static_cast<int32_t>(static_cast<int16_t>(c.r[4]));
            const int32_t tgt16 = static_cast<int32_t>(static_cast<int16_t>(c.r[5]));
            int32_t diff = cur16 - tgt16;
            uint32_t dir = 0u;
            if (diff < 0) {
                diff += 360;
            }
            if (diff > 180) {
                dir = 1u;
                diff = 360 - diff;
            }
            int32_t step = (dir != 0u) ? diff : -diff;
            const uint32_t neg_round = (0 > step) ? 1u : 0u;
            step = (step + static_cast<int32_t>(neg_round)) >> 1;
            c.r[4] += static_cast<uint32_t>(step);
            const int16_t next16 = static_cast<int16_t>(c.r[4]);
            c.t = (next16 > 180) ? 1u : 0u;
            if (next16 > 180) {
                c.r[0] = c.r[4] + 0xFFFFFE98u;
            } else {
                c.t = (next16 > -180) ? 1u : 0u;
                c.r[0] = (next16 <= -180) ? (c.r[4] + 0x168u) : c.r[4];
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06022D30u: {
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + 0xD4u;
            const uint32_t base = thor::game::P39_5_kAddrActorPairBase_06088D14;
            st16(base + thor::game::P39_5_kActorPairResetOffset_450, 0u);
            st32(actor + 0x98u, ld32(ext));
            st32(actor + 0x9Cu, ld32(ext + 4u));
            st32(actor + 16u, ld32(base + 16u));
            st32(actor + 20u, ld32(base + 20u));
            st32(actor + 24u, ld32(base + 24u));
            st16(actor + 0x4Eu, 0xFFFFu);
            st16(actor + 0x56u, 0xFFFFu);
            st8(actor + 5u, thor::game::p39_5_clear_bit3(static_cast<uint8_t>(ld8(actor + 5u))));
            st8(actor + 6u, thor::game::p39_5_clear_bit5(static_cast<uint8_t>(ld8(actor + 6u))));
            st16(actor + 0x7Cu, 0x0200u);
            st8(thor::game::P39_5_kAddrFlag_060917C1, 0u);
            native_tail_jmp(c, thor::game::P39_5_kTail_0600DEDC);
            return true;
        }
        case 0x0603C832u: {
            const uint32_t actor = c.r[4];
            const int16_t state = static_cast<int16_t>(ld16(actor + 0x80u));
            c.t = (state >= 0) ? 1u : 0u;
            if (state >= 0) {
                c.r[5] = 2u;
                native_tail_jmp(c, thor::game::P39_5_kTail_06018CC0);
                return true;
            }
            st8(actor + 7u, thor::game::p39_5_actor_flags_set19(static_cast<uint8_t>(ld8(actor + 7u))));
            st32(actor + 0xD4u, thor::game::p39_5_ext_flags_clear0_set7(ld32(actor + 0xD4u)));
            c.pc = c.pr;
            return true;
        }
        case 0x06050BD6u: {
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + 0xD4u;
            uint32_t changed = 0u;
            const int16_t reflected = thor::game::p39_5_reflect_angle(
                static_cast<int16_t>(ld16(ext + 14u)), ld32(actor + 8u), changed);
            st16(ext + 14u, static_cast<uint16_t>(reflected));
            c.r[0] = changed;
            c.pc = c.pr;
            return true;
        }
        case 0x060661EEu: {
            const uint32_t actor = c.r[4];
            const uint32_t anim_base = ld32(actor + 0xA8u);
            const int32_t seq_idx = static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 0x4Cu)));
            st8(actor + 5u, thor::game::p39_5_clear_bit4(static_cast<uint8_t>(ld8(actor + 5u))));
            const uint32_t seq_off = static_cast<uint16_t>(ld16(anim_base + static_cast<uint32_t>(seq_idx << 1)));
            const uint32_t seq_ptr = anim_base + seq_off;
            int32_t frame_off = static_cast<int16_t>(ld16(actor + 0x52u));
            if (static_cast<int16_t>(ld16(seq_ptr + static_cast<uint32_t>(frame_off) + 2u)) < 0) {
                frame_off = -4;
            }
            frame_off += 4;
            const uint32_t frame_ptr = seq_ptr + static_cast<uint32_t>(static_cast<int16_t>(frame_off));
            st16(actor + 0x56u, ld16(actor + 0x54u));
            st16(actor + 0x54u, ld16(frame_ptr));
            st16(actor + 0x50u, ld16(frame_ptr + 2u) & 0x7FFFu);
            st16(actor + 0x52u, static_cast<uint16_t>(frame_off));
            c.t = ((static_cast<int16_t>(frame_off) & 0xCu) == 0) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[6] = 0x20u;
                c.r[5] = 0x34u;
                native_tail_jmp(c, thor::game::P39_5_kTail_06013924);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606DF42u:
        case 0x0606DF56u: {
            const uint32_t count = (addr == 0x0606DF42u)
                ? thor::game::P39_5_kCopyWords_0606DF42
                : thor::game::P39_5_kCopyWords_0606DF56;
            for (uint32_t i = count; i > 0u; --i) {
                const uint32_t off = (i - 1u) * 4u;
                c.r[0] = ld32(c.r[2] + off);
                st32(c.r[1] + off, c.r[0]);
            }
            // Delay slot pops r3 pushed by caller.
            c.r[3] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E242u: {
            c.r[3] = thor::game::P39_5_kTail_0606F638;
            native_tail_jmp(c, thor::game::P39_5_kTail_0606F638);
            return true;
        }
        case 0x0606E6AEu: {
            const auto d = thor::game::p39_5_dispatch_0606e6ae(c.r[4], static_cast<int32_t>(c.r[5]));
            c.r[4] = d.out_r4;
            c.r[5] = d.out_r5;
            native_tail_jmp(c, d.target_addr);
            return true;
        }
        case 0x0607A61Au: {
            const uint32_t src = ld32(thor::game::P39_5_kAddrPtr_06088538);
            for (uint32_t i = 0u; i < thor::game::P39_5_kCopyHalfwords_0607A61A; ++i) {
                st16(c.r[4] + i * 2u, ld16(src + i * 2u));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06081998u: {
            const uint32_t reg_addr = thor::game::P39_5_kAddrReg_FFFFFFB0;
            const uint32_t updated = thor::game::p39_5_update_reg_ffffffb0(
                ld32(reg_addr), ld32(c.r[4] + 8u), ld32(c.r[4]), ld32(c.r[4] + 4u));
            st32(reg_addr, updated);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
