#pragma once

/// @file oth2_native_game_p29_1.hpp
/// @brief Direct-call native overrides for 11 TH2LOW/0TH2 functions (Batch P29 Packet-1).

#include <cstdint>

#include "sh2.h"
#include "thor/game/p29_th2low_0th2_1.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P29 Packet-1 native overrides by guest PC address.
inline bool handle_p29_1_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x002E3360u:
            c.r[0] = thor::game::check_mode_flag_002e3360(
                static_cast<int8_t>(ld8(thor::game::kAddrP29ModeSelect)),
                ld8(thor::game::kAddrP29Flag1),
                ld8(thor::game::kAddrP29Flag2),
                ld8(thor::game::kAddrP29Flag3));
            c.pc = c.pr;
            return true;
        case 0x06008CF0u: {
            const uint32_t ptr = ld32(thor::game::kAddrP29FontCmdPtr);
            st16(ptr, 0u);
            st16(ptr + 4u, 0x0880u);
            st16(ptr + 6u, 0x7000u);
            st16(ptr + 8u, thor::game::calc_font_cmd_srca_06008cf0(static_cast<int8_t>(c.r[4])));
            st16(ptr + 10u, 0x0110u);
            st16(ptr + 12u, static_cast<uint16_t>(c.r[5]));
            st16(ptr + 14u, static_cast<uint16_t>(c.r[6]));
            const int16_t count = static_cast<int16_t>(ld16(thor::game::kAddrP29FontCmdCount));
            if (static_cast<int32_t>(count) < 0x1FC) {
                st32(thor::game::kAddrP29FontCmdPtr, ld32(thor::game::kAddrP29FontCmdPtr) + 32u);
                st16(thor::game::kAddrP29FontCmdCount, static_cast<uint16_t>(count + 1));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06018BD4u:
            c.r[0] = thor::game::classify_entity_state_06018bd4(
                ld32(c.r[4] + 0xC8u),
                ld32(c.r[4] + 8u),
                static_cast<int32_t>(ld32(c.r[4] + 12u)),
                static_cast<int32_t>(ld32(c.r[4] + 44u)),
                ld32(c.r[4] + 0xBCu));
            c.pc = c.pr;
            return true;
        case 0x0601F72Au: {
            const int16_t base_y = static_cast<int16_t>(ld16(thor::game::kAddrP29PlayerBase + 24u));
            const int16_t off_y = static_cast<int16_t>(ld16(thor::game::kAddrP29PlayerBase + 36u));
            const int16_t target_y = thor::game::compute_target_y_0601f72a(base_y, off_y);
            const int16_t entity_y = static_cast<int16_t>(ld16(c.r[4] + 24u));
            uint32_t vy = 0u;
            if (thor::game::compute_vy_step_0601f72a(entity_y, target_y, vy)) {
                st32(c.r[4] + 52u, vy);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060290C0u: {
            const uint32_t dir = static_cast<uint32_t>(ld16(thor::game::kAddrP29PadDir)) & 0xFu;
            switch (dir) {
                case 1u:  st32(c.r[4] + 60u, 0xFFFE451Fu); st8(c.r[4] + 92u, 0u); break;
                case 2u:  st32(c.r[4] + 60u, 0x0001BAE1u); st8(c.r[4] + 92u, 2u); break;
                case 4u:  st32(c.r[4] + 56u, 0xFFFE0000u); st8(c.r[4] + 92u, 3u); break;
                case 5u:  st32(c.r[4] + 56u, 0xFFFE94E2u); st32(c.r[4] + 60u, 0xFFFEC5E7u); st8(c.r[4] + 92u, 3u); break;
                case 6u:  st32(c.r[4] + 56u, 0xFFFE94E2u); st32(c.r[4] + 60u, 0x00013A19u); st8(c.r[4] + 92u, 3u); break;
                case 8u:  st32(c.r[4] + 56u, 0x00020000u); st8(c.r[4] + 92u, 1u); break;
                case 9u:  st32(c.r[4] + 56u, 0x00016B1Eu); st32(c.r[4] + 60u, 0xFFFEC5E7u); st8(c.r[4] + 92u, 1u); break;
                case 10u: st32(c.r[4] + 56u, 0x00016B1Eu); st32(c.r[4] + 60u, 0x00013A19u); st8(c.r[4] + 92u, 1u); break;
                default: break;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06043F9Au: {
            const int16_t timer = static_cast<int16_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[4] + 0x80u))) - 1);
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(timer));
            if (static_cast<int32_t>(timer) <= 0) {
                const int16_t flags = static_cast<int16_t>(ld16(c.r[4] + 0x8Au));
                if ((flags & 4) != 0) {
                    st16(c.r[4] + 76u, 9u);
                    st16(c.r[4] + 126u, 11u);
                    st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) & 0xF7u));
                } else {
                    st16(c.r[4] + 0x8Au, 0u);
                    st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) & 0xEFu));
                    st16(c.r[4] + 76u, 4u);
                    st16(c.r[4] + 126u, 9u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0604569Eu:
            st8(c.r[4] + 92u, thor::game::vector_to_4dir_0604569e(
                static_cast<int32_t>(ld32(c.r[4] + 64u)),
                static_cast<int32_t>(ld32(c.r[4] + 68u))));
            c.pc = c.pr;
            return true;
        case 0x0604CE64u: {
            const int16_t timer = static_cast<int16_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[4] + 0x80u))) - 1);
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(timer));
            if (timer == 0) {
                st16(c.r[4] + 126u, 1u);
                const int16_t st = static_cast<int16_t>(ld16(c.r[4] + 76u));
                if (st >= 64 && st <= 67) {
                    st16(c.r[4] + 76u, static_cast<uint16_t>(st - 12));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060654A4u:
            c.r[0] = thor::game::decode_hit_flag_060654a4(
                static_cast<uint8_t>(ld16(c.r[4] + 0x8Au) & 0xFFu),
                static_cast<int8_t>(ld8(c.r[4] + 95u)));
            c.pc = c.pr;
            return true;
        case 0x0606F914u: {
            const uint32_t ptr = ld32(c.r[4]) + 52u;
            st32(ptr + 0x48u, ld32(ptr + 0x48u) + c.r[5]);
            st32(ptr + 0x50u, ld32(ptr + 0x50u) + c.r[5]);
            if (ld32(ptr + 0x50u) >= ld32(ptr + 0x5Cu) &&
                static_cast<int32_t>(ld32(ptr + 4u)) >= 3) {
                st32(ptr + 0x50u, ld32(ptr + 0x50u) - ld32(ptr + 0x64u));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06075AA4u:
            st8(thor::game::kAddrP29VdpCtrlFlag,
                static_cast<uint8_t>((ld8(thor::game::kAddrP29VdpCtrlFlag) & 0x7Fu) | 0x80u));
            st16(thor::game::kAddrP29VdpWordReg,
                thor::game::pack_vdp_word_06075aa4(ld16(thor::game::kAddrP29VdpWordReg), c.r[4], c.r[5]));
            c.pc = c.pr;
            return true;
        default:
            return false;
    }
}

} // namespace thor::probe
