#pragma once
/**
 * @file oth2_native_game_p52_3.hpp
 * @brief Direct-call native overrides for P52 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E9256`, `0x0604025A`, `0x06042A9A`, `0x060479F4`, `0x0605338E`,
 * `0x06063354`, `0x0606586C`, `0x06066DCC`, `0x0606B676`, `0x0607F550`,
 * `0x0607F5EA`, `0x0607F6DE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p52_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x002E9256` (TH2.LOW init & actor pointer table zero/fill loop).
inline void p52_3_f_002E9256(SH2Context& c) {
    c.r[7] = 0x40u;
    c.r[6] = 0x7Fu;
    c.r[5] = 0x20u;
    c.r[4] = 0x80u;
    native_jsr(c, thor::game::P52_3_RET_002E9264, thor::game::P52_3_FUNC_06014CA2);
    c.r[4] = 1u;
    native_jsr(c, thor::game::P52_3_RET_002E926A, thor::game::P52_3_FUNC_06014D08);
    c.r[4] = 10u;
    native_jsr(c, thor::game::P52_3_RET_002E9270, thor::game::P52_3_FUNC_06004F3C);
    uint32_t slot = thor::game::P52_3_ADDR_06088D14;
    uint32_t ptr  = thor::game::P52_3_ADDR_06088B14;
    const uint32_t end = ptr + thor::game::P52_3_TBL_SIZE_200;
    while (ptr < end) {
        st16(slot, 0u);
        st32(ptr, slot);
        ptr  += 4u;
        slot += thor::game::P52_3_ACTOR_STRIDE_114;
        st16(slot, 0u);
        st32(ptr, slot);
        ptr  += 4u;
        slot += thor::game::P52_3_ACTOR_STRIDE_114;
        if (ptr < end) {
            SH2_POLL(c);
        }
    }
    native_tail_jmp(c, thor::game::P52_3_FUNC_06009808);
}

/// @brief Native override for `0x0604025A` (timer expiry flip-dir -> `0x0601CE06` or `0x0601A7C0`).
inline void p52_3_f_0604025A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 15u;
        native_jsr(c, thor::game::P52_3_RET_06040270, thor::game::P52_3_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7) | 0x10u));
        const uint8_t dir = static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE65) ^ 2u);
        st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE5C, dir);
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_3_FUNC_0601CE06);
        return;
    }
    if ((ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD72, 0u);
        c.r[4] = c.r[14];
        c.r[5] = 1u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_3_FUNC_0601A7C0);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06042A9A` (timer expiry & 3-step AI check).
inline void p52_3_f_06042A9A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 38u;
        native_jsr(c, thor::game::P52_3_RET_06042AB0, thor::game::P52_3_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7) | 0x20u));
    } else {
        native_jsr(c, thor::game::P52_3_RET_06042ABE, thor::game::P52_3_FUNC_06041904);
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P52_3_RET_06042AC8, thor::game::P52_3_FUNC_06041AA6);
            if (c.r[0] != 0u) {
                st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7,
                    static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7) & 0xDFu));
                c.r[14] = saved_r14;
                c.pc = c.pr;
                return;
            }
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P52_3_RET_06042ADC, thor::game::P52_3_FUNC_06042A38);
            if (c.r[0] == 0u && static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD52)) == 12) {
                st16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD50, 2u);
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060479F4` (SFX `103` at timer `30`, spawn at timer `2`, tail-call `0x0601A854`).
inline void p52_3_f_060479F4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P52_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int8_t>(ld8(sub + 18u)) == 2 &&
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) == 30) {
        c.r[4] = 103u;
        native_jsr(c, thor::game::P52_3_RET_06047A14, thor::game::P52_3_FUNC_06005CB6);
    }
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) == 2) {
        c.r[4] = c.r[14];
        c.r[5] = 29u;
        c.r[6] = 32u;
        native_jsr(c, thor::game::P52_3_RET_06047A26, thor::game::P52_3_FUNC_06013924);
        c.r[15] -= 4u;
        st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD58))));
        c.r[7] = 1u;
        c.r[6] = 1u;
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P52_3_RET_06047A38, thor::game::P52_3_FUNC_0601CB3E);
        c.r[15] += 4u;
    }
    c.r[4] = c.r[14];
    c.r[5] = 2u;
    c.r[6] = 1u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P52_3_FUNC_0601A854);
}

/// @brief Native override for `0x0605338E` (normalize/clamp `sub[+12]` -> `sub[+34]` and `sub[+14]` -> `sub[+36]`).
inline void p52_3_f_0605338E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4] + thor::game::P52_3_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + 12u)));
    c.r[5] = 68u;
    native_jsr(c, thor::game::P52_3_RET_060533A0, thor::game::P52_3_FUNC_0601B274);
    c.r[4] = c.r[0];
    native_jsr(c, thor::game::P52_3_RET_060533A6, thor::game::P52_3_FUNC_0601B394);
    c.r[4] = c.r[0];
    native_jsr(c, thor::game::P52_3_RET_060533AC, thor::game::P52_3_FUNC_0601B348);
    st16(c.r[14] + 34u, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + 14u)));
    c.r[5] = 45u;
    native_jsr(c, thor::game::P52_3_RET_060533BC, thor::game::P52_3_FUNC_0601B274);
    const int16_t clamped = thor::game::p52_3_fold_pitch(static_cast<int16_t>(c.r[0]));
    st16(c.r[14] + 36u, static_cast<uint16_t>(clamped));
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06063354` (timer expiry `0x060180B8` or `0x06018090` + script `0x06086130`).
inline void p52_3_f_06063354(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 22u;
        native_jsr(c, thor::game::P52_3_RET_0606336A, thor::game::P52_3_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE5F, 1u);
        st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE6,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE6) & 0xEFu));
        st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7) | 0x09u));
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_3_FUNC_060180B8);
        return;
    }
    native_jsr(c, thor::game::P52_3_RET_0606338E, thor::game::P52_3_FUNC_06018090);
    if ((ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 20u;
        c.r[6] = thor::game::P52_3_ADDR_06086130;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_3_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606586C` (timer expiry `0x060180C8` or `0x0601A94A` -> `0x06086240`).
inline void p52_3_f_0606586C(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) < 0) {
        const int16_t w4c = static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD4C));
        const int16_t s10 = static_cast<int16_t>(ld16(c.r[13] + 10u));
        if (w4c != s10) {
            c.r[5] = static_cast<uint32_t>(s10);
            native_jsr(c, thor::game::P52_3_RET_06065894, thor::game::P52_3_FUNC_0600B1E6);
        }
        c.r[4] = c.r[14];
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_3_FUNC_060180C8);
        return;
    }
    native_jsr(c, thor::game::P52_3_RET_060658A6, thor::game::P52_3_FUNC_0601A94A);
    if (c.r[0] != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 2u;
        c.r[6] = thor::game::P52_3_ADDR_06086240;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_3_FUNC_0601BF98);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06066DCC` (timer expiry `0x060180B8`, script `0x060862B8`, or `0x0600E380`).
inline void p52_3_f_06066DCC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        native_jsr(c, thor::game::P52_3_RET_06066DE2, thor::game::P52_3_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE5F, 2u);
        uint8_t b7 = ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7);
        b7 = static_cast<uint8_t>((b7 & 0xFEu) | 4u);
        st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7, b7);
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_3_FUNC_060180B8);
        return;
    }
    if ((ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 3u;
        c.r[6] = thor::game::P52_3_ADDR_060862B8;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_3_FUNC_0601BF98);
        return;
    }
    c.r[4] = c.r[14];
    c.r[5] = 0u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P52_3_FUNC_0600E380);
}

/// @brief Native override for `0x0606B676` (check `0x0606B4F8` & `!0x06018250`, tail-call `0x06086484`).
inline void p52_3_f_0606B676(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = c.r[14];
        c.r[5] = 2u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_3_FUNC_0600B1E6);
        return;
    }
    const uint32_t sub = c.r[14] + thor::game::P52_3_OFF_SUBSTRUCT_D4;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P52_3_RET_0606B69E, thor::game::P52_3_FUNC_0606B4F8);
    if (c.r[0] == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
        native_jsr(c, thor::game::P52_3_RET_0606B6AC, thor::game::P52_3_FUNC_06018250);
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            c.r[5] = 3u;
            c.r[6] = thor::game::P52_3_ADDR_06086484;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P52_3_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Shared GFS queue submit helper for `0x0607F550` (`off=0x328`, `fn=0x0607FFF4`) & `0x0607F5EA` (`off=0x338`, `fn=0x06080084`).
inline void p52_3_gfs_submit(SH2Context& c, uint32_t q_off, uint32_t submit_fn, uint32_t ret_pc) {
    const uint32_t mgr = ld32(thor::game::P52_3_PTR_06088648);
    if (ld32(mgr + q_off) != 0u) {
        c.r[0] = 0xFFFFFFFFu;
        c.pc = c.pr;
        return;
    }
    if (ld32(mgr + 52u) != 0xFFFFFFFFu && q_off == 0x328u) {
        c.r[0] = 0xFFFFFFFBu;
        c.pc = c.pr;
        return;
    }
    if (q_off == 0x328u) {
        st32(mgr + 52u, c.r[4]);
    } else if (ld32(mgr + 52u) == c.r[4]) {
        c.r[0] = 0xFFFFFFFBu;
        c.pc = c.pr;
        return;
    }
    st32(mgr + q_off, 1u);
    st32(mgr + q_off + 4u, c.r[4]);
    st32(mgr + q_off + 8u, c.r[5]);
    st32(mgr + q_off + 12u, c.r[6]);
    c.r[15] -= 4u;
    c.r[4] = c.r[15];
    native_jsr(c, ret_pc, submit_fn);
    c.r[15] += 4u;
    c.r[0] = 0u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607F6DE` (check `0x0607F664` status and dispatch `0x060814DE`).
inline void p52_3_f_0607F6DE(SH2Context& c) {
    c.r[15] -= 16u;
    st32(c.r[15], c.r[4]);
    const uint32_t mgr = ld32(thor::game::P52_3_PTR_06088648);
    if (ld32(mgr + 56u) != c.r[5]) {
        c.r[0] = 0xFFFFFFF7u;
        c.r[15] += 16u;
        c.pc = c.pr;
        return;
    }
    c.r[4] = c.r[15] + 4u;
    native_jsr(c, thor::game::P52_3_RET_0607F6FC, thor::game::P52_3_FUNC_0607F664);
    if ((c.r[0] & 0x20u) != 0u) {
        c.r[0] = 0xFFFFFFF3u;
        c.r[15] += 16u;
        c.pc = c.pr;
        return;
    }
    if ((ld8(c.r[15] + 4u) & 0x0Fu) == 7u) {
        c.r[0] = 0xFFFFFFF2u;
        c.r[15] += 16u;
        c.pc = c.pr;
        return;
    }
    c.r[4] = ld32(c.r[15]);
    native_jsr(c, thor::game::P52_3_RET_0607F742, thor::game::P52_3_FUNC_060814DE);
    c.r[0] = 0u;
    c.r[15] += 16u;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P52 Packet-3 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p52_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E9256u: p52_3_f_002E9256(c); return true;
        case 0x0604025Au: p52_3_f_0604025A(c); return true;
        case 0x06042A9Au: p52_3_f_06042A9A(c); return true;
        case 0x060479F4u: p52_3_f_060479F4(c); return true;
        case 0x0605338Eu: p52_3_f_0605338E(c); return true;
        case 0x06063354u: p52_3_f_06063354(c); return true;
        case 0x0606586Cu: p52_3_f_0606586C(c); return true;
        case 0x06066DCCu: p52_3_f_06066DCC(c); return true;
        case 0x0606B676u: p52_3_f_0606B676(c); return true;
        case 0x0607F550u: p52_3_gfs_submit(c, 0x328u, thor::game::P52_3_FUNC_0607FFF4, thor::game::P52_3_RET_0607F59A); return true;
        case 0x0607F5EAu: p52_3_gfs_submit(c, 0x338u, thor::game::P52_3_FUNC_06080084, thor::game::P52_3_RET_0607F630); return true;
        case 0x0607F6DEu: p52_3_f_0607F6DE(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
