#pragma once
/**
 * @file oth2_native_game_p33_4.hpp
 * @brief Direct-call native overrides for P33 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E5554`, `0x002EB5CA`, `0x06008C06`, `0x0600FD10`, `0x06012E92`,
 * `0x0601870A`, `0x0601B3F6`, `0x0601DE9A`, `0x0601E2CA`, `0x0601E8D2`,
 * `0x06021578`, `0x06022590`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p33_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P33 Packet-4 native overrides by guest PC.
 *
 * Executes exact SH-2 memory/register semantics for matched functions and either
 * returns via `c.pc = c.pr` or tail-calls via `native_tail_jmp`. Returns `false`
 * on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p33_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E5554u: {
            // Bounded element-wise transform loop: calls 0x0606C12E(src[i], arg2) -> dst[i].
            uint32_t src_ptr = c.r[4];
            uint32_t dst_ptr = c.r[5];
            int32_t count = static_cast<int32_t>(c.r[6]);
            const int16_t arg2 = static_cast<int16_t>(c.r[7]);
            c.r[0] = c.r[7];
            c.t = (count > 0);
            while (count > 0) {
                const uint32_t write_addr = dst_ptr;
                dst_ptr += 2u;
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(src_ptr))));
                src_ptr += 2u;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(arg2));
                native_jsr(c, 0x002E5588u, thor::game::P33_4_FUNC_0606C12E);
                st16(write_addr, c.r[0]);
                count -= 1;
                c.t = (count > 0);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x002EB5CAu: {
            // Actor sub-state check & transition to 0x06013924.
            const uint32_t obj = c.r[4];
            const uint32_t sub = obj + 0xD4u;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 8u))));
            native_jsr(c, 0x002EB5DEu, thor::game::P33_4_FUNC_06018250);
            if (c.r[0] == 0u) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 4u))));
            c.r[4] = obj;
            native_jsr(c, 0x002EB5EEu, thor::game::P33_4_FUNC_002EB3E4);
            st16(obj + 76u, 6u);
            const uint32_t next_val = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 126u)) + 1);
            st16(obj + 126u, next_val);
            c.r[4] = obj;
            native_jsr(c, 0x002EB600u, thor::game::P33_4_FUNC_002EB42A);
            st8(thor::game::P33_4_ADDR_WRAM_06088B0F, 5u);
            c.r[6] = 0x20u;
            c.r[5] = 0x72u;
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P33_4_FUNC_06013924);
            return true;
        }
        case 0x06008C06u: {
            // Measure null-terminated string pixel width (skipping leading spaces) and center in 64px.
            uint32_t str_ptr = c.r[4];
            uint32_t width_acc = 0u;
            while (static_cast<int8_t>(ld8(str_ptr)) == 0x20) {
                str_ptr += 1u;
                SH2_POLL(c);
            }
            while (true) {
                const int8_t ch = static_cast<int8_t>(ld8(str_ptr));
                str_ptr += 1u;
                if (ch == 0) {
                    break;
                }
                if (ch == 0x20) {
                    width_acc += 8u;
                } else {
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(ch));
                    c.r[5] = 0u;
                    c.r[6] = 0u;
                    native_jsr(c, 0x06008C54u, thor::game::P33_4_FUNC_060070F4);
                    width_acc += static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                }
                SH2_POLL(c);
            }
            const int32_t diff = 64 - static_cast<int32_t>(static_cast<int16_t>(width_acc));
            const int32_t biased = diff + ((diff < 0) ? 1 : 0);
            c.t = (biased & 1) != 0;
            c.r[0] = static_cast<uint32_t>(thor::game::p33_4_center_offset_06008C06(
                static_cast<int16_t>(width_acc)));
            c.pc = c.pr;
            return true;
        }
        case 0x0600FD10u: {
            // Timer/flag reset and conditional dispatch to 0x0600B204.
            st16(ld32(thor::game::P33_4_ADDR_WRAM_06094F48) + 16u, 0x03E8u);
            if ((static_cast<int16_t>(ld16(thor::game::P33_4_ADDR_WRAM_06088B0A)) & 0x3) == 0) {
                if (static_cast<int8_t>(ld8(thor::game::P33_4_ADDR_WRAM_06088702)) != 0) {
                    st8(thor::game::P33_4_ADDR_WRAM_06088702, 0u);
                } else {
                    st8(thor::game::P33_4_ADDR_WRAM_06088702,
                        ld8(thor::game::P33_4_ADDR_WRAM_06094F4E));
                }
            }
            if (static_cast<int16_t>(ld16(thor::game::P33_4_ADDR_WRAM_060886EE)) == 0) {
                st8(thor::game::P33_4_ADDR_WRAM_06088702, 0u);
                st16(ld32(thor::game::P33_4_ADDR_WRAM_06094F48) + 16u, 60u);
                const int32_t idx = static_cast<int32_t>(
                    static_cast<int8_t>(ld8(thor::game::P33_4_ADDR_WRAM_060886F3)));
                const uint32_t table_addr = thor::game::P33_4_ADDR_WRAM_06083030 +
                                            static_cast<uint32_t>(idx << 1);
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(table_addr))));
                c.r[5] = 12u;
                native_tail_jmp(c, thor::game::P33_4_FUNC_0600B204);
                return true;
            }
            c.t = false;
            c.r[0] = thor::game::P33_4_ADDR_WRAM_060886EE;
            c.pc = c.pr;
            return true;
        }
        case 0x06012E92u: {
            // Compute 2D velocity components via 0x0601290E and fixed-point scale 0x06004076.
            const uint32_t obj = c.r[4];
            c.r[15] -= 12u;
            c.r[7] = c.r[15] + 8u;
            c.r[6] = c.r[15] + 4u;
            c.r[5] = c.r[15];
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(thor::game::P33_4_ADDR_WRAM_06094F3C))));
            native_jsr(c, 0x06012EAAu, thor::game::P33_4_FUNC_0601290E);

            c.r[4] = ld32(c.r[15]);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 90u))));
            native_jsr(c, 0x06012EB6u, thor::game::P33_4_FUNC_06004076);
            st32(obj + 56u, ld32(obj + 56u) + c.r[0]);

            c.r[4] = ld32(c.r[15] + 4u);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 90u))));
            native_jsr(c, 0x06012EC8u, thor::game::P33_4_FUNC_06004076);
            st32(obj + 60u, ld32(obj + 60u) + c.r[0]);

            c.r[15] += 12u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601870Au: {
            // Countdown timer tick-down and periodic dispatch to 0x06014CA2.
            const uint32_t base = thor::game::P33_4_ADDR_WRAM_06088D14;
            if (static_cast<int16_t>(ld16(base + 118u)) == 0) {
                st8(thor::game::P33_4_ADDR_WRAM_060917BF, 1u);
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            const int16_t local_timer = static_cast<int16_t>(static_cast<int16_t>(ld16(c.r[4] + 118u)) - 1);
            st16(c.r[4] + 118u, static_cast<uint16_t>(local_timer));
            if (local_timer == 0) {
                const int16_t global_dec = static_cast<int16_t>(static_cast<int16_t>(ld16(base + 118u)) - 1);
                st16(base + 118u, static_cast<uint16_t>(global_dec));
                st16(c.r[4] + 118u, c.r[5]);
            }
            const int16_t global_timer = static_cast<int16_t>(ld16(base + 118u));
            const int16_t frame_cnt = static_cast<int16_t>(ld16(thor::game::P33_4_ADDR_WRAM_06088B0A));
            if (!thor::game::p33_4_should_trigger_0601870A(global_timer, frame_cnt)) {
                c.pc = c.pr;
                return true;
            }
            c.r[7] = 0x40u;
            c.r[6] = 0x7Fu;
            c.r[5] = 0x1Eu;
            c.r[4] = 0x2Du;
            native_tail_jmp(c, thor::game::P33_4_FUNC_06014CA2);
            return true;
        }
        case 0x0601B3F6u: {
            // Compute screen-relative target angle and pass to 0x0601B18C (preserves macl).
            const uint32_t saved_macl = c.macl;
            const uint32_t obj = c.r[4];
            const int32_t base_y = static_cast<int32_t>(
                static_cast<int16_t>(ld16(thor::game::P33_4_ADDR_WRAM_06096A60))) + 0xA0;
            const int32_t base_x = static_cast<int32_t>(
                static_cast<int16_t>(ld16(thor::game::P33_4_ADDR_WRAM_06096A64))) + 0x80;
            const int32_t m0 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u)));
            const uint32_t macl_val = static_cast<uint32_t>(m0 * 0xC8);
            c.r[0] = 0xADu;
            c.r[1] = macl_val;
            c.macl = macl_val;
            native_jsr(c, 0x0601B41Cu, thor::game::P33_4_FUNC_0606DD04);

            const int32_t dx_adj = static_cast<int32_t>(c.r[0]) -
                                   (static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 24u))) >> 1);
            const int32_t target_x = base_x - dx_adj;
            const int32_t target_y = base_y - static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u)));
            c.r[5] = static_cast<uint32_t>(target_y);
            c.r[4] = static_cast<uint32_t>(target_x);
            native_jsr(c, 0x0601B432u, thor::game::P33_4_FUNC_0606BFBC);

            c.r[4] = static_cast<uint32_t>(thor::game::p33_4_wrap_angle_180_0601B3F6(
                static_cast<int16_t>(c.r[0])));
            native_jsr(c, 0x0601B442u, thor::game::P33_4_FUNC_0601B18C);
            c.macl = saved_macl;
            c.pc = c.pr;
            return true;
        }
        case 0x0601DE9Au: {
            // 3-way state dispatcher (0: init/reset, 1: step via 0x0600C380, else: return).
            if (c.r[4] == 0u) {
                native_jsr(c, 0x0601DEB4u, thor::game::P33_4_FUNC_0600B70C);
                native_jsr(c, 0x0601DEBAu, thor::game::P33_4_FUNC_0600C97E);
                st8(thor::game::P33_4_ADDR_WRAM_06096A46, 0u);
                c.pc = c.pr;
                return true;
            }
            if (c.r[4] == 1u) {
                native_tail_jmp(c, thor::game::P33_4_FUNC_0600C380);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601E2CAu: {
            // 3-way state dispatcher (0: 0x0600B70C, 1: 0x0600C380, 2: 0x0600C8AE).
            if (c.r[4] == 0u) {
                native_tail_jmp(c, thor::game::P33_4_FUNC_0600B70C);
                return true;
            }
            if (c.r[4] == 1u) {
                native_jsr(c, 0x0601E2EAu, thor::game::P33_4_FUNC_0600C380);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pc = c.pr;
                return true;
            }
            if (c.r[4] == 2u) {
                c.r[7] = 2u;
                c.r[6] = 48u;
                c.r[5] = 78u;
                c.r[4] = 1u;
                native_tail_jmp(c, thor::game::P33_4_FUNC_0600C8AE);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601E8D2u: {
            // 3-way state dispatcher (0: 0x0600B70C, 1: 0x0600C380 then 0x0600C592).
            if (c.r[4] == 0u) {
                native_tail_jmp(c, thor::game::P33_4_FUNC_0600B70C);
                return true;
            }
            if (c.r[4] == 1u) {
                native_jsr(c, 0x0601E90Au, thor::game::P33_4_FUNC_0600C380);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (!c.t) {
                    c.pc = c.pr;
                    return true;
                }
                c.r[7] = 0x3E0u;
                c.r[6] = 0x200u;
                c.r[5] = 0x40u;
                c.r[4] = 0x3u;
                native_tail_jmp(c, thor::game::P33_4_FUNC_0600C592);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06021578u: {
            // Check 0x0601A338(..., 1) and clear sub-field when state == 5.
            c.r[5] = 1u;
            native_jsr(c, 0x06021584u, thor::game::P33_4_FUNC_0601A338);
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                if (static_cast<int16_t>(ld16(thor::game::P33_4_ADDR_WRAM_06088F3C)) == 5) {
                    st16(thor::game::P33_4_ADDR_WRAM_06088F3C + 0xD4u + 36u, 0u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06022590u: {
            // If bit 0 of @(5, obj) is set, call 0x06018460 and reset actor state fields.
            const uint32_t obj = c.r[4];
            if ((static_cast<int8_t>(ld8(obj + 5u)) & 1) == 0) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            native_jsr(c, 0x060225A2u, thor::game::P33_4_FUNC_06018460);
            st8(obj + 92u, 2u);
            st16(obj + 126u, 0u);
            st16(obj + 76u, 1u);
            st16(obj + 76u + 52u, 90u);
            c.r[4] = obj;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
