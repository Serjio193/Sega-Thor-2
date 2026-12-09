#pragma once
/**
 * @file oth2_native_game_p45_2.hpp
 * @brief Direct-call native overrides for P45 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060127A0`, `0x0601D820`, `0x06054206`, `0x060629E6`, `0x0606F440`,
 * `0x0606F45E`, `0x0606F47C`, `0x0606F49A`, `0x0606F4B8`, `0x0606F4D6`,
 * `0x0607DD10`, `0x0607F28C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p45_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Shared indirect callback-table trampoline (`0x0606F440`..`0x0606F4D6`).
 *
 * Loads `*(uint32_t*)(0x06086B40 + (slot_index << 2))` into `r2` (wrapping in
 * 32-bit unsigned arithmetic for sign-extended negative slots). When non-zero,
 * preserves `macl`, `mach`, and `pr` on the SH-2 stack, invokes `r2` with
 * return PC `0x0606F4FA`, and restores `pr`, `mach`, and `macl` before returning.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Sign-extended 32-bit slot index relative to `0x06086B40`.
 */
inline void p45_2_dispatch_callback_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = slot_index << 2u;
    c.r[1] = thor::game::P45_2_WRAM_06086B40;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        c.r[15] -= 4u;
        st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        st32(c.r[15], c.pr);
        native_jsr(c, thor::game::P45_2_ADDR_0606F4FA, c.r[2]);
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
 * @brief Native override for `0x060127A0`: conditional helper call, state byte write, tail-jump `0x0600E380`.
 */
inline void p45_2_func_060127A0(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + 5u)));
    c.t = (c.r[0] & 0x1u) == 0u;
    if (!c.t) {
        c.r[4] = c.r[14];
        native_jsr(c, 0x060127B0u, thor::game::P45_2_ADDR_06012D90);
    }
    c.r[3] = thor::game::P45_2_WRAM_06094F48;
    c.r[0] = 0x2u;
    c.r[2] = ld32(c.r[3]);
    c.r[5] = 0x1u;
    st8(c.r[2] + 11u, c.r[0]);
    c.r[4] = c.r[14];
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[2] = thor::game::P45_2_ADDR_0600E380;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, c.r[2]);
}

/**
 * @brief Native override for `0x0601D820`: query two values into `0x06083D50`, save arg16 at `+24`, tail-jump `0x06017D54`.
 */
inline void p45_2_func_0601D820(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = thor::game::P45_2_WRAM_06083D50;
    c.r[15] -= 4u;
    c.r[3] = thor::game::P45_2_ADDR_06017A84;
    st16(c.r[15], c.r[4]);
    native_jsr(c, 0x0601D830u, c.r[3]);
    c.r[2] = thor::game::P45_2_ADDR_06017AD8;
    st16(c.r[14] + 6u, c.r[0]);
    native_jsr(c, 0x0601D836u, c.r[2]);
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P45_2_ADDR_06017D54;
    st16(c.r[14] + 8u, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15])));
    st16(c.r[14] + 24u, c.r[0]);
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06054206`: mark linked node chain with `-1` and flag `0x10`.
 */
inline void p45_2_func_06054206(SH2Context& c) {
    c.r[2] = 0xEu;
    c.r[3] = thor::game::P45_2_LINKED_BASE_OFFSET;
    c.r[0] = 0x61u;
    c.r[4] += c.r[3];
    c.r[6] = 0xFFFFFFFFu;
    c.r[4] = ld32(c.r[4] + 20u);
    st8(c.r[0] + c.r[4], c.r[2]);
    for (;;) {
        c.r[5] = thor::game::P45_2_LINKED_BASE_OFFSET;
        c.r[0] = c.r[6];
        c.r[5] += c.r[4];
        st16(c.r[5] + 6u, c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4] + 7u)));
        c.r[0] |= 0x10u;
        st8(c.r[4] + 7u, c.r[0]);
        c.r[4] = ld32(c.r[5] + 8u);
        c.t = (c.r[4] == 0u);
        if (c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060629E6`: conditionally invoke `0x0601CA9E` when `(*0x06088B0A & 1) != 0`.
 */
