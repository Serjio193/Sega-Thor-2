#pragma once
/**
 * @file oth2_native_game_p56_5.hpp
 * @brief Direct-call native overrides for P56 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602C93A`, `0x0603AA72`, `0x06063548`, `0x06063E76`, `0x06034A1E`,
 * `0x06050630`, `0x06054C92`, `0x0606AD72`, `0x0602DFB8`, `0x06052BD2`,
 * `0x06058E78`, `0x0606526C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p56_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602C93A`.
inline void p56_5_f_0602C93A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x0602C944u, thor::game::P56_5_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0602C950u, thor::game::P56_5_FUNC_0600E380);
    if ((ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE05) & 1u) == 0u) {
        return;
    }
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P56_5_FUNC_0602BE78);
}

/// @brief Native override for `0x0603AA72`.
inline void p56_5_f_0603AA72(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P56_5_OFF_SUBSTRUCT_D4;
    if ((ld32(sub) & 8u) != 0u) {
        c.r[6] = thor::game::P56_5_TBL_06085910;
        c.r[5] = 8u;
        c.r[4] = obj;
        native_jsr(c, 0x0603AA8Eu, thor::game::P56_5_FUNC_0601BF98);
        st32(sub, ld32(sub) & ~8u);
        return;
    }
    if ((ld32(sub) & 1u) != 0u) {
        st32(sub, ld32(sub) & ~1u);
    }
    const int32_t idx = static_cast<int16_t>(ld16(obj + thor::game::P56_5_OFF_OBJ_WORD7E));
    const uint32_t target = ld32(thor::game::P56_5_TBL_06085910 + static_cast<uint32_t>(idx << 2));
    c.r[4] = obj;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x06063548`.
inline void p56_5_f_06063548(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 24u;
        c.r[4] = obj;
        native_jsr(c, 0x0606355Eu, thor::game::P56_5_FUNC_0600B1E6);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_5_FUNC_060180B8);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06063570u, thor::game::P56_5_FUNC_06018090);
    c.r[4] = obj;
    native_jsr(c, 0x06063574u, thor::game::P56_5_FUNC_06063294);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE05) & 1u) != 0u) {
        st16(obj, 0u);
        return;
    }
    c.r[6] = 0x00010000u;
    c.r[5] = 0u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P56_5_FUNC_0606472E);
}

/// @brief Native override for `0x06063E76`.
inline void p56_5_f_06063E76(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 25u;
        c.r[4] = obj;
        native_jsr(c, 0x06063E8Cu, thor::game::P56_5_FUNC_0600B1E6);
        st8(obj + thor::game::P56_5_OFF_OBJ_BYTE07,
            ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE07) | 16u);
        c.r[6] = 30u;
        c.r[5] = 103u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_5_FUNC_06013924);
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_5_OFF_OBJ_WORD52)) == 24
        && (ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE05) & 4u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_5_FUNC_06063ED8);
        return;
    }
    if ((ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE05) & 1u) != 0u) {
        st16(obj, 0u);
    }
}

/// @brief Native override for `0x06034A1E` (shared-prologue entry: expects `r14` pushed on stack, `r14=obj`, `r0=off`).
inline void p56_5_f_06034A1E(SH2Context& c) {
    const uint32_t obj = c.r[14];
    const uint32_t sub = obj + thor::game::P56_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + c.r[0])) < 0) {
        c.r[5] = 3u;
        c.r[4] = obj;
        native_jsr(c, 0x06034A34u, thor::game::P56_5_FUNC_0600B1E6);
        st8(obj + thor::game::P56_5_OFF_OBJ_BYTE07,
            ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE07) | 5u);
        c.r[4] = obj;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, thor::game::P56_5_FUNC_0603481E);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06034A48u, thor::game::P56_5_FUNC_060341EC);
    if (c.r[0] == 0u && (ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE05) & 1u) != 0u) {
        c.r[6] = thor::game::P56_5_TBL_06085788;
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x06034A5Cu, thor::game::P56_5_FUNC_0601BF98);
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 20u)));
        c.r[4] = ld32(sub + 16u);
        native_jsr(c, 0x06034A66u, thor::game::P56_5_FUNC_06004076);
        st32(obj + thor::game::P56_5_OFF_OBJ_VEL_Z, c.r[0]);
    }
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x06050630`.
inline void p56_5_f_06050630(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P56_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 10u;
        c.r[4] = obj;
        native_jsr(c, 0x0605064Eu, thor::game::P56_5_FUNC_0600B1E6);
        st8(obj + thor::game::P56_5_OFF_OBJ_BYTE07,
            ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE07) & 0xEFu);
        st16(obj + thor::game::P56_5_OFF_OBJ_WORD8A, 0u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06050660u, thor::game::P56_5_FUNC_0604FB34);
    if (c.r[0] != 0u || (ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE05) & 1u) == 0u) {
        return;
    }
    st16(sub + 14u, 0u);
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P56_5_FUNC_0604FD36);
}

/// @brief Native override for `0x06054C92`.
inline void p56_5_f_06054C92(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P56_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        c.r[4] = obj;
        native_jsr(c, 0x06054CB0u, thor::game::P56_5_FUNC_0600B1E6);
        st16(sub + 36u, 0x00A0u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06054CC0u, thor::game::P56_5_FUNC_06054A58);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06054CC8u, thor::game::P56_5_FUNC_06054834);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06054CD0u, thor::game::P56_5_FUNC_060548B8);
    c.r[5] = 27u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P56_5_FUNC_060547F6);
}

/// @brief Native override for `0x0606AD72`.
inline void p56_5_f_0606AD72(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        native_jsr(c, 0x0606AD88u, thor::game::P56_5_FUNC_0600B1E6);
        st8(obj + thor::game::P56_5_OFF_OBJ_BYTE07, 0x87u);
        st8(obj + thor::game::P56_5_OFF_OBJ_BYTE5E, 0xFFu);
        st16(obj + thor::game::P56_5_OFF_OBJ_WORD02,
            static_cast<uint16_t>(ld16(obj + thor::game::P56_5_OFF_OBJ_WORD02) | 0x0800u));
        c.r[4] = obj;
        native_jsr(c, 0x0606ADA0u, thor::game::P56_5_FUNC_060180C8);
        c.r[5] = 0xFFFFFFE8u;
        c.r[4] = obj;
        native_jsr(c, 0x0606ADA8u, thor::game::P56_5_FUNC_0601A920);
        st8(obj + thor::game::P56_5_OFF_OBJ_BYTE67, 1u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0606ADB6u, thor::game::P56_5_FUNC_06018090);
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P56_5_FUNC_0606ACFC);
}

/// @brief Native override for `0x06058E78`.
inline void p56_5_f_06058E78(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P56_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x06058E96u, thor::game::P56_5_FUNC_0600B1E6);
        st8(obj + thor::game::P56_5_OFF_OBJ_BYTE07,
            ld8(obj + thor::game::P56_5_OFF_OBJ_BYTE07) | 8u);
        st16(sub + 28u, 0x0160u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06058EAAu, thor::game::P56_5_FUNC_060581A4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06058EB2u, thor::game::P56_5_FUNC_06058ACA);
    c.r[4] = obj;
    native_jsr(c, 0x06058EB6u, thor::game::P56_5_FUNC_06058DA0);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P56_5_FUNC_06058C84);
}

/// @brief Native override for `0x0606526C`.
inline void p56_5_f_0606526C(SH2Context& c) {
    if (static_cast<int16_t>(ld16(thor::game::P56_5_PTR_06088F3C)) <= 0) {
        st16(thor::game::P56_5_PTR_06088AFE, 0xFFFFu);
        return;
    }
    const int16_t slot = static_cast<int16_t>(ld16(thor::game::P56_5_PTR_06088AFE));
    if (!thor::game::p56_5_is_valid_slot(slot)) {
        return;
    }
    c.r[4] = ld32(thor::game::p56_5_slot_entry_addr(slot));
    native_jsr(c, 0x060652A6u, thor::game::P56_5_FUNC_0600A130);
    c.r[5] = thor::game::P56_5_PTR_060B3D18;
    c.r[4] = thor::game::P56_5_PTR_06088F3C;
    native_tail_jmp(c, thor::game::P56_5_FUNC_060147D4);
}

/// @brief Dispatch P56 Packet-5 native overrides (`12` functions; 2 truncated in disasm).
inline bool handle_p56_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0602C93Au: p56_5_f_0602C93A(c); return true;
        case 0x06034A1Eu: p56_5_f_06034A1E(c); return true;
        case 0x0603AA72u: p56_5_f_0603AA72(c); return true;
        case 0x06050630u: p56_5_f_06050630(c); return true;
        case 0x06054C92u: p56_5_f_06054C92(c); return true;
        case 0x06058E78u: p56_5_f_06058E78(c); return true;
        case 0x06063548u: p56_5_f_06063548(c); return true;
        case 0x06063E76u: p56_5_f_06063E76(c); return true;
        case 0x0606526Cu: p56_5_f_0606526C(c); return true;
        case 0x0606AD72u: p56_5_f_0606AD72(c); return true;
        // 0x0602DFB8 excluded to SaturnKit AOT fallback (truncated at 0x0602E048 in p56_disasm_5.txt).
        // 0x06052BD2 excluded to SaturnKit AOT fallback (truncated at 0x06052C68 in p56_disasm_5.txt).
        default: return false;
    }
}

} // namespace thor::probe
