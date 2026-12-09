#pragma once
/**
 * @file oth2_native_game_p47_2.hpp
 * @brief Direct-call native overrides for P47 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602B3E2`, `0x0603A5A6`, `0x060476B0`, `0x06044458`, `0x0600E1E4`,
 * `0x06049C2E`, `0x0607D816`, `0x06004506`, `0x0604F926`, `0x0606AC6C`,
 * `0x0603EA96`, `0x0604FA48`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p47_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x0602B3E2` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_2_f_0602B3E2(SH2Context& c) {
    c.r[3] = thor::game::P47_2_FUNC_06018CC0;
    c.r[5] = thor::game::P47_2_PARAM_R5_2;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0603A5A6` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_2_f_0603A5A6(SH2Context& c) {
    c.r[3] = thor::game::P47_2_FUNC_06018CC0;
    c.r[5] = thor::game::P47_2_PARAM_R5_2;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x060476B0` (tail-call `0x06018CC0` with `r5 = 0`).
 */
inline void p47_2_f_060476B0(SH2Context& c) {
    c.r[3] = thor::game::P47_2_FUNC_06018CC0;
    c.r[5] = thor::game::P47_2_PARAM_R5_0;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06044458` (tail-call `0x0601A854` with `r5 = 2, r6 = 0`).
 */
inline void p47_2_f_06044458(SH2Context& c) {
    c.r[3] = thor::game::P47_2_FUNC_0601A854;
    c.r[6] = thor::game::P47_2_PARAM_R6_0;
    c.r[5] = thor::game::P47_2_PARAM_R5_2;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0600E1E4` (call `0x0600E02C`, mask 20-bit `r0` -> `r4`, tail `0x0600E1F8`).
 */
inline void p47_2_f_0600E1E4(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]); // Preserve stack slot layout across 0x0600E02C.
    native_jsr(c, thor::game::P47_2_RET_0600E1EE, thor::game::P47_2_FUNC_0600E02C);
    c.r[15] += 4u;
    c.r[4] = c.r[0] & thor::game::P47_2_ADDR_MASK_20BIT;
    native_tail_jmp(c, thor::game::P47_2_FUNC_0600E1F8);
}

/**
 * @brief Native override for `0x06049C2E` (call `0x0600E380(obj, 4)`, then update `+0`/`+0x4C` if bit 0 of `+5` set).
 */
