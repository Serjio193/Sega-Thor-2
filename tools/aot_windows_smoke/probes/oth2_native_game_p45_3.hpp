#pragma once
/**
 * @file oth2_native_game_p45_3.hpp
 * @brief Direct-call native overrides for P45 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060138AC`, `0x06030AEE`, `0x06055718`, `0x060636DC`, `0x0606F446`,
 * `0x0606F464`, `0x0606F482`, `0x0606F4A0`, `0x0606F4BE`, `0x0606F4DC`,
 * `0x0607DE80`, `0x0607FC6E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p45_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Shared helper for `0x0606F446`..`0x0606F4DC` callback table dispatchers.
 *
 * Loads `fn = ld32(0x06086B40 + (slot_imm32 << 2))`. If non-null, saves `macl`,
 * `mach`, and `pr` on the SH-2 stack, invokes `fn` with `ret_pc = 0x0606F4FA`,
 * and restores `pr`, `mach`, and `macl` before returning to `c.pr`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_imm32 Sign-extended 32-bit slot index loaded into `r0`.
 */
inline void p45_3_dispatch_table_slot(SH2Context& c, uint32_t slot_imm32) {
    c.r[0] = slot_imm32 << 2;
    c.r[1] = thor::game::P45_3_CALLBACK_TABLE_BASE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = !thor::game::p45_3_has_callback(c.r[2]);
    if (!c.t) {
        c.r[15] -= 4u;
        st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        st32(c.r[15], c.pr);
        SH2_POLL(c);
        native_jsr(c, thor::game::P45_3_CALLBACK_RET_PC, c.r[2]);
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
 * @brief Native override for `f_060138AC` (state-handler jump-table tail dispatch).
 *
 * Reads `int16_t` at `r4`, indexes `0x0608306C + ((id - 5) << 2)`, and tail-jumps
 * to the resolved handler. Preserves `r15` stack balance and internal self-loop targets.
 *
 * @param c Active Master SH-2 context.
 */
inline void p45_3_fn_060138AC(SH2Context& c) {
L_060138AC:
    c.r[0] = thor::game::P45_3_STATE_JUMPTABLE_BASE;
L_060138AE:
    c.r[15] -= 4u;
L_060138B0:
    st32(c.r[15], c.r[4]);
L_060138B2:
    c.r[3] = c.r[4];
L_060138B4:
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[3])));
L_060138B6:
    c.r[2] -= static_cast<uint32_t>(thor::game::P45_3_STATE_INDEX_BIAS);
L_060138B8:
    c.r[2] <<= 2;
L_060138BA:
    c.r[3] = ld32(c.r[0] + c.r[2]);
L_060138BC:
    const uint32_t x = c.r[3];
    c.r[15] += 4u;
    SH2_POLL(c);
    switch (x) {
        case 0x060138ACu: goto L_060138AC;
        case 0x060138AEu: goto L_060138AE;
        case 0x060138B0u: goto L_060138B0;
        case 0x060138B2u: goto L_060138B2;
        case 0x060138B4u: goto L_060138B4;
        case 0x060138B6u: goto L_060138B6;
        case 0x060138B8u: goto L_060138B8;
        case 0x060138BAu: goto L_060138BA;
        case 0x060138BCu: goto L_060138BC;
        default:
            native_tail_jmp(c, x);
            return;
    }
}

/**
 * @brief Native override for `f_06030AEE` (calls `0x0601BF98`, stores `int16_t` at `r4 + 0x80`).
 *
 * @param c Active Master SH-2 context (`r4` = object ptr, `r6` = 16-bit value).
 */
inline void p45_3_fn_06030AEE(SH2Context& c) {
    c.r[0] = c.r[6];
    c.r[3] = thor::game::P45_3_06030AEE_CALLEE;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[6] = thor::game::P45_3_06030AEE_CALLEE_R6;
    c.r[15] -= 8u;
    st32(c.r[15], c.r[4]);
    st16(c.r[15] + 4u, c.r[0]);
    c.r[4] = ld32(c.r[15]);
    SH2_POLL(c);
    native_jsr(c, thor::game::P45_3_06030AEE_RET_PC, c.r[3]);
    c.r[2] = ld32(c.r[15]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15] + 4u)));
    c.r[1] = thor::game::P45_3_06030AEE_FIELD_OFF + c.r[2];
    st16(c.r[1], c.r[0]);
    c.r[15] += 8u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_06055718` (calls `0x0601C0B4`, copies `+0x61` and `+0x6C` to linked obj).
 *
 * Preserves `r14`, `r13`, and `pr` on the SH-2 stack.
 *
 * @param c Active Master SH-2 context (`r4` = source object pointer).
 */
inline void p45_3_fn_06055718(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P45_3_06055718_CALLEE;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[4] = thor::game::P45_3_06055718_LINK_BASE_OFF + c.r[14];
    c.r[13] = ld32(c.r[4] + thor::game::P45_3_06055718_LINK_PTR_DISP);
    c.r[4] = c.r[14];
    SH2_POLL(c);
    native_jsr(c, thor::game::P45_3_06055718_RET_PC, c.r[3]);
    c.r[0] = thor::game::P45_3_06055718_BYTE_FIELD_OFF;
    c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[14])));
    st8(c.r[0] + c.r[13], c.r[2]);
    c.r[0] = thor::game::P45_3_06055718_WORD_FIELD_OFF;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
    st16(c.r[0] + c.r[13], c.r[3]);
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_060636DC` (repeat-copy 3x `int16_t` fields from `r4` to `r5`).
 *
 * Preserves exact `r0`, `r5`, `r7`, and `c.t` state, polling on each backward loop edge.
 *
 * @param c Active Master SH-2 context (`r4` = src, `r5` = dst, `r6` = signed 16-bit count).
 */
