#pragma once

/// @file oth2_native_game_p29_2.hpp
/// @brief Direct-call native overrides for 11 Batch P29 packet-2 functions.

#include <cstdint>

#include "sh2.h"
#include "thor/game/p29_th2low_0th2_2.hpp"

namespace thor::probe {

/// @brief Handle direct native calls for Batch P29 packet-2 functions.
inline bool handle_p29_2_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x002EB1C2u: {
            if (static_cast<int8_t>(ld8(0x060917B6u)) != 0) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            const uint32_t player = 0x06088D14u;
            const bool hit = thor::game::check_actor_player_box(
                static_cast<int16_t>(ld16(c.r[4] + 16u)),
                static_cast<int16_t>(ld16(c.r[4] + 20u)),
                static_cast<int16_t>(ld16(c.r[4] + 24u)),
                static_cast<int8_t>(ld8(c.r[4] + 31u)),
                static_cast<int8_t>(ld8(c.r[4] + 32u)),
                static_cast<int8_t>(ld8(c.r[4] + 33u)),
                static_cast<int8_t>(ld8(c.r[4] + 34u)),
                static_cast<int16_t>(ld16(player)),
                static_cast<int16_t>(ld16(player + 16u)),
                static_cast<int16_t>(ld16(player + 20u)),
                static_cast<int16_t>(ld16(player + 24u)));
            c.r[0] = hit ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600B0E8u: {
            if ((static_cast<int8_t>(ld8(c.r[4] + 5u)) & 8) != 0) {
                c.pc = c.pr;
                return true;
            }
            uint32_t tbl = ld32(c.r[4] + 0xA8u);
            const int16_t cur_anim = static_cast<int16_t>(ld16(c.r[4] + 0x4Cu));
            const uint16_t anim_off = ld16(tbl + (static_cast<uint32_t>(static_cast<int32_t>(cur_anim)) << 1));
            const int16_t prev_anim = static_cast<int16_t>(ld16(c.r[4] + 0x4Eu));
            tbl += anim_off;

            auto load_frame = [&](uint32_t frame_ptr) noexcept {
                st16(c.r[4] + 0x54u, ld16(frame_ptr));
                const int16_t dur = static_cast<int16_t>(ld16(frame_ptr + 2u));
                st16(c.r[4] + 0x50u, static_cast<uint16_t>(dur));
                if (dur < 0) {
                    st16(c.r[4] + 0x50u, static_cast<uint16_t>(dur & 0x7FFF));
                    st8(c.r[4] + 5u, static_cast<uint8_t>(ld8(c.r[4] + 5u) | 0x02u));
                }
            };

            if (cur_anim != prev_anim) {
                st16(c.r[4] + 0x4Eu, static_cast<uint16_t>(cur_anim));
                st8(c.r[4] + 5u, static_cast<uint8_t>(ld8(c.r[4] + 5u) & 0xE8u));
                st16(c.r[4] + 0x52u, 0u);
                load_frame(tbl);
            } else {
                const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(c.r[4] + 0x50u)) - 1);
                st16(c.r[4] + 0x50u, static_cast<uint16_t>(timer));
                if (timer <= 0) {
                    const uint8_t f5 = static_cast<uint8_t>(ld8(c.r[4] + 5u) & 0xEBu);
                    st8(c.r[4] + 5u, f5);
                    if ((f5 & 0x02u) == 0u) {
                        const int16_t next_off = static_cast<int16_t>(static_cast<int16_t>(ld16(c.r[4] + 0x52u)) + 4);
                        st16(c.r[4] + 0x52u, static_cast<uint16_t>(next_off));
                        const int16_t read_off = static_cast<int16_t>(ld16(c.r[4] + 0x52u));
                        load_frame(tbl + static_cast<uint32_t>(static_cast<int32_t>(read_off)));
                    } else {
                        st8(c.r[4] + 5u, static_cast<uint8_t>(f5 & 0xFCu));
                        st16(c.r[4] + 0x52u, 0u);
                        load_frame(tbl);
                    }
                }
            }