inline void p45_2_func_060629E6(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = thor::game::P45_2_LINKED_BASE_OFFSET;
    c.r[3] = thor::game::P45_2_WRAM_06088B0A;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[3])));
    c.t = (c.r[0] & 0x1u) == 0u;
    c.r[14] += c.r[4]; // Delay slot of `bt/s 0x06062A08`.
    if (!c.t) {
        c.r[6] = 0x7u;
        c.r[1] = thor::game::P45_2_ADDR_0601CA9E;
        c.r[5] = c.r[14];
        c.r[2] = thor::game::P45_2_ARG_2007;
        c.r[15] -= 4u;
        st32(c.r[15], c.r[2]);
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14])));
        c.r[5] += 4u;
        native_jsr(c, 0x06062A06u, c.r[1]);
        c.r[15] += 4u;
    }
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607DD10`: query `0x060809D0(&slot, 0)` and return `slot == 1 ? 1 : 0`.
 */
inline void p45_2_func_0607DD10(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[5] = 0x0u;
    c.r[15] -= 4u;
    c.r[3] = thor::game::P45_2_ADDR_060809D0;
    c.r[4] = c.r[15];
    native_jsr(c, 0x0607DD1Cu, c.r[3]);
    c.r[0] = ld32(c.r[15]);
    c.t = (c.r[0] == 0x1u);
    c.r[0] = thor::game::p45_2_normalize_bool_slot(c.r[0]);
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607F28C`: call `0x0607CDC8` twice on stack slot and mask result to 24 bits.
 */
inline void p45_2_func_0607F28C(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[5] = c.r[15];
    c.r[3] = thor::game::P45_2_ADDR_0607CDC8;
    c.r[4] = 0x0u;
    native_jsr(c, 0x0607F298u, c.r[3]);
    c.r[5] = c.r[15];
    c.r[4] = c.r[15];
    c.r[3] = thor::game::P45_2_ADDR_0607CDC8;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4]))) & 0xFFu;
    native_jsr(c, 0x0607F2A4u, c.r[3]);
    c.r[0] = c.r[15];
    c.r[3] = thor::game::P45_2_MASK_24BIT;
    c.r[0] = thor::game::p45_2_mask_24bit(ld32(c.r[0]));
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P45 Packet-2 native overrides by guest PC.
 *
 * Preserves exact SH-2 register side effects, `c.t`, `c.r[15]` stack balance,
 * callee-saved registers, `macl`/`mach`, and `pr`. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p45_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060127A0u:
            p45_2_func_060127A0(c);
            return true;

        case 0x0601D820u:
            p45_2_func_0601D820(c);
            return true;

        case 0x06054206u:
            p45_2_func_06054206(c);
            return true;

        case 0x060629E6u:
            p45_2_func_060629E6(c);
            return true;

        case 0x0606F440u:
            p45_2_dispatch_callback_slot(c, thor::game::P45_2_SLOT_0606F440);
            return true;

        case 0x0606F45Eu:
            p45_2_dispatch_callback_slot(c, thor::game::P45_2_SLOT_0606F45E);
            return true;

        case 0x0606F47Cu:
            p45_2_dispatch_callback_slot(c, thor::game::P45_2_SLOT_0606F47C);
            return true;

        case 0x0606F49Au:
            p45_2_dispatch_callback_slot(c, thor::game::P45_2_SLOT_0606F49A);
            return true;

        case 0x0606F4B8u:
            p45_2_dispatch_callback_slot(c, thor::game::P45_2_SLOT_0606F4B8);
            return true;

        case 0x0606F4D6u:
            p45_2_dispatch_callback_slot(c, thor::game::P45_2_SLOT_0606F4D6);
            return true;

        case 0x0607DD10u:
            p45_2_func_0607DD10(c);
            return true;

        case 0x0607F28Cu:
            p45_2_func_0607F28C(c);
            return true;

        default:
            return false;
    }
}

} // namespace thor::probe
