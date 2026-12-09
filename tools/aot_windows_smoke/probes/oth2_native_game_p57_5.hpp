#pragma once
/**
 * @file oth2_native_game_p57_5.hpp
 * @brief Direct-call native overrides for P57 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602AC4C`, `0x060349B8`, `0x0604EC1E`, `0x06053608`, `0x06053B98`,
 * `0x06054BB6`, `0x06054C34`, `0x060620D2`, `0x0606520C`, `0x0606701E`,
 * `0x060672F0`, `0x0606CB90`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p57_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606701E` (mid-function entry: expects `r0`, `r14`, and saved `r14` at `@r15`).
inline void p57_5_f_0606701E(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    const uint32_t obj = c.r[14];
    const int16_t check = static_cast<int16_t>(ld16(obj + c.r[0]));
    if (check < 0) {
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x0606702Eu, thor::game::P57_5_FUNC_0600B1E6);
        st8(obj + thor::game::P57_5_OFF_OBJ_BYTE5F, 2u);
        st8(obj + thor::game::P57_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE7) | 13u);
        st16(obj + thor::game::P57_5_OFF_OBJ_WORD80, 0x00F0u);
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06067048u, thor::game::P57_5_FUNC_06066C20);
    if (c.r[0] != 0u) {
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }
    const int16_t timer = static_cast<int16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P57_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    if (timer > 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_5_FUNC_0600E380);
        return;
    }
    c.r[6] = thor::game::P57_5_TBL_060862B8;
    c.r[5] = 9u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_5_FUNC_0601BF98);
}

/// @brief Native override for `0x060672F0`.
inline void p57_5_f_060672F0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x06067306u, thor::game::P57_5_FUNC_0600B1E6);
        st8(obj + thor::game::P57_5_OFF_OBJ_BYTE5F, 3u);
        st8(obj + thor::game::P57_5_OFF_OBJ_BYTE7, 2u);
        st8(obj + thor::game::P57_5_OFF_OBJ_BYTE5E, ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE5E) | 1u);
        c.r[5] = 29u;
        c.r[4] = obj;
        native_jsr(c, 0x06067322u, thor::game::P57_5_FUNC_06017010);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_5_FUNC_060180C8);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06067332u, thor::game::P57_5_FUNC_0601A94A);
    if (c.r[0] != 0u) {
        c.r[6] = thor::game::P57_5_TBL_060862E0;
        c.r[5] = 3u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_5_FUNC_0601BF98);
        return;
    }
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_5_FUNC_060671B0);
}

/// @brief Native override for `0x0604EC1E` (mid-function entry: expects `r0`, `r3`, `r13`, `r14`, and saved `r14`/`r13` on stack).
inline void p57_5_f_0604EC1E(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    const uint32_t r13 = c.r[13];
    const uint32_t r14 = c.r[14] + r13;
    c.r[14] = r14;
    const uint32_t base_val = static_cast<uint32_t>(ld8(r13 + c.r[0])) - 5u;
    st8(r14 + thor::game::P57_5_OFF_OBJ_BYTEB, 24u);
    st16(r14 + thor::game::P57_5_OFF_OBJ_POS_Y, static_cast<uint16_t>((base_val << 6) + c.r[3]));
    st8(r14 + thor::game::P57_5_OFF_OBJ_BYTE1, static_cast<uint8_t>(base_val + 1u));
    c.r[4] = base_val;
    native_jsr(c, 0x0604EC44u, thor::game::P57_5_FUNC_06009F44);
    if ((c.r[0] & 1u) != 0u) {
        const int8_t b1 = static_cast<int8_t>(ld8(r14 + thor::game::P57_5_OFF_OBJ_BYTE1));
        st8(r14 + thor::game::P57_5_OFF_OBJ_BYTE1, static_cast<uint8_t>(-b1));
    }
    const uint32_t target = ld32(r13 + thor::game::P57_5_OFF_OBJ_PTR_C0);
    st32(c.r[15], target);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + thor::game::P57_5_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + thor::game::P57_5_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P57_5_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P57_5_OFF_OBJ_POS_X)));
    native_jsr(c, 0x0604EC6Au, thor::game::P57_5_FUNC_0601B44C);
    st16(r14 + thor::game::P57_5_OFF_OBJ_POS_X, static_cast<uint16_t>(c.r[0]));
    st8(r14 + thor::game::P57_5_OFF_OBJ_BYTE17, 0u);
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x06054BB6`.
inline void p57_5_f_06054BB6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P57_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x06054BD2u, thor::game::P57_5_FUNC_0600B1E6);
        st16(sub + 36u, 0x00BEu);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06054BDEu, thor::game::P57_5_FUNC_06054A58);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06054BE6u, thor::game::P57_5_FUNC_06054834);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06054BEEu, thor::game::P57_5_FUNC_060548B8);
    if (static_cast<int16_t>(ld16(sub + 8u)) >= 18) {
        c.r[6] = thor::game::P57_5_TBL_06085EE0;
        c.r[5] = 19u;
        c.r[4] = obj;
        native_jsr(c, 0x06054C00u, thor::game::P57_5_FUNC_0601BF98);
    }
    c.r[5] = 27u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_5_FUNC_060547F6);
}

/// @brief Native override for `0x06054C34`.
inline void p57_5_f_06054C34(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P57_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        native_jsr(c, 0x06054C50u, thor::game::P57_5_FUNC_0600B1E6);
        st16(sub + 36u, 0x00B4u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06054C5Cu, thor::game::P57_5_FUNC_06054A58);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06054C64u, thor::game::P57_5_FUNC_06054834);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06054C6Cu, thor::game::P57_5_FUNC_060548B8);
    if (static_cast<int16_t>(ld16(sub + 8u)) >= 36) {
        c.r[6] = thor::game::P57_5_TBL_06085EE0;
        c.r[5] = 20u;
        c.r[4] = obj;
        native_jsr(c, 0x06054C7Eu, thor::game::P57_5_FUNC_0601BF98);
    }
    c.r[5] = 27u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_5_FUNC_060547F6);
}

/// @brief Native override for `0x060620D2`.
inline void p57_5_f_060620D2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P57_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_5_FUNC_06062B08);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060620F8u, thor::game::P57_5_FUNC_0606137A);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(ld16(sub + 28u)) == 0) {
        c.r[6] = 115u;
        c.r[5] = 240u;
        c.r[4] = obj;
        native_jsr(c, 0x0606210Eu, thor::game::P57_5_FUNC_06061578);
    }
    c.r[7] = 4u;
    c.r[6] = 32u;
    c.r[5] = 12u;
    c.r[4] = obj;
    native_jsr(c, 0x06062118u, thor::game::P57_5_FUNC_06062A0E);
    if (c.r[0] != 0u) {
        c.r[5] = 120u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_5_FUNC_06062E7C);
    }
}

/// @brief Native override for `0x0606CB90`.
inline void p57_5_f_0606CB90(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P57_5_OFF_SUBSTRUCT_D4;
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0606CBA6u, thor::game::P57_5_FUNC_0600E380);
    if ((ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE5) & 4u) != 0u &&
        static_cast<int16_t>(ld16(obj + thor::game::P57_5_OFF_OBJ_WORD52)) == 16) {
        st8(obj + thor::game::P57_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE7) | 1u);
        c.r[6] = 32u;
        c.r[5] = 0x00C3u;
        c.r[4] = obj;
        native_jsr(c, 0x0606CBC4u, thor::game::P57_5_FUNC_06013924);
        st8(sub + 42u, 1u);
    }
    if ((ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P57_5_OFF_OBJ_WORD7E, 7u);
        st16(obj + thor::game::P57_5_OFF_OBJ_WORD4C, 3u);
        st16(obj + thor::game::P57_5_OFF_OBJ_WORD80, 0x00F0u);
    }
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_5_FUNC_0606CB18);
}

/// @brief Native override for `0x0602AC4C`.
inline void p57_5_f_0602AC4C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x0602AC56u, thor::game::P57_5_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0602AC62u, thor::game::P57_5_FUNC_0600E380);
    if (static_cast<int16_t>(ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80)) != 0) {
        const int16_t timer = static_cast<int16_t>(
            static_cast<int16_t>(ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80)) - 1);
        st16(obj + thor::game::P57_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer != 0) {
            st16(obj + thor::game::P57_5_OFF_OBJ_WORD50,
                static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P57_5_OFF_OBJ_WORD50)) + 1));
        } else {
            st16(obj + thor::game::P57_5_OFF_OBJ_WORD50, 1u);
            c.r[6] = 32u;
            c.r[5] = 1u;
            c.r[4] = obj;
            native_jsr(c, 0x0602AC94u, thor::game::P57_5_FUNC_06013924);
        }
    }
    if ((ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_5_FUNC_0602A254);
    }
}

/// @brief Native override for `0x060349B8` (dispatches continuations `0x060349FC` / `0x06034A12` with `[pr, r14]` on stack).
inline void p57_5_f_060349B8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = obj;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80));
    if (timer >= 0) {
        c.r[0] = thor::game::P57_5_OFF_OBJ_WORD80;
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(timer));
        native_tail_jmp(c, thor::game::P57_5_FUNC_060349FC);
        return;
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x060349CEu, thor::game::P57_5_FUNC_0600B1E6);
    const int8_t next_b7 = static_cast<int8_t>(ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE7)) | 5;
    st8(obj + thor::game::P57_5_OFF_OBJ_BYTE7, static_cast<uint8_t>(next_b7));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(next_b7));
    native_tail_jmp(c, thor::game::P57_5_FUNC_06034A12);
}

/// @brief Native override for `0x0606520C`.
inline void p57_5_f_0606520C(SH2Context& c) {
    if (static_cast<int8_t>(ld8(thor::game::P57_5_PTR_06088B01)) == 0) {
        return;
    }
    st8(thor::game::P57_5_PTR_06088B01, 0u);
    if (static_cast<int16_t>(ld16(thor::game::P57_5_PTR_06088F3C)) <= 0) {
        st16(thor::game::P57_5_PTR_06088AFE, 0xFFFFu);
        return;
    }
    const int16_t idx = static_cast<int16_t>(ld16(thor::game::P57_5_PTR_06088AFE));
    if (idx < 1 || idx > 6) {
        return;
    }
    const uint32_t off = thor::game::p57_5_table_offset(idx);
    c.r[4] = ld32(thor::game::P57_5_TBL_060861F8 + off);
    native_jsr(c, 0x06065252u, thor::game::P57_5_FUNC_0600A0F8);
    c.r[5] = thor::game::P57_5_PTR_060B3D18;
    c.r[4] = thor::game::P57_5_PTR_06088F3C;
    native_tail_jmp(c, thor::game::P57_5_FUNC_060147D4);
}

/// @brief Native override for `0x06053608`.
inline void p57_5_f_06053608(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80)) < 0) {
        const uint32_t sub = obj + thor::game::P57_5_OFF_SUBSTRUCT_D4;
        const int8_t b18 = static_cast<int8_t>(ld8(sub + 18u));
        c.r[5] = thor::game::p57_5_anim_id_5x_add_42(b18);
        c.r[4] = obj;
        native_jsr(c, 0x06053632u, thor::game::P57_5_FUNC_0600B1E6);
        st8(obj + thor::game::P57_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE7) | 16u);
        st16(obj + thor::game::P57_5_OFF_OBJ_WORD2, 4u);
        st16(obj + thor::game::P57_5_OFF_OBJ_WORD76, 1u);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_5_FUNC_06054248);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06053650u, thor::game::P57_5_FUNC_06053AB8);
    c.r[4] = obj;
    native_jsr(c, 0x06053654u, thor::game::P57_5_FUNC_06054360);
    if ((ld8(obj + thor::game::P57_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj, 0u);
        st16(thor::game::P57_5_PTR_06096A5C, 0u);
    }
}

/// @brief Native override for `0x06053B98` (dispatches continuation `0x06053BD4` with `[pr, r13, r14]` on stack).
inline void p57_5_f_06053B98(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P57_5_OFF_OBJ_WORD80));
    if (timer >= 0) {
        c.r[15] -= 4u;
        st32(c.r[15], c.r[14]);
        c.r[14] = obj;
        c.r[15] -= 4u;
        st32(c.r[15], c.r[13]);
        c.r[15] -= 4u;
        st32(c.r[15], c.pr);
        c.r[0] = thor::game::P57_5_OFF_OBJ_WORD80;
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(timer));
        native_tail_jmp(c, thor::game::P57_5_FUNC_06053BD4);
        return;
    }
    c.r[5] = 79u;
    c.r[4] = obj;
    native_jsr(c, 0x06053BB0u, thor::game::P57_5_FUNC_0600B1E6);
    st16(obj + thor::game::P57_5_OFF_OBJ_WORD2, 4u);
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_5_FUNC_06054248);
}

/// @brief Dispatch P57 Packet-5 native overrides (`12` functions).
inline bool handle_p57_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0602AC4Cu: p57_5_f_0602AC4C(c); return true;
        // 0x060349B8, 0x06053B98 (continuations) and 0x0604EC1E, 0x0606701E (mid-func) on AOT fallback.
        case 0x06053608u: p57_5_f_06053608(c); return true;
        case 0x06054BB6u: p57_5_f_06054BB6(c); return true;
        case 0x06054C34u: p57_5_f_06054C34(c); return true;
        case 0x060620D2u: p57_5_f_060620D2(c); return true;
        // 0x0606520C excluded (route11 crash).
        case 0x060672F0u: p57_5_f_060672F0(c); return true;
        case 0x0606CB90u: p57_5_f_0606CB90(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
