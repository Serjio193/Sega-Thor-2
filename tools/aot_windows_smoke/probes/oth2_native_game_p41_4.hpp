#pragma once
/**
 * @file oth2_native_game_p41_4.hpp
 * @brief Direct-call native overrides for P41 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06058C60`, `0x0606B056`, `0x0606EEEE`, `0x0606EF0C`, `0x0606EF2A`,
 * `0x0606EF48`, `0x0606EF66`, `0x0606EF84`, `0x0606EFA2`, `0x0606EFC0`,
 * `0x0606EFDE`, `0x0607CBCC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p41_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Shared dispatch helper for the `0x06086B40` callback table thunks (`0x0606EEEE`..`0x0606EFDE`).
 *
 * Loads the 32-bit function pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * invokes it via `native_jsr` with return PC `0x0606F4FA` while preserving `macl`,
 * `mach`, and `pr`, matching the shared tail at `0x0606F4E8`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index 32-bit slot index in the `0x06086B40` callback table.
 */
inline void p41_4_dispatch_table_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = slot_index << 2u;
    c.r[1] = thor::game::P41_4_DISPATCH_TABLE_BASE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] & c.r[2]) == 0u;
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        native_jsr(c, 0x0606F4FAu, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Dispatch P41 Packet-4 native overrides by guest PC.
 *
 * Uses `native_jsr` for guest calls, preserves `c.r[15]` stack balance and
 * callee-saved registers (`r3` in `0x0607CBCC`, `r14` in `0x06058C60`, `macl`/`mach`
 * in `0x0606EEEE`..`0x0606EFDE`, and `pr`), and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p41_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06058C60u: {
            // Call 0x0601B488(*(actor+0xD4), actor), store s16 result to ext+24, clear ext+26 = 0 (r14 preserved).
            const uint32_t actor = c.r[4];
            const uint32_t ext = thor::game::p41_4_actor_ext_addr(actor, 0u);
            c.r[15] -= 4u;
            st32(c.r[15], actor);
            c.r[2] = 0x0601B488u;
            c.r[3] = thor::game::P41_4_ACTOR_EXT_OFFSET;
            c.r[5] = actor;
            c.r[4] = ld32(ext);
            native_jsr(c, 0x06058C76u, 0x0601B488u);
            st16(ext + thor::game::P41_4_EXT_ANGLE_RESULT_OFFSET, static_cast<uint16_t>(c.r[0]));
            c.r[0] = 0u;
            st16(ext + thor::game::P41_4_EXT_ZERO_FLAG_OFFSET, 0u);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606B056u: {
            // Update actor+0x5C direction by s8@(actor+0xD4+5) mod 4, then call 0x0601980E(actor, 0x00010000).
            const uint32_t actor = c.r[4];
            const int8_t delta = static_cast<int8_t>(
                ld8(thor::game::p41_4_actor_ext_addr(actor, thor::game::P41_4_EXT_DIR_DELTA_OFFSET)));
            const int8_t cur_dir = static_cast<int8_t>(ld8(actor + thor::game::P41_4_ACTOR_DIR_OFFSET));
            const uint8_t new_dir = thor::game::p41_4_advance_dir4(cur_dir, delta);
            c.r[0] = new_dir;
            c.r[1] = actor + thor::game::P41_4_ACTOR_DIR_OFFSET;
            c.r[3] = 0x0601980Eu;
            c.r[5] = thor::game::P41_4_FIXED_ONE_SPEED;
            st8(c.r[1], new_dir);
            native_jsr(c, 0x0606B074u, 0x0601980Eu);
            c.pc = c.pr;
            return true;
        }
        case 0x0606EEEEu: { p41_4_dispatch_table_slot(c, thor::game::P41_4_SLOT_0606EEEE); return true; }
        case 0x0606EF0Cu: { p41_4_dispatch_table_slot(c, thor::game::P41_4_SLOT_0606EF0C); return true; }
        case 0x0606EF2Au: { p41_4_dispatch_table_slot(c, thor::game::P41_4_SLOT_0606EF2A); return true; }
        case 0x0606EF48u: { p41_4_dispatch_table_slot(c, thor::game::P41_4_SLOT_0606EF48); return true; }
        case 0x0606EF66u: { p41_4_dispatch_table_slot(c, thor::game::P41_4_SLOT_0606EF66); return true; }
        case 0x0606EF84u: { p41_4_dispatch_table_slot(c, thor::game::P41_4_SLOT_0606EF84); return true; }
        case 0x0606EFA2u: { p41_4_dispatch_table_slot(c, thor::game::P41_4_SLOT_0606EFA2); return true; }
        case 0x0606EFC0u: { p41_4_dispatch_table_slot(c, thor::game::P41_4_SLOT_0606EFC0); return true; }
        case 0x0606EFDEu: { p41_4_dispatch_table_slot(c, thor::game::P41_4_SLOT_0606EFDE); return true; }
        case 0x0607CBCCu: {
            // Hardware DIVU 32/32 signed division (r1 / r0 -> r0, r1) with IRQ mask around MMIO.
            const uint32_t saved_r3 = c.r[3];
            const uint32_t saved_sr = sh2_get_sr(c);
            sh2_set_sr(c, thor::game::P41_4_SH2_SR_MASK_IRQ & thor::game::P41_4_SH2_SR_VALID_MASK);
            SH2_POLL(c);
            st32(thor::game::P41_4_SH2_DIVU_DVSR, c.r[0]);
            st32(thor::game::P41_4_SH2_DIVU_DVDNT, c.r[1]);
            c.r[0] = ld32(thor::game::P41_4_SH2_DIVU_DVDNTL);
            sh2_set_sr(c, saved_sr & thor::game::P41_4_SH2_SR_VALID_MASK);
            SH2_POLL(c);
            c.r[3] = saved_r3;
            c.r[1] = c.r[0];
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
