#pragma once
/**
 * @file oth2_native_game_p36_1.hpp
 * @brief Direct-call native overrides for P36 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E3048`, `0x060126EE`, `0x06019D30`, `0x06025750`, `0x0602E7FC`,
 * `0x06032634`, `0x06032EF2`, `0x060340A6`, `0x060348D0`, `0x06035238`,
 * `0x06035FFC`, `0x06036F28`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p36_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P36 Packet-1 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p36_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E3048u: {
            // Draw HUD/menu entry based on signed table byte at 0x060886F6 + (id - 16).
            const uint32_t id = c.r[4];
            int16_t arg_x = static_cast<int16_t>(c.r[5]);
            int16_t arg_y = static_cast<int16_t>(c.r[6]);
            const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(id)) - 16;
            const int8_t val = static_cast<int8_t>(
                ld8(thor::game::P36_1_ADDR_CHAR_TABLE + static_cast<uint32_t>(idx)));
            const uint8_t flag = thor::game::p36_1_table_flag_002E3048(val);

            if (val == 0) {
                c.r[0] = flag;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(arg_x));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(arg_y));
            c.r[6] = id;
            native_jsr(c, 0x002E3092u, 0x060052F6u);

            arg_y = static_cast<int16_t>(arg_y + 8);
            arg_x = static_cast<int16_t>(arg_x + 24);
            const int8_t val2 = static_cast<int8_t>(
                ld8(thor::game::P36_1_ADDR_CHAR_TABLE + static_cast<uint32_t>(idx)));

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(val2));
            c.r[5] = static_cast<uint32_t>(flag);
            native_jsr(c, 0x002E30C2u, 0x06009F7Cu);

            c.r[4] = c.r[0];
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(arg_x));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(arg_y));
            native_jsr(c, 0x002E30CCu, 0x060051F6u);

            c.pc = c.pr;
            return true;
        }
        case 0x060126EEu: {
            // Check actor flag bit 0 and probe collision at two height presets (80, 32).
            const uint32_t actor = c.r[4];
            const int8_t f5 = static_cast<int8_t>(ld8(actor + 5u));
            if ((f5 & 1) == 0) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(f5));
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            const uint16_t saved_h = ld16(actor + 36u);
            st16(actor + 36u, 80u);
            c.r[4] = actor;
            native_jsr(c, 0x06012DA6u, 0x0600DCBCu);

            uint32_t mask = ld32(actor + 72u);
            if (!thor::game::p36_1_collision_hit_060126EE(c.r[0], mask)) {
                c.r[0] &= mask;
                c.t = true;
                st16(actor + 36u, saved_h);
                c.r[4] = actor;
                c.r[5] = 0u;
                c.r[6] = 0u;
                native_tail_jmp(c, 0x0600B204u);
                return true;
            }

            st16(actor + 36u, 32u);
            c.r[4] = actor;
            native_jsr(c, 0x06012DC0u, 0x0600DCBCu);

            mask = ld32(actor + 72u);
            if (thor::game::p36_1_collision_hit_060126EE(c.r[0], mask)) {
                c.r[0] &= mask;
                c.t = false;
                st16(actor + 36u, saved_h);
                c.r[4] = actor;
                c.r[5] = 0u;
                c.r[6] = 0u;
                native_tail_jmp(c, 0x0600B204u);
                return true;
            }

            c.r[4] = actor;
            c.r[5] = 7u;
            c.r[6] = 7u;
            native_jsr(c, 0x06012DD8u, 0x0600B204u);

            st16(actor + 36u, saved_h);
            c.pc = c.pr;
            return true;
        }
        case 0x06019D30u: {
            // Compute normalized velocity toward (r5, r6) using f_0606DD04 divider.
            const uint32_t actor = c.r[4];
            const int16_t cur_x = static_cast<int16_t>(ld16(actor + 16u));
            const int16_t cur_y = static_cast<int16_t>(ld16(actor + 20u));
            const int16_t tgt_x = static_cast<int16_t>(c.r[5]);
            const int16_t tgt_y = static_cast<int16_t>(c.r[6]);
            const int32_t dx = static_cast<int32_t>(tgt_x) - static_cast<int32_t>(cur_x);
            const int32_t dy = static_cast<int32_t>(tgt_y) - static_cast<int32_t>(cur_y);
            const int32_t step = thor::game::p36_1_chebyshev_half_06019D30(tgt_x, tgt_y, cur_x, cur_y);

            if (step == 0) {
                st32(actor + 64u, 0u);
                st32(actor + 68u, 0u);
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[0] = static_cast<uint32_t>(step);
            c.r[1] = static_cast<uint32_t>(dx) << 8;
            native_jsr(c, 0x06019D68u, 0x0606DD04u);
            const uint32_t vx = c.r[0] << 8;

            c.r[0] = static_cast<uint32_t>(step);
            c.r[1] = static_cast<uint32_t>(dy) << 8;
            native_jsr(c, 0x06019D72u, 0x0606DD04u);
            const uint32_t vy = c.r[0] << 8;

            if (vx == 0u && vy == 0u) {
                st32(actor + 64u, 0u);
                st32(actor + 68u, 0u);
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            st32(actor + 64u, vx);
            st32(actor + 68u, vy);
            c.r[0] = 1u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x06025750u: {
            // Decrement actor+0x80 timer and dispatch animation or AI state transition.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_1_ACTOR_EXT_OFFSET;
            const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(actor + 0x80u)) - 1);
            st16(actor + 0x80u, static_cast<uint16_t>(timer));

            if (const uint32_t anim = thor::game::p36_1_timer_anim_06025750(timer)) {
                c.r[4] = actor;
                c.r[5] = anim;
                native_tail_jmp(c, 0x060240BCu);
                return true;
            }

            if (timer == 0) {
                native_jsr(c, 0x060257AEu, 0x06018460u);
                st16(ext + 30u, 120u);
                st16(ext + 20u, 1u);
                c.r[4] = actor;
                native_tail_jmp(c, 0x06024546u);
                return true;
            }

            c.r[0] = 0x80u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0602E7FCu: {
            // Query actor state via f_06018AFE and dispatch state handler.
            const uint32_t actor = c.r[4];
            native_jsr(c, 0x0602E806u, 0x06018AFEu);

            switch (c.r[0]) {
                case 0u:
                    c.r[4] = actor;
                    c.r[5] = 0u;
                    native_tail_jmp(c, 0x0600E380u);
                    return true;
                case 1u:
                    st16(actor + 76u, 12u);
                    c.r[4] = actor;
                    c.r[5] = 0u;
                    native_tail_jmp(c, 0x0600E380u);
                    return true;
                case 2u:
                    st16(actor + 76u, 4u);
                    break;
                case 3u:
                    st16(actor + 126u, 7u);
                    st16(actor + 76u, 23u);
                    break;
                case 5u:
                    c.r[4] = actor;
                    native_tail_jmp(c, 0x0602D0CCu);
                    return true;
                case 6u:
                    st32(actor + 64u, 0u);
                    st32(actor + 68u, 0u);
                    st16(actor + 76u, 28u);
                    c.r[4] = actor;
                    native_tail_jmp(c, 0x06018AE0u);
                    return true;
                default:
                    break;
            }

            c.pc = c.pr;
            return true;
        }
        case 0x06032634u: {
            // Handle actor death/hurt/idle transition based on HP at actor+0x80.
            const uint32_t actor = c.r[4];
            const int16_t hp = static_cast<int16_t>(ld16(actor + 0x80u));
            if (hp < 0) {
                c.r[4] = actor;
                c.r[5] = 12u;
                native_jsr(c, 0x0603264Au, 0x0600B1E6u);
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 0x11u));
                c.pc = c.pr;
                return true;
            }
            if (hp == 0) {
                if ((ld8(actor + 5u) & 1u) != 0u) {
                    st16(actor + 128u, 60u);
                }
                c.pc = c.pr;
                return true;
            }
            c.r[4] = actor;
            c.r[5] = 2u;
            c.r[6] = 1u;
            native_tail_jmp(c, 0x0601A854u);
            return true;
        }
        case 0x06032EF2u: {
            // Handle actor death/recovery transition (type 16) based on HP at actor+0x80.
            const uint32_t actor = c.r[4];
            const int16_t hp = static_cast<int16_t>(ld16(actor + 0x80u));
            if (hp < 0) {
                c.r[4] = actor;
                c.r[5] = 16u;
                native_jsr(c, 0x06032F08u, 0x0600B1E6u);
                st16(actor + 0x8Au, 0u);
                st32(actor + 48u, 0u);
                st8(actor + 92u, 0u);
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 0x19u));
                c.pc = c.pr;
                return true;
            }
            if ((ld8(actor + 5u) & 1u) != 0u) {
                st16(actor + 114u, ld16(actor + 116u));
                c.r[4] = actor;
                c.r[5] = 0u;
                native_tail_jmp(c, 0x0601A7C0u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060340A6u: {
            // Handle actor death/recovery transition (type 7) based on HP at actor+0x80.
            const uint32_t actor = c.r[4];
            const int16_t hp = static_cast<int16_t>(ld16(actor + 0x80u));
            if (hp < 0) {
                c.r[4] = actor;
                c.r[5] = 7u;
                native_jsr(c, 0x060340BCu, 0x0600B1E6u);
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 0x10u));
                c.pc = c.pr;
                return true;
            }
            if ((ld8(actor + 5u) & 1u) != 0u) {
                st16(actor + 114u, 0u);
                c.r[4] = actor;
                c.r[5] = 1u;
                native_tail_jmp(c, 0x0601A7C0u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060348D0u: {
            // Aim/track target angle for actor+0xD4+12..14 via trig/angle helpers.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_1_ACTOR_EXT_OFFSET;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 12u))));
            native_jsr(c, 0x060348E6u, 0x0601B18Cu);

            c.r[5] = c.r[0];
            c.r[4] = actor;
            c.r[6] = 0u;
            c.r[7] = 0u;
            native_jsr(c, 0x060348F2u, 0x0601B5C6u);

            c.r[4] = c.r[0];
            native_jsr(c, 0x060348F8u, 0x0601B1BAu);

            st16(ext + 12u, static_cast<uint16_t>(c.r[0]));
            st16(ext + 14u, static_cast<uint16_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }
        case 0x06035238u: {
            // Decrement ext+22 cooldown; on expiry roll new 120..151 timer and tail-call 0x06013924.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_1_ACTOR_EXT_OFFSET;
            const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(ext + 22u)) - 1);
            st16(ext + 22u, static_cast<uint16_t>(timer));

            if (timer > 0) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(timer));
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            native_jsr(c, 0x06035258u, 0x06009F44u);
            st16(ext + 22u, thor::game::p36_1_calc_timer_06035238(c.r[0]));

            c.r[4] = actor;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 20u))));
            c.r[6] = 30u;
            native_tail_jmp(c, 0x06013924u);
            return true;
        }
        case 0x06035FFCu: {
            // Launch projectile/actor if target+100 bit 1 is clear.
            const uint32_t src = c.r[4];
            const uint32_t target = c.r[5];
            if ((static_cast<int8_t>(ld8(target + 100u)) & 2) != 0) {
                c.pc = c.pr;
                return true;
            }

            c.r[4] = src;
            c.r[5] = target;
            native_jsr(c, 0x06036016u, 0x0601B488u);

            const uint32_t angle = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
            c.r[4] = angle;
            native_jsr(c, 0x06036020u, 0x0601B18Cu);

            st8(target + 101u, static_cast<uint8_t>(c.r[0]));
            c.r[4] = target;
            c.r[5] = angle;
            c.r[6] = thor::game::P36_1_DIST_06035FFC;
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(src + 90u))));
            native_jsr(c, 0x06036036u, 0x0601B6ECu);

            st32(target + 48u, thor::game::P36_1_SPEED_06035FFC);
            c.pc = c.pr;
            return true;
        }
        case 0x06036F28u: {
            // Update actor death flag or spawn FX (sprite table 0x060857BC) and set actor+0x80.
            const uint32_t actor = c.r[4];
            const int16_t hp = static_cast<int16_t>(ld16(actor + 0x80u));
            if (hp < 0) {
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 0x10u));
                c.pc = c.pr;
                return true;
            }
            if ((ld8(actor + 5u) & 1u) == 0u) {
                c.pc = c.pr;
                return true;
            }

            st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) & 0xEFu));
            c.r[4] = actor;
            c.r[5] = 9u;
            c.r[6] = thor::game::P36_1_ADDR_SPRITE_TABLE;
            native_jsr(c, 0x06036F54u, 0x0601BF98u);

            const uint8_t dir = ld8(actor + 97u);
            st16(actor + 0x80u, thor::game::p36_1_calc_offset_06036F28(dir));
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
