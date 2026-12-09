#pragma once
/**
 * @file oth2_native_game_p46_4.hpp
 * @brief Direct-call native overrides for P46 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060149CA`, `0x060356B8`, `0x0603A490`, `0x0604D282`, `0x06053E48`,
 * `0x0605FB98`, `0x06067A0E`, `0x0606BA7E`, `0x0606FB46`, `0x060790F0`,
 * `0x0607EB9C`, `0x060814DE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p46_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x060149CA` (sound/SCSP status poll & delay loop).
 *
 * Polls `*(int8_t*)0x25A004E0` until bit 7 (`0x80`) clears, running a 512-step
 * decrementing scratch write to `0x06096504` whenever busy. Then clears bit 7
 * of `*(int8_t*)0x25A004E1` and returns `r0 = val & 0x7F`. Preserves `SH2_POLL(c)`
 * on both backward loop edges.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_poll_scsp_060149CA(SH2Context& c) {
    c.r[7] = thor::game::P46_4_POLL_STATUS_ADDR;
    c.r[6] = thor::game::P46_4_POLL_DELAY_ITERS;
    c.r[5] = thor::game::P46_4_POLL_BUSY_MASK;
    for (;;) {
        c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[7])));
        c.t = (c.r[3] & c.r[5]) == 0u;
        if (c.t) {
            break;
        }
        SH2_POLL(c);
        c.r[4] = c.r[6];
        do {
            c.r[2] = thor::game::P46_4_POLL_SCRATCH_ADDR;
            st32(c.r[2], c.r[4]);
            c.r[4] -= 1u;
            c.r[3] = c.r[2];
            st32(c.r[3], c.r[4]);
            c.r[4] -= 1u;
            c.t = static_cast<int32_t>(c.r[4]) > 0;
            if (c.t) {
                SH2_POLL(c);
            }
        } while (c.t);
    }
    c.r[3] = thor::game::P46_4_POLL_ACK_ADDR;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[3])));
    c.r[0] &= thor::game::P46_4_POLL_ACK_CLEAR;
    st8(c.r[3], c.r[0]);
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060356B8` (two-stage object update + tail call).
 *
 * Calls `0x0601B18C((int16_t)*(r4 + 0xDC))`, stores the 8-bit result at `r4 + 0x5C`,
 * and tail-jumps to `0x0601B6EC(r4, *(int16_t*)(r4+0xDC), *(r4+0xD4), *(int16_t*)(r4+0x58))`.
 * Preserves `r13`, `r14`, and `pr`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_update_obj_060356B8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P46_4_0356B8_SUBOBJ_OFF;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P46_4_0356B8_SUB_I16_OFF)));
    c.r[4] = c.r[0];
    c.r[3] = thor::game::P46_4_0356B8_CALLEE1;
    native_jsr(c, thor::game::P46_4_0356B8_RET1, c.r[3]);
    c.r[1] = c.r[14] + thor::game::P46_4_0356B8_BYTE_OFF;
    st8(c.r[1], c.r[0]);
    c.r[4] = c.r[14];
    c.r[6] = ld32(c.r[13]);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P46_4_0356B8_I16_OFF)));
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P46_4_0356B8_SUB_I16_OFF)));
    c.r[5] = c.r[0];
    c.r[3] = thor::game::P46_4_0356B8_TAIL_CALLEE;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0603A490` (clear object flags + call + tail call).
 *
 * Clears flag bits at `obj+6` (`& 0xBF`), `obj+5` (`& 0xF7`), and `obj+7` (`& 0xEE`),
 * calls `0x0601BF08(obj, 0x10)`, and tail-calls `0x0601BF98(obj, 0x0B, 0x0608585C)`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_clear_flags_0603A490(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[5] = thor::game::P46_4_03A490_ARG5_1;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P46_4_03A490_FLAG6_OFF)));
    c.r[0] &= thor::game::P46_4_03A490_MASK6;
    st8(c.r[14] + thor::game::P46_4_03A490_FLAG6_OFF, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P46_4_03A490_FLAG5_OFF)));
    c.r[0] &= thor::game::P46_4_03A490_MASK5;
    st8(c.r[14] + thor::game::P46_4_03A490_FLAG5_OFF, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P46_4_03A490_FLAG7_OFF)));
    c.r[0] &= thor::game::P46_4_03A490_MASK7;
    st8(c.r[14] + thor::game::P46_4_03A490_FLAG7_OFF, c.r[0]);
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P46_4_03A490_CALLEE1;
    native_jsr(c, thor::game::P46_4_03A490_RET1, c.r[3]);
    c.r[6] = thor::game::P46_4_03A490_ARG6_2;
    c.r[5] = thor::game::P46_4_03A490_ARG5_2;
    c.r[4] = c.r[14];
    c.r[2] = thor::game::P46_4_03A490_TAIL_CALLEE;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[2]);
}

/**
 * @brief Native override for `0x0604D282` (sub-object param & RNG parity sign).
 *
 * Writes `16 - ((int8_t)*(obj+0x61) << 1)` to `obj+0xDE`, calls RNG `0x06009F44`,
 * and writes `+1` (odd) or `-1` (even) to `obj+0xDF`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_sub_rng_0604D282(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4] + thor::game::P46_4_04D282_SUBOBJ_OFF;
    const int8_t raw = static_cast<int8_t>(ld8(c.r[4] + thor::game::P46_4_04D282_SRC_I8_OFF));
    const uint8_t param = thor::game::p46_4_compute_sub_param_0604D282(raw);
    st8(c.r[14] + thor::game::P46_4_04D282_OUT1_OFF, param);
    c.r[3] = thor::game::P46_4_04D282_RNG_CALLEE;
    native_jsr(c, thor::game::P46_4_04D282_RNG_RET, c.r[3]);
    c.t = (c.r[0] & 0x1u) == 0u;
    c.r[0] = c.t ? 0xFFFFFFFFu : 0x1u;
    st8(c.r[14] + thor::game::P46_4_04D282_OUT2_OFF, c.r[0]);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06053E48` (linked-list 16-bit field propagation).
 *
 * Copies `int16_t` fields at `+0x72`, `+0x7C`, and `+0x8A` from `r4` down the
 * non-empty `do-while` list starting at `*(r4 + 0xE8)` linked via `*(node + 0xDC)`.
 * Preserves `SH2_POLL(c)` on the backward loop edge.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_propagate_list_06053E48(SH2Context& c) {
    c.r[5] = ld32(c.r[4] + thor::game::P46_4_053E48_SUBOBJ_OFF + thor::game::P46_4_053E48_HEAD_OFF);
    c.r[6] = static_cast<uint32_t>(static_cast<uint16_t>(ld16(c.r[4] + thor::game::P46_4_053E48_F2_OFF)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + thor::game::P46_4_053E48_F3_OFF)));
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + thor::game::P46_4_053E48_F1_OFF)));
    for (;;) {
        st16(c.r[5] + thor::game::P46_4_053E48_F1_OFF, c.r[2]);
        c.r[4] = c.r[5] + thor::game::P46_4_053E48_SUBOBJ_OFF;
        st16(c.r[5] + thor::game::P46_4_053E48_F2_OFF, c.r[6]);
        st16(c.r[5] + thor::game::P46_4_053E48_F3_OFF, c.r[7]);
        c.r[5] = ld32(c.r[4] + thor::game::P46_4_053E48_NEXT_OFF);
        c.t = (c.r[5] & c.r[5]) == 0u;
        if (c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0605FB98` (conditional timer/RNG init).
 *
 * When bit 0 of `*(obj + 5)` is set, stores `24` at `obj + 0x4C`, `30` at `obj + 0x7E`,
 * calls RNG `0x06009F44`, and stores `(rng & 1) + 3` at `obj + 0x80`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_cond_timer_0605FB98(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P46_4_05FB98_FLAG_OFF)));
    c.t = (c.r[0] & thor::game::P46_4_05FB98_FLAG_MASK) == 0u;
    if (!c.t) {
        c.r[3] = thor::game::P46_4_05FB98_VAL_4C;
        st16(c.r[14] + thor::game::P46_4_05FB98_OFF_4C, c.r[3]);
        c.r[2] = thor::game::P46_4_05FB98_VAL_7E;
        st16(c.r[14] + thor::game::P46_4_05FB98_OFF_7E, c.r[2]);
        c.r[3] = thor::game::P46_4_05FB98_RNG_CALLEE;
        native_jsr(c, thor::game::P46_4_05FB98_RNG_RET, c.r[3]);
        c.r[1] = c.r[14] + thor::game::P46_4_05FB98_OFF_80;
        c.r[0] = thor::game::p46_4_rng_3_or_4_0605FB98(c.r[0]);
        st16(c.r[1], c.r[0]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06067A0E` (object byte setup + call + tail call).
 *
 * Sets `obj+0x5F = 1`, `obj+0x5E = 0x7D`, `obj+7 |= 5`, `obj+0x67 = 1`,
 * calls `0x060180C8(obj)`, and tail-calls `0x06017010(obj, 0x22)`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_setup_obj_06067A0E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[4] = thor::game::P46_4_067A0E_VAL_5F_67;
    st8(c.r[14] + thor::game::P46_4_067A0E_OFF_5F, c.r[4]);
    c.r[3] = thor::game::P46_4_067A0E_VAL_5E;
    st8(c.r[14] + thor::game::P46_4_067A0E_OFF_5E, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P46_4_067A0E_FLAG7_OFF)));
    c.r[0] |= thor::game::P46_4_067A0E_FLAG7_OR;
    st8(c.r[14] + thor::game::P46_4_067A0E_FLAG7_OFF, c.r[0]);
    st8(c.r[14] + thor::game::P46_4_067A0E_OFF_67, c.r[4]);
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P46_4_067A0E_CALLEE1;
    native_jsr(c, thor::game::P46_4_067A0E_RET1, c.r[3]);
    c.r[5] = thor::game::P46_4_067A0E_TAIL_ARG5;
    c.r[4] = c.r[14];
    c.r[2] = thor::game::P46_4_067A0E_TAIL_CALLEE;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[2]);
}

/**
 * @brief Native override for `0x0606BA7E` (conditional check + trigger).
 *
 * Calls `0x0601A94A(obj)`. If `r0 != 0`, calls `0x0601BF98(obj, 3, 0x06086494)`
 * and returns `r0 = 1`; otherwise returns `r0 = 0`.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_check_trigger_0606BA7E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[3] = thor::game::P46_4_06BA7E_CHECK_CALLEE;
    native_jsr(c, thor::game::P46_4_06BA7E_CHECK_RET, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u;
    if (c.t) {
        c.r[0] = 0u;
        c.pc = c.pr;
        return;
    }
    c.r[6] = thor::game::P46_4_06BA7E_TRIG_ARG6;
    c.r[5] = thor::game::P46_4_06BA7E_TRIG_ARG5;
    c.r[4] = obj;
    c.r[3] = thor::game::P46_4_06BA7E_TRIG_CALLEE;
    native_jsr(c, thor::game::P46_4_06BA7E_TRIG_RET, c.r[3]);
    c.r[0] = 1u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606FB46` (poll-loop calling `0x0606FA24`).
 *
 * Loops calling `0x0606FA24(r4)` while `*(uint32_t*)(*(r4) + 52 + 0x9C) != 0`.
 * Preserves `r12`, `r13`, `r14`, `pr`, and `SH2_POLL(c)` on the backward loop edge.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_loop_0606FB46(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r12 = c.r[12];
    c.r[14] = thor::game::P46_4_06FB46_CALLEE;
    c.r[13] = c.r[4];
    c.r[4] = ld32(c.r[13]);
    c.r[12] = c.r[4] + thor::game::P46_4_06FB46_BASE_BIAS;
    for (;;) {
        c.r[0] = ld32(c.r[12] + thor::game::P46_4_06FB46_COND_OFF);
        c.t = (c.r[0] & c.r[0]) == 0u;
        if (c.t) {
            break;
        }
        SH2_POLL(c);
        c.r[4] = c.r[13];
        native_jsr(c, thor::game::P46_4_06FB46_RET, c.r[14]);
    }
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060790F0` (lookup + append to table on -1 miss).
 *
 * Calls `0x060790BC(r4)`. If `r0 == 0xFFFFFFFF`, appends original `r4` to the
 * table at `*(0x06088504) + 52` (count at `+0x60`) and increments the count.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_lookup_append_060790F0(SH2Context& c) {
    const uint32_t orig_r4 = c.r[4];
    native_jsr(c, thor::game::P46_4_0790F0_RET, thor::game::P46_4_0790F0_CALLEE);
    c.t = (c.r[0] == 0xFFFFFFFFu);
    c.r[4] = c.r[0];
    if (c.t) {
        c.r[4] = ld32(thor::game::P46_4_0790F0_TABLE_PTR) + thor::game::P46_4_0790F0_TABLE_BIAS;
        c.r[3] = ld32(c.r[4] + thor::game::P46_4_0790F0_COUNT_OFF);
        const uint32_t slot_addr = thor::game::p46_4_table_slot_addr_060790F0(c.r[4], c.r[3]);
        st32(slot_addr, orig_r4);
        c.r[3] = ld32(c.r[4] + thor::game::P46_4_0790F0_COUNT_OFF) + 1u;
        st32(c.r[4] + thor::game::P46_4_0790F0_COUNT_OFF, c.r[3]);
        c.r[2] = c.r[4];
        c.r[1] = orig_r4;
        c.r[0] = thor::game::P46_4_0790F0_COUNT_OFF;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607EB9C` (struct init + check + conditional tail call).
 *
 * Stores `r5` at `r4 + 24`, invokes `0x06071AE4` (custom ABI: `r0=6, r1=r4+16, r2=r6`),
 * then invokes `0x0607F33C(r4=*(r4+12), r7=0, [sp]=0)`. Returns if non-zero, else
 * tail-calls `0x0607FC6E`. Preserves `r14`, `pr`, and `r15` stack balance.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_struct_init_0607EB9C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[2] = c.r[6];
    c.r[14] = c.r[4];
    st32(c.r[14] + thor::game::P46_4_07EB9C_FIELD24_OFF, c.r[5]);
    c.r[1] = c.r[14] + thor::game::P46_4_07EB9C_FIELD16_OFF;
    c.r[0] = thor::game::P46_4_07EB9C_COPY_COUNT;
    c.r[3] = thor::game::P46_4_07EB9C_CALLEE1;
    native_jsr(c, thor::game::P46_4_07EB9C_RET1, c.r[3]);
    c.r[2] = 0u;
    c.r[7] = 0u;
    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[4] = ld32(c.r[14] + thor::game::P46_4_07EB9C_FIELD12_OFF);
    c.r[3] = thor::game::P46_4_07EB9C_CALLEE2;
    native_jsr(c, thor::game::P46_4_07EB9C_RET2, c.r[3]);
    c.r[15] += 4u;
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0u;
    if (!c.t) {
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[3] = thor::game::P46_4_07EB9C_TAIL_CALLEE;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x060814DE` (12-byte stack packet dispatch, cmd 0x11).
 *
 * Allocates a 12-byte guest stack frame, saves `r4` at `[sp]`, calls `0x06081898(sp+4)`,
 * writes `0x11` at `sp+4`, calls `0x0608145E(saved_r4, sp+5)`, calls `0x060818AE(0, sp+4)`,
 * and frees the 12-byte frame.
 *
 * @param c Active Master SH-2 context.
 */
