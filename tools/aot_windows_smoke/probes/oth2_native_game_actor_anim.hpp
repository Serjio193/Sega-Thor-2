#pragma once

/// @file oth2_native_game_actor_anim.hpp
/// @brief Direct-call native overrides for 33 actor anim/physics, GFS, and bitfield leaves (Batch P28).

#include <cstdint>

#include "sh2.h"
#include "thor/game/actor_anim_gfs_leaf.hpp"
#include "oth2_native_game_p29_1.hpp"
#include "oth2_native_game_p29_2.hpp"
#include "oth2_native_game_p29_3.hpp"
#include "oth2_native_game_p29_4.hpp"
#include "oth2_native_game_p29_5.hpp"
#include "oth2_native_game_p30_1.hpp"
#include "oth2_native_game_p30_2.hpp"
#include "oth2_native_game_p30_3.hpp"
#include "oth2_native_game_p30_4.hpp"
#include "oth2_native_game_p30_5.hpp"

namespace thor::probe {

namespace detail {

/// @brief Sync actor+0x7C from actor+0xD8 when global flag 0x06088B0A bit 0 is set.
inline void native_sync_7c_from_d8(uint32_t actor) noexcept {
    if ((ld16(0x06088B0Au) & 1u) == 0u) return;
    const uint16_t v = ld16(actor + 0xD8u);
    const uint16_t cur = ld16(actor + 0x7Cu);
    st16(actor + 0x7Cu, (cur == v) ? static_cast<uint16_t>(v - 16u) : v);
}

/// @brief Step clamped actor velocity (+48) and position (+52) in Hi-WRAM.
inline void native_step_vel_pos(uint32_t actor, int16_t thresh, int32_t accel, int32_t max_v) noexcept {
    int32_t vel = static_cast<int32_t>(ld32(actor + 48u));
    int32_t pos = static_cast<int32_t>(ld32(actor + 52u));
    thor::game::step_clamped_vel_pos(
        static_cast<int16_t>(ld16(actor + 12u)), thresh, accel, max_v, vel, pos);
    st32(actor + 48u, static_cast<uint32_t>(vel));
    st32(actor + 52u, static_cast<uint32_t>(pos));
}

} // namespace detail

/// @brief Handle direct native calls for Batch P28 leaf functions.
inline bool handle_actor_anim_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x0600A06Cu: {
            const uint32_t p = ld32(c.r[4]);
            st32(c.r[4], p + 1u);
            if (static_cast<int16_t>(c.r[5]) != 0) {
                st8(p, static_cast<uint8_t>(c.r[5] + 48u));
                st8(0x06093A68u, 1u);
            } else {
                const uint8_t ch = (ld8(0x06093A68u) != 0u) ? 0x30u : ld8(0x060864BAu);
                st8(p, ch);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601426Eu: {
            st16(0x060917ACu, 0u);
            if (ld16(0x060917AAu) == 0u) {
                st16(0x060917A6u, 0xC0u);
            } else {
                int16_t v = static_cast<int16_t>(ld16(0x060917A6u)) - 64;
                if (v < 16) v = 16;
                st16(0x060917A6u, static_cast<uint16_t>(v));
            }
            st16(0x060917AAu, 0x12Cu);
            c.pc = c.pr;
            return true;
        }
        case 0x0601466Cu: {
            const uint32_t base = 0x06088D14u;
            st8(base + 0xDAu, 1u);
            st16(0x060886EEu, static_cast<uint16_t>(static_cast<int16_t>(ld16(0x060886EEu)) + 0x1900));
            const int16_t v = static_cast<int16_t>(ld16(base + 0x72u));
            if (v > 1) st16(base + 0x72u, static_cast<uint16_t>(v - 1));
            c.pc = c.pr;
            return true;
        }
        case 0x06014798u: {
            const int32_t idx = (static_cast<int16_t>(ld16(c.r[4])) - 1) * 24;
            const uint32_t entry = 0x06083328u + static_cast<uint32_t>(static_cast<int16_t>(idx));
            st32(c.r[4] + 0xA8u, ld32(entry));
            st32(c.r[4] + 0xA4u, ld32(entry + 4u));
            c.pc = c.pr;
            return true;
        }
        case 0x060147D4u: {
            st32(c.r[4] + 0x9Cu, ld32(c.r[5]) + c.r[5]);
            st32(c.r[4] + 0xA0u, ld32(c.r[5] + 4u) + c.r[5]);
            const uint32_t p = ld32(c.r[4] + 0xA4u);
            if (p != 0u) st32(p + 8u, ld32(c.r[5] + 8u) + c.r[5]);
            c.pc = c.pr;
            return true;
        }
        case 0x06018998u: {
            if ((ld32(c.r[4] + 0xBCu) & 0x80000000u) != 0u) {
                c.r[0] = 2u;
                c.pc = c.pr;
                return true;
            }
            const int8_t cnt = static_cast<int8_t>(static_cast<int8_t>(ld8(c.r[4] + 0x63u)) - 1);
            st8(c.r[4] + 0x63u, static_cast<uint8_t>(cnt));
            if (cnt == 0) {
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }
            st32(c.r[4] + 56u, ld32(c.r[4] + 56u) + ld32(c.r[4] + 64u));
            st32(c.r[4] + 60u, ld32(c.r[4] + 60u) + ld32(c.r[4] + 68u));
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601A250u:
            c.r[0] = thor::game::facing_to_angle_fp(static_cast<int8_t>(ld8(c.r[4] + 0x5Cu)));
            c.pc = c.pr;
            return true;
        case 0x06031B88u: {
            if (ld8(c.r[4] + 29u) != 0u) {
                const uint32_t t = ld32(c.r[4] + 0xC4u);
                const int32_t d = static_cast<int16_t>(ld16(t + 24u))
                    + static_cast<int16_t>(ld16(t + 36u)) - static_cast<int16_t>(ld16(c.r[4] + 24u));
                if (d <= 64) {
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0603EACEu:
            c.r[0] = static_cast<uint32_t>(thor::game::compute_gauge_threshold(
                static_cast<int16_t>(ld16(c.r[4] + 88u)), ld8(c.r[4] + 97u)));
            c.pc = c.pr;
            return true;
        case 0x06041346u: {
            const uint32_t dx = ld32(c.r[5] + 16u) - ld32(c.r[4] + 16u);
            st32(c.r[4] + 56u, ld32(c.r[4] + 56u) + dx);
            const uint32_t dy = ld32(c.r[5] + 20u) - ld32(c.r[4] + 20u) + 0xFFFFF000u;
            st32(c.r[4] + 60u, ld32(c.r[4] + 60u) + dy);
            int32_t z = static_cast<int32_t>(ld32(c.r[5] + 24u) + 0xFF9C0000u);
            if (z < 0) z = 0;
            const uint32_t dz = static_cast<uint32_t>(z) - ld32(c.r[4] + 24u);
            st32(c.r[4] + 52u, ld32(c.r[4] + 52u) + dz);
            c.pc = c.pr;
            return true;
        }
        case 0x06048608u: detail::native_step_vel_pos(c.r[4], 36, 0xC00, 0xE000); c.pc = c.pr; return true;
        case 0x0604B01Eu:
            if (static_cast<int16_t>(ld16(c.r[4] + 88u)) != 0x100) {
                st16(c.r[4] + 88u, static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[4] + 88u)) + 8));
            }
            if (static_cast<int16_t>(ld16(c.r[4] + 90u)) != 0x100) {
                st16(c.r[4] + 90u, static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[4] + 90u)) - 16));
            }
            c.pc = c.pr;
            return true;
        case 0x0604CEE4u:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st16(c.r[4] + 0x4Cu, 73u);
                st16(c.r[4] + 0x7Eu, 30u);
                st32(c.r[4] + 52u, 0x00500000u);
                st16(c.r[4] + 0x5Au, 128u);
                st16(c.r[4] + 0x58u, 128u);
                st16(c.r[4] + 0x80u, 1u);
            }
            c.pc = c.pr;
            return true;
        case 0x0604F9EEu: {
            const uint32_t d4 = c.r[4] + 0xD4u;
            const uint32_t tbl = ld32(c.r[4] + 0xA8u);
            const uint32_t p = tbl + ld16(tbl + ((static_cast<int16_t>(c.r[5]) << 1) & 0xFFFFFFFFu));
            st16(d4 + 12u, static_cast<uint16_t>(c.r[5]));
            st16(d4 + 14u, ld16(p + 2u) & 0x7FFFu);
            st16(d4 + 16u, 0u);
            st16(d4 + 18u, ld16(p));
            c.pc = c.pr;
            return true;
        }
        case 0x0604FA16u: {
            const uint32_t d4 = c.r[4] + 0xD4u;
            if (static_cast<int16_t>(ld16(d4 + 14u)) == 1) {
                const uint32_t tbl = ld32(c.r[4] + 0xA8u);
                const uint32_t p = tbl + ld16(tbl + (static_cast<int16_t>(ld16(d4 + 12u)) << 1))
                    + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(d4 + 16u))));
                if (static_cast<int16_t>(ld16(p + 2u)) < 0) {
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06051AF8u: {
            int32_t d = static_cast<int16_t>(c.r[5]) >> 3;
            if (d > 32) d = 32;
            int32_t v = static_cast<int16_t>(ld16(c.r[4] + 88u)) - d;
            if (v < 0xA0) v = 0xA0;
            st16(c.r[4] + 88u, static_cast<uint16_t>(v));
            st16(c.r[4] + 90u, static_cast<uint16_t>(v));
            c.r[0] = (v > 0xA0) ? 0u : 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06052984u:
        case 0x060556EEu:
        case 0x060648C8u:
            detail::native_sync_7c_from_d8(c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x06057702u: detail::native_step_vel_pos(c.r[4], 120, 0x2000, 0x10000); c.pc = c.pr; return true;
        case 0x06057760u: detail::native_step_vel_pos(c.r[4], 50, 0x2000, 0x10000); c.pc = c.pr; return true;
        case 0x0605FBC4u:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st32(c.r[4] + 48u, 0u);
                st32(c.r[4] + 68u, 0u);
                st32(c.r[4] + 64u, 0u);
                st16(c.r[4] + 0x4Cu, 2u);
                st16(c.r[4] + 0x7Eu, 12u);
                st16(c.r[4] + 0xD4u + 28u, 30u);
            }
            c.pc = c.pr;
            return true;
        case 0x06061352u: {
            int8_t cnt = static_cast<int8_t>(ld8(c.r[4] + 98u));
            if (cnt != 0) {
                st16(c.r[4] + 80u, static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[4] + 80u)) + 1));
                cnt = static_cast<int8_t>(cnt - 1);
                st8(c.r[4] + 98u, static_cast<uint8_t>(cnt));
                if (cnt != 0) {
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06062B08u: {
            const uint32_t d4 = c.r[4] + 0xD4u;
            const uint32_t tbl = ld32(c.r[4] + 0xA8u);
            const uint32_t p = tbl + ld16(tbl + ((static_cast<int16_t>(c.r[5]) << 1) & 0xFFFFFFFFu));
            st16(d4 + 6u, static_cast<uint16_t>(c.r[5]));
            st16(d4 + 8u, ld16(p + 2u) & 0x7FFFu);
            st16(d4 + 10u, 0u);
            st16(d4 + 12u, ld16(p));
            c.pc = c.pr;
            return true;
        }
        case 0x06062B32u: {
            const uint32_t d4 = c.r[4] + 0xD4u;
            if (static_cast<int16_t>(ld16(d4 + 8u)) == 1) {
                const uint32_t tbl = ld32(c.r[4] + 0xA8u);
                const uint32_t p = tbl + ld16(tbl + (static_cast<int16_t>(ld16(d4 + 6u)) << 1))
                    + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(d4 + 10u))));
                if (static_cast<int16_t>(ld16(p + 2u)) < 0) {
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06066AC6u:
            c.r[0] = thor::game::classify_actor_action_66ac6(
                static_cast<int16_t>(ld16(c.r[4] + 0x7Eu)), static_cast<int8_t>(ld8(c.r[4] + 0x66u)));
            c.pc = c.pr;
            return true;
        case 0x0607D8D6u:
            c.r[0] = ld32(c.r[4] + 56u);
            st32(c.r[4] + 56u, c.r[5]);
            st32(c.r[4] + 36u, 0u);
            st32(c.r[4] + 40u, 0u);
            c.pc = c.pr;
            return true;
        case 0x0607E12Eu: {
            const uint32_t slot = ld32(0x06088504u) + 0x44Cu;
            if (ld32(slot + 16u) != 0u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            st32(slot, ld32(c.r[4]) + ld32(c.r[4] + 8u));
            st32(slot + 4u, 1u);
            st32(slot + 8u, c.r[5]);
            st32(slot + 16u, 1u);
            c.r[0] = slot;
            c.pc = c.pr;
            return true;
        }
        case 0x0607E15Cu:
            st32(c.r[4] + 8u, ld32(c.r[4] + 8u) + ld32(c.r[5] + 8u));
            st32(c.r[5] + 16u, 0u);
            c.pc = c.pr;
            return true;
        case 0x0607E178u:
            st32(c.r[4], c.r[5]);
            st32(c.r[4] + 4u, c.r[6]);
            st32(c.r[4] + 44u, c.r[7]);
            st32(c.r[4] + 8u, 0u);
            c.pc = c.pr;
            return true;
        case 0x06081974u:
            st8(c.r[5], ld8(c.r[4]));
            for (uint32_t i = 1u; i <= 4u; ++i) st8(c.r[5] + i + 3u, ld8(c.r[4] + i));
            st32(c.r[5] + 8u, ld32(c.r[4] + 4u) & 0x00FFFFFFu);
            c.pc = c.pr;
            return true;
        case 0x06081AD4u: {
            const uint32_t a = (c.r[4] << 4u) - 116u;
            st32(a, ld32(a) | 1u);
            c.pc = c.pr;
            return true;
        }
        case 0x06081B16u:
            c.r[0] = ld32((c.r[4] << 4u) - 116u) & 2u;
            c.pc = c.pr;
            return true;
        default:
            return handle_p29_1_game_func(c, addr)
                || handle_p29_2_game_func(c, addr)
                || handle_p29_3_game_func(c, addr)
                || handle_p29_4_game_func(c, addr)
                || handle_p29_5_game_func(c, addr)
                || handle_p30_1_game_func(c, addr)
                || handle_p30_2_game_func(c, addr)
                || handle_p30_3_game_func(c, addr)
                || handle_p30_4_game_func(c, addr)
                || handle_p30_5_game_func(c, addr);
    }
}

} // namespace thor::probe
