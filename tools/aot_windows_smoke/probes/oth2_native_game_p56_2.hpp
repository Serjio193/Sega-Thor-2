#pragma once
/**
 * @file oth2_native_game_p56_2.hpp
 * @brief Direct-call native overrides for P56 Packet-2 game functions (10 valid + 2 mid-func exclusions).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Valid entry points: `0x06010414`, `0x0605C4B6`, `0x06066790`, `0x06066BA4`, `0x06066C20`,
 * `0x06067260`, `0x060681E6`, `0x060687E6`, `0x06068AB8`, `0x060698AA`.
 * Excluded mid-function addresses (false-positive literal-pool `bsr` hits in `p56_disasm_2.txt`):
 * - `0x0603B5D2` (mid-function of `0x0603B5C8`)
 * - `0x06067352` (mid-function of `0x0606734C`)
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p56_0th2_2.hpp"

namespace thor::probe {

/// @brief Shared step-countdown prologue (`byte[+98]`); returns true if still counting down (`r0 = -1`).
inline bool p56_2_step_countdown(SH2Context& c, uint32_t obj) {
    if (static_cast<int8_t>(ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE62)) == 0) {
        return false;
    }
    st16(obj + thor::game::P56_2_OFF_OBJ_WORD50,
         static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P56_2_OFF_OBJ_WORD50)) + 1));
    const int8_t next = static_cast<int8_t>(static_cast<int8_t>(ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE62)) - 1);
    st8(obj + thor::game::P56_2_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
    if (next != 0) {
        c.r[0] = 0xFFFFFFFFu;
        return true;
    }
    return false;
}

/// @brief Shared hit-check tick for the `0x06066BA4` / `0x06066C20` / `0x06067260` / `0x060681E6` / `0x060687E6` family.
inline void p56_2_common_hit_tick(
    SH2Context& c,
    uint32_t ret_0180b8,
    uint32_t mask_bit,
    bool call_01a920,
    uint32_t ret_01a920,
    uint32_t state_arg,
    uint32_t tbl_addr,
    uint32_t ret_01bf98) {
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(ld32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z, 0u);
    }
    if (p56_2_step_countdown(c, obj)) {
        return;
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = obj;
        native_jsr(c, ret_0180b8, thor::game::P56_2_FUNC_060180B8);
        const uint32_t masked = thor::game::p56_2_mask_hit_flags(
            static_cast<int8_t>(ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66)));
        st8(obj + thor::game::P56_2_OFF_OBJ_BYTE66, 0u);
        if ((masked & mask_bit) != 0u) {
            if (call_01a920) {
                c.r[5] = 8u;
                c.r[4] = obj;
                native_jsr(c, ret_01a920, thor::game::P56_2_FUNC_0601A920);
            }
            c.r[6] = tbl_addr;
            c.r[5] = state_arg;
            c.r[4] = obj;
            native_jsr(c, ret_01bf98, thor::game::P56_2_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06010414`.
inline void p56_2_f_06010414(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x0601041Cu, thor::game::P56_2_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) != 0) {
        return;
    }
    const uint32_t gptr = ld32(thor::game::P56_2_PTR_06094F48);
    st8(gptr + 11u, 2u);
    if ((ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE05) & 1u) == 0u) {
        return;
    }
    c.r[6] = 85u;
    c.r[5] = 54u;
    c.r[4] = obj;
    native_jsr(c, 0x0601043Au, thor::game::P56_2_FUNC_0600B204);
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P56_2_FUNC_060103C2);
}

/// @brief Native override for `0x0605C4B6`.
inline void p56_2_f_0605C4B6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((ld16(thor::game::P56_2_PTR_06088B0A) & 31u) == 0u) {
        c.r[6] = 31u;
        c.r[5] = 3u;
        c.r[4] = obj;
        native_jsr(c, 0x0605C4D4u, thor::game::P56_2_FUNC_06013924);
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0605C4DCu, thor::game::P56_2_FUNC_0600E380);

    const uint32_t flags = ld32(obj + thor::game::P56_2_OFF_OBJ_FLAGS32);
    if ((flags & 0x80u) != 0u) {
        const int32_t vx = static_cast<int32_t>(ld32(obj + thor::game::P56_2_OFF_OBJ_VEL32_X));
        st32(obj + thor::game::P56_2_OFF_OBJ_VEL32_X, static_cast<uint32_t>(-vx));
        return;
    }
    if ((flags & 0x100u) != 0u) {
        const int32_t vy = static_cast<int32_t>(ld32(obj + thor::game::P56_2_OFF_OBJ_VEL32_Y));
        st32(obj + thor::game::P56_2_OFF_OBJ_VEL32_Y, static_cast<uint32_t>(-vy));
        return;
    }
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P56_2_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P56_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st16(obj + thor::game::P56_2_OFF_OBJ_WORD7E, 23u);
    }
    st32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z, 0u);
    st32(obj + thor::game::P56_2_OFF_OBJ_POS32_X,
         ld32(obj + thor::game::P56_2_OFF_OBJ_POS32_X) + ld32(obj + thor::game::P56_2_OFF_OBJ_VEL32_X));
    st32(obj + thor::game::P56_2_OFF_OBJ_POS32_Y,
         ld32(obj + thor::game::P56_2_OFF_OBJ_POS32_Y) + ld32(obj + thor::game::P56_2_OFF_OBJ_VEL32_Y));
}

/// @brief Native override for `0x06066790`.
inline void p56_2_f_06066790(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P56_2_OFF_SUBSTRUCT_D4;
    if (p56_2_step_countdown(c, obj)) {
        return;
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = obj;
        native_jsr(c, 0x060667D6u, thor::game::P56_2_FUNC_060180B8);
        const int32_t sub12 = static_cast<int32_t>(ld32(sub + 12u));
        const int32_t vz = static_cast<int32_t>(ld32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z));
        st32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z,
             static_cast<uint32_t>(thor::game::p56_2_clamp_vel_z(vz, sub12)));
        const int8_t b66 = static_cast<int8_t>(ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66));
        st8(obj + thor::game::P56_2_OFF_OBJ_BYTE66, 0u);
        if ((b66 & 0x10) != 0) {
            c.r[6] = thor::game::P56_2_TBL_060862AC;
            c.r[5] = 1u;
            c.r[4] = obj;
            native_jsr(c, 0x060667FEu, thor::game::P56_2_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[4] = obj;
    native_jsr(c, 0x0606680Cu, thor::game::P56_2_FUNC_06066832);
    if (c.r[0] == 2u) {
        c.r[4] = obj;
        native_jsr(c, 0x06066814u, thor::game::P56_2_FUNC_060662CA);
        c.r[6] = thor::game::P56_2_TBL_060862AC;
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x0606681Eu, thor::game::P56_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06066BA4`.
inline void p56_2_f_06066BA4(SH2Context& c) {
    p56_2_common_hit_tick(c, 0x06066BEAu, 4u, true, 0x06066C06u, 7u,
                          thor::game::P56_2_TBL_060862B8, 0x06066C10u);
}

/// @brief Native override for `0x06066C20`.
inline void p56_2_f_06066C20(SH2Context& c) {
    p56_2_common_hit_tick(c, 0x06066C66u, 2u, false, 0u, 9u,
                          thor::game::P56_2_TBL_060862B8, 0x06066C84u);
}

/// @brief Native override for `0x06067260`.
inline void p56_2_f_06067260(SH2Context& c) {
    p56_2_common_hit_tick(c, 0x060672A6u, 4u, true, 0x060672C2u, 6u,
                          thor::game::P56_2_TBL_060862E0, 0x060672CCu);
}

/// @brief Native override for `0x060681E6`.
inline void p56_2_f_060681E6(SH2Context& c) {
    p56_2_common_hit_tick(c, 0x0606822Cu, 4u, false, 0u, 1u,
                          thor::game::P56_2_TBL_06086338, 0x0606824Au);
}

/// @brief Native override for `0x060687E6`.
inline void p56_2_f_060687E6(SH2Context& c) {
    p56_2_common_hit_tick(c, 0x0606882Cu, 2u, false, 0u, 3u,
                          thor::game::P56_2_TBL_060863A8, 0x0606884Au);
}

/// @brief Native override for `0x06068AB8`.
inline void p56_2_f_06068AB8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(ld32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z, 0u);
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_2_OFF_OBJ_WORD68))
        == static_cast<int16_t>(thor::game::P56_2_SENTINEL_7F7F)) {
        st16(obj + thor::game::P56_2_OFF_OBJ_WORD02,
             ld16(obj + thor::game::P56_2_OFF_OBJ_WORD02) & static_cast<uint16_t>(thor::game::P56_2_MASK_CLEAR_F7FF));
        st8(obj + thor::game::P56_2_OFF_OBJ_BYTE67, 0u);
        c.r[6] = thor::game::P56_2_TBL_060863B8;
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x06068AE2u, thor::game::P56_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    if (p56_2_step_countdown(c, obj)) {
        return;
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66)) != 0) {
        st16(obj + thor::game::P56_2_OFF_OBJ_WORD68, 0u);
        st8(obj + thor::game::P56_2_OFF_OBJ_BYTE66, 0u);
        c.r[5] = 8u;
        c.r[4] = obj;
        native_jsr(c, 0x06068B22u, thor::game::P56_2_FUNC_060180B8);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060698AA`.
inline void p56_2_f_060698AA(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t mask = c.r[5];
    if (static_cast<int32_t>(ld32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P56_2_OFF_OBJ_VEL_Z, 0u);
    }
    if (p56_2_step_countdown(c, obj)) {
        return;
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = obj;
        native_jsr(c, 0x060698F6u, thor::game::P56_2_FUNC_060180B8);
        const uint32_t masked = thor::game::p56_2_mask_hit_flags(
            static_cast<int8_t>(ld8(obj + thor::game::P56_2_OFF_OBJ_BYTE66)));
        st8(obj + thor::game::P56_2_OFF_OBJ_BYTE66, 0u);
        if ((masked & mask) != 0u) {
            c.r[0] = masked;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Dispatch P56 Packet-2 native overrides (`10` valid functions; `0x0603B5D2` and `0x06067352` excluded as mid-function).
inline bool handle_p56_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06010414u: p56_2_f_06010414(c); return true;
        case 0x0605C4B6u: p56_2_f_0605C4B6(c); return true;
        case 0x06066790u: p56_2_f_06066790(c); return true;
        case 0x06066BA4u: p56_2_f_06066BA4(c); return true;
        case 0x06066C20u: p56_2_f_06066C20(c); return true;
        case 0x06067260u: p56_2_f_06067260(c); return true;
        case 0x060681E6u: p56_2_f_060681E6(c); return true;
        case 0x060687E6u: p56_2_f_060687E6(c); return true;
        case 0x06068AB8u: p56_2_f_06068AB8(c); return true;
        case 0x060698AAu: p56_2_f_060698AA(c); return true;
        // 0x0603B5D2 (mid-func of 0x0603B5C8) and 0x06067352 (mid-func of 0x0606734C) excluded.
        default: return false;
    }
}

} // namespace thor::probe
