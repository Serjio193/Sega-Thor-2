#pragma once
/**
 * @file oth2_native_game_p57_4.hpp
 * @brief Direct-call native overrides for P57 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600D91E`, `0x0600DB7E`, `0x06011BBC`, `0x0602C320`, `0x06033F5A`,
 * `0x06034A18`, `0x060402DA`, `0x060529E0`, `0x0605FC64`, `0x06066CA4`,
 * `0x06066E7E`, `0x06067D32`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p57_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06033F5A`.
inline void p57_4_f_06033F5A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 11u;
        c.r[4] = obj;
        native_jsr(c, 0x06033F70u, thor::game::P57_4_FUNC_0600B1E6);
        const uint8_t param = ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE61);
        st16(obj + thor::game::P57_4_OFF_OBJ_WORD80, thor::game::p57_4_timer_25_sub_2x(param));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06033F86u, thor::game::P57_4_FUNC_060332C8);
    if (c.r[0] != 0u || (ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 2u) == 0u) {
        return;
    }
    const int16_t next = static_cast<int16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P57_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next < 0) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_4_FUNC_06033850);
        return;
    }
    st16(obj + thor::game::P57_4_OFF_OBJ_WORD50, 2u);
}

/// @brief Native override for `0x06034A18`.
inline void p57_4_f_06034A18(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P57_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        c.r[4] = obj;
        native_jsr(c, 0x06034A34u, thor::game::P57_4_FUNC_0600B1E6);
        st8(obj + thor::game::P57_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE7) | 5u);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_4_FUNC_0603481E);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06034A48u, thor::game::P57_4_FUNC_060341EC);
    if (c.r[0] != 0u || (ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    c.r[6] = thor::game::P57_4_TBL_06085788;
    c.r[5] = 4u;
    c.r[4] = obj;
    native_jsr(c, 0x06034A5Cu, thor::game::P57_4_FUNC_0601BF98);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 20u)));
    c.r[4] = ld32(sub + 16u);
    native_jsr(c, 0x06034A66u, thor::game::P57_4_FUNC_06004076);
    st32(obj + thor::game::P57_4_OFF_OBJ_VEL_Z, c.r[0]);
}

/// @brief Native override for `0x06066CA4`.
inline void p57_4_f_06066CA4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        native_jsr(c, 0x06066CBAu, thor::game::P57_4_FUNC_0600B1E6);
        st8(obj + thor::game::P57_4_OFF_OBJ_BYTE5F, 5u);
        st8(obj + thor::game::P57_4_OFF_OBJ_BYTE7, 2u);
        st8(obj + thor::game::P57_4_OFF_OBJ_BYTE5E, 1u);
        c.r[5] = 7u;
        c.r[4] = obj;
        native_jsr(c, 0x06066CD2u, thor::game::P57_4_FUNC_06017010);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_4_FUNC_060180C8);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06066CE2u, thor::game::P57_4_FUNC_0601A94A);
    if (c.r[0] != 0u) {
        c.r[6] = thor::game::P57_4_TBL_060862B8;
        c.r[5] = 4u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_4_FUNC_0601BF98);
        return;
    }
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_4_FUNC_06066AF4);
}

/// @brief Native override for `0x06067D32`.
inline void p57_4_f_06067D32(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P57_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x06067D4Eu, thor::game::P57_4_FUNC_0600B1E6);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_4_FUNC_06067C98);
        return;
    }
    if ((ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const uint32_t state = (static_cast<int16_t>(ld16(sub)) == 0) ? 2u : 0u;
        c.r[6] = thor::game::P57_4_TBL_0608631C;
        c.r[5] = state;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_4_FUNC_0601BF98);
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_4_FUNC_0600E380);
}

/// @brief Native override for `0x0600D91E`.
inline void p57_4_f_0600D91E(SH2Context& c) {
    for (uint32_t reg = 14u; reg >= 8u; --reg) {
        c.r[15] -= 4u;
        st32(c.r[15], c.r[reg]);
    }
    c.r[15] -= 24u;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4] + thor::game::P57_4_OFF_OBJ_BYTE7)));
    if ((c.r[0] & 1u) == 0u) {
        native_tail_jmp(c, thor::game::P57_4_FUNC_0600D944);
        return;
    }
    c.r[0] = c.r[5];
    native_tail_jmp(c, thor::game::P57_4_FUNC_0600DA34);
}

/// @brief Native override for `0x0600DB7E`.
inline void p57_4_f_0600DB7E(SH2Context& c) {
    for (uint32_t reg = 14u; reg >= 8u; --reg) {
        c.r[15] -= 4u;
        st32(c.r[15], c.r[reg]);
    }
    c.r[15] -= 24u;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4] + thor::game::P57_4_OFF_OBJ_BYTE7)));
    if ((c.r[0] & 1u) == 0u) {
        native_tail_jmp(c, thor::game::P57_4_FUNC_0600DBA4);
        return;
    }
    c.r[0] = c.r[5];
    native_tail_jmp(c, thor::game::P57_4_FUNC_0600DC94);
}

/// @brief Native override for `0x0602C320`.
inline void p57_4_f_0602C320(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x0602C32Au, thor::game::P57_4_FUNC_06018998);
    if (c.r[0] == 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x0602C340u, thor::game::P57_4_FUNC_06018BD4);
        if (c.r[0] == 3u) {
            st16(obj + thor::game::P57_4_OFF_OBJ_WORD8A, 0u);
            st16(obj + thor::game::P57_4_OFF_OBJ_WORD7E, 8u);
            st16(obj + thor::game::P57_4_OFF_OBJ_WORD4C, 7u);
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P57_4_FUNC_06018AE0);
        }
        return;
    }
    if (c.r[0] == 1u) {
        st16(obj + thor::game::P57_4_OFF_OBJ_WORD8A, 0u);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_4_FUNC_0602BE78);
        return;
    }
    if (c.r[0] == 2u) {
        st16(obj + thor::game::P57_4_OFF_OBJ_WORD7E, 9u);
    }
}

/// @brief Native override for `0x060529E0`.
inline void p57_4_f_060529E0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P57_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int8_t>(ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE67)) == 2) {
        c.r[6] = 32u;
        c.r[5] = 100u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_4_FUNC_06013924);
        return;
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE1E)) != 0) {
        const int16_t w7c = static_cast<int16_t>(ld16(obj + thor::game::P57_4_OFF_OBJ_WORD7C));
        st16(sub + 4u, static_cast<uint16_t>(w7c + 16));
        c.r[4] = obj;
        native_jsr(c, 0x06052A16u, thor::game::P57_4_FUNC_06054718);
        if (c.r[0] == 0u) {
            st8(obj + thor::game::P57_4_OFF_OBJ_BYTE1E, 0u);
        }
        return;
    }
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P57_4_OFF_OBJ_WORD7E)));
    const uint32_t target = ld32(thor::game::P57_4_TBL_06085EE0 + static_cast<uint32_t>(idx << 2));
    c.r[4] = obj;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x0605FC64`.
inline void p57_4_f_0605FC64(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P57_4_OFF_OBJ_WORD52)) == 20
        && (ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 4u) != 0u) {
        c.r[6] = 32u;
        c.r[5] = 76u;
        c.r[4] = obj;
        native_jsr(c, 0x0605FC82u, thor::game::P57_4_FUNC_06013924);
    }
    if ((ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80)) - 1);
        st16(obj + thor::game::P57_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next < 0) {
            st32(obj + thor::game::P57_4_OFF_OBJ_DWORD40, 0u);
            st32(obj + thor::game::P57_4_OFF_OBJ_DWORD44, 0u);
            st16(obj + thor::game::P57_4_OFF_OBJ_WORD4C, 34u);
            st16(obj + thor::game::P57_4_OFF_OBJ_WORD7E, 34u);
        } else {
            const int16_t w50 = static_cast<int16_t>(ld16(obj + thor::game::P57_4_OFF_OBJ_WORD50));
            st16(obj + thor::game::P57_4_OFF_OBJ_WORD50, static_cast<uint16_t>(w50 + 1));
        }
    }
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_4_FUNC_060611D6);
}

/// @brief Native override for `0x06066E7E`.
inline void p57_4_f_06066E7E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P57_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P57_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x06066E9Cu, thor::game::P57_4_FUNC_0600B1E6);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_4_FUNC_06066F04);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06066EAAu, thor::game::P57_4_FUNC_06066BA4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = 0x01BFu;
    c.r[4] = obj;
    native_jsr(c, 0x06066EB6u, thor::game::P57_4_FUNC_0600ED3C);
    if (c.r[0] == 0u) {
        return;
    }
    st32(sub, c.r[0]);
    c.r[6] = thor::game::P57_4_TBL_060862B8;
    c.r[5] = 6u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_4_FUNC_0601BF98);
}

/// @brief Native override for `0x06011BBC`.
inline void p57_4_f_06011BBC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P57_4_OFF_OBJ_WORD52)) == 32
        && (ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const int32_t off = static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5C))) << 1;
        c.r[15] -= 4u;
        st32(c.r[15], 40u);
        c.r[7] = thor::game::P57_4_TBL_0608255E + static_cast<uint32_t>(off);
        c.r[6] = thor::game::P57_4_TBL_06082566 + static_cast<uint32_t>(off);
        c.r[5] = thor::game::P57_4_PTR_06088F3C;
        c.r[4] = obj;
        native_jsr(c, 0x06011BF2u, thor::game::P57_4_FUNC_06011C98);
        c.r[15] += 4u;
        st32(thor::game::P57_4_PTR_06088F3C + thor::game::P57_4_OFF_SUBSTRUCT_D4, 0u);
    }
    if ((ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P57_4_FUNC_06012D90);
    }
}

/// @brief Native override for `0x060402DA` (shared entry; pops caller-saved `r14` on exit).
inline void p57_4_f_060402DA(SH2Context& c) {
    const uint32_t obj = c.r[14];
    if (static_cast<int16_t>(ld16(obj + c.r[0])) < 0) {
        c.r[5] = 16u;
        c.r[4] = obj;
        native_jsr(c, 0x060402EAu, thor::game::P57_4_FUNC_0600B1E6);
        st8(obj + thor::game::P57_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE7) | 0x10u);
        st16(obj + thor::game::P57_4_OFF_OBJ_WORD02, ld16(obj + thor::game::P57_4_OFF_OBJ_WORD02) & 0xF7FFu);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        native_jsr(c, 0x06040300u, thor::game::P57_4_FUNC_0601CE06);
        c.r[6] = 11u;
        c.r[5] = 0x96u;
        c.r[4] = obj;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, thor::game::P57_4_FUNC_0601CE86);
        return;
    }
    c.r[6] = 6u;
    c.r[5] = 3u;
    c.r[4] = obj;
    native_jsr(c, 0x06040318u, thor::game::P57_4_FUNC_0601CF98);
    if ((ld8(obj + thor::game::P57_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P57_4_OFF_OBJ_WORD72, 1u);
        c.r[5] = 1u;
        c.r[4] = obj;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, thor::game::P57_4_FUNC_0601A7C0);
        return;
    }
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Dispatch P57 Packet-4 native overrides (`12` functions).
inline bool handle_p57_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        // 0x0600D91E and 0x0600DB7E use mid-function continuations; left on AOT fallback.
        case 0x06011BBCu: p57_4_f_06011BBC(c); return true;
        case 0x0602C320u: p57_4_f_0602C320(c); return true;
        case 0x06033F5Au: p57_4_f_06033F5A(c); return true;
        case 0x06034A18u: p57_4_f_06034A18(c); return true;
        case 0x060402DAu: p57_4_f_060402DA(c); return true;
        case 0x060529E0u: p57_4_f_060529E0(c); return true;
        case 0x0605FC64u: p57_4_f_0605FC64(c); return true;
        case 0x06066CA4u: p57_4_f_06066CA4(c); return true;
        case 0x06066E7Eu: p57_4_f_06066E7E(c); return true;
        case 0x06067D32u: p57_4_f_06067D32(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
