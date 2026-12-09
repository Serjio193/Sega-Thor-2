#pragma once

/// @file oth2_native_game_p30_2.hpp
/// @brief Direct-call native overrides for 12 0TH2 functions (Batch P30 Packet-2).

#include <cstdint>

#include "sh2.h"
#include "thor/game/p30_0th2_2.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P30 Packet-2 native overrides by guest PC address.
inline bool handle_p30_2_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x06007854u:
            c.r[0] = thor::game::check_screen_cull_06007854(
                static_cast<int8_t>(ld8(c.r[4] + 6u)),
                static_cast<int16_t>(ld16(c.r[4] + 16u)),
                static_cast<int16_t>(ld16(c.r[4] + 20u)),
                static_cast<int16_t>(ld16(c.r[4] + 24u)),
                static_cast<int16_t>(ld16(c.r[4] + 42u)),
                static_cast<int16_t>(ld16(thor::game::kAddrP30_2_CamX)),
                static_cast<int16_t>(ld16(thor::game::kAddrP30_2_CamY)),
                static_cast<int16_t>(ld16(c.r[4] + 0x82u)),
                static_cast<int16_t>(ld16(c.r[4] + 0x84u)),
                static_cast<int16_t>(ld16(c.r[4] + 0x86u)),
                static_cast<int16_t>(ld16(c.r[4] + 0x88u)));
            c.pc = c.pr;
            return true;
        case 0x0601290Eu: {
            uint32_t vx = 0u;
            uint32_t vy = 0u;
            uint8_t facing = 0u;
            const bool write_facing = thor::game::dir_to_velocity_0601290e(
                c.r[4], vx, vy, facing);
            st32(c.r[5], vx);
            st32(c.r[6], vy);
            if (write_facing) {
                st8(c.r[7], facing);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06014646u: {
            // Tail-jumps to 0x060180E0 with r4=1 (sets bit 1 in flag bitfield).
            const uint8_t mask = ld8(thor::game::kAddrP30BitMaskTable + 1u);
            const uint8_t cur = ld8(thor::game::kAddrP30FlagBitfield);
            st8(thor::game::kAddrP30FlagBitfield, static_cast<uint8_t>(cur | mask));
            c.pc = c.pr;
            return true;
        }
        case 0x06019BD6u: {
            const int16_t anim_idx = static_cast<int16_t>(ld16(c.r[5]));
            int16_t timer = static_cast<int16_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[5] + 2u))) - 1);
            int16_t step_off = static_cast<int16_t>(ld16(c.r[5] + 4u));
            int16_t frame_val = static_cast<int16_t>(ld16(c.r[5] + 6u));
            const uint32_t table_base = ld32(c.r[4] + 0xA8u);
            const uint32_t anim_off = static_cast<uint16_t>(
                ld16(table_base + (static_cast<uint32_t>(static_cast<int32_t>(anim_idx)) << 1)));
            const uint32_t anim_base = table_base + anim_off;
            if (static_cast<int32_t>(timer) <= 0) {
                const int16_t next_check = static_cast<int16_t>(
                    ld16(anim_base + static_cast<uint32_t>(static_cast<int32_t>(step_off)) + 2u));
                step_off = (static_cast<int32_t>(next_check) >= 0)
                    ? static_cast<int16_t>(step_off + 4)
                    : int16_t{0};
                const uint32_t entry_addr =
                    anim_base + static_cast<uint32_t>(static_cast<int32_t>(step_off));
                frame_val = static_cast<int16_t>(ld16(entry_addr));
                timer = static_cast<int16_t>(static_cast<int16_t>(ld16(entry_addr + 2u)) & 0x7FFF);
            }
            st16(c.r[5] + 2u, static_cast<uint16_t>(timer));
            st16(c.r[5] + 4u, static_cast<uint16_t>(step_off));
            st16(c.r[5] + 6u, static_cast<uint16_t>(frame_val));
            c.pc = c.pr;
            return true;
        }
        case 0x06030012u:
            c.pc = c.pr;
            return true;
        case 0x06053350u: {
            const uint32_t sub = c.r[4] + 0xD4u;
            int16_t out = 0;
            if (thor::game::step_toward_target_06053350(
                    static_cast<int16_t>(ld16(sub + 16u)),
                    static_cast<int32_t>(c.r[5]),
                    static_cast<int16_t>(ld16(sub + 40u)),
                    static_cast<int32_t>(c.r[6]),
                    out)) {
                st16(sub + 16u, static_cast<uint16_t>(out));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060609C4u: {
            const uint32_t sub = c.r[4] + 0xD4u;
            if (static_cast<int16_t>(ld16(c.r[4] + 82u)) == 16 &&
                (ld8(c.r[4] + 5u) & 4u) != 0u) {
                st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) & 0xEFu));
            }
            if ((ld8(c.r[4] + 5u) & 1u) == 0u) {
                c.pc = c.pr;
                return true;
            }
            if (static_cast<int16_t>(ld16(sub + 24u)) == 6) {
                const int32_t lhs = static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[4] + 88u)));
                const int32_t rhs = static_cast<int32_t>(
                    static_cast<uint32_t>(ld8(c.r[4] + 97u)) * 22u + 0x200u);
                if (lhs < rhs) {
                    st16(c.r[4] + 76u, 0u);
                    st16(c.r[4] + 126u, 36u);
                    st8(c.r[4] + 93u, 48u);
                    st16(c.r[4] + 110u, 0x7FF0u);
                    st16(sub + 40u, 50u);
                    c.pc = c.pr;
                    return true;
                }
            }
            const int16_t timer = static_cast<int16_t>(ld16(sub + 18u));
            if (timer != 0) {
                st16(c.r[4] + 76u, 31u);
                st16(c.r[4] + 126u, 11u);
                st16(c.r[4] + 110u, 0x7FF0u);
                const uint16_t delay = static_cast<uint16_t>(static_cast<int32_t>(timer) * 18 + 40);
                st16(sub + 40u, delay);
                st32(c.r[4] + 48u, 0x00080000u);
            } else {
                st16(c.r[4] + 76u, 2u);
                st16(c.r[4] + 126u, 12u);
                st16(sub + 14u, 0u);
                st16(sub + 28u, 2u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606DE60u: {
            bool div_zero = false;
            const int32_t rem = thor::game::signed_mod_0606de60(
                static_cast<int32_t>(c.r[1]),
                static_cast<int32_t>(c.r[0]),
                div_zero);
            if (div_zero) {
                st32(thor::game::kAddrP30_2_DivZeroErr, thor::game::kValP30DivZeroCode);
            }
            c.r[0] = static_cast<uint32_t>(rem);
            c.pc = c.pr;
            return true;
        }
        case 0x060719C4u: {
            bool div_zero = false;
            const uint32_t rem = thor::game::unsigned_mod_060719c4(
                c.r[1], c.r[0], div_zero);
            if (div_zero) {
                st32(thor::game::kAddrP30_2_DivZeroErr, thor::game::kValP30DivZeroCode);
            }
            c.r[0] = rem;
            c.pc = c.pr;
            return true;
        }
        case 0x0607744Cu: {
            const uint32_t arg = c.r[4] & 0xFFFFu;
            const uint16_t tvmd_base = ld16(thor::game::kAddrP30Vdp2TvmdCache);
            if (arg == 0xFFFFu) {
                st16(thor::game::kAddrP30VdpModeState, 2u);
                st32(thor::game::kAddrP30VdpFieldFlag, 0u);
                st16(thor::game::kAddrP30Vdp2TvmdMmio, static_cast<uint16_t>(tvmd_base | 3u));
                st32(thor::game::kAddrP30VdpModeArg, arg);
            } else if (arg == 0xFFFEu) {
                st16(thor::game::kAddrP30VdpModeState, 3u);
                st32(thor::game::kAddrP30VdpFieldFlag, 0u);
                st16(thor::game::kAddrP30Vdp2TvmdMmio, static_cast<uint16_t>(tvmd_base | 3u));
                st32(thor::game::kAddrP30VdpModeArg, arg);
            } else {
                st32(thor::game::kAddrP30VdpFieldFlag, ((arg & 0x8000u) != 0u) ? 0u : 1u);
                const uint32_t masked = arg & 0x7FFFu;
                const uint16_t state = (masked == 0u || masked == 1u) ? 0u : 1u;
                st16(thor::game::kAddrP30VdpModeState, state);
                st32(thor::game::kAddrP30VdpModeArg, masked);
                if (ld16(thor::game::kAddrP30VdpModeState) == 0u) {
                    st16(thor::game::kAddrP30Vdp2TvmdMmio, tvmd_base);
                } else {
                    st16(thor::game::kAddrP30Vdp2TvmdMmio, static_cast<uint16_t>(tvmd_base | 3u));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0607B474u: {
            const uint32_t off = thor::game::calc_record_offset_0607b474(
                ld8(thor::game::kAddrP30RecIndex),
                ld32(thor::game::kAddrP30RecStride));
            c.macl = off;
            const uint32_t base = ld32(thor::game::kAddrP30RecBase);
            st8(base + off + 1u, static_cast<uint8_t>(c.r[4]));
            c.pc = c.pr;
            return true;
        }
        case 0x0607DED8u:
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        default:
            return false;
    }
}

}  // namespace thor::probe
