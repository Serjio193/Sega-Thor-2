#pragma once
/**
 * @file oth2_native_game_p41_3.hpp
 * @brief Direct-call native overrides for P41 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06048E44`, `0x0606885A`, `0x0606EEE8`, `0x0606EF06`, `0x0606EF24`,
 * `0x0606EF42`, `0x0606EF60`, `0x0606EF7E`, `0x0606EF9C`, `0x0606EFBA`,
 * `0x0606EFD8`, `0x06075618`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p41_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Shared helper for `0x0606EEE8`..`0x0606EFD8` callback table dispatchers.
 *
 * Loads `fn = ld32(0x06086B40 + (slot_index << 2))`. If non-null, saves `macl`,
 * `mach`, and `pr` on the SH-2 stack, invokes `fn` with `ret_pc = 0x0606F4FA`,
 * and restores `pr`, `mach`, and `macl` before returning to `c.pr`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Zero-based slot index in `0x06086B40`.
 */
inline void p41_3_dispatch_table_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = slot_index << 2;
    c.r[1] = thor::game::P41_3_CALLBACK_TABLE_BASE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = !thor::game::p41_3_has_callback(c.r[2]);
    if (!c.t) {
        c.r[15] -= 4u;
        st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        st32(c.r[15], c.pr);
        SH2_POLL(c);
        native_jsr(c, thor::game::P41_3_CALLBACK_RET_PC, c.r[2]);
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.mach = ld32(c.r[15]);
        c.r[15] += 4u;
        c.macl = ld32(c.r[15]);
        c.r[15] += 4u;
    }
    c.pc = c.pr;
}

/**
 * @brief Dispatch P41 Packet-3 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance and callee-saved registers (`r14`, `macl`, `mach`, `pr`), polls on
 * loop backward edges and guest calls, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p41_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06048E44u: {
            // Dispatch 0x0601CA9E with r6=48, r7=400, r5=ld32(actor+0xEC), stack={0x220F, actor+0xD4}.
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[6] = thor::game::P41_3_PARAM_R6_06048E44;
            c.r[3] = thor::game::p41_3_substruct_addr_06048E44(c.r[4]);
            c.r[15] -= 4u;
            c.r[2] = thor::game::P41_3_STACK_06048E44;
            c.r[7] = thor::game::P41_3_PARAM_R7_06048E44;
            st32(c.r[15], c.r[3]);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[2]);
            c.r[5] = ld32(c.r[15] + 4u);
            c.r[3] = thor::game::P41_3_TARGET_06048E44;
            c.r[5] = ld32(c.r[5] + thor::game::P41_3_SUBFIELD_OFF_06048E44);
            SH2_POLL(c);
            native_jsr(c, 0x06048E5Eu, thor::game::P41_3_TARGET_06048E44);
            c.r[15] += 8u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606885Au: {
            // Set actor+0x5F=2, actor+7|=1, call 0x060180C8(actor), tail-jmp 0x06017010(actor, 14).
            c.r[3] = thor::game::P41_3_STATE_VAL_0606885A;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[0] = thor::game::P41_3_OFF_STATE_0606885A;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3]));
            const uint8_t flags = ld8(c.r[14] + thor::game::P41_3_OFF_FLAGS_0606885A);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                thor::game::p41_3_set_flag_bit0_0606885A(flags))));
            c.r[3] = thor::game::P41_3_SUB_0606885A;
            st8(c.r[14] + thor::game::P41_3_OFF_FLAGS_0606885A, static_cast<uint8_t>(c.r[0]));
            c.r[4] = c.r[14];
            SH2_POLL(c);
            native_jsr(c, 0x06068872u, thor::game::P41_3_SUB_0606885A);
            c.r[5] = thor::game::P41_3_PARAM_R5_0606885A;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[4] = c.r[14];
            c.r[2] = thor::game::P41_3_TAIL_0606885A;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, thor::game::P41_3_TAIL_0606885A);
            return true;
        }
        case 0x0606EEE8u: {
            p41_3_dispatch_table_slot(c, thor::game::P41_3_SLOT_0606EEE8);
            return true;
        }
        case 0x0606EF06u: {
            p41_3_dispatch_table_slot(c, thor::game::P41_3_SLOT_0606EF06);
            return true;
        }
        case 0x0606EF24u: {
            p41_3_dispatch_table_slot(c, thor::game::P41_3_SLOT_0606EF24);
            return true;
        }
        case 0x0606EF42u: {
            p41_3_dispatch_table_slot(c, thor::game::P41_3_SLOT_0606EF42);
            return true;
        }
        case 0x0606EF60u: {
            p41_3_dispatch_table_slot(c, thor::game::P41_3_SLOT_0606EF60);
            return true;
        }
        case 0x0606EF7Eu: {
            p41_3_dispatch_table_slot(c, thor::game::P41_3_SLOT_0606EF7E);
            return true;
        }
        case 0x0606EF9Cu: {
            p41_3_dispatch_table_slot(c, thor::game::P41_3_SLOT_0606EF9C);
            return true;
        }
        case 0x0606EFBAu: {
            p41_3_dispatch_table_slot(c, thor::game::P41_3_SLOT_0606EFBA);
            return true;
        }
        case 0x0606EFD8u: {
            p41_3_dispatch_table_slot(c, thor::game::P41_3_SLOT_0606EFD8);
            return true;
        }
        case 0x06075618u: {
            // Copy (r6 >> 1) 16-bit words from r5 (src) to r4 (dst).
            c.r[6] = thor::game::p41_3_word_copy_count_06075618(c.r[6]);
            c.r[7] = 0u;
            c.r[3] = 0u;
            c.t = (c.r[3] >= c.r[6]);
            if (!c.t) {
                do {
                    c.r[7] += 1u;
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[5]))));
                    st16(c.r[4], static_cast<uint16_t>(c.r[3]));
                    c.r[4] += 2u;
                    c.t = (c.r[7] >= c.r[6]);
                    c.r[5] += 2u;
                    if (!c.t) {
                        SH2_POLL(c);
                    }
                } while (!c.t);
            }
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