inline void p46_4_packet_dispatch_060814DE(SH2Context& c) {
    c.r[15] -= thor::game::P46_4_0814DE_FRAME_BYTES;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 4u;
    c.r[3] = thor::game::P46_4_0814DE_CALLEE1;
    native_jsr(c, thor::game::P46_4_0814DE_RET1, c.r[3]);
    c.r[2] = c.r[15] + 4u;
    c.r[3] = thor::game::P46_4_0814DE_CMD_ID;
    st8(c.r[2], c.r[3]);
    c.r[5] = c.r[15] + 5u;
    c.r[4] = ld32(c.r[15]);
    native_jsr(c, thor::game::P46_4_0814DE_RET2, thor::game::P46_4_0814DE_CALLEE2);
    c.r[5] = c.r[15] + 4u;
    c.r[4] = 0u;
    c.r[3] = thor::game::P46_4_0814DE_CALLEE3;
    native_jsr(c, thor::game::P46_4_0814DE_RET3, c.r[3]);
    c.r[15] += thor::game::P46_4_0814DE_FRAME_BYTES;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P46 Packet-4 native overrides by guest PC.
 *
 * Preserves `c.r[15]` stack balance, callee-saved registers (`r12`, `r13`, `r14`, `pr`),
 * `c.t`, and `SH2_POLL(c)` on backward loop edges. Returns `false` on `default:`
 * to fall back to the interpreter/AOT body.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back.
 */
inline bool handle_p46_4_game_func(SH2Context& c, uint32_t addr) {
    // 0x060790F0, 0x060814DE stay on SaturnKit fallback (diverged on route9/route10).
    switch (addr) {
        case 0x060149CAu: { p46_4_poll_scsp_060149CA(c); return true; }
        case 0x060356B8u: { p46_4_update_obj_060356B8(c); return true; }
        case 0x0603A490u: { p46_4_clear_flags_0603A490(c); return true; }
        case 0x0604D282u: { p46_4_sub_rng_0604D282(c); return true; }
        case 0x06053E48u: { p46_4_propagate_list_06053E48(c); return true; }
        case 0x0605FB98u: { p46_4_cond_timer_0605FB98(c); return true; }
        case 0x06067A0Eu: { p46_4_setup_obj_06067A0E(c); return true; }
        case 0x0606BA7Eu: { p46_4_check_trigger_0606BA7E(c); return true; }
        case 0x0606FB46u: { p46_4_loop_0606FB46(c); return true; }
        case 0x0607EB9Cu: { p46_4_struct_init_0607EB9C(c); return true; }
        default:
            return false;
    }
}

} // namespace thor::probe
