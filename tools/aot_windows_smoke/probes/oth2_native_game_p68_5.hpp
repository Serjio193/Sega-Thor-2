#pragma once
/**
 * @file oth2_native_game_p68_5.hpp
 * @brief Direct-call native overrides for P68 Packet-5 game functions (3 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603BED6`, `0x060339DE`, `0x0607B844`.
 * Excluded: `0x0606BD2E` (reads/modifies unpushed callee-saved `r9` via `div1 r2,r9` at entry).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p68_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603BED6` (set object flags and reset timer fields).
inline void p68_5_f_0603BED6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    st8(obj + thor::game::P68_5_OFF_OBJ_BYTE7,
        static_cast<uint8_t>(ld8(obj + thor::game::P68_5_OFF_OBJ_BYTE7) | 1u));
    st8(obj + thor::game::P68_5_OFF_OBJ_BYTE5,
        static_cast<uint8_t>(ld8(obj + thor::game::P68_5_OFF_OBJ_BYTE5) | 8u));
    st16(obj + thor::game::P68_5_OFF_OBJ_WORD72, 0u);
    st16(obj + thor::game::P68_5_OFF_OBJ_WORD80, 40u);
}

/// @brief Native override for `0x060339DE` (Z-band / word12 threshold check).
inline void p68_5_f_060339DE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t target = ld32(obj + c.r[5]);
    const int16_t obj_word12 = static_cast<int16_t>(ld16(obj + thor::game::P68_5_OFF_OBJ_WORD0C));
    if (target == 0u) {
        c.r[0] = (obj_word12 <= 24) ? 1u : 0u;
        return;
    }
    const int16_t target_head = static_cast<int16_t>(ld16(target));
    const int16_t target_z = static_cast<int16_t>(ld16(target + thor::game::P68_5_OFF_OBJ_POS_Z));
    const int16_t target_h = static_cast<int16_t>(ld16(target + thor::game::P68_5_OFF_OBJ_WORD24));
    const int16_t obj_z = static_cast<int16_t>(ld16(obj + thor::game::P68_5_OFF_OBJ_POS_Z));
    c.r[0] = thor::game::p68_5_check_z_or_word12(
        target, target_head, target_z, target_h, obj_z, obj_word12);
}

/// @brief Native override for `0x0607B844` (16.16 fixed-point cosine via quadrant reduction).
inline void p68_5_f_0607B844(SH2Context& c) {
    const uint32_t abs_angle = thor::game::p68_5_abs_angle(c.r[4]);
    c.r[0] = thor::game::P68_5_ANGLE_360;
    c.r[1] = abs_angle;
    native_jsr(c, 0x0607B860u, thor::game::P68_5_FUNC_0606DE60);
    const int32_t norm = static_cast<int32_t>(c.r[0]);
    if (norm == 0) {
        c.r[0] = thor::game::P68_5_FIXED_ONE;
        return;
    }
    if (norm >= static_cast<int32_t>(thor::game::P68_5_ANGLE_270)) {
        c.r[4] = thor::game::P68_5_ANGLE_360 - static_cast<uint32_t>(norm);
        native_jsr(c, 0x0607B87Au, thor::game::P68_5_FUNC_060779CC);
        return;
    }
    if (norm > static_cast<int32_t>(thor::game::P68_5_ANGLE_180)) {
        c.r[4] = static_cast<uint32_t>(norm) + thor::game::P68_5_ANGLE_NEG_180;
        native_jsr(c, 0x0607B88Au, thor::game::P68_5_FUNC_060779CC);
        c.r[0] = static_cast<uint32_t>(-static_cast<int32_t>(c.r[0]));
        return;
    }
    if (norm == static_cast<int32_t>(thor::game::P68_5_ANGLE_180)) {
        c.r[0] = thor::game::P68_5_FIXED_NEG_ONE;
        return;
    }
    if (norm >= static_cast<int32_t>(thor::game::P68_5_ANGLE_90)) {
        c.r[4] = thor::game::P68_5_ANGLE_180 - static_cast<uint32_t>(norm);
        native_jsr(c, 0x0607B8A4u, thor::game::P68_5_FUNC_060779CC);
        c.r[0] = static_cast<uint32_t>(-static_cast<int32_t>(c.r[0]));
        return;
    }
    c.r[4] = static_cast<uint32_t>(norm);
    native_jsr(c, 0x0607B8ACu, thor::game::P68_5_FUNC_060779CC);
}

/// @brief Dispatch P68 Packet-5 native overrides (`3` wired functions).
inline bool handle_p68_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0603BED6u: p68_5_f_0603BED6(c); return true;
        case 0x060339DEu: p68_5_f_060339DE(c); return true;
        case 0x0607B844u: p68_5_f_0607B844(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