            if (static_cast<int16_t>(ld16(c.r[4] + 0x50u)) == 1) {
                st8(c.r[4] + 5u, static_cast<uint8_t>(ld8(c.r[4] + 5u) | 0x04u));
                if ((ld8(c.r[4] + 5u) & 0x02u) != 0u) {
                    st8(c.r[4] + 5u, static_cast<uint8_t>(ld8(c.r[4] + 5u) | 0x01u));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06018D5Eu: {
            const bool overlap = thor::game::check_z_interval_overlap(
                static_cast<int16_t>(ld16(c.r[4] + 24u)),
                static_cast<int8_t>(ld8(c.r[4] + 35u)),
                static_cast<int16_t>(ld16(c.r[4] + 36u)),
                static_cast<int16_t>(ld16(c.r[5] + 24u)),
                static_cast<int8_t>(ld8(c.r[5] + 35u)),
                static_cast<int16_t>(ld16(c.r[5] + 36u)));
            c.r[0] = overlap ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06021856u: {
            const uint32_t player = 0x06088D14u;
            uint32_t vel_z = 0u;
            if (thor::game::compute_seek_player_top_z_vel(
                    static_cast<int16_t>(ld16(c.r[4] + 24u)),
                    static_cast<int16_t>(ld16(player + 24u)),
                    static_cast<int16_t>(ld16(player + 36u)),
                    vel_z)) {
                st32(c.r[4] + 52u, vel_z);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602F0ACu: {
            const uint8_t f5 = ld8(c.r[4] + 5u);
            if ((f5 & 0x01u) != 0u && static_cast<int16_t>(ld16(c.r[4] + 0x4Cu)) == 14 && (f5 & 0x08u) == 0u) {
                st8(c.r[4] + 6u, static_cast<uint8_t>(ld8(c.r[4] + 6u) | 0x40u));
                st8(c.r[4] + 5u, static_cast<uint8_t>(ld8(c.r[4] + 5u) | 0x08u));
                st16(c.r[4] + 0x80u, 0xB4u);
            }
            if (static_cast<int16_t>(ld16(c.r[4] + 0x4Cu)) == 14 && (ld8(c.r[4] + 5u) & 0x08u) != 0u) {
                const int16_t ttl = static_cast<int16_t>(static_cast<int16_t>(ld16(c.r[4] + 0x80u)) - 1);
                st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
                if (ttl == 0) {
                    st16(c.r[4] + 0x4Cu, 16u);
                    st8(c.r[4] + 5u, static_cast<uint8_t>(ld8(c.r[4] + 5u) & 0xF7u));
                    st8(c.r[4] + 6u, static_cast<uint8_t>(ld8(c.r[4] + 6u) & 0xBFu));
                    c.pc = c.pr;
                    return true;
                }
            }
            if ((ld8(c.r[4] + 5u) & 0x01u) != 0u && static_cast<int16_t>(ld16(c.r[4] + 0x4Cu)) == 16) {
                st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) & 0xAAu));
                st16(c.r[4] + 0x7Eu, 13u);
                st16(c.r[4] + 0x4Cu, 1u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06044400u: {
            uint32_t vel_z = ld32(c.r[4] + 48u);
            uint32_t pos_z = ld32(c.r[4] + 52u);
            vel_z -= 0x800u;
            st32(c.r[4] + 48u, vel_z);
            if (static_cast<int32_t>(vel_z) > static_cast<int32_t>(0xFFFF5000u)) {
                vel_z = 0xFFFF5000u;
                st32(c.r[4] + 48u, vel_z);
            }
            if (static_cast<int16_t>(ld16(c.r[4] + 12u)) == 0) {
                if ((ld32(c.r[4] + 0xBCu) & 0x80000000u) != 0u) {
                    st16(c.r[4] + 0x6Au, 0u);
                    st16(c.r[4] + 0x7Eu, 7u);
                    st16(c.r[4] + 0x4Cu, 2u);
                } else {
                    st16(c.r[4] + 0x7Eu, 5u);
                    st16(c.r[4] + 0x4Cu, 3u);
                    st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) & 0xF7u));
                    st16(c.r[4] + 0x80u, 100u);
                }
            }
            st32(c.r[4] + 52u, pos_z + ld32(c.r[4] + 48u));
            c.pc = c.pr;
            return true;
        }
        case 0x0604918Cu: {
            const uint32_t ext = c.r[4] + 0xD4u;
            st8(c.r[4] + 0x62u, 0u);
            st8(c.r[5] + 0x65u, ld8(ext + 1u));
            uint32_t vx = 0u;
            uint32_t vy = 0u;
            if (thor::game::facing4_to_xy_vel(static_cast<int16_t>(ld16(ext)), vx, vy)) {
                st32(c.r[5] + 64u, vx);
                st32(c.r[5] + 68u, vy);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0605B6EEu: {
            const int16_t ttl = static_cast<int16_t>(static_cast<int16_t>(ld16(c.r[4] + 0x80u)) - 1);
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            if (ttl == 0) {
                st16(c.r[4] + 0x7Eu, 17u);
                st16(c.r[4] + 0x80u, 2u);
                st16(c.r[4] + 2u, 0x20u);
            }
            if (static_cast<int16_t>(ld16(c.r[4] + 0x58u)) > 0 &&
                static_cast<int16_t>(ld16(c.r[4] + 0x80u)) < 50) {
                st16(c.r[4] + 0x58u, static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[4] + 0x58u)) - 5));
                st16(c.r[4] + 0x5Au, static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[4] + 0x5Au)) + 3));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606CA3Au: {
            const uint32_t ext = c.r[4] + 0xD4u;
            const uint32_t target = ld32(ext + 8u);
            const int32_t lhs = static_cast<int16_t>(ld16(target + 0x72u));
            int32_t rhs = static_cast<int16_t>(ld16(target + 0x74u));
            if (rhs < 0) {
                rhs += 3;
            }
            rhs >>= 2;
            if (lhs < rhs) {
                st16(c.r[4] + 0x4Cu, 19u);
            }
            if (static_cast<int16_t>(ld16(target + 0x7Eu)) == 11) {
                st16(c.r[4] + 0x7Eu, 1u);
                st16(c.r[4] + 0x80u, 60u);
                st8(ext + 0x2Bu, 2u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606F9A8u: {
            const uint32_t base = ld32(c.r[4]) + 52u;
            uint32_t total = ld32(base + 0x4Cu);
            uint32_t accum = ld32(base + 0x54u);
            thor::game::step_wrapped_counter(
                c.r[5], total, accum, ld32(base + 0x5Cu), ld32(base + 0x64u));
            st32(base + 0x4Cu, total);
            st32(base + 0x54u, accum);
            c.pc = c.pr;
            return true;
        }
        case 0x0607B31Au: {
            st8(0x060885DCu, 1u);
            st8(0x060885DDu, 0u);
            st8(0x060885DEu, 0u);
            st8(0x060885DFu, 0u);
            st8(0x060885E0u, 0u);
            st8(0x060885E1u, 0u);
            st8(0x06088594u, 0u);
            st32(0x06088570u, 0u);
            st32(0x060885C4u, 0u);
            st32(0x060885C8u, 0u);
            st32(0x060885D0u, 0u);
            st8(0x06088562u, 0u);
            const uint32_t ptr_addr = 0x060885B4u;
            st8(ld32(ptr_addr), 0xF0u);
            st8(ld32(ptr_addr) + 1u, 0u);
            st8(ld32(ptr_addr) + 2u, 0xF0u);
            st8(ld32(ptr_addr) + 3u, 0u);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
