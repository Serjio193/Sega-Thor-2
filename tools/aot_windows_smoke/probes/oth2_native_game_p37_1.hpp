#pragma once
/**
 * @file oth2_native_game_p37_1.hpp
 * @brief Direct-call native overrides for P37 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E7E60`, `0x0600C8AE`, `0x0601BE92`, `0x0602FE4C`, `0x06037706`,
 * `0x06038008`, `0x06038A4E`, `0x060393E8`, `0x0603A066`, `0x0603AC14`,
 * `0x0603B84E`, `0x0603C228`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p37_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P37 Packet-1 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p37_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E7E60u: {
            // Count non-zero results of f_0601813A across char codes 5..123, then scale by 100/119.
            uint32_t count = 0u;
            for (uint32_t ch = 5u; ch <= 123u; ++ch) {
                c.r[4] = ch & 0xFFu;
                native_jsr(c, 0x002E7E7Cu, 0x0601813Au);
                if (c.r[0] != 0u) {
                    ++count;
                }
            }
            c.r[0] = 119u;
            c.r[1] = (count & 0xFFFFu) * 100u;
            native_jsr(c, 0x002E7ED6u, 0x0606DD04u);
            c.pc = c.pr;
            return true;
        }
        case 0x0600C8AEu: {
            // Trigger 3D-attenuated SFX if global sound gate bits 0..4 are clear.
            const int8_t sfx_off = static_cast<int8_t>(c.r[4]);
            const int16_t pos_x = static_cast<int16_t>(c.r[5]);
            const int16_t pos_y = static_cast<int16_t>(c.r[6]);
            const int16_t pos_z = static_cast<int16_t>(c.r[7]);

            const int16_t gate = static_cast<int16_t>(ld16(thor::game::P37_1_ADDR_SOUND_GATE));
            if ((gate & 0x1Fu) != 0) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(gate));
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const uint32_t player = thor::game::P37_1_ADDR_PLAYER_ACTOR;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(pos_x) << 3);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(pos_y) << 3);
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(player + 16u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(player + 20u))));
            native_jsr(c, 0x0600C8E8u, 0x0606BEE8u);

            const uint32_t vol = thor::game::p37_1_calc_sfx_vol_0600C8AE(static_cast<int32_t>(c.r[0]));
            const uint32_t z_arg = static_cast<uint32_t>(static_cast<int32_t>(pos_z) << 4);

            c.r[15] -= 4u;
            st32(c.r[15], z_arg);
            c.r[4] = 0xCDu + static_cast<uint32_t>(static_cast<int32_t>(sfx_off));
            c.r[5] = vol;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(pos_x) << 3);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(pos_y) << 3);
            native_jsr(c, 0x0600C920u, 0x060139D0u);
            c.r[15] += 4u;

            c.pc = c.pr;
            return true;
        }
        case 0x0601BE92u: {
            // Leaf tilemap height lookup at 8x8 tile grid (0x0609BAA0).
            const int16_t x = static_cast<int16_t>(c.r[4]);
            const int16_t y = static_cast<int16_t>(c.r[5]);
            const uint32_t mode = c.r[6];
            const uint32_t cell_addr = thor::game::p37_1_tile_addr_0601BE92(x, y);
            const uint32_t raw_cell = ld32(cell_addr);
            c.r[0] = thor::game::p37_1_tile_height_0601BE92(raw_cell, mode);
            c.t = (raw_cell & thor::game::P37_1_TILE_MASK) >= thor::game::P37_1_TILE_HIGH_BIT;
            c.pc = c.pr;
            return true;
        }
        case 0x0602FE4Cu: {
            // Check 3D proximity to player and transition actor state 1 -> 0 with cooldown 180.
            const uint32_t actor = c.r[4];
            const uint32_t player = thor::game::P37_1_ADDR_PLAYER_ACTOR;

            const int16_t a_z = static_cast<int16_t>(ld16(actor + 24u));
            const int16_t a_h = static_cast<int16_t>(ld16(actor + 36u));
            const int16_t p_z = static_cast<int16_t>(ld16(player + 24u));
            const int16_t p_h = static_cast<int16_t>(ld16(player + 36u));
            if (!thor::game::p37_1_z_overlap_0602FE4C(a_z, a_h, p_z, p_h)) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(player + 16u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(player + 20u))));
            native_jsr(c, 0x0602FF1Cu, 0x0606BEACu);

            if (static_cast<int32_t>(c.r[0]) >= 40) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            c.r[5] = player;
            native_jsr(c, 0x0602FF2Au, 0x0601B23Au);
            st8(actor + 92u, static_cast<uint8_t>(c.r[0]));

            if (static_cast<int16_t>(ld16(actor + 126u)) != 1) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            st16(actor + 126u, 0u);
            st16(actor + 76u, 0u);
            st16(actor + 128u, 0x00B4u);
            c.r[0] = 1u;
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06037706u: {
            // Update actor timer < 0 init or run state/action step.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;
            const int16_t timer = static_cast<int16_t>(ld16(actor + 128u));

            if (timer < 0) {
                c.r[4] = actor;
                c.r[5] = 35u;
                native_jsr(c, 0x06037726u, 0x0600B1E6u);

                st8(actor + 7u, ld8(actor + 7u) & 0xEEu);
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(actor + 92u))));
                native_jsr(c, 0x06037738u, 0x0601B1BAu);
                st16(ext + 8u, static_cast<uint16_t>(c.r[0]));
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x06037740u, 0x06036D0Cu);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x0603774Au, 0x060353E2u);
            c.t = (c.r[0] == 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06038008u: {
            // Compute trajectory via f_0600406C + f_0601BBE8 and store non-zero handle at ext+0.
            const uint32_t actor = c.r[4];
            const int16_t arg5 = static_cast<int16_t>(c.r[5]);
            const int16_t arg6 = static_cast<int16_t>(c.r[6]);
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(arg5));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 88u))));
            native_jsr(c, 0x06038028u, 0x0600406Cu);

            c.r[4] = actor;
            c.r[5] = c.r[0];
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(arg6));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 12u))));
            native_jsr(c, 0x06038036u, 0x0601BBE8u);

            if (c.r[0] != 0u) {
                st32(ext, c.r[0]);
                c.r[0] = 1u;
                c.t = false;
            } else {
                c.r[0] = 0u;
                c.t = true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06038A4Eu: {
            // Initialize anim 6/7 + tail-call f_06013924 on timer < 0, else spawn effect & reload timer.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;
            const int16_t timer = static_cast<int16_t>(ld16(actor + 128u));

            if (timer < 0) {
                const uint8_t flag = ld8(ext + 4u) & 1u;
                c.r[4] = actor;
                c.r[5] = static_cast<uint32_t>(flag) + 6u;
                native_jsr(c, 0x06038A7Eu, 0x0600B1E6u);

                st8(actor + 7u, ld8(actor + 7u) | 0x08u);
                c.r[4] = actor;
                c.r[5] = 94u;
                c.r[6] = 30u;
                native_tail_jmp(c, 0x06013924u);
                return true;
            }

            const int8_t f5 = static_cast<int8_t>(ld8(actor + 5u));
            if ((f5 & 1) == 0) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(f5));
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            c.r[5] = 7u;
            c.r[6] = thor::game::P37_1_ADDR_SPARK_TABLE_A;
            native_jsr(c, 0x06038AA6u, 0x0601BF98u);

            const uint8_t b97 = ld8(actor + 97u);
            const uint8_t flag = ld8(ext + 4u) & 1u;
            st16(actor + 128u, thor::game::p37_1_calc_timer_reload(b97, flag, 42));
            c.t = (flag == 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x060393E8u: {
            // Initialize anim 20/21 + reload timer on timer < 0, else tick f_06037C6E and decrement timer.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;
            const int16_t timer = static_cast<int16_t>(ld16(actor + 128u));

            if (timer < 0) {
                const uint8_t flag = ld8(ext + 4u) & 1u;
                c.r[4] = actor;
                c.r[5] = static_cast<uint32_t>(flag) + 20u;
                native_jsr(c, 0x0603942Au, 0x0600B1E6u);

                const uint8_t b97 = ld8(actor + 97u);
                const uint8_t flag2 = ld8(ext + 4u) & 1u;
                st16(actor + 128u, thor::game::p37_1_calc_timer_reload(b97, flag2, 23));
                c.t = (flag2 == 0u);
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x06039450u, 0x06037C6Eu);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const int16_t next_timer = static_cast<int16_t>(ld16(actor + 128u) - 1u);
            st16(actor + 128u, static_cast<uint16_t>(next_timer));
            if (next_timer <= 0) {
                c.r[4] = actor;
                c.r[5] = 15u;
                c.r[6] = thor::game::P37_1_ADDR_SPARK_TABLE_A;
                native_jsr(c, 0x0603946Cu, 0x0601BF98u);
            }

            const uint16_t w80 = ld16(actor + 80u);
            st16(actor + 80u, static_cast<uint16_t>(w80 + 1u));
            c.pc = c.pr;
            return true;
        }
        case 0x0603A066u: {
            // Set anim 50/51 and flags on timer < 0, else clear bit 0 of +7 and tail-call f_0601BF98.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;
            const int16_t timer = static_cast<int16_t>(ld16(actor + 128u));

            if (timer < 0) {
                const uint8_t flag = ld8(ext + 4u) & 1u;
                c.r[4] = actor;
                c.r[5] = static_cast<uint32_t>(flag) + 50u;
                native_jsr(c, 0x0603A09Au, 0x0600B1E6u);

                st8(actor + 6u, ld8(actor + 6u) & 0xBFu);
                st8(actor + 5u, ld8(actor + 5u) & 0xF7u);
                st8(actor + 7u, ld8(actor + 7u) | 0x11u);
                c.pc = c.pr;
                return true;
            }

            const int8_t f5 = static_cast<int8_t>(ld8(actor + 5u));
            if ((f5 & 1) == 0) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(f5));
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            st8(actor + 7u, ld8(actor + 7u) & 0xFEu);
            c.r[4] = actor;
            c.r[5] = 1u;
            c.r[6] = thor::game::P37_1_ADDR_SPARK_TABLE_A;
            native_tail_jmp(c, 0x0601BF98u);
            return true;
        }
        case 0x0603AC14u: {
            // Query f_06018BD4; if result == 4, trigger f_0601BF98 with table B and return 1.
            const uint32_t actor = c.r[4];
            native_jsr(c, 0x0603AC20u, 0x06018BD4u);

            if (c.r[0] == 4u) {
                c.r[4] = actor;
                c.r[5] = 7u;
                c.r[6] = thor::game::P37_1_ADDR_SPARK_TABLE_B;
                native_jsr(c, 0x0603AC4Au, 0x0601BF98u);
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }

            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0603B84Eu: {
            // Turn actor angle toward target angle, update facing/velocity, and integrate position.
            const uint32_t actor = c.r[4];
            const int16_t turn_speed = static_cast<int16_t>(c.r[5]);
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;

            const int16_t cur_angle = static_cast<int16_t>(ld16(ext + 4u));
            const int16_t tgt_angle = static_cast<int16_t>(ld16(ext + 6u));

            if (cur_angle != tgt_angle) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(cur_angle));
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(tgt_angle));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(turn_speed));
                native_jsr(c, 0x0603B876u, 0x0601B4C8u);
                st16(ext + 4u, static_cast<uint16_t>(c.r[0]));

                c.r[4] = actor;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 4u))));
                c.r[6] = ld32(ext);
                native_jsr(c, 0x0603B884u, 0x0601B6E2u);

                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 4u))));
                native_jsr(c, 0x0603B88Cu, 0x0601B394u);

                const int8_t new_dir = static_cast<int8_t>(c.r[0]);
                const int8_t old_dir = static_cast<int8_t>(ld8(ext + 12u));
                if (new_dir != old_dir) {
                    st8(ext + 12u, static_cast<uint8_t>(new_dir));
                    const uint16_t dir_w = static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(ext + 12u))));
                    st16(actor + 76u, dir_w);
                    st16(actor + 78u, dir_w);
                    if (static_cast<int16_t>(ld16(actor + 80u)) > 60) {
                        st16(actor + 80u, 1u);
                    }
                }
            }

            st32(actor + 56u, ld32(actor + 56u) + ld32(actor + 64u));
            st32(actor + 60u, ld32(actor + 60u) + ld32(actor + 68u));
            c.pc = c.pr;
            return true;
        }
        case 0x0603C228u: {
            // Compute base + (actor[0x61] << 12) and call f_06004076, storing result at ext+16.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_1_ACTOR_EXT_OFFSET;
            const uint32_t b97 = static_cast<uint32_t>(ld8(actor + 97u));

            c.r[4] = c.r[5] + (b97 << 12);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 8u))));
            native_jsr(c, 0x0603C250u, 0x06004076u);

            st32(ext + 16u, c.r[0]);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