inline void p47_2_f_06049C2E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P47_2_FUNC_0600E380;
    c.r[5] = thor::game::P47_2_PARAM_R5_4;
    native_jsr(c, thor::game::P47_2_RET_06049C3A, c.r[3]);

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(c.r[14] + thor::game::P47_2_OFF_OBJ_FLAGS5))));
    c.t = (c.r[0] & 0x1u) == 0u;
    if (!c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(ld16(c.r[14] + thor::game::P47_2_OFF_OBJ_WORD4C))));
        c.t = (c.r[0] == static_cast<uint32_t>(thor::game::P47_2_STATE_30));
        if (c.t) {
            c.r[2] = 0u;
            st16(c.r[14], c.r[2]);
        }
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(ld16(c.r[14] + thor::game::P47_2_OFF_OBJ_WORD4C))));
        c.t = (c.r[0] == static_cast<uint32_t>(thor::game::P47_2_STATE_29));
        if (c.t) {
            c.r[2] = static_cast<uint32_t>(thor::game::P47_2_STATE_30);
            c.r[0] = thor::game::P47_2_OFF_OBJ_WORD4C;
            st16(c.r[14] + c.r[0], c.r[2]);
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607D816` (increment `r4 += 12`, dispatch via `0x06082C7C[idx * 16]`).
 */
inline void p47_2_f_0607D816(SH2Context& c) {
    c.r[4] += thor::game::P47_2_OFF_ARG_12;
    c.r[3] = ld32(c.r[4] + thor::game::P47_2_OFF_IDX_28);
    c.r[0] = ld32(thor::game::p47_2_dispatch_slot_addr(c.r[3]));
    c.r[3] = thor::game::P47_2_ADDR_DISPATCH_TBL;
    c.r[6] = 0u;
    c.r[5] = thor::game::P47_2_PARAM_0607D816_R5;
    native_tail_jmp(c, c.r[0]);
}

/**
 * @brief Native override for `0x06004506` (handshake spin-loops on `0x060864BB`, then call `0x0607A8A8`).
 */
inline void p47_2_f_06004506(SH2Context& c) {
    c.r[4] = 1u;
    for (;;) {
        c.r[3] = thor::game::P47_2_ADDR_SYNC_BYTE;
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[3]))));
        c.t = static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[4]);
        if (!c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[3] = 2u;
    c.r[2] = thor::game::P47_2_ADDR_SYNC_BYTE;
    st8(c.r[2], c.r[3]);
    for (;;) {
        c.r[1] = thor::game::P47_2_ADDR_SYNC_BYTE;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[1]))));
        c.t = (c.r[0] == 2u);
        if (!c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[7] = thor::game::P47_2_ADDR_ARG_0609652C;
    c.r[6] = 2u;
    c.r[3] = thor::game::P47_2_FUNC_0607A8A8;
    c.r[2] = 0u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[2]); // 5th argument (0) passed on stack.
    c.r[5] = thor::game::P47_2_PARAM_06004506_R5;
    c.r[4] = 1u;
    native_jsr(c, thor::game::P47_2_RET_06004530, c.r[3]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604F926` (timer `< 0` -> `0x0600B1E6` + tail `0x06013924`, else clear `+0` if bit 0 of `+5`).
 */
inline void p47_2_f_0604F926(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P47_2_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[14] + c.r[0]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P47_2_FUNC_0600B1E6;
        c.r[5] = thor::game::P47_2_PARAM_0604F926_R5A;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P47_2_RET_0604F93C, c.r[2]);
        c.r[6] = static_cast<uint32_t>(thor::game::P47_2_STATE_30);
        c.r[3] = thor::game::P47_2_FUNC_06013924;
        c.r[5] = thor::game::P47_2_PARAM_0604F926_R5B;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(c.r[14] + thor::game::P47_2_OFF_OBJ_FLAGS5))));
    c.t = (c.r[0] & 0x1u) == 0u;
    if (!c.t) {
        c.r[3] = 0u;
        st16(c.r[14], c.r[3]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606AC6C` (if `@(0x80, r4) < 0`, call `0x0600B1E6(obj, 4)`, copy `+0xD4+6` -> `+0x95`, set `+7 = -106`).
 */
inline void p47_2_f_0606AC6C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P47_2_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[14] + c.r[0]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        const uint32_t sub_ptr = c.r[14] + thor::game::P47_2_OFF_SUBSTRUCT_D4;
        c.r[15] -= 4u;
        st32(c.r[15], sub_ptr); // Spill slot matching original stack frame.
        c.r[5] = thor::game::P47_2_PARAM_R5_4;
        c.r[3] = thor::game::P47_2_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P47_2_RET_0606AC8A, c.r[3]);
        c.r[2] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[1] = thor::game::P47_2_OFF_OBJ_BYTE95;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[2] + thor::game::P47_2_OFF_D4_BYTE6))));
        c.r[1] += c.r[14];
        st8(c.r[1], c.r[0]);
        c.r[0] = thor::game::P47_2_VAL_BYTE_NEG106;
        st8(c.r[14] + thor::game::P47_2_OFF_OBJ_BYTE7, c.r[0]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0603EA96` (call `0x0603EACE`, store `+0xD4+20`, scale `+0x61` -> `+0x6C`).
 */
inline void p47_2_f_0603EA96(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r8 = c.r[8];
    c.r[14] = c.r[4];
    const uint32_t sub_ptr = c.r[14] + thor::game::P47_2_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    st32(c.r[15], sub_ptr); // Preserve stack slot across 0x0603EACE.
    c.r[8] = sub_ptr + thor::game::P47_2_OFF_D4_WORD20;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_2_RET_0603EAAE, thor::game::P47_2_FUNC_0603EACE);
    st16(c.r[8], c.r[0]);
    const uint8_t idx = static_cast<uint8_t>(ld8(c.r[14] + thor::game::P47_2_OFF_OBJ_BYTE61));
    c.r[3] = thor::game::p47_2_scale_idx_256(idx);
    c.r[2] = thor::game::P47_2_SCALE_BASE_256;
    c.r[0] = thor::game::P47_2_OFF_OBJ_WORD6C;
    st16(c.r[14] + c.r[0], c.r[3]);
    c.r[15] += 4u;
    c.r[8] = saved_r8;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604FA48` (if `*(int16_t*)0x06088B0A & 1`, call `0x0601C68C` and `0x0601CA3A`).
 */
inline void p47_2_f_0604FA48(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t obj_ptr = c.r[4];
    c.r[14] = obj_ptr + thor::game::P47_2_OFF_SUBSTRUCT_D4;
    c.r[2] = thor::game::P47_2_ADDR_FLAG_06088B0A;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[2]))));
    c.t = (c.r[0] & 0x1u) == 0u;
    if (!c.t) {
        c.r[4] = c.r[14] + thor::game::P47_2_OFF_D4_WORD12;
        c.r[1] = thor::game::P47_2_FUNC_0601C68C;
        native_jsr(c, thor::game::P47_2_RET_0604FA66, c.r[1]);

        c.r[6] = thor::game::P47_2_PARAM_0604FA48_R6;
        c.r[2] = thor::game::P47_2_FUNC_0601CA3A;
        c.r[3] = thor::game::P47_2_PARAM_0604FA48_STK;
        c.r[15] -= 4u;
        st32(c.r[15], c.r[3]); // 5th argument passed on stack at @r15.
        c.r[7] = thor::game::P47_2_PARAM_0604FA48_R7;
        c.r[5] = c.r[14] + thor::game::P47_2_OFF_D4_WORD12;
        c.r[4] = obj_ptr;
        native_jsr(c, thor::game::P47_2_RET_0604FA78, c.r[2]);
        c.r[15] += 4u;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P47 Packet-2 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p47_2_game_func(SH2Context& c, uint32_t addr) {
    // 0x0603EA96, 0x06049C2E, 0x0604FA48, 0x0606AC6C, 0x0607D816 stay on SaturnKit fallback.
    switch (addr) {
        case 0x0602B3E2u: p47_2_f_0602B3E2(c); return true;
        case 0x0603A5A6u: p47_2_f_0603A5A6(c); return true;
        case 0x060476B0u: p47_2_f_060476B0(c); return true;
        case 0x06044458u: p47_2_f_06044458(c); return true;
        case 0x0600E1E4u: p47_2_f_0600E1E4(c); return true;
        // case 0x06004506u: p47_2_f_06004506(c); return true;
        // case 0x0604F926u: p47_2_f_0604F926(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
