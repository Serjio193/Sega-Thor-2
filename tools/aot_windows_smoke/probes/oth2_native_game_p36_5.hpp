#pragma once
/**
 * @file oth2_native_game_p36_5.hpp
 * @brief Direct-call native overrides for P36 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600FEC2`, `0x060183D4`, `0x06025348`, `0x0602AB82`, `0x060325C6`,
 * `0x06032C28`, `0x06033FB2`, `0x0603481E`, `0x060351BE`, `0x06035D5C`,
 * `0x06036EF4`, `0x06037610`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p36_0th2_5.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P36 Packet-5 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p36_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600FEC2u: {
            // Decrement actor spawn/respawn timer at +0x80; when it hits 0, initialize from spawn ref.
            const uint32_t actor = c.r[4];
            const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(actor + 0x80u)) - 1);
            st16(actor + 0x80u, static_cast<uint16_t>(timer));
            if (timer != 0) {
                c.r[0] = 0x80u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            st8(actor + 6u, ld8(actor + 6u) & 0xBFu);
            st16(actor + 0x8Au, 0u);
            st8(actor + 0x5Cu, ld8(thor::game::P36_5_ADDR_SPAWN_FACING));

            uint32_t ref = ld32(thor::game::P36_5_ADDR_SPAWN_REF_PTR);
            st32(actor + 16u, static_cast<uint32_t>(static_cast<int16_t>(ld16(ref + 24u))) << 16);
            ref = ld32(thor::game::P36_5_ADDR_SPAWN_REF_PTR);
            st32(actor + 20u, static_cast<uint32_t>(static_cast<int16_t>(ld16(ref + 26u))) << 16);
            ref = ld32(thor::game::P36_5_ADDR_SPAWN_REF_PTR);
            st32(actor + 24u, ld32(ref + 28u));
            st16(actor + 42u, ld16(actor + 24u));

            c.r[4] = actor;
            native_jsr(c, 0x0600FF10u, 0x0600DEDCu);

            c.r[4] = actor;
            c.r[5] = 0x1Fu;
            c.r[6] = 0u;
            native_jsr(c, 0x0600FF1Au, 0x0600B204u);

            c.t = (actor == thor::game::P36_5_ADDR_PLAYER_ACTOR);
            if (c.t) {
                st8(thor::game::P36_5_ADDR_CAM_STATE_FLAG, 2u);
                st16(thor::game::P36_5_ADDR_CAM_SNAP_X, ld16(thor::game::P36_5_ADDR_CAM_X));
                st16(thor::game::P36_5_ADDR_CAM_SNAP_Y, ld16(thor::game::P36_5_ADDR_CAM_Y));
                c.r[0] = thor::game::P36_5_ADDR_CAM_Y;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060183D4u: {
            // Setup actor animation/variant slot from r5 (other actor) and r6 (base index).
            const uint32_t actor = c.r[4];
            const uint32_t other = c.r[5];
            const uint32_t base_val = c.r[6];

            st32(actor + 24u, 0u);
            st32(actor + 12u, 0u);

            bool use_flag_scan = true;
            if ((ld32(other + 0x48u) & thor::game::P36_5_FLAG_MASK_OTHER) == 0u) {
                c.r[4] = other;
                native_jsr(c, 0x060183FEu, 0x060182CAu);
                if ((c.r[0] & 1u) == 0u) {
                    use_flag_scan = false;
                }
            }

            if (use_flag_scan) {
                const uint16_t idx = thor::game::p36_5_anim_offset_from_flags_060183D4(
                    static_cast<uint16_t>(base_val), ld32(actor + 0x48u));
                st16(actor + 24u, idx);
            } else {
                c.r[4] = actor;
                native_jsr(c, 0x06018428u, 0x0600E1E4u);
                st16(actor + 24u, static_cast<uint16_t>(c.r[0] + base_val));
            }

            st16(actor + 12u, static_cast<uint16_t>(base_val));
            c.r[4] = actor;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 16u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 20u))));
            native_jsr(c, 0x0601843Eu, 0x0600E158u);
            st32(actor + 44u, c.r[0]);

            c.pc = c.pr;
            return true;
        }
        case 0x06025348u: {
            // Update actor movement/attack state based on distance to target in ext (+0xD4).
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_5_ACTOR_EXT_OFFSET;

            c.r[5] = 0u;
            native_jsr(c, 0x0602535Au, 0x0600E380u);

            bool reset_state = (c.r[0] == 1u);
            if (!reset_state) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 16u))));
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 20u))));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 24u))));
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 26u))));
                native_jsr(c, 0x06025372u, 0x0606BEACu);
                if (static_cast<int32_t>(c.r[0]) <= 4) {
                    reset_state = true;
                } else {
                    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(actor + 0x80u)) - 1);
                    st16(actor + 0x80u, static_cast<uint16_t>(timer));
                    if (timer == 0) {
                        reset_state = true;
                    } else {
                        st32(actor + 56u, ld32(actor + 56u) + ld32(actor + 64u));
                        st32(actor + 60u, ld32(actor + 60u) + ld32(actor + 68u));
                    }
                }
            }

            if (reset_state) {
                native_jsr(c, 0x0602538Cu, 0x06018460u);
                st16(actor + 0x7Eu, 1u);
                st16(actor + 0x4Cu, 0u);
                st16(actor + 0x80u, 60u);
                st16(ext + 30u, 120u);
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0602AB82u: {
            // Dispatch actor sub-state transitions based on 0x06018AFE return code.
            const uint32_t actor = c.r[4];
            c.r[5] = 0u;
            native_jsr(c, 0x0602AB8Eu, 0x0600E380u);

            c.r[4] = actor;
            native_jsr(c, 0x0602AB94u, 0x06018AFEu);

            switch (c.r[0]) {
                case 0u:
                    if (static_cast<int16_t>(ld16(actor + 0x52u)) == 4) {
                        st16(actor + 0x50u, static_cast<uint16_t>(static_cast<int16_t>(ld16(actor + 0x50u)) + 1));
                    }
                    break;
                case 2u:
                    st16(actor + 0x4Cu, 18u);
                    break;
                case 3u:
                    st16(actor + 0x7Eu, 22u);
                    break;
                case 5u:
                    c.r[4] = actor;
                    native_tail_jmp(c, 0x060294FCu);
                    return true;
                case 6u:
                    st32(actor + 0x40u, 0u);
                    st32(actor + 0x44u, 0u);
                    st16(actor + 0x7Eu, 7u);
                    st16(actor + 0x4Cu, 10u);
                    c.r[4] = actor;
                    native_tail_jmp(c, 0x06018AE0u);
                    return true;
                default:
                    break;
            }

            c.pc = c.pr;
            return true;
        }
        case 0x060325C6u: {
            // Manage actor timer/collision setup and transition via 0x0601BF98 when active.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_5_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[4] = actor;
                c.r[5] = 9u;
                native_jsr(c, 0x060325E4u, 0x0600B1E6u);

                st8(actor + 7u, (ld8(actor + 7u) & 0xF7u) | 0x10u);
                c.r[4] = thor::game::P36_5_ADDR_VRAM_SCRATCH;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 6u))));
                native_jsr(c, 0x060325FCu, 0x06004076u);
                st32(actor + 48u, c.r[0]);
            } else if ((ld8(actor + 5u) & 1u) != 0u) {
                st8(actor + 7u, ld8(actor + 7u) & 0xEFu);
                st16(actor + 0x8Au, 0u);
                c.r[4] = actor;
                c.r[5] = 0u;
                c.r[6] = thor::game::P36_5_ADDR_TBL_060856EC;
                native_jsr(c, 0x0603261Cu, 0x0601BF98u);

                const uint8_t param = ld8(actor + 0x61u);
                st16(actor + 0x80u, thor::game::p36_5_scaled_cooldown(30, param, 4u));
            }

            c.pc = c.pr;
            return true;
        }
        case 0x06032C28u: {
            // Tick actor timer: init on <0, trigger 0x06032CB0 on ==0 & state 12, or reset cooldown.
            const uint32_t actor = c.r[4];
            const int16_t timer = static_cast<int16_t>(ld16(actor + 0x80u));
            if (timer < 0) {
                c.r[4] = actor;
                c.r[5] = 14u;
                native_tail_jmp(c, 0x0600B1E6u);
                return true;
            }
            if (timer == 0) {
                if (static_cast<int16_t>(ld16(actor + 0x52u)) == 12) {
                    c.r[4] = actor;
                    native_jsr(c, 0x06032C5Au, 0x06032CB0u);
                    st16(actor + 0x80u, 1u);
                }
            } else if ((ld8(actor + 5u) & 1u) != 0u) {
                const uint16_t next_timer = thor::game::p36_5_scaled_cooldown(60, ld8(actor + 0x61u), 3u);
                c.r[4] = actor;
                c.r[5] = 0u;
                c.r[6] = thor::game::P36_5_ADDR_TBL_060856EC;
                native_jsr(c, 0x06032CA2u, 0x0601BF98u);
                st16(actor + 0x80u, next_timer);
            }

            c.pc = c.pr;
            return true;
        }
        case 0x06033FB2u: {
            // Update actor state via 0x060332C8 and decrement ext/actor timers.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_5_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[4] = actor;
                c.r[5] = 6u;
                native_jsr(c, 0x06033FD0u, 0x0600B1E6u);
                st16(actor + 0x80u, thor::game::p36_5_scaled_cooldown(15, ld8(actor + 0x61u), 2u));
            } else {
                c.r[4] = actor;
                native_jsr(c, 0x06033FFCu, 0x060332C8u);
                if (c.r[0] == 0u) {
                    st16(ext + 16u, static_cast<uint16_t>(static_cast<int16_t>(ld16(ext + 16u)) - 1));
                    if ((ld8(actor + 5u) & 2u) != 0u) {
                        const int16_t t = static_cast<int16_t>(static_cast<int16_t>(ld16(actor + 0x80u)) - 1);
                        st16(actor + 0x80u, static_cast<uint16_t>(t));
                        if (t <= 0) {
                            c.r[4] = actor;
                            c.r[5] = 9u;
                            c.r[6] = thor::game::P36_5_ADDR_TBL_06085754;
                            native_tail_jmp(c, 0x0601BF98u);
                            return true;
                        }
                        st16(actor + 0x50u, 2u);
                    }
                }
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0603481Eu: {
            // Advance actor angle/interpolation step and update facing byte at +0x5C.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_5_ACTOR_EXT_OFFSET;

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 12u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 14u))));
            c.r[6] = thor::game::p36_5_half_plus_one_0603481E(ld8(actor + 0x61u));
            native_jsr(c, 0x06034842u, 0x0601B4C8u);

            const uint32_t cur_angle = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
            st16(ext + 12u, static_cast<uint16_t>(cur_angle));

            const uint32_t target_angle = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 14u))));
            const uint32_t base_speed = ld32(ext + 4u);
            c.r[4] = actor;
            c.r[5] = cur_angle;
            c.r[6] = (cur_angle == target_angle)
                ? base_speed
                : thor::game::p36_5_scale_three_quarters_0603481E(base_speed);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 20u))));
            native_jsr(c, 0x0603486Au, 0x0601B6ECu);

            c.r[4] = cur_angle;
            native_jsr(c, 0x06034870u, 0x0601B18Cu);

            st8(actor + 0x5Cu, static_cast<uint8_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }
        case 0x060351BEu: {
            // Step bytecode/command script at ext+24; returns 1 if active, 0 if null.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_5_ACTOR_EXT_OFFSET;
            uint32_t script_ptr = ld32(ext + 24u);
            if (script_ptr == 0u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }

            const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(ext + 22u)) - 1);
            st16(ext + 22u, static_cast<uint16_t>(timer));
            if (timer <= 0) {
                const int8_t cmd = static_cast<int8_t>(ld8(script_ptr));
                script_ptr += 1u;
                if (cmd < 0) {
                    st8(actor + 0x65u, ld8(actor + 0x5Cu) ^ 2u);
                    c.r[4] = actor;
                    c.r[5] = 7u;
                    c.r[6] = thor::game::P36_5_ADDR_TBL_060857BC;
                    native_jsr(c, 0x060351F8u, 0x0601BF98u);
                } else {
                    c.r[4] = actor;
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(cmd) + 143);
                    c.r[6] = 30u;
                    native_jsr(c, 0x0603520Au, 0x06013924u);
                    const uint16_t dur = static_cast<uint16_t>(ld8(script_ptr));
                    script_ptr += 1u;
                    st16(ext + 22u, dur);
                    st32(ext + 24u, script_ptr);
                }
            }

            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06035D5Cu: {
            // Initialize actor attack/retreat sub-state and facing direction.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_5_ACTOR_EXT_OFFSET;

            native_jsr(c, 0x06035D6Cu, 0x0600B1E6u);

            const uint8_t flipped_dir = ld8(actor + 0x65u) ^ 2u;
            st8(actor + 0x5Cu, flipped_dir);

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(flipped_dir)));
            native_jsr(c, 0x06035D80u, 0x0601B1BAu);
            st16(ext + 8u, static_cast<uint16_t>(c.r[0]));

            st16(actor + 0x8Au, 0u);
            st32(actor + 48u, 0u);
            st16(ext + 22u, 0u);
            st8(ext + 15u, 1u);
            st16(actor + 0x80u, thor::game::p36_5_scaled_cooldown(14, ld8(actor + 0x61u), 2u));

            c.pc = c.pr;
            return true;
        }
        case 0x06036EF4u: {
            // Handle negative-timer setup (0x06035F96) or dispatch into L_06036042 tail path.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[4] = actor;
                c.r[5] = 0x20u;
                native_jsr(c, 0x06036F08u, 0x06035F96u);
                st16(actor + 0x58u, static_cast<uint16_t>(ld16(actor + 0x58u) << 1));
                st16(actor + 0x5Au, static_cast<uint16_t>(ld16(actor + 0x5Au) << 1));
                c.pc = c.pr;
                return true;
            }

            if ((ld8(actor + 5u) & 1u) != 0u) {
                st16(actor + 0x72u, ld16(actor + 0x74u));
                c.r[4] = actor;
                c.r[5] = 0u;
                native_tail_jmp(c, 0x0601A7C0u);
                return true;
            }

            st32(actor + 52u, ld32(actor + 52u) + 0x6000u);
            c.r[4] = actor;
            c.r[5] = 2u;
            c.r[6] = thor::game::P36_5_ADDR_CB_06035FFC;
            native_tail_jmp(c, 0x0600E384u);
            return true;
        }
        case 0x06037610u: {
            // Tick actor state via 0x06036B00 / 0x06037008 and transition on active flag.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[4] = actor;
                c.r[5] = 29u;
                native_tail_jmp(c, 0x0600B1E6u);
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x0603762Eu, 0x06036B00u);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x06037636u, 0x06037008u);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }

            if ((ld8(actor + 5u) & 1u) != 0u) {
                c.r[4] = actor;
                c.r[5] = 23u;
                c.r[6] = thor::game::P36_5_ADDR_TBL_060857BC;
                native_jsr(c, 0x0603764Au, 0x0601BF98u);
                st16(actor + 0x80u, thor::game::p36_5_scaled_cooldown(35, ld8(actor + 0x61u), 5u));
            }

            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
