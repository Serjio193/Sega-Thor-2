#pragma once
/**
 * @file oth2_native_game_p68_2.hpp
 * @brief Direct-call native overrides for P68 Packet-2 game functions (4 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x002E554A`, `0x060331FA`, `0x060456FE`, `0x0607DBD4`.
 * Excluded: `0x0604E966` (unbalanced prologue/epilogue: `bsr 0x0604F092` without saving `pr`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p68_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x002E554A` (word-array transform loop via `0x0606C12E`).
inline void p68_2_f_002E554A(SH2Context& c) {
    uint32_t src = thor::game::P68_2_ADDR_060D3D18;
    uint32_t dst = c.r[5];
    int32_t count = static_cast<int32_t>(c.r[6]);
    const int16_t param16 = static_cast<int16_t>(ld16(c.r[3]));
    if (count <= 0) {
        return;
    }
    while (true) {
        const uint32_t cur_dst = dst;
        dst += 2u;
        const uint32_t cur_src = src;
        src += 2u;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(cur_src))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(param16));
        native_jsr(c, 0x002E5588u, thor::game::P68_2_FUNC_0606C12E);
        st16(cur_dst, static_cast<uint16_t>(c.r[0]));
        --count;
        if (count <= 0) {
            break;
        }
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x060331FA` (store word and advance `0x0609651C` if below `0x01CC`).
inline void p68_2_f_060331FA(SH2Context& c) {
    st16(c.r[3], static_cast<uint16_t>(c.r[0]));
    const int16_t cur = static_cast<int16_t>(ld16(thor::game::P68_2_ADDR_0609651C));
    if (thor::game::p68_2_can_advance_0609651C(cur)) {
        st32(c.r[5], ld32(c.r[5]) + 32u);
        const int16_t next = static_cast<int16_t>(ld16(thor::game::P68_2_ADDR_0609651C)) + 1;
        st16(thor::game::P68_2_ADDR_0609651C, static_cast<uint16_t>(next));
    }
}

/// @brief Native override for `0x060456FE` (select facing/state byte `+92` from `r5` or `r7`).
inline void p68_2_f_060456FE(SH2Context& c) {
    const uint8_t val = (static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[1]))
                            ? static_cast<uint8_t>(c.r[5])
                            : static_cast<uint8_t>(c.r[7]);
    st8(c.r[4] + thor::game::P68_2_OFF_OBJ_BYTE5C, val);
}

/// @brief Native override for `0x0607DBD4` (sub-struct `+0x6C` clamp and slot allocation).
inline void p68_2_f_0607DBD4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P68_2_OFF_SUBSTRUCT_6C;
    const int32_t diff = static_cast<int32_t>(ld32(sub + 24u) - ld32(sub + 28u));
    const int32_t cap = static_cast<int32_t>(ld32(sub + 20u));
    int32_t val13 = thor::game::p68_2_min_s32(diff, cap);
    const int32_t limit = static_cast<int32_t>(ld32(sub + 44u));
    if (limit > 1) {
        const uint32_t slot = ld32(sub + 12u);
        if (slot != 0u) {
            c.r[1] = ld32(slot + 8u) - ld32(sub + 32u);
            c.r[0] = static_cast<uint32_t>(limit);
            native_jsr(c, 0x0607DC10u, thor::game::P68_2_FUNC_0606DD04);
            val13 = static_cast<int32_t>(c.r[0]);
        }
        c.r[4] = sub;
        native_jsr(c, 0x0607DC16u, thor::game::P68_2_FUNC_0607E11C);
        c.r[1] = c.r[0];
        c.r[0] = ld32(sub + 44u);
        native_jsr(c, 0x0607DC1Eu, thor::game::P68_2_FUNC_0606DD04);
        val13 = thor::game::p68_2_min_s32(val13, static_cast<int32_t>(c.r[0]));
    }
    if (ld32(sub + 12u) == 0u) {
        c.r[5] = static_cast<uint32_t>(val13);
        c.r[4] = obj;
        native_jsr(c, 0x0607DC38u, thor::game::P68_2_FUNC_0607D830);
        st32(sub + 12u, c.r[0]);
        if (c.r[0] != 0u) {
            st32(sub + 32u, 0u);
        }
    }
}

/// @brief Dispatch P68 Packet-2 native overrides (`3` wired functions; `0x0607DBD4` excluded).
inline bool handle_p68_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E554Au: p68_2_f_002E554A(c); return true;
        case 0x060331FAu: p68_2_f_060331FA(c); return true;
        case 0x060456FEu: p68_2_f_060456FE(c); return true;
        // case 0x0607DBD4u: p68_2_f_0607DBD4(c); return true; // excluded: route11 parity
        default: return false;
    }
}

} // namespace thor::probe
