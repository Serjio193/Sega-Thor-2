#pragma once
/**
 * @file oth2_native_game_p30_1.hpp
 * @brief Direct-call native overrides for P30 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060051B8`, `0x0600FD92`, `0x06014640`, `0x0601985E`, `0x0602FE8A`,
 * `0x0604AEAE`, `0x060607AC`, `0x0606DDB8`, `0x0606F55E`, `0x06073A64`,
 * `0x06077F5C`, `0x0607DC94`.
 */

#include <cstdint>

#include "sh2.h"
#include "thor/game/p30_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P30 Packet-1 native overrides by guest PC.
 *
 * Executes exact SH-2 memory/register semantics for matched functions and sets
 * `c.pc = c.pr` before returning `true`. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p30_1_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x060051B8u: {
            // Advance cyclic palette-animation step and write 16-bit word to VDP2 CRAM.
            const uint32_t base = c.r[4];
            const int8_t cur_idx = static_cast<int8_t>(ld8(base));
            const int8_t max_idx = static_cast<int8_t>(ld8(base + 1u));
            const int32_t cram_idx = static_cast<int32_t>(static_cast<int16_t>(ld16(base + 2u)));
            const int8_t next_idx = thor::game::advance_cycle_index_060051B8(cur_idx, max_idx);
            const uint32_t next_i32 = static_cast<uint32_t>(static_cast<int32_t>(next_idx));

            const uint16_t cram_val = ld16(base + 4u + (next_i32 << 1u));
            st16(thor::game::kAddrP30Vdp2CramBase + (static_cast<uint32_t>(cram_idx) << 1u),
                 cram_val);
            st8(base, static_cast<uint8_t>(next_idx));

            const uint32_t trail_off =
                4u + (static_cast<uint32_t>(static_cast<int32_t>(max_idx) + 1) << 1u) + next_i32;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(base + trail_off))));
            c.pc = c.pr;
            return true;
        }
        case 0x0600FD92u: {
            const uint32_t base = c.r[4];
            int32_t state_val = static_cast<int32_t>(static_cast<int16_t>(ld16(base + 0x5Au))) - 8;
            const int32_t state_s16 = static_cast<int32_t>(static_cast<int16_t>(state_val));

            if (state_s16 < 2) {
                if (static_cast<int8_t>(ld8(thor::game::kAddrP30EventFlag17B6)) == 0 &&
                    static_cast<int16_t>(ld16(thor::game::kAddrP30State8F3C)) == 7 &&
                    static_cast<int8_t>(ld8(thor::game::kAddrP30EventFlag17BE)) == 0) {
                    st8(thor::game::kAddrP30EventFlag17C3, 1u);
                    const uint32_t hud1 = ld32(thor::game::kAddrP30HudCtxPtr);
                    st16(thor::game::kAddrP30EventX17C6, ld16(hud1 + 24u));
                    const uint32_t hud2 = ld32(thor::game::kAddrP30HudCtxPtr);
                    st16(thor::game::kAddrP30EventY17C8, ld16(hud2 + 26u));
                    const uint32_t hud3 = ld32(thor::game::kAddrP30HudCtxPtr);
                    st16(thor::game::kAddrP30EventZ17CA, static_cast<uint16_t>(ld32(hud3 + 28u) >> 16u));
                    st16(base + 0x8Au, 0u);
                    c.pc = c.pr;
                    return true;
                }

                state_val = 0x100;
                st8(base + 6u, static_cast<uint8_t>(static_cast<int8_t>(ld8(base + 6u)) | 0x40));
                st16(base + 0x7Eu, 30u);
                st16(base + 0x80u, 30u);

                if (base == thor::game::kAddrP30PlayerActor) {
                    const int32_t room_raw = static_cast<int32_t>(
                        static_cast<int16_t>(ld16(thor::game::kAddrP30WarpRoom6A4A)));
                    if (room_raw <= 3) {
                        const int32_t door_raw = static_cast<int32_t>(
                            static_cast<int16_t>(ld16(thor::game::kAddrP30WarpDoor6A4C)));
                        const uint32_t tbl_ptr = ld32(
                            thor::game::kAddrP30WarpTblPtr + (static_cast<uint32_t>(room_raw + 1) << 2u));
                        const uint32_t entry_ptr = tbl_ptr + (static_cast<uint32_t>(door_raw) << 2u);
                        if (ld32(entry_ptr) != 0u) {
                            st16(thor::game::kAddrP30WarpCode6A48,
                                 static_cast<uint16_t>(((room_raw + 1) << 4) + door_raw));
                            st16(thor::game::kAddrP30WarpPosX6A4E, ld16(base + 16u));
                            const uint32_t hud = ld32(thor::game::kAddrP30HudCtxPtr);
                            st16(thor::game::kAddrP30WarpPosY6A50, ld16(hud + 22u));
                            st8(thor::game::kAddrP30WarpFlag6A44, ld8(base + 92u));
                            st8(thor::game::kAddrP30Flag8B0D, 1u);
                            st8(thor::game::kAddrP30Flag8B0E, 1u);
                            if (static_cast<int8_t>(ld8(thor::game::kAddrP30EventFlag17B6)) != 0) {
                                st8(thor::game::kAddrP30EventFlag17B6, 2u);
                            }
                        }
                    }
                }
            }

            st16(base + 0x58u, static_cast<uint16_t>(state_val));
            st16(base + 0x5Au, static_cast<uint16_t>(state_val));
            st16(base + 0x3Cu, static_cast<uint16_t>(ld16(base + 0x3Cu) + 2u));
            c.pc = c.pr;
            return true;
        }
        case 0x06014640u: {
            // Tail-jumps to 0x060180E0 with r4 = 2 (sets bit 2 in WRAM bitfield 0x0608868C).
            c.r[4] = 2u;
            const uint8_t mask = ld8(thor::game::kAddrP30BitMaskTbl83D40 + 2u);
            st8(thor::game::kAddrP30Bitfield868C, ld8(thor::game::kAddrP30Bitfield868C) | mask);
            c.pc = c.pr;
            return true;
        }
        case 0x0601985Eu: {
            const uint32_t base = c.r[4];
            c.r[0] = thor::game::is_actor_offscreen_0601985E(
                static_cast<int16_t>(ld16(thor::game::kAddrP30CamX)),
                static_cast<int16_t>(ld16(thor::game::kAddrP30CamY)),
                static_cast<int16_t>(ld16(base + 16u)),
                static_cast<int16_t>(ld16(base + 20u)),
                static_cast<int16_t>(ld16(base + 24u)),
                static_cast<int8_t>(ld8(base + 31u)),
                static_cast<int8_t>(ld8(base + 32u)),
                static_cast<int8_t>(ld8(base + 34u)),
                static_cast<int8_t>(ld8(base + 36u)));
            c.pc = c.pr;
            return true;
        }
        case 0x0602FE8Au:
        case 0x0604AEAEu:
        case 0x0606F55Eu: {
            // No-op stub (`rts ; nop`).
            c.pc = c.pr;
            return true;
        }
        case 0x060607ACu: {
            // Preserves c.macl via stack in original SH-2; update actor velocity/position.
            const uint32_t base = c.r[4];
            if (static_cast<int16_t>(ld16(base + 0x4Cu)) == 14) {
                if ((static_cast<int8_t>(ld8(base + 5u)) & 1) != 0) {
                    st16(base + 0x4Cu, 15u);
                }
            } else if (ld32(base + 12u) == 0u || ld32(base + 0xC8u) != 0u) {
                st32(base + 48u, 0u);
                st32(base + 68u, 0u);
                st32(base + 64u, 0u);
                st16(base + 0x4Cu, 16u);
                st16(base + 0x7Eu, 7u);
                const int32_t scale = static_cast<int32_t>(ld8(base + 97u)) * 7;
                st16(base + 128u, static_cast<uint16_t>(60 - scale));
            }
            st32(base + 56u, ld32(base + 56u) + ld32(base + 64u));
            st32(base + 60u, ld32(base + 60u) + ld32(base + 68u));
            c.pc = c.pr;
            return true;
        }
        case 0x0606DDB8u: {
            if (c.r[0] == 0u) {
                c.t = 1u;
                c.r[1] = thor::game::kP30DivZeroErrCode;
                c.r[0] = 0u;
                st32(thor::game::kAddrP30DivZeroErr, thor::game::kP30DivZeroErrCode);
            } else {
                uint32_t t_out = 0u;
                const uint32_t q = thor::game::sh2_udiv32_0606DDB8(c.r[1], c.r[0], t_out);
                c.t = t_out;
                c.r[1] = q;
                c.r[0] = q;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06073A64u: {
            const uint32_t mode = c.r[4] & 0xFFFFu;
            const uint32_t res_arg = c.r[5] & 0xFFFFu;
            const uint32_t interlace = c.r[6] & 0xFFFFu;

            const uint16_t tvmd = static_cast<uint16_t>(mode & 7u);
            st16(thor::game::kAddrP30DispTvmd86F48, tvmd);
            st16(thor::game::kAddrP30Vdp2Tvmd, tvmd);

            const uint32_t res_idx = (static_cast<int32_t>(res_arg) > 7) ? 0u : res_arg;
            const uint32_t entry_ptr = thor::game::kAddrP30DispResTable + (res_idx << 2u);
            st32(thor::game::kAddrP30DispWidth86F40,
                 static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(entry_ptr)))));
            uint32_t h = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(entry_ptr + 2u))));
            if (interlace == 1u) {
                h <<= 1u;
            }
            st32(thor::game::kAddrP30DispHeight86F44, h);

            st16(thor::game::kAddrP30DispFlag86AD2, (mode == 1u || mode == 3u) ? 1u : 0u);
            st16(thor::game::kAddrP30DispInter86F4C, (interlace != 0u) ? 8u : 0u);
            st16(thor::game::kAddrP30DispPad86F4E, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06077F5Cu: {
            // Write 16-bit value in r4 to CD-ROM HIRQ register (0x25890008).
            st16(thor::game::kAddrP30CdHirq, static_cast<uint16_t>(c.r[4]));
            c.pc = c.pr;
            return true;
        }
        case 0x0607DC94u: {
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

}  // namespace thor::probe