inline void p45_3_fn_060636DC(SH2Context& c) {
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[6])));
    c.t = static_cast<int32_t>(c.r[7]) > 0;
    if (c.t) {
        for (;;) {
            c.r[7] -= 1u;
            c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + thor::game::P45_3_060636DC_SRC_OFF_X)));
            c.t = static_cast<int32_t>(c.r[7]) > 0;
            st16(c.r[5], c.r[0]);
            c.r[5] += 2u;
            c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + thor::game::P45_3_060636DC_SRC_OFF_Y)));
            st16(c.r[5], c.r[0]);
            c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + thor::game::P45_3_060636DC_SRC_OFF_Z)));
            c.r[5] += 2u;
            st16(c.r[5], c.r[0]);
            const bool keep_going = c.t;
            c.r[5] += 2u;
            if (!keep_going) {
                break;
            }
            SH2_POLL(c);
        }
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0607DE80` (prepends `r4=0`, shifts args, calls `0x0607DD54`).
 *
 * @param c Active Master SH-2 context.
 */
inline void p45_3_fn_0607DE80(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    st32(c.r[15], c.r[4]);
    st32(c.r[15] + 4u, c.r[5]);
    st32(c.r[15] + 8u, c.r[6]);
    st32(c.r[15] + 12u, c.r[7]);
    c.r[3] = ld32(c.r[15] + 20u);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[3]);
    c.r[3] = ld32(c.r[15] + 16u);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[3]);
    c.r[7] = ld32(c.r[15] + 16u);
    c.r[6] = ld32(c.r[15] + 12u);
    c.r[5] = ld32(c.r[15] + 8u);
    c.r[4] = thor::game::P45_3_0607DE80_DEFAULT_R4;
    SH2_POLL(c);
    native_jsr(c, thor::game::P45_3_0607DE80_RET_PC, thor::game::P45_3_0607DE80_CALLEE);
    c.r[15] += 24u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `f_0607FC6E` (busy-wait poll loop around `0x0607FAA0`).
 *
 * Preserves `r14` and `pr`, polls on every iteration and guest call, and returns
 * the final `r0` result from `0x0607FAA0`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p45_3_fn_0607FC6E(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[4] = thor::game::P45_3_0607FC6E_INIT_ARG;
    SH2_POLL(c);
    native_jsr(c, 0x0607FC78u, thor::game::P45_3_0607FC6E_GUARD_FN);
    for (;;) {
        SH2_POLL(c);
        native_jsr(c, 0x0607FC7Cu, thor::game::P45_3_0607FC6E_POLL_FN);
        c.t = thor::game::p45_3_poll_should_continue(c.r[0]);
        c.r[14] = c.r[0];
        if (!c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[4] = thor::game::P45_3_0607FC6E_EXIT_ARG;
    SH2_POLL(c);
    native_jsr(c, 0x0607FC98u, thor::game::P45_3_0607FC6E_GUARD_FN);
    c.r[0] = c.r[14];
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P45 Packet-3 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p45_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060138ACu:
            p45_3_fn_060138AC(c);
            return true;
        case 0x06030AEEu:
            p45_3_fn_06030AEE(c);
            return true;
        case 0x06055718u:
            p45_3_fn_06055718(c);
            return true;
        case 0x060636DCu:
            p45_3_fn_060636DC(c);
            return true;
        case 0x0606F446u:
            p45_3_dispatch_table_slot(c, thor::game::P45_3_SLOT_0606F446);
            return true;
        case 0x0606F464u:
            p45_3_dispatch_table_slot(c, thor::game::P45_3_SLOT_0606F464);
            return true;
        case 0x0606F482u:
            p45_3_dispatch_table_slot(c, thor::game::P45_3_SLOT_0606F482);
            return true;
        case 0x0606F4A0u:
            p45_3_dispatch_table_slot(c, thor::game::P45_3_SLOT_0606F4A0);
            return true;
        case 0x0606F4BEu:
            p45_3_dispatch_table_slot(c, thor::game::P45_3_SLOT_0606F4BE);
            return true;
        case 0x0606F4DCu:
            p45_3_dispatch_table_slot(c, thor::game::P45_3_SLOT_0606F4DC);
            return true;
        case 0x0607DE80u:
            p45_3_fn_0607DE80(c);
            return true;
        case 0x0607FC6Eu:
            p45_3_fn_0607FC6E(c);
            return true;
        default:
            return false;
    }
}

} // namespace thor::probe
