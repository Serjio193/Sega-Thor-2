#pragma once
/**
 * @file oth2_native_game_p37_4.hpp
 * @brief Direct-call native overrides for P37 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06008D60`, `0x06017BD4`, `0x06028DBA`, `0x0603126C`, `0x06037A0A`,
 * `0x060387B4`, `0x06038BD8`, `0x06039EBE`, `0x0603A4BE`, `0x0603B232`,
 * `0x0603BE6E`, `0x0603C312`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p37_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P37 Packet-4 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p37_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06008D60u: {
            // Process 8 sound queue slots at 0x06091746 (stride 12 bytes).
            static constexpr uint32_t kRetPcs[4] = {
                0x06008D82u, 0x06008D9Eu, 0x06008DBAu, 0x06008DD6u
            };
            for (uint32_t i = 0u; i < thor::game::P37_4_SOUND_QUEUE_COUNT; ++i) {
                const uint32_t entry = thor::game::P37_4_ADDR_SOUND_QUEUE +
                                       i * thor::game::P37_4_SOUND_QUEUE_STRIDE;
                const int16_t flag = static_cast<int16_t>(ld16(entry));
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(flag));
                if (flag != 0) {
                    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(entry + 6u))));
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(entry + 4u))));
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(entry + 2u))));
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(entry + 8u))));
                    native_jsr(c, kRetPcs[i & 3u], 0x0600953Au);
                }
            }
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06017BD4u: {
            // Check whether world (r4, r5) lies within camera bounds; return 0 inside, 1 outside.
            const uint16_t x = static_cast<uint16_t>(c.r[4]);
            const uint16_t y = static_cast<uint16_t>(c.r[5]);
            const int16_t cam_x = static_cast<int16_t>(ld16(thor::game::P37_4_ADDR_CAM_X));
            if (!thor::game::p37_4_in_cam_x_06017BD4(x, cam_x)) {
                c.r[0] = 1u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }
            const int16_t min_x = static_cast<int16_t>(
                static_cast<uint16_t>(static_cast<uint32_t>(cam_x) + 0xFFC0u));
            const int16_t max_x = static_cast<int16_t>(
                static_cast<uint16_t>(static_cast<uint32_t>(min_x) + 0x1C0u));
            (void)max_x;

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(x)));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(y)));
            c.r[6] = 0u;
            native_jsr(c, 0x06017C18u, 0x0601BE92u);

            const int16_t elev = static_cast<int16_t>(c.r[0]);
            const int16_t cam_y = static_cast<int16_t>(ld16(thor::game::P37_4_ADDR_CAM_Y));
            if (!thor::game::p37_4_in_cam_y_06017BD4(y, elev, cam_y)) {
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }
            c.r[0] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x06028DBAu: {
            // Decrement actor+0x80 timer; on 0 reset actor, else transfer player grab state.
            const uint32_t actor = c.r[4];
            const uint32_t player = thor::game::P37_4_ADDR_PLAYER_ACTOR;
            const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(actor + 0x80u)) - 1);
            st16(actor + 0x80u, static_cast<uint16_t>(timer));
            if (timer == 0) {
                c.r[4] = player;
                native_jsr(c, 0x06028E20u, 0x06018460u);
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 0x1u));
                st16(actor + 0x7Eu, 1u);
                st16(actor + 0x4Cu, 0u);
                st16(actor + 0x80u, 0x1Eu);
            } else if (ld32(player + 0xC8u) == actor &&
                       static_cast<int16_t>(ld16(player + 0x7Eu)) == 0) {
                st8(thor::game::P37_4_ADDR_PLAYER_LOCK, 1u);
                st16(player + 0x7Eu, 0u);
                st16(player + 0x4Cu, 7u);
                st32(player + 56u, 0u);
                st32(player + 60u, 0u);
                st32(player + 16u, ld32(actor + 16u));
                st32(player + 20u, ld32(actor + 20u));
                st8(player + 0x5Cu, ld8(actor + 0x5Cu));
                st8(player + 7u, static_cast<uint8_t>(ld8(player + 7u) | 0x50u));
                st16(actor + 0x4Cu, 3u);
                st16(actor + 0x7Eu, 0xFu);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603126Cu: {
            // Spawn/initialize sub-object if ext+12 target has HP > 0.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_4_ACTOR_EXT_OFFSET;
            const uint32_t target = ld32(ext + 12u);
            if (static_cast<int16_t>(ld16(target)) <= 0) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }
            const uint32_t vram_off = thor::game::p37_4_calc_vram_offset_0603126C(
                static_cast<uint8_t>(ld8(actor + 0x61u)));
            c.r[4] = target;
            c.r[5] = actor;
            native_jsr(c, 0x060312A6u, 0x0601B488u);

            c.r[4] = actor;
            c.r[5] = c.r[0];
            c.r[6] = vram_off;
            native_jsr(c, 0x060312AEu, 0x06030B58u);

            c.r[4] = actor;
            c.r[5] = thor::game::p37_4_select_anim_mode_0603126C(
                static_cast<int8_t>(ld8(ext)));
            c.r[6] = thor::game::P37_4_ADDR_OBJ_DESC_A;
            native_jsr(c, 0x060312D6u, 0x0601BF98u);

            st16(actor + 0x80u, 0x50u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06037A0Au: {
            // Update actor velocity/position or tail-call 0x0601A7C0 when flag bit 0 is set.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 0x10u));
                st32(actor + 48u, 0x000E0000u);
                st32(actor + 64u, static_cast<uint32_t>(static_cast<int32_t>(ld32(actor + 64u)) >> 2));
                st32(actor + 68u, static_cast<uint32_t>(static_cast<int32_t>(ld32(actor + 68u)) >> 2));
                st16(actor + 0x8Au, 0u);
                st8(actor + 0x5Cu, static_cast<uint8_t>(ld8(actor + 0x65u) ^ 0x2u));
                c.pc = c.pr;
                return true;
            }
            if ((ld8(actor + 5u) & 1u) != 0u) {
                st16(actor + 0x72u, 0u);
                c.r[5] = 1u;
                native_tail_jmp(c, 0x0601A7C0u);
                return true;
            }
            st32(actor + 56u, ld32(actor + 56u) + ld32(actor + 64u));
            st32(actor + 60u, ld32(actor + 60u) + ld32(actor + 68u));
            st32(actor + 52u, ld32(actor + 52u) + 0x8A00u);
            c.pc = c.pr;
            return true;
        }
        case 0x060387B4u: {
            // Test whether actor_b (r5) opposes actor_a (r4) and is active; returns 0 on match, 1 else.
            const uint32_t actor_a = c.r[4];
            const uint32_t actor_b = c.r[5];
            const uint32_t ext_a = actor_a + thor::game::P37_4_ACTOR_EXT_OFFSET;
            if ((ld8(ext_a + 4u) & 1u) != 0u) {
                c.r[0] = 1u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = actor_b;
            c.r[5] = actor_a;
            native_jsr(c, 0x060387D2u, 0x0601B23Au);
            const bool ok = thor::game::p37_4_match_facing_060387B4(
                static_cast<int8_t>(c.r[0]),
                static_cast<int8_t>(ld8(actor_b + 0x5Cu)),
                static_cast<int8_t>(ld8(actor_a + 0x5Cu)),
                static_cast<int8_t>(ld8(actor_b + 0xDFu)));
            c.r[0] = ok ? 0u : 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06038BD8u: {
            // Trigger SFX + tail-call 0x06013924 on negative timer, else set anim and timer.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_4_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[5] = thor::game::p37_4_select_sfx_06038BD8(ld8(ext + 4u));
                c.r[4] = actor;
                native_jsr(c, 0x06038C0Cu, 0x0600B1E6u);
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) & 0xF7u));
                c.r[4] = actor;
                c.r[5] = 0x31u;
                c.r[6] = 0x1Eu;
                native_tail_jmp(c, 0x06013924u);
                return true;
            }
            if ((ld8(actor + 5u) & 1u) != 0u) {
                c.r[4] = actor;
                c.r[5] = 0u;
                c.r[6] = thor::game::P37_4_ADDR_OBJ_DESC_B;
                native_jsr(c, 0x06038C34u, 0x0601BF98u);
                st16(actor + 0x80u, thor::game::p37_4_calc_timer_06038BD8(ld8(actor + 0x61u)));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06039EBEu: {
            // Trigger SFX and spawn projectile on negative timer, else tail-call 0x0601A7C0.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_4_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[5] = thor::game::p37_4_select_sfx_06039EBE(ld8(ext + 4u));
                c.r[4] = actor;
                native_jsr(c, 0x06039F1Au, 0x0600B1E6u);
                st32(actor + 48u, 0u);
                st16(actor + 0x8Au, 0u);
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 0x11u));
                const uint32_t dir = static_cast<uint32_t>(
                    static_cast<int32_t>(static_cast<int8_t>(ld8(actor + 0x65u) ^ 0x2u)));
                st8(actor + 0x5Cu, static_cast<uint8_t>(dir));
                c.r[4] = dir;
                native_jsr(c, 0x06039F3Au, 0x0601B1BAu);
                st16(ext + 12u, static_cast<uint16_t>(c.r[0]));
            } else if ((ld8(actor + 5u) & 1u) != 0u) {
                c.r[4] = actor;
                c.r[5] = 1u;
                native_tail_jmp(c, 0x0601A7C0u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603A4BEu: {
            // Set actor flags on negative timer, else check 0x06038008 and tail-call 0x0601BF98.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                st8(actor + 6u, static_cast<uint8_t>(ld8(actor + 6u) | 0x40u));
                st8(actor + 5u, static_cast<uint8_t>(ld8(actor + 5u) | 0x8u));
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 0x11u));
                c.pc = c.pr;
                return true;
            }
            c.r[4] = actor;
            c.r[5] = 0x3Cu;
            c.r[6] = 0xB4u;
            native_jsr(c, 0x0603A4EAu, 0x06038008u);
            if (c.r[0] != 0u) {
                c.r[4] = actor;
                c.r[5] = 0x1Au;
                c.r[6] = thor::game::P37_4_ADDR_OBJ_DESC_B;
                native_tail_jmp(c, 0x0601BF98u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603B232u: {
            // Compute facing/elevation and tail-call 0x0601B6E2 when target bit 1 is clear.
            const uint32_t primary = c.r[4];
            const uint32_t target = c.r[5];
            if ((ld8(target + 0x64u) & 2u) != 0u) {
                c.pc = c.pr;
                return true;
            }
            const uint32_t ext = primary + thor::game::P37_4_ACTOR_EXT_OFFSET;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(ext + 4u))));
            native_jsr(c, 0x0603B256u, 0x0601B348u);
            const int32_t dir = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));

            c.r[4] = static_cast<uint32_t>(dir);
            native_jsr(c, 0x0603B260u, 0x0601B18Cu);
            st8(target + 0x65u, static_cast<uint8_t>(c.r[0]));

            c.r[4] = 0xE000u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(primary + 0x6Cu))));
            native_jsr(c, 0x0603B272u, 0x06004076u);

            c.r[6] = c.r[0];
            c.r[5] = static_cast<uint32_t>(dir);
            c.r[4] = target;
            native_tail_jmp(c, 0x0601B6E2u);
            return true;
        }
        case 0x0603BE6Eu: {
            // Play SFX 18 and clear/set flags on negative timer, else tail-call 0x0601BF98.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[4] = actor;
                c.r[5] = 0x12u;
                native_jsr(c, 0x0603BE84u, 0x0600B1E6u);
                st8(actor + 0x5Fu, 0u);
                st8(actor + 7u, static_cast<uint8_t>((ld8(actor + 7u) & 0xFEu) | 0x14u));
            } else if ((ld8(actor + 5u) & 1u) != 0u) {
                c.r[4] = actor;
                c.r[5] = 0xAu;
                c.r[6] = thor::game::P37_4_ADDR_OBJ_DESC_C;
                native_tail_jmp(c, 0x0601BF98u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603C312u: {
            // Update actor+0x80 state: reset and call 0x0603C228 when < 0, else advance Z and tick.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_4_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                if (static_cast<int16_t>(ld16(actor + 0x4Cu)) != 0) {
                    c.r[4] = actor;
                    c.r[5] = 0u;
                    native_jsr(c, 0x0603C336u, 0x0600B1E6u);
                }
                st32(ext, ld32(ext) & 0xFFFBFFFEu);
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 0x9u));
                st32(actor + 48u, 0u);
                c.r[4] = actor;
                c.r[5] = 0xDA00u;
                native_jsr(c, 0x0603C34Eu, 0x0603C228u);
                st16(actor + 0x80u, 0x6Cu);
            } else {
                if (static_cast<int16_t>(ld16(actor + 0x52u)) == 0 &&
                    (ld8(actor + 5u) & 4u) != 0u) {
                    c.r[4] = actor;
                    c.r[5] = 0x24u;
                    c.r[6] = 0x20u;
                    native_jsr(c, 0x0603C370u, 0x06013924u);
                }
                st32(actor + 52u, ld32(actor + 52u) + ld32(ext + 16u));
                const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(actor + 0x80u)) - 1);
                st16(actor + 0x80u, static_cast<uint16_t>(timer));
                if (timer <= 0) {
                    st32(ext, ld32(ext) | 0x3u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
