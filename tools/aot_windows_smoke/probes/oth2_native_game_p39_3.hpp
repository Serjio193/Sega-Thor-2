#pragma once
/**
 * @file oth2_native_game_p39_3.hpp
 * @brief Direct-call native overrides for P39 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / low WRAM).
 * Covers: `0x002E5D3A`, `0x002EBCAC`, `0x0601D558`, `0x06034422`, `0x0604D236`,
 * `0x06063772`, `0x0606C12E`, `0x0606DF4E`, `0x0606DF7A`, `0x0606E65C`,
 * `0x06073AFC`, `0x0607F1A8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p39_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P39 Packet-3 native overrides by guest PC.
 *
 * Uses `native_tail_jmp` for guest tail-calls, preserves `c.r[15]` stack
 * balance and callee-saved registers (`r14`, `macl`), and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p39_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E5D3Au: {
            // Select tier pointer from unsigned r4 and tail-jump to 0x002E7464 (r14 preserved).
            const uint32_t in_r4 = c.r[4];
            c.t = (in_r4 >= thor::game::P39_3_TIER4_MAX_002E5D3A);
            c.r[4] = thor::game::p39_3_select_tier_002E5D3A(in_r4);
            c.r[3] = thor::game::P39_3_TAIL_002E5D3A;
            native_tail_jmp(c, c.r[3]);
            return true;
        }
        case 0x002EBCACu: {
            // Step entity timer/counter/flag state at r4 and return -1, 1, or 0 in r0.
            int32_t f30 = static_cast<int32_t>(ld32(c.r[4] + thor::game::P39_3_OFF_TIMER_30));
            int16_t c50 = static_cast<int16_t>(ld16(c.r[4] + thor::game::P39_3_OFF_COUNT_50));
            int8_t s62 = static_cast<int8_t>(ld8(c.r[4] + thor::game::P39_3_OFF_STEP_62));
            int8_t f66 = static_cast<int8_t>(ld8(c.r[4] + thor::game::P39_3_OFF_FLAG_66));
            const int32_t ret = thor::game::p39_3_step_entity_002EBCAC(f30, c50, s62, f66);
            st32(c.r[4] + thor::game::P39_3_OFF_TIMER_30, static_cast<uint32_t>(f30));
            st16(c.r[4] + thor::game::P39_3_OFF_COUNT_50, static_cast<uint16_t>(c50));
            st8(c.r[4] + thor::game::P39_3_OFF_STEP_62, static_cast<uint8_t>(s62));
            st8(c.r[4] + thor::game::P39_3_OFF_FLAG_66, static_cast<uint8_t>(f66));
            c.r[6] = 0u;
            c.r[0] = static_cast<uint32_t>(ret);
            c.pc = c.pr;
            return true;
        }
        case 0x0601D558u: {
            // Check active table entry r4 against AABB [r5, r7] x [r6, @(2,r15)] (macl preserved).
            const uint32_t entry = thor::game::p39_3_entry_addr_0601D558(static_cast<int16_t>(c.r[4]));
            const int16_t active = static_cast<int16_t>(ld16(entry));
            const int16_t x = static_cast<int16_t>(ld16(entry + 16u));
            const int16_t y = static_cast<int16_t>(ld16(entry + 20u));
            const int16_t min_x = static_cast<int16_t>(c.r[5]);
            const int16_t min_y = static_cast<int16_t>(c.r[6]);
            const int16_t max_x = static_cast<int16_t>(c.r[7]);
            const int16_t max_y = static_cast<int16_t>(ld16(c.r[15] + 2u));
            c.r[4] = entry;
            c.r[0] = static_cast<uint32_t>(
                thor::game::p39_3_in_bounds_0601D558(active, x, y, min_x, min_y, max_x, max_y));
            c.pc = c.pr;
            return true;
        }
        case 0x06034422u: {
            // Select r5 = (ld8(r4 + 0x61) >= 7) ? 3 : 2, set r6 = 0x06085788, tail-jump 0x0601BF98.
            const uint8_t param = static_cast<uint8_t>(ld8(c.r[4] + thor::game::P39_3_OFF_PARAM_61));
            c.r[6] = thor::game::P39_3_GLOBAL_06034422;
            c.t = (param >= 7u);
            c.r[5] = thor::game::p39_3_select_param_06034422(param);
            c.r[3] = thor::game::P39_3_TAIL_06034422;
            native_tail_jmp(c, c.r[3]);
            return true;
        }
        case 0x0604D236u: {
            // Step actor animation countdown at r4 + 0xDE; tail-jump 0x0600B1E6 on expiry (r14 preserved).
            const uint32_t sub = c.r[4] + thor::game::P39_3_OFF_SUBSTRUCT_D4;
            int8_t timer = static_cast<int8_t>(ld8(sub + 10u));
            int8_t phase = static_cast<int8_t>(ld8(sub));
            const int8_t delta = static_cast<int8_t>(ld8(sub + 11u));
            const int16_t base_4c = static_cast<int16_t>(ld16(c.r[4] + thor::game::P39_3_OFF_STATE_4C));
            const int8_t rate_61 = static_cast<int8_t>(ld8(c.r[4] + thor::game::P39_3_OFF_PARAM_61));
            uint32_t out_r5 = 0u;
            const bool expired = thor::game::p39_3_step_anim_0604D236(
                timer, phase, delta, base_4c, rate_61, out_r5);
            st8(sub + 10u, static_cast<uint8_t>(timer));
            if (!expired) {
                c.t = true;
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(timer));
                c.pc = c.pr;
                return true;
            }
            st8(sub, static_cast<uint8_t>(phase));
            c.r[5] = out_r5;
            c.r[3] = thor::game::P39_3_TAIL_0604D236;
            native_tail_jmp(c, c.r[3]);
            return true;
        }
        case 0x06063772u: {
            // Initialize actor state fields, bitmasks (+5/+6/+7), and handler pointer at +0xB0.
            const uint32_t sub = c.r[4] + thor::game::P39_3_OFF_SUBSTRUCT_D4;
            st16(c.r[4] + thor::game::P39_3_OFF_STATE_54, thor::game::P39_3_INIT_STATE_06063772);
            st16(sub + 14u, thor::game::P39_3_INIT_STATE_06063772);
            st16(c.r[4] + thor::game::P39_3_OFF_STATE_56, 0xFFFFu);
            uint8_t f5 = static_cast<uint8_t>(ld8(c.r[4] + 5u));
            uint8_t f6 = static_cast<uint8_t>(ld8(c.r[4] + 6u));
            uint8_t f7 = static_cast<uint8_t>(ld8(c.r[4] + 7u));
            thor::game::p39_3_apply_flag_masks_06063772(f5, f6, f7);
            st8(c.r[4] + 5u, f5);
            st8(c.r[4] + 6u, f6);
            st8(c.r[4] + 7u, f7);
            st32(c.r[4] + 8u, 0u);
            st16(sub + 12u, 0x000Du);
            st32(c.r[4] + thor::game::P39_3_OFF_HANDLER_B0, thor::game::P39_3_HANDLER_06063772);
            c.r[1] = c.r[4] + thor::game::P39_3_OFF_STATE_54;
            c.r[5] = sub;
            c.r[3] = thor::game::P39_3_HANDLER_06063772;
            c.r[0] = thor::game::P39_3_OFF_HANDLER_B0;
            c.pc = c.pr;
            return true;
        }
        case 0x0606C12Eu: {
            // Scale 16-bit RGB555 color r4 by 16-bit factor r5 (macl preserved).
            const uint32_t scaled = thor::game::p39_3_scale_rgb555_0606C12E(
                static_cast<uint16_t>(c.r[4] & 0xFFFFu),
                static_cast<uint16_t>(c.r[5] & 0xFFFFu));
            c.r[0] = scaled;
            c.t = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DF4Eu: {
            // Reverse copy 48 bytes (12 longwords) from @r2 to @r1 and pop r3 from stack.
            for (uint32_t off = (thor::game::P39_3_COPY_LONGS_0606DF4E - 1u) * 4u; ; off -= 4u) {
                c.r[0] = ld32(c.r[2] + off);
                st32(c.r[1] + off, c.r[0]);
                if (off == 0u) {
                    break;
                }
            }
            c.r[3] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DF7Au: {
            // Copy 4 bytes (1 longword) from @r2 to @r1 and pop r3 from stack.
            c.r[0] = ld32(c.r[2]);
            st32(c.r[1], c.r[0]);
            c.r[3] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E65Cu: {
            // Thunk tail-jump to 0x0606F540 preserving pr and stack.
            c.r[3] = thor::game::P39_3_THUNK_0606E65C;
            native_tail_jmp(c, c.r[3]);
            return true;
        }
        case 0x06073AFCu: {
            // Pack 8 global 16-bit snapshot values into @r4..@(14,r4).
            st16(c.r[4] + 0u,  static_cast<uint16_t>(ld16(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[0])));
            st16(c.r[4] + 2u,  static_cast<uint16_t>(ld32(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[1]) & 0xFFFFu));
            st16(c.r[4] + 4u,  static_cast<uint16_t>(ld32(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[2]) & 0xFFFFu));
            st16(c.r[4] + 6u,  static_cast<uint16_t>(ld16(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[3])));
            st16(c.r[4] + 8u,  static_cast<uint16_t>(ld16(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[4])));
            st16(c.r[4] + 10u, static_cast<uint16_t>(ld16(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[5])));
            st16(c.r[4] + 12u, static_cast<uint16_t>(ld16(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[6])));
            const uint16_t last = static_cast<uint16_t>(ld16(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[7]));
            st16(c.r[4] + 14u, last);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(last)));
            c.pc = c.pr;
            return true;
        }
        case 0x0607F1A8u: {
            // Release slot r4 in table *0x06088648 + 24; return 0, -6 (bad slot), or -7 (inactive).
            const int32_t slot = static_cast<int32_t>(c.r[4]);
            if (slot < 0 || slot >= thor::game::P39_3_SLOT_COUNT_0607F1A8) {
                c.r[0] = static_cast<uint32_t>(thor::game::P39_3_ERR_BAD_SLOT_0607F1A8);
                c.pc = c.pr;
                return true;
            }
            const uint32_t base = ld32(thor::game::P39_3_SLOT_TABLE_PTR_0607F1A8);
            const uint32_t addr_slot = base + 24u + static_cast<uint32_t>(slot);
            int8_t state = static_cast<int8_t>(ld8(addr_slot));
            const int32_t ret = thor::game::p39_3_release_slot_0607F1A8(slot, state);
            if (ret == 0) {
                st8(addr_slot, static_cast<uint8_t>(state));
                c.r[4] = addr_slot;
                c.r[2] = 0u;
            }
            c.r[0] = static_cast<uint32_t>(ret);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
