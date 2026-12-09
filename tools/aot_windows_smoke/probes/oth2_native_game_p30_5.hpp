#pragma once

/// @file oth2_native_game_p30_5.hpp
/// @brief Direct-call native overrides for Batch P30-5 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "sh2.h"
#include "thor/game/p30_0th2_5.hpp"

namespace thor::probe {

/// Dispatch Batch P30-5 native game functions by guest entry address.
inline bool handle_p30_5_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x06009708u: {
            const int32_t frame_idx = static_cast<int16_t>(c.r[4]);
            const int32_t max_frames = static_cast<int16_t>(ld16(thor::game::kAddrSpriteFrameCount_202C1ED0));
            if (frame_idx > max_frames) {
                c.r[2] = thor::game::kAddrSpriteFrameCount_202C1ED0;
                c.r[3] = static_cast<uint32_t>(max_frames);
                c.t = 1u;
                c.pc = c.pr;
                return true;
            }
            const uint32_t off = ld16(thor::game::kAddrSpriteFrameOffsets_202C1ED2 + static_cast<uint32_t>(frame_idx << 1)) & 0xFFFFu;
            const uint32_t entry = thor::game::kAddrSpriteFrameData_002C1ED6 + off;

            const int16_t w0 = static_cast<int16_t>(ld16(entry));
            const int8_t b2 = static_cast<int8_t>(ld8(entry + 2u));
            const uint8_t b3 = static_cast<uint8_t>(ld8(entry + 3u));
            const int16_t w4 = static_cast<int16_t>(ld16(entry + 4u));
            const int16_t w6 = static_cast<int16_t>(ld16(entry + 6u));

            const uint8_t local_8 = static_cast<uint8_t>(b2 & 0xC0);
            uint32_t r13_val = static_cast<uint32_t>(static_cast<int32_t>(b2) & 0x3F) & 0xFFu;
            uint32_t r14_val = static_cast<uint32_t>(0x0F & static_cast<int32_t>(w4)) << 4;
            const int8_t flip_flag = static_cast<int8_t>(w6 & 2);
            r14_val += (flip_flag == 0) ? 0x2200u : 0x3200u;

            const uint32_t cmd_ptr_addr = thor::game::kAddrVdp1CmdPtr_0609650C;
            const uint32_t cmd = ld32(cmd_ptr_addr);
            const uint32_t cmd_ctrl = (static_cast<uint32_t>(local_8) >> 2) + 1u;
            st16(cmd, cmd_ctrl);

            const int32_t mode = static_cast<int8_t>(c.r[5]);
            st16(cmd + 4u, (mode == 0) ? 0x0080u : 0x0180u);
            st16(ld32(cmd_ptr_addr) + 6u, r14_val);
            st16(ld32(cmd_ptr_addr) + 8u, static_cast<uint32_t>(static_cast<int32_t>(w0) + 0x1080));
            st16(ld32(cmd_ptr_addr) + 10u, (r13_val << 8) + static_cast<uint32_t>(b3));
            st16(ld32(cmd_ptr_addr) + 12u, c.r[6]);
            st16(ld32(cmd_ptr_addr) + 14u, c.r[7]);
            st16(ld32(cmd_ptr_addr) + 20u, ld16(c.r[15] + 2u));
            st16(ld32(cmd_ptr_addr) + 22u, ld16(c.r[15] + 6u));

            const uint32_t cnt_addr = thor::game::kAddrVdp1CmdCount_0609651C;
            const int32_t cnt = static_cast<int16_t>(ld16(cnt_addr));
            if (cnt < thor::game::kVdp1MaxCmdCount_1CC) {
                st32(cmd_ptr_addr, ld32(cmd_ptr_addr) + 32u);
                st16(cnt_addr, static_cast<uint32_t>(cnt + 1));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601463Au: {
            // Tail-jumps to 0x060180E0 with r4 = 3: sets bit 3 in bitfield 0x0608868C.
            c.r[4] = 3u;
            const uint32_t dst = thor::game::kAddrFlagBitfield_0608868C;
            const uint8_t mask = static_cast<uint8_t>(ld8(thor::game::kAddrBitMaskTable_06083D40 + 3u));
            const uint8_t cur = static_cast<uint8_t>(ld8(dst));
            st8(dst, static_cast<uint32_t>(cur | mask));
            c.pc = c.pr;
            return true;
        }
        case 0x06018E7Cu: {
            const int32_t reach = static_cast<int16_t>(ld16(c.r[15] + 2u));
            const int8_t dir = static_cast<int8_t>(ld8(c.r[4] + 92u));
            thor::game::DirectionalHitbox2D box{};
            if (dir >= 0 && dir <= 3) {
                const int16_t ax = static_cast<int16_t>(ld16(c.r[4] + 16u));
                const int16_t ay = static_cast<int16_t>(ld16(c.r[4] + 20u));
                box = thor::game::make_directional_hitbox_2d(
                    dir, ax, ay, reach, static_cast<int32_t>(c.r[6]), static_cast<int32_t>(c.r[7]));
            } else {
                box = {
                    static_cast<int16_t>(c.r[14]),
                    static_cast<int16_t>(c.r[12]),
                    static_cast<int16_t>(c.r[13]),
                    static_cast<int16_t>(c.r[4]),
                };
            }
            const thor::game::TargetBox2D tgt{
                static_cast<int16_t>(ld16(c.r[5] + 16u)),
                static_cast<int16_t>(ld16(c.r[5] + 20u)),
                static_cast<int8_t>(ld8(c.r[5] + 31u)),
                static_cast<int8_t>(ld8(c.r[5] + 32u)),
                static_cast<int8_t>(ld8(c.r[5] + 33u)),
                static_cast<int8_t>(ld8(c.r[5] + 34u)),
            };
            c.r[0] = thor::game::hitbox2d_overlap(box, tgt) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602FE86u: {
            c.pc = c.pr;
            return true;
        }
        case 0x0604438Cu: {
            int16_t timer_80 = static_cast<int16_t>(ld16(c.r[4] + 0x80u));
            const uint8_t val_61 = static_cast<uint8_t>(ld8(c.r[4] + 0x61u));
            int16_t anim_4c = static_cast<int16_t>(ld16(c.r[4] + 0x4Cu));
            int16_t state_7e = static_cast<int16_t>(ld16(c.r[4] + 0x7Eu));
            int16_t val_8a = static_cast<int16_t>(ld16(c.r[4] + 0x8Au));
            int16_t val_e6 = static_cast<int16_t>(ld16(c.r[4] + 0xE6u));
            int32_t vel_40 = static_cast<int32_t>(ld32(c.r[4] + 0x40u));
            int32_t vel_44 = static_cast<int32_t>(ld32(c.r[4] + 0x44u));
            int32_t pos_38 = static_cast<int32_t>(ld32(c.r[4] + 0x38u));
            int32_t pos_3c = static_cast<int32_t>(ld32(c.r[4] + 0x3Cu));

            const bool expired = (static_cast<int16_t>(timer_80 - 1) < 0);
            thor::game::step_timer_and_integrate_pos(
                timer_80, val_61, anim_4c, state_7e, val_8a, val_e6, vel_40, vel_44, pos_38, pos_3c);

            st16(c.r[4] + 0x80u, static_cast<uint16_t>(timer_80));
            if (expired) {
                st16(c.r[4] + 0x8Au, static_cast<uint16_t>(val_8a));
                st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim_4c));
                st32(c.r[4] + 0x44u, static_cast<uint32_t>(vel_44));
                st32(c.r[4] + 0x40u, static_cast<uint32_t>(vel_40));
                st16(c.r[4] + 0xE6u, static_cast<uint16_t>(val_e6));
                st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(state_7e));
            }
            st32(c.r[4] + 0x3Cu, static_cast<uint32_t>(pos_3c));
            st32(c.r[4] + 0x38u, static_cast<uint32_t>(pos_38));
            c.pc = c.pr;
            return true;
        }
        case 0x0605FEFEu: {
            const uint8_t flags_05 = static_cast<uint8_t>(ld8(c.r[4] + 5u));
            const uint8_t val_61 = static_cast<uint8_t>(ld8(c.r[4] + 0x61u));
            int16_t val_58 = static_cast<int16_t>(ld16(c.r[4] + 0x58u));
            int16_t val_5a = static_cast<int16_t>(ld16(c.r[4] + 0x5Au));
            int16_t anim_4c = static_cast<int16_t>(ld16(c.r[4] + 0x4Cu));
            int16_t state_7e = static_cast<int16_t>(ld16(c.r[4] + 0x7Eu));
            uint8_t val_5d = static_cast<uint8_t>(ld8(c.r[4] + 0x5Du));
            const uint32_t sub_base = c.r[4] + 0xD4u;
            int16_t sub_f0 = static_cast<int16_t>(ld16(sub_base + 28u));
            int16_t sub_f4 = static_cast<int16_t>(ld16(sub_base + 32u));

            const int16_t orig_58 = val_58;
            thor::game::step_bounds_and_phase(
                flags_05, val_61, val_58, val_5a, anim_4c, state_7e, val_5d, sub_f0, sub_f4);

            if (val_58 != orig_58) {
                st16(c.r[4] + 0x58u, static_cast<uint16_t>(val_58));
                st16(c.r[4] + 0x5Au, static_cast<uint16_t>(val_5a));
            }
            if ((flags_05 & 0x01u) != 0u) {
                st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim_4c));
                st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(state_7e));
                st8(c.r[4] + 0x5Du, val_5d);
                st16(sub_base + 32u, static_cast<uint16_t>(sub_f4));
                st16(sub_base + 28u, static_cast<uint16_t>(sub_f0));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606DD04u: {
            if (c.r[0] == 0u) {
                st32(thor::game::kAddrDivZeroErr_060B1C68, thor::game::kDivZeroErrCode_044E);
                c.r[1] = thor::game::kAddrDivZeroErr_060B1C68;
                c.r[0] = 0u;
                c.t = 1u;
                c.pc = c.pr;
                return true;
            }
            const thor::game::Sh2Div32Result res = thor::game::sh2_signed_div32(c.r[1], c.r[0]);
            c.r[1] = res.quotient;
            c.r[0] = res.quotient;
            c.q = res.q;
            c.m = res.m;
            c.t = res.t;
            c.pc = c.pr;
            return true;
        }
        case 0x0606EDF2u: {
            c.r[0] = thor::game::sign_extend_hi16(c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x060738FAu: {
            c.t = (c.r[0] >> 6) & 1u;
            c.r[0] >>= 7;
            c.r[2] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06077F42u: {
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(thor::game::kAddrVdp2TvStat_25890008))));
            c.pc = c.pr;
            return true;
        }
        case 0x0607D93Eu: {
            c.r[3] = 1u;
            st32(c.r[4] + 48u, 1u);
            c.pc = c.pr;
            return true;
        }
        case 0x0607EEF6u: {
            const uint32_t target = ld32(c.r[4] + 28u);
            c.r[4] = target;
            c.r[5] = thor::game::kAddrTargetMgrPtr_06088648;
            const uint32_t mgr = ld32(c.r[5]);
            if (ld32(mgr + 48u) == 0u) {
                c.r[0] = 0u;
                c.t = 1u;
            } else {
                const uint32_t cur_target = ld32(mgr + 56u);
                c.t = (cur_target == target) ? 1u : 0u;
                c.r[0] = c.t;
            }
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

}  // namespace thor::probe
