#pragma once

/// @file oth2_native_game_p29_4.hpp
/// @brief Direct-call native overrides for P29 Packet-4 leaf functions (10 funcs).
///
/// Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
/// Addresses: `0x06008498`, `0x06014544`, `0x0601B23A`, `0x06026856`, `0x06033194`,
///            `0x060450E0`, `0x0604B25C`, `0x06062D64`, `0x0606CB18`, `0x06070454`.

#include <cstdint>

#include "sh2.h"
#include "thor/game/p29_0th2_4.hpp"

namespace thor::probe {

/// Dispatch P29 Packet-4 native game function overrides; returns `false` if `addr` is unhandled.
inline bool handle_p29_4_game_func(SH2Context& c, uint32_t addr) noexcept {
    using namespace thor::game;
    switch (addr) {
        case 0x06008498u: {
            const uint32_t cmd = ld32(kAddrP29_4Vdp1CmdCursor);
            const int16_t idx = static_cast<int16_t>(c.r[4]);
            const uint8_t lut = static_cast<uint8_t>(
                ld8(kAddrP29_4SpriteLut + static_cast<uint32_t>(static_cast<int32_t>(idx))));
            st16(cmd + 0u, 0u);
            st16(cmd + 4u, 0x0880u);
            st16(cmd + 6u, static_cast<uint16_t>(0x7000u + lut));
            st16(cmd + 8u, compute_sprite_char_addr(idx));
            st16(cmd + 10u, 0x0318u);
            st16(cmd + 12u, static_cast<uint16_t>(c.r[5]));
            st16(cmd + 14u, static_cast<uint16_t>(c.r[6]));
            const int16_t cnt = static_cast<int16_t>(ld16(kAddrP29_4Vdp1CmdCount));
            if (cnt < kP29_4MaxCmdCountSmall) {
                st32(kAddrP29_4Vdp1CmdCursor, cmd + 32u);
                st16(kAddrP29_4Vdp1CmdCount, static_cast<uint16_t>(cnt + 1));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06014544u: {
            const int8_t mode = static_cast<int8_t>(ld8(kAddrP29_4CounterMode));
            if (mode >= 1 && mode <= 3) {
                const int8_t cur = static_cast<int8_t>(ld8(kAddrP29_4CounterVal));
                st8(kAddrP29_4CounterVal,
                    static_cast<uint8_t>(advance_capped_counter_i8(cur, mode)));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601B23Au: {
            c.r[0] = delta_to_dir4(
                static_cast<int32_t>(ld32(c.r[4] + 16u)),
                static_cast<int32_t>(ld32(c.r[4] + 20u)),
                static_cast<int32_t>(ld32(c.r[5] + 16u)),
                static_cast<int32_t>(ld32(c.r[5] + 20u)));
            c.pc = c.pr;
            return true;
        }
        case 0x06026856u: {
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(ld16(actor + 76u)) == 10 && (ld8(actor + 5u) & 1u) != 0u) {
                st16(actor + 76u, 11u);
                c.pc = c.pr;
                return true;
            }
            if (static_cast<int16_t>(ld16(actor + 76u)) == 11) {
                st16(actor + 88u, static_cast<uint16_t>(static_cast<int16_t>(ld16(actor + 88u)) - 8));
                st16(actor + 90u, static_cast<uint16_t>(static_cast<int16_t>(ld16(actor + 90u)) - 8));
                if (static_cast<int16_t>(ld16(actor + 88u)) < 8) {
                    st16(actor, 0u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06033194u: {
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + 0xD4u;
            const uint32_t cmd = ld32(kAddrP29_4Vdp1CmdCursor);
            const int16_t cam_x = static_cast<int16_t>(ld16(kAddrP29_4CamScrollX));
            const int16_t cam_y = static_cast<int16_t>(ld16(kAddrP29_4CamScrollY));
            st16(cmd + 0u, 6u);
            st16(cmd + 4u, 0x00C0u);
            st16(cmd + 6u, 0x350Fu);
            st16(cmd + 12u, static_cast<uint16_t>(static_cast<int16_t>(ld16(actor + 16u)) - cam_x));
            const int32_t avg_z = (static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 24u))) +
                                   static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 36u)))) >> 1;
            st16(cmd + 14u,
                 static_cast<uint16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 20u))) -
                                       avg_z - static_cast<int32_t>(cam_y)));
            st16(cmd + 16u, static_cast<uint16_t>(static_cast<int16_t>(ld16(sub + 20u)) - cam_x));
            uint16_t y2 = 0u;
            if ((ld8(sub) & 1u) != 0u) {
                y2 = static_cast<uint16_t>(static_cast<int16_t>(ld16(sub + 22u)) - cam_y);
            }
            st16(cmd + 18u, y2);
            const int16_t cnt = static_cast<int16_t>(ld16(kAddrP29_4Vdp1CmdCount));
            if (cnt < kP29_4MaxCmdCountTrail) {
                st32(kAddrP29_4Vdp1CmdCursor, cmd + 32u);
                st16(kAddrP29_4Vdp1CmdCount, static_cast<uint16_t>(cnt + 1));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060450E0u: {
            const uint32_t actor = c.r[4];
            const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(actor + 0x80u)) - 1);
            st16(actor + 0x80u, static_cast<uint16_t>(timer));
            if (timer < 0) {
                st16(actor + 0x4Cu, 2u);
                st16(actor + 0x7Eu, 0u);
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) & 0xEFu));
                st16(actor + 0x8Au, 0u);
                st32(actor + 68u, static_cast<uint32_t>(
                    halve_vel_toward_zero(static_cast<int32_t>(ld32(actor + 68u)))));
                st32(actor + 64u, static_cast<uint32_t>(
                    halve_vel_toward_zero(static_cast<int32_t>(ld32(actor + 64u)))));
            }
            st32(actor + 60u, ld32(actor + 60u) + ld32(actor + 68u));
            st32(actor + 56u, ld32(actor + 56u) + ld32(actor + 64u));
            c.pc = c.pr;
            return true;
        }
        case 0x0604B25Cu: {
            const uint32_t actor = c.r[4];
            if ((ld8(actor + 5u) & 1u) != 0u) {
                int16_t next_state = 0;
                if (map_actor_substate_to_state(static_cast<int16_t>(ld16(actor + 0x76u)), next_state)) {
                    st16(actor + 0x4Cu, static_cast<uint16_t>(next_state));
                    st16(actor + 0x7Eu, 6u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06062D64u: {
            const uint32_t actor = c.r[4];
            int16_t x = static_cast<int16_t>(ld16(actor + 16u));
            int16_t y = static_cast<int16_t>(ld16(actor + 20u));
            clamp_actor_to_camera_bounds(
                x, y, static_cast<int16_t>(c.r[5]),
                static_cast<int16_t>(ld16(kAddrP29_4CamMinX)),
                static_cast<int16_t>(ld16(kAddrP29_4CamMaxX)),
                static_cast<int16_t>(ld16(kAddrP29_4CamMinY)),
                static_cast<int16_t>(ld16(kAddrP29_4CamMaxY)));
            st16(actor + 16u, static_cast<uint16_t>(x));
            st16(actor + 20u, static_cast<uint16_t>(y));
            c.pc = c.pr;
            return true;
        }
        case 0x0606CB18u: {
            const uint32_t sub = c.r[4] + 0xD4u;
            int32_t angle = static_cast<int32_t>(ld32(sub));
            int16_t timer = static_cast<int16_t>(ld16(sub + 36u));
            step_oscillating_angle(angle, timer);
            st16(sub + 36u, static_cast<uint16_t>(timer));
            st32(sub, static_cast<uint32_t>(angle));
            c.pc = c.pr;
            return true;
        }
        case 0x06070454u: {
            const uint32_t actor = c.r[4];
            const uint32_t diff = c.r[5] - ld32(actor + 36u);
            if (ld32(actor + 0x100u) < diff) {
                st32(actor + 0x100u, diff);
                st32(actor + 0x104u, ld32(actor + 16u) - 1u);
            }
            st32(actor + 0xE4u, ld32(actor + 36u) + ld32(actor + 40u));
            st32(actor + 24u, ld32(actor + 28u));
            st32(actor + 8u, 1u);
            st32(actor + 32u, 0u);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
