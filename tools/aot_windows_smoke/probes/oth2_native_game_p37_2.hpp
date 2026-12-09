#pragma once
/**
 * @file oth2_native_game_p37_2.hpp
 * @brief Direct-call native overrides for P37 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E8A30`, `0x060129D8`, `0x06025FDA`, `0x0602FED8`, `0x060378B2`,
 * `0x060380F0`, `0x06038ACE`, `0x0603947E`, `0x0603A0D6`, `0x0603AD30`,
 * `0x0603BD1E`, `0x0603C274`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p37_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P37 Packet-2 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance, and translates bounded register-counted loops cleanly.
 * Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p37_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E8A30u: {
            // Demo/input sequence step & SFX trigger.
            const uint32_t active = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                ld8(thor::game::P37_2_ADDR_DEMO_ACTIVE_FLAG))));
            const uint32_t step = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                ld8(thor::game::P37_2_ADDR_DEMO_STEP_IDX))));
            bool reset_step = (active != 0u);

            if (!reset_step) {
                const int16_t pad_a = static_cast<int16_t>(ld16(thor::game::P37_2_ADDR_PAD_STATE_A));
                if (pad_a == 0x00F0) {
                    reset_step = true;
                } else {
                    const int16_t pad_b = static_cast<int16_t>(ld16(thor::game::P37_2_ADDR_PAD_STATE_B));
                    if ((pad_b & 0x0800) == 0) {
                        reset_step = true;
                    } else {
                        const int16_t pad_c = static_cast<int16_t>(
                            static_cast<int16_t>(ld16(thor::game::P37_2_ADDR_PAD_STATE_C)) & ~0x0800);
                        if (pad_c == 0) {
                            c.pc = c.pr;
                            return true;
                        }
                        const int32_t idx = static_cast<int8_t>(step);
                        const int16_t expected = static_cast<int16_t>(
                            ld16(thor::game::P37_2_ADDR_DEMO_SEQ_TABLE + static_cast<uint32_t>(idx << 1)));
                        if (pad_c != expected) {
                            reset_step = true;
                        } else {
                            const int8_t next_step = static_cast<int8_t>(step + 1u);
                            st8(thor::game::P37_2_ADDR_DEMO_STEP_IDX, static_cast<uint8_t>(next_step));
                            const int16_t next_val = static_cast<int16_t>(ld16(
                                thor::game::P37_2_ADDR_DEMO_SEQ_TABLE +
                                static_cast<uint32_t>(static_cast<int32_t>(next_step) << 1)));
                            if (next_val == 0) {
                                st8(thor::game::P37_2_ADDR_DEMO_DONE_FLAG, 1u);
                                c.r[7] = 0x40u;
                                c.r[6] = 0x7Fu;
                                c.r[5] = 0x20u;
                                c.r[4] = 0xD5u;
                                native_jsr(c, 0x002E8A92u, thor::game::P37_2_ADDR_SFX_DISPATCH);
                                c.r[7] = 0x40u;
                                c.r[6] = 0x7Fu;
                                c.r[5] = 0x20u;
                                c.r[4] = 0xD8u;
                                native_jsr(c, 0x002E8A9Cu, thor::game::P37_2_ADDR_SFX_DISPATCH);
                            }
                            c.pc = c.pr;
                            return true;
                        }
                    }
                }
            }

            if (reset_step && static_cast<int8_t>(step) != 0) {
                st8(thor::game::P37_2_ADDR_DEMO_STEP_IDX, 0u);
                c.r[7] = 0x40u;
                c.r[6] = 0x7Fu;
                c.r[5] = 0x20u;
                c.r[4] = 0xB0u;
                native_jsr(c, 0x002E8AB4u, thor::game::P37_2_ADDR_SFX_DISPATCH);
            }
            c.pc = c.pr;
            return true;
        }

        case 0x060129D8u: {
            // Bounded ring-buffer scan (max 14 steps) for repeated cardinal input.
            const uint32_t ring_base = ld32(thor::game::P37_2_ADDR_INPUT_RING_PTR);
            const int16_t count = static_cast<int16_t>(ld16(thor::game::P37_2_ADDR_INPUT_RING_COUNT));
            int32_t head = static_cast<int16_t>(ld16(thor::game::P37_2_ADDR_INPUT_RING_HEAD));

            if (count == 0) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            const uint32_t head_nibble =
                (ld32(ring_base + (static_cast<uint32_t>(head) << 2u)) >> 16u) & thor::game::P37_2_INPUT_DIR_MASK;
            if (head_nibble != 1u && head_nibble != 2u && head_nibble != 4u && head_nibble != 8u) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            int32_t remaining = (static_cast<int32_t>(count) >= thor::game::P37_2_INPUT_MAX_LOOKBACK)
                ? (thor::game::P37_2_INPUT_MAX_LOOKBACK - 1)
                : (static_cast<int32_t>(count) - 1);

            while (remaining > 0) {
                head = (head - 1) & static_cast<int32_t>(thor::game::P37_2_INPUT_RING_MASK);
                const uint32_t nibble =
                    (ld32(ring_base + (static_cast<uint32_t>(head) << 2u)) >> 16u) & thor::game::P37_2_INPUT_DIR_MASK;
                if (nibble == head_nibble) {
                    c.r[0] = head_nibble;
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
                --remaining;
            }

            c.r[0] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }

        case 0x06025FDAu: {
            // Actor distance check and phase/velocity update.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;

            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 26u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 24u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 16u))));
            native_jsr(c, 0x06025FFAu, 0x0606BEACu);

            if (static_cast<int32_t>(c.r[0]) <= thor::game::P37_2_DIST_THRESHOLD_A) {
                st16(actor + 126u, 23u);
                st16(actor + 76u, 4u);
                c.r[6] = 32u;
                c.r[5] = 102u;
                c.r[4] = actor;
                native_tail_jmp(c, 0x06013924u);
                return true;
            }

            const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(actor + 0x80u)) - 1);
            st16(actor + 0x80u, static_cast<uint16_t>(timer));
            if (timer == 0) {
                st16(sub + 36u, 0x0168u);
                native_jsr(c, 0x0602605Cu, 0x06018460u);
                c.r[4] = actor;
                native_tail_jmp(c, 0x06024546u);
                return true;
            }

            st32(actor + 56u, ld32(actor + 56u) + ld32(actor + 64u));
            st32(actor + 60u, ld32(actor + 60u) + ld32(actor + 68u));
            c.pc = c.pr;
            return true;
        }

        case 0x0602FED8u: {
            // Player-actor Y/distance overlap check and state trigger.
            const uint32_t actor = c.r[4];
            const uint32_t player = thor::game::P37_2_ADDR_PLAYER_ACTOR;
            const int16_t y1 = static_cast<int16_t>(ld16(actor + 24u));
            const int16_t h1 = static_cast<int16_t>(ld16(actor + 36u));
            const int16_t y2 = static_cast<int16_t>(ld16(player + 24u));
            const int16_t h2 = static_cast<int16_t>(ld16(player + 36u));

            if (!thor::game::p37_2_y_ranges_overlap_0602FED8(y1, h1, y2, h2)) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }

            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(player + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(player + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 16u))));
            native_jsr(c, 0x0602FF1Cu, 0x0606BEACu);

            if (static_cast<int32_t>(c.r[0]) >= thor::game::P37_2_DIST_THRESHOLD_B) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }

            c.r[5] = player;
            c.r[4] = actor;
            native_jsr(c, 0x0602FF2Au, 0x0601B23Au);
            st8(actor + 92u, static_cast<uint8_t>(c.r[0]));

            if (static_cast<int16_t>(ld16(actor + 126u)) == 1) {
                st16(actor + 126u, 0u);
                st16(actor + 76u, 0u);
                st16(actor + 128u, 0x00B4u);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.pc = c.pr;
            return true;
        }

        case 0x060378B2u: {
            // Actor timer-gated velocity damping or state transition.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[5] = 29u;
                c.r[4] = actor;
                native_jsr(c, 0x060378C8u, 0x06035F96u);
                st16(actor + 88u, static_cast<uint16_t>(static_cast<int16_t>(ld16(actor + 88u)) >> 1));
                st16(actor + 90u, static_cast<uint16_t>(static_cast<int16_t>(ld16(actor + 90u)) >> 1));
                st16(actor + 108u, static_cast<uint16_t>(static_cast<int16_t>(ld16(actor + 108u)) >> 2));
                c.pc = c.pr;
                return true;
            }

            if ((static_cast<int8_t>(ld8(actor + 5u)) & 1) != 0) {
                c.r[5] = 1u;
                c.r[4] = actor;
                native_tail_jmp(c, 0x0601A7C0u);
                return true;
            }

            st32(actor + 52u, ld32(actor + 52u) + 0x6000u);
            c.pc = c.pr;
            return true;
        }

        case 0x060380F0u: {
            // Sub-actor angle interpolation, motion step, and sprite frame update.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;

            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[5])));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 14u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 12u))));
            native_jsr(c, 0x06038110u, 0x0601B4C8u);

            const uint32_t angle = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
            st16(sub + 12u, static_cast<uint16_t>(angle));

            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
            c.r[6] = ld32(sub + 8u);
            c.r[5] = angle;
            c.r[4] = actor;
            native_jsr(c, 0x06038124u, 0x0601B6ECu);

            c.r[4] = angle;
            native_jsr(c, 0x0603812Au, 0x0601B18Cu);
            st8(actor + 92u, static_cast<uint8_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }

        case 0x06038ACEu: {
            // Actor timer-gated AI state setup / animation dispatch.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                const uint32_t sub_flags = ld8(sub + 4u);
                c.r[5] = ((sub_flags & 1u) != 0u ? 1u : 0u) + 10u;
                c.r[4] = actor;
                native_jsr(c, 0x06038AFEu, 0x0600B1E6u);
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 8u));
                c.r[6] = 30u;
                c.r[5] = 94u;
                c.r[4] = actor;
                native_tail_jmp(c, 0x06013924u);
                return true;
            }

            if ((static_cast<int8_t>(ld8(actor + 5u)) & 1) != 0) {
                c.r[6] = 0x0608585Cu;
                c.r[5] = 7u;
                c.r[4] = actor;
                native_jsr(c, 0x06038B3Cu, 0x0601BF98u);
                const int16_t next_timer = thor::game::p37_2_calc_wait_timer_06038ACE(
                    ld8(actor + 97u), ld8(sub + 4u));
                st16(actor + 0x80u, static_cast<uint16_t>(next_timer));
            }
            c.pc = c.pr;
            return true;
        }

        case 0x0603947Eu: {
            // Actor sub-flag toggle and tail dispatch to f_0600E380.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x06039498u, 0x06037C6Eu);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }

            if ((static_cast<int8_t>(ld8(actor + 5u)) & 1) != 0) {
                const uint8_t flags = ld8(sub + 4u);
                st16(sub + 26u, (flags & 0x20u) != 0u ? 3u : 2u);
                st8(sub + 4u, static_cast<uint8_t>(flags & 0xDFu));
                c.r[6] = 0x0608585Cu;
                c.r[5] = 31u;
                c.r[4] = actor;
                native_jsr(c, 0x060394C2u, 0x0601BF98u);
            }

            c.r[5] = 2u;
            c.r[4] = actor;
            native_tail_jmp(c, 0x0600E380u);
            return true;
        }

        case 0x0603A0D6u: {
            // Actor state check, flag update, and conditional tail-call to f_06038290.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[5] = 52u;
                c.r[4] = actor;
                native_jsr(c, 0x0603A0F4u, 0x0600B1E6u);
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 0x20u));
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x0603A102u, 0x06037DD0u);
            if (c.r[0] == 0u) {
                c.r[5] = ld32(sub);
                c.r[4] = actor;
                native_jsr(c, 0x0603A110u, 0x060387B4u);
                if (c.r[0] != 0u) {
                    st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) & 0xDFu));
                    c.r[4] = actor;
                    native_tail_jmp(c, 0x06038290u);
                    return true;
                }
                if (static_cast<int16_t>(ld16(actor + 82u)) == 20) {
                    st16(actor + 80u, static_cast<uint16_t>(static_cast<int16_t>(ld16(actor + 80u)) + 1));
                }
            }
            c.pc = c.pr;
            return true;
        }

        case 0x0603AD30u: {
            // Sub-actor bitfield clear/set around f_0600B1E6 / f_0603AC14.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(sub + 4u))) + 16);
                c.r[4] = actor;
                native_jsr(c, 0x0603AD50u, 0x0600B1E6u);
                st32(sub, ld32(sub) & 0xFFFFFEFEu);
            } else {
                c.r[4] = actor;
                native_jsr(c, 0x0603AD5Eu, 0x0603AC14u);
                if (c.r[0] == 0u && (static_cast<int8_t>(ld8(actor + 5u)) & 1) != 0) {
                    st32(sub, ld32(sub) | 0x00000103u);
                }
            }
            c.pc = c.pr;
            return true;
        }

        case 0x0603BD1Eu: {
            // Actor flag reset or animation frame 20 tail-call to f_0601BF98.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[5] = 16u;
                c.r[4] = actor;
                native_jsr(c, 0x0603BD34u, 0x0600B1E6u);
                st8(actor + 95u, 0u);
                st8(actor + 7u, static_cast<uint8_t>((ld8(actor + 7u) & 0xFEu) | 0x10u));
                c.pc = c.pr;
                return true;
            }

            if (static_cast<int16_t>(ld16(actor + 82u)) == 20) {
                c.r[6] = 0x06085938u;
                c.r[5] = 3u;
                c.r[4] = actor;
                native_tail_jmp(c, 0x0601BF98u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }

        case 0x0603C274u: {
            // Compute shifted target angle and store result of f_06004076 in sub+12.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;
            c.r[4] = thor::game::p37_2_calc_phase_target_0603C274(c.r[5], ld8(actor + 97u));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 8u))));
            native_jsr(c, 0x0603C29Cu, 0x06004076u);
            st32(sub + 12u, c.r[0]);
            c.pc = c.pr;
            return true;
        }

        default:
            return false;
    }
}

} // namespace thor::probe
