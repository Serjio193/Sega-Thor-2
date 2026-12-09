#pragma once
/**
 * @file oth2_native_game_p46_1.hpp
 * @brief Direct-call native overrides for P46 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E7918`, `0x0601C652`, `0x06037680`, `0x0603F6EE`, `0x0604FA82`,
 * `0x06057C1C`, `0x06060606`, `0x0606859E`, `0x0606E1C4`, `0x06078A44`,
 * `0x06079AFA`, `0x0607FA6E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p46_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x002E7918` (copy 64-byte VDP1 glyph from `0x05C1E400` to `0x25C30000`).
 */
inline void p46_1_f_002E7918(SH2Context& c) {
    c.r[3] = thor::game::P46_1_ADDR_GLYPH_SRC_BASE;
    c.r[2] = thor::game::P46_1_ADDR_VRAM_DST_BASE;
    c.r[5] = thor::game::p46_1_glyph_src_addr(static_cast<uint8_t>(c.r[5] & 0xFFu));
    c.r[6] = thor::game::p46_1_vram_dst_addr(static_cast<uint16_t>(c.r[4] & 0xFFFFu));
    c.r[4] = 16u;
    for (;;) {
        c.r[4] -= 2u;
        c.r[2] = ld32(c.r[5]);
        c.r[5] += 4u;
        c.t = (c.r[4] == 0u);
        st32(c.r[6], c.r[2]);
        c.r[6] += 4u;
        c.r[2] = ld32(c.r[5]);
        c.r[5] += 4u;
        st32(c.r[6], c.r[2]);
        c.r[6] += 4u;
        if (c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0601C652` (clamp-add `int16` delta to stride-6 array until sentinel `< 0`).
 */
inline void p46_1_f_0601C652(SH2Context& c) {
    c.r[0] = 0u;
    c.r[7] = static_cast<uint32_t>(thor::game::P46_1_CLAMP_MAX);
    const int16_t delta = static_cast<int16_t>(c.r[5]);
    for (;;) {
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[4]))));
        c.t = static_cast<int32_t>(c.r[2]) >= 0;
        if (!c.t) {
            break;
        }
        SH2_POLL(c);
        const int16_t cur = static_cast<int16_t>(ld16(c.r[4]));
        const int16_t clamped = thor::game::p46_1_clamp_add_0_90(cur, delta);
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(clamped));
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(delta));
        c.t = true; // Matches final cmp/gt or cmp/pz before store path.
        st16(c.r[4], c.r[6]);
        c.r[4] += thor::game::P46_1_ENTRY_STRIDE_6;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06037680` (check `@(0x80, r4) < 0` -> tail `0x06035D5C`, else `0x06036C34` + tail `0x06035DAA`).
 */
inline void p46_1_f_06037680(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P46_1_OFF_OBJ_TIMER80;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P46_1_PARAM_ERR_41;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P46_1_FUNC_06035D5C;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[2]);
        return;
    }
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P46_1_RET_0603769E, thor::game::P46_1_FUNC_06036C34);
    c.r[5] = c.r[0];
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P46_1_FUNC_06035DAA;
    c.r[6] = thor::game::P46_1_PARAM_06037680_R6;
    c.r[7] = thor::game::P46_1_PARAM_06037680_R7;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0603F6EE` (sub-struct `+0xD4` word12/14 update via 3 helper calls).
 */
inline void p46_1_f_0603F6EE(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r4 = c.r[4];
    c.r[14] = c.r[4] + thor::game::P46_1_OFF_SUBSTRUCT_D4;
    c.r[3] = thor::game::P46_1_OFF_SUBSTRUCT_D4;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P46_1_OFF_D4_WORD12))));
    c.r[4] = c.r[0];
    c.r[2] = thor::game::P46_1_FUNC_0601B18C;
    native_jsr(c, thor::game::P46_1_RET_0603F704, c.r[2]);

    c.r[4] = saved_r4;
    c.r[6] = thor::game::P46_1_PARAM_0603F6EE_R6;
    c.r[3] = thor::game::P46_1_FUNC_0601B5C6;
    c.r[5] = c.r[0];
    c.r[7] = thor::game::P46_1_PARAM_0603F6EE_R7;
    native_jsr(c, thor::game::P46_1_RET_0603F710, c.r[3]);

    c.r[2] = thor::game::P46_1_FUNC_0601B1BA;
    c.r[4] = c.r[0];
    native_jsr(c, thor::game::P46_1_RET_0603F716, c.r[2]);

    st16(c.r[14] + thor::game::P46_1_OFF_D4_WORD12, c.r[0]);
    st16(c.r[14] + thor::game::P46_1_OFF_D4_WORD14, c.r[0]);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604FA82` (if `*(int16_t*)0x06088B0A & 1`, call `0x0601CA9E` with stack arg).
 */
inline void p46_1_f_0604FA82(SH2Context& c) {
    const uint32_t sub_ptr = c.r[4] + thor::game::P46_1_OFF_SUBSTRUCT_D4;
    c.r[2] = thor::game::P46_1_ADDR_FLAG_06088B0A;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[2]))));
    c.t = (c.r[0] & 0x1u) == 0u;
    if (!c.t) {
        c.r[3] = thor::game::P46_1_PARAM_0604FA82_STK;
        c.r[6] = thor::game::P46_1_PARAM_0604FA82_R6;
        c.r[1] = thor::game::P46_1_FUNC_0601CA9E;
        c.r[15] -= 4u;
        st32(c.r[15], c.r[3]); // 5th argument passed on stack at @r15.
        c.r[7] = thor::game::P46_1_PARAM_0604FA82_R7;
        c.r[5] = sub_ptr + thor::game::P46_1_OFF_D4_WORD12;
        native_jsr(c, thor::game::P46_1_RET_0604FAA4, c.r[1]);
        c.r[15] += 4u;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06057C1C` (conditional store of `0x0601C4E4` result to `@(0xD4, r4)`).
 */
inline void p46_1_f_06057C1C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r8 = c.r[8];
    c.r[5] = 2u;
    c.r[14] = c.r[4];
    const uint32_t out_ptr = c.r[14] + thor::game::P46_1_OFF_SUBSTRUCT_D4;
    c.r[3] = thor::game::P46_1_FUNC_0601A4C6;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P46_1_RET_06057C34, c.r[3]);
    c.r[5] = c.r[0];
    c.t = (c.r[5] == 0u);
    if (!c.t) {
        c.r[8] = out_ptr;
        c.r[3] = thor::game::P46_1_FUNC_0601C4E4;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P46_1_RET_06057C42, c.r[3]);
        st32(c.r[8], c.r[0]);
    }
    c.r[8] = saved_r8;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06060606` (shared tail: `macl >> 4` store, `jsr @r3`, scaled store, pop frame).
 */
inline void p46_1_f_06060606(SH2Context& c) {
    c.r[1] += c.r[14];
    c.t = ((c.macl >> 3) & 1u) != 0u;
    c.r[0] = thor::game::p46_1_sar4(c.macl);
    st32(c.r[1], c.r[0]);
    c.r[4] = ld32(c.r[13]);
    native_jsr(c, thor::game::P46_1_RET_06060618, c.r[3]);
    c.r[2] = thor::game::P46_1_SCALE_MUL_35;
    c.r[1] = thor::game::P46_1_OFF_OUT_68 + c.r[14];
    c.macl = c.r[0] * c.r[2];
    c.t = ((c.macl >> 3) & 1u) != 0u;
    c.r[0] = thor::game::p46_1_sar4(c.macl);
    st32(c.r[1], c.r[0]);
    // Shared tail epilogue: pops macl, pr, r13, r14 pushed by caller/predecessor.
    c.macl = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606859E` (check `+(0xD4+6)` flags, clear `+(0xD4+4)` after optional `0x060181E4`).
 */
inline void p46_1_f_0606859E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[3] = thor::game::P46_1_FLAG_BIT6_MASK;
    c.r[14] = c.r[4] + thor::game::P46_1_OFF_SUBSTRUCT_D4;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(c.r[14] + thor::game::P46_1_OFF_D4_BYTE6))));
    c.r[5] = c.r[0];
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[5])));
    c.t = (c.r[3] & c.r[4]) == 0u;
    if (c.t) {
        c.r[1] = thor::game::P46_1_FLAG_BIT0_MASK;
        c.t = (c.r[4] & c.r[1]) == 0u;
        if (!c.t) {
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[14] + thor::game::P46_1_OFF_D4_WORD4))));
            c.r[4] = c.r[0];
            c.r[3] = thor::game::P46_1_FUNC_060181E4;
            native_jsr(c, thor::game::P46_1_RET_060685C0, c.r[3]);
        }
        c.r[0] = 0u;
        st16(c.r[14] + thor::game::P46_1_OFF_D4_WORD4, c.r[0]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E1C4` (null-checked descriptor validation + tail `0x0606F81C`).
 */
inline void p46_1_f_0606E1C4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.t = (c.r[14] == 0u);
    if (c.t) {
        c.r[4] = thor::game::P46_1_ERR_CODE_504;
        c.r[3] = thor::game::P46_1_FUNC_0606F518;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[2] = ld32(c.r[14]);
    c.r[0] = ld32(c.r[2] + thor::game::P46_1_OFF_DESC_LONG140);
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[4] = thor::game::P46_1_ERR_CODE_202;
        c.r[3] = thor::game::P46_1_FUNC_0606F518;
        native_jsr(c, thor::game::P46_1_RET_0606E1EA, c.r[3]);
    }
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P46_1_FUNC_0606F81C;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06078A44` (null-checked handle test via `0x0607907E`).
 */
inline void p46_1_f_06078A44(SH2Context& c) {
    const uint32_t saved_r4 = c.r[4];
    c.r[0] = c.r[4];
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[4] = thor::game::P46_1_ERR_NULL_HANDLE;
        native_tail_jmp(c, thor::game::P46_1_FUNC_0607907E);
        return;
    }
    c.r[4] = 0u;
    native_jsr(c, thor::game::P46_1_RET_06078A5C, thor::game::P46_1_FUNC_0607907E);
    c.r[0] = ld32(saved_r4 + thor::game::P46_1_OFF_HANDLE_WORD8);
    c.t = (c.r[0] == 0u);
    c.r[0] = c.t ? 1u : 0u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06079AFA` (16-byte stack-buffer lookup + MSB `0x80000000` flag set).
 */
inline void p46_1_f_06079AFA(SH2Context& c) {
    c.r[15] -= 16u;
    st32(c.r[15] + 8u, c.r[4]);
    st32(c.r[15] + 12u, c.r[5]);
    c.r[4] = c.r[15] + 4u;
    c.r[5] = c.r[15];
    native_jsr(c, thor::game::P46_1_RET_06079B0A, thor::game::P46_1_FUNC_0607A65C);
    c.r[6] = ld32(c.r[15] + 12u);
    c.r[5] = ld32(c.r[15] + 8u);
    c.r[4] = ld32(c.r[15] + 4u);
    native_jsr(c, thor::game::P46_1_RET_06079B12, thor::game::P46_1_FUNC_0607A704);
    c.r[2] = ld32(c.r[15]);
    c.r[1] = thor::game::P46_1_MSB_FLAG_MASK;
    c.r[3] = ld32(c.r[2]) | c.r[1];
    st32(c.r[2], c.r[3]);
    c.r[15] += 16u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607FA6E` (12-byte stack-buffer query via `0x06080C38` & `0x060806FE`).
 */
inline void p46_1_f_0607FA6E(SH2Context& c) {
    c.r[15] -= 12u;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15] + 8u;
    c.r[4] = c.r[15] + 4u;
    c.r[3] = thor::game::P46_1_FUNC_06080C38;
    native_jsr(c, thor::game::P46_1_RET_0607FA80, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] == 0u);
    if (!c.t) {
        c.r[15] += 12u;
        c.r[0] = thor::game::P46_1_ERR_CODE_NEG10;
        c.pc = c.pr;
        return;
    }
    native_jsr(c, thor::game::P46_1_RET_0607FA92, thor::game::P46_1_FUNC_060806FE);
    c.r[0] = ld32(c.r[15]);
    c.r[15] += 12u;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P46 Packet-1 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p46_1_game_func(SH2Context& c, uint32_t addr) {
    // 0x0607FA6E stays on SaturnKit fallback.
    switch (addr) {
        case 0x002E7918u: p46_1_f_002E7918(c); return true;
        case 0x0601C652u: p46_1_f_0601C652(c); return true;
        case 0x06037680u: p46_1_f_06037680(c); return true;
        case 0x0603F6EEu: p46_1_f_0603F6EE(c); return true;
        case 0x0604FA82u: p46_1_f_0604FA82(c); return true;
        case 0x06057C1Cu: p46_1_f_06057C1C(c); return true;
        case 0x06060606u: p46_1_f_06060606(c); return true;
        case 0x0606859Eu: p46_1_f_0606859E(c); return true;
        case 0x0606E1C4u: p46_1_f_0606E1C4(c); return true;
        case 0x06078A44u: p46_1_f_06078A44(c); return true;
        case 0x06079AFAu: p46_1_f_06079AFA(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
