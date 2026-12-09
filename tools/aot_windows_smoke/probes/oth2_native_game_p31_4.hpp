#pragma once
/**
 * @file oth2_native_game_p31_4.hpp
 * @brief Direct-call native overrides for P31 Packet-4 game functions (10 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060775A6`, `0x06012654`, `0x0601438A`, `0x0601E82C`, `0x0601EFB6`,
 * `0x06025F8E`, `0x0602C442`, `0x06032F3C`, `0x0605285E`, `0x0606F9DE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p31_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P31 Packet-4 native overrides by guest PC.
 *
 * Executes exact SH-2 memory/register semantics for matched functions and either
 * returns via `c.pc = c.pr` or tail-calls via `native_tail_jmp`. Returns `false`
 * on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p31_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060775A6u: {
            // VDP2 display mode / sync state machine (preserves r10, r12, r13, r14, r15).
            const uint16_t mode = ld16(thor::game::P31_4_ADDR_WRAM_06086B20);
            if (mode == 2u) {
                if (ld32(thor::game::P31_4_ADDR_WRAM_06086B30) != 0u) {
                    st32(thor::game::P31_4_ADDR_WRAM_060884FC, 2u);
                }
            } else if (mode == 3u) {
                if (ld32(thor::game::P31_4_ADDR_WRAM_06086B30) != 0u) {
                    const uint16_t tvmd = static_cast<uint16_t>(
                        ld16(thor::game::P31_4_ADDR_WRAM_06086F48) | 0x8u);
                    st16(thor::game::P31_4_ADDR_VDP2_TVMD, tvmd);
                    const uint16_t exten = static_cast<uint16_t>(
                        ld16(thor::game::P31_4_ADDR_WRAM_06086F4A) | 0x3u);
                    st16(thor::game::P31_4_ADDR_VDP2_EXTEN, exten);
                    st32(thor::game::P31_4_ADDR_WRAM_060884FC, 3u);
                }
            } else if (mode == 0u) {
                st32(thor::game::P31_4_ADDR_WRAM_060884FC, 4u);
            } else {
                const int32_t r2 = static_cast<int32_t>(
                    ld32(thor::game::P31_4_ADDR_WRAM_06086B2C));
                const int32_t r3 = static_cast<int32_t>(
                    ld32(thor::game::P31_4_ADDR_WRAM_06086B28));
                if (ld32(thor::game::P31_4_ADDR_WRAM_06086B24) == 1u && (r3 - 1) <= r2) {
                    const uint16_t exten = static_cast<uint16_t>(
                        ld16(thor::game::P31_4_ADDR_WRAM_06086F4A) | 0x2u);
                    st16(thor::game::P31_4_ADDR_VDP2_EXTEN, exten);
                }
                if (r3 <= r2) {
                    if (ld32(thor::game::P31_4_ADDR_WRAM_06086B30) != 0u) {
                        st32(thor::game::P31_4_ADDR_WRAM_060884FC, 1u);
                    }
                    st32(thor::game::P31_4_ADDR_WRAM_06086B2C, 0u);
                }
            }

            if (ld16(thor::game::P31_4_ADDR_WRAM_06086F4C) != 0u) {
                const uint16_t status = ld16(thor::game::P31_4_ADDR_VDP2_25F80004);
                const uint16_t exten = thor::game::p31_4_compute_exten_interlace(
                    ld16(thor::game::P31_4_ADDR_WRAM_06086F4A), status);
                st16(thor::game::P31_4_ADDR_VDP2_EXTEN, exten);
                st32(thor::game::P31_4_ADDR_WRAM_060884FC, 0u);
                st32(thor::game::P31_4_ADDR_WRAM_06086B30, 0u);
            } else {
                const uint32_t pending = ld32(thor::game::P31_4_ADDR_WRAM_060884FC);
                if (pending != 0u) {
                    if (pending == 2u &&
                        ld32(thor::game::P31_4_ADDR_WRAM_06086AC0) != 0u &&
                        (ld16(thor::game::P31_4_ADDR_VDP2_25D00010) & 0x2u) == 0u) {
                        st32(thor::game::P31_4_ADDR_WRAM_06086B34, 1u);
                        st32(thor::game::P31_4_ADDR_WRAM_06086B30, 0u);
                    } else {
                        if (pending == 3u) {
                            st16(thor::game::P31_4_ADDR_VDP2_TVMD,
                                 ld16(thor::game::P31_4_ADDR_WRAM_06086F48));
                        } else if (pending == 1u || pending == 2u) {
                            const uint16_t exten = static_cast<uint16_t>(
                                ld16(thor::game::P31_4_ADDR_WRAM_06086F4A) | 0x3u);
                            st16(thor::game::P31_4_ADDR_VDP2_EXTEN, exten);
                        }
                        st32(thor::game::P31_4_ADDR_WRAM_060884FC, 0u);
                        st32(thor::game::P31_4_ADDR_WRAM_06086B34, 0u);
                        st32(thor::game::P31_4_ADDR_WRAM_06086B30, 0u);
                    }
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06012654u: {
            const int8_t flags = static_cast<int8_t>(ld8(c.r[4] + 5u));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(flags));
            if ((c.r[0] & 0x1u) != 0u) {
                c.r[6] = 0x7u;
                c.r[5] = 0x7u;
                c.r[3] = thor::game::P31_4_FUNC_0600B204;
                native_tail_jmp(c, thor::game::P31_4_FUNC_0600B204);
                return true;
            }
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x0601438Au: {
            const int8_t cur = static_cast<int8_t>(ld8(thor::game::P31_4_ADDR_WRAM_06088700));
            c.r[4] = thor::game::P31_4_ADDR_WRAM_06088700;
            if (thor::game::p31_4_can_advance_counter_0601438A(cur)) {
                const uint8_t next = static_cast<uint8_t>(cur + 1);
                st8(thor::game::P31_4_ADDR_WRAM_06088700, next);
                c.r[3] = thor::game::P31_4_FUNC_0600F7D6;
                native_tail_jmp(c, thor::game::P31_4_FUNC_0600F7D6);
                return true;
            }
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x0601E82Cu: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P31_4_FUNC_0600B70C;
                native_tail_jmp(c, thor::game::P31_4_FUNC_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[2] = thor::game::P31_4_FUNC_0600C380;
                native_tail_jmp(c, thor::game::P31_4_FUNC_0600C380);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601EFB6u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P31_4_FUNC_0600B70C;
                native_tail_jmp(c, thor::game::P31_4_FUNC_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[5] = 0xAu;
                c.r[2] = thor::game::P31_4_FUNC_0600C592;
                c.r[7] = 0x1C0u;
                c.r[6] = 0xB8u;
                c.r[4] = 0x3u;
                native_tail_jmp(c, thor::game::P31_4_FUNC_0600C592);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06025F8Eu: {
            const uint32_t base = c.r[4];
            const int16_t timer = thor::game::p31_4_tick_down_i16(
                static_cast<int16_t>(ld16(base + 0x80u)));
            st16(base + 0x80u, static_cast<uint16_t>(timer));
            if (timer == 0) {
                st16(base + 0x7Eu, 2u);
                st16(base + 0x4Cu, 1u);
                c.r[6] = 0x22u;
                c.r[5] = 0x45u;
                c.r[3] = thor::game::P31_4_FUNC_06013924;
                native_tail_jmp(c, thor::game::P31_4_FUNC_06013924);
                return true;
            }
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0602C442u: {
            const uint32_t base = c.r[4];
            const int16_t timer = thor::game::p31_4_tick_down_i16(
                static_cast<int16_t>(ld16(base + 0x80u)));
            st16(base + 0x80u, static_cast<uint16_t>(timer));
            if (timer == 0) {
                c.r[5] = 0x1u;
                c.r[2] = thor::game::P31_4_FUNC_0601A7C0;
                native_tail_jmp(c, thor::game::P31_4_FUNC_0601A7C0);
                return true;
            }
            const uint8_t flags = thor::game::p31_4_toggle_flag_bit6_0602C442(ld8(base + 6u));
            st8(base + 6u, flags);
            c.pc = c.pr;
            return true;
        }
        case 0x06032F3Cu: {
            const uint32_t base = c.r[4];
            const int16_t timer = static_cast<int16_t>(ld16(base + 0x80u));
            if (thor::game::p31_4_should_dispatch_timer_06032F3C(timer)) {
                c.r[5] = 0x0u;
                c.r[2] = thor::game::P31_4_FUNC_06018CC0;
                native_tail_jmp(c, thor::game::P31_4_FUNC_06018CC0);
                return true;
            }
            st8(base + 0x90u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0605285Eu: {
            const uint32_t base = c.r[4];
            const int16_t timer = static_cast<int16_t>(ld16(base + 0x80u));
            if (thor::game::p31_4_should_dispatch_timer_0605285E(timer)) {
                c.r[5] = 0x29u;
                c.r[2] = thor::game::P31_4_FUNC_0600B1E6;
                native_tail_jmp(c, thor::game::P31_4_FUNC_0600B1E6);
                return true;
            }
            if ((ld8(base + 5u) & 0x1u) != 0u) {
                st16(base, 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606F9DEu: {
            const uint32_t obj = ld32(c.r[4]) + 52u;
            c.r[6] = obj;
            if (ld32(obj + 0x9Cu) == 0u) {
                native_tail_jmp(c, thor::game::P31_4_FUNC_0606F9A8);
                return true;
            }
            const uint32_t updated = thor::game::p31_4_accum_field_0606F9DE(
                ld32(obj + 0xA4u), c.r[5]);
            st32(obj + 0xA4u, updated);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
