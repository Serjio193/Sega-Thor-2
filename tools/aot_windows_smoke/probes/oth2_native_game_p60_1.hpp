#pragma once
/**
 * @file oth2_native_game_p60_1.hpp
 * @brief Direct-call native overrides for P60 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602F61E`, `0x06045B44`, `0x06046698`, `0x060466BC`, `0x06054B38`,
 * `0x0605BAD0`, `0x0605C3DA`, `0x0605CC60`, `0x0605CCF2`, `0x0605D54A`,
 * `0x0605D6BC`, `0x0606537A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p60_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06054B38`.
inline void p60_1_f_06054B38(SH2Context& c) {
    const uint32_t sub = c.r[4] + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    const int16_t val = static_cast<int16_t>(ld16(sub + thor::game::P60_1_OFF_SUB_WORD08));
    if (thor::game::p60_1_should_reset_sub_counter(val)) {
        native_jsr(c, 0x06054B4Cu, thor::game::P60_1_FUNC_06054B56);
        st32(sub + thor::game::P60_1_OFF_SUB_WORD08, 0u);
    }
}

/// @brief Native override for `0x060466BC`.
inline void p60_1_f_060466BC(SH2Context& c) {
    const uint32_t sub = c.r[4] + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(sub + thor::game::P60_1_OFF_SUB_WORD12))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(sub + thor::game::P60_1_OFF_SUB_WORD10))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(sub + thor::game::P60_1_OFF_SUB_WORD06))));
    native_jsr(c, 0x060466D4u, thor::game::P60_1_FUNC_0601B4C8);
    st16(sub + thor::game::P60_1_OFF_SUB_WORD06, static_cast<uint16_t>(c.r[0]));
}

/// @brief Native override for `0x0605BAD0`.
inline void p60_1_f_0605BAD0(SH2Context& c) {
    const uint32_t sub = c.r[4] + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    const uint32_t arg = ld32(sub + thor::game::P60_1_OFF_SUB_LONG04);
    c.r[15] -= 4u;
    st32(c.r[15], arg);
    c.r[5] = arg;
    native_jsr(c, 0x0605BAE6u, thor::game::P60_1_FUNC_0601C4E4);
    st32(sub + thor::game::P60_1_OFF_SUB_LONG00, c.r[0]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0605C3DA`.
inline void p60_1_f_0605C3DA(SH2Context& c) {
    if (ld8(thor::game::P60_1_ADDR_060917B6) == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P60_1_TBL_06085F40;
    c.r[5] = 3u;
    native_jsr(c, 0x0605C3ECu, thor::game::P60_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0606537A`.
inline void p60_1_f_0606537A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((ld16(obj + thor::game::P60_1_OFF_OBJ_FLAGS2) & 0x20u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x0606538Au, thor::game::P60_1_FUNC_060653B8);
    } else {
        c.r[4] = obj;
        native_jsr(c, 0x06065394u, thor::game::P60_1_FUNC_0606545C);
    }
}

/// @brief Native override for `0x0605D6BC`.
inline void p60_1_f_0605D6BC(SH2Context& c) {
    const int16_t w7e = static_cast<int16_t>(ld16(c.r[5] + thor::game::P60_1_OFF_OBJ_WORD7E));
    if (!thor::game::p60_1_should_trigger_w7e(w7e)) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P60_1_TBL_06085F40;
    c.r[5] = 17u;
    native_jsr(c, 0x0605D6D0u, thor::game::P60_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06046698`.
inline void p60_1_f_06046698(SH2Context& c) {
    const uint32_t sub = c.r[4] + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    const uint32_t val = ld32(sub + thor::game::P60_1_OFF_SUB_LONG00);
    c.r[15] -= 4u;
    st32(c.r[15], val);
    if (val != 0u) {
        c.r[5] = val;
        native_jsr(c, 0x060466B2u, thor::game::P60_1_FUNC_0601B488);
        st16(sub + thor::game::P60_1_OFF_SUB_WORD10, static_cast<uint16_t>(c.r[0]));
    }
    c.r[15] += 4u;
}

/// @brief Native override for `0x0605CC60`.
inline void p60_1_f_0605CC60(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    st32(c.r[15], obj);
    c.r[5] = obj;
    c.r[4] = ld32(sub + thor::game::P60_1_OFF_SUB_LONG00);
    native_jsr(c, 0x0605CC76u, thor::game::P60_1_FUNC_0601B488);
    st16(sub + thor::game::P60_1_OFF_SUB_WORD18, static_cast<uint16_t>(c.r[0]));
    st16(sub + thor::game::P60_1_OFF_SUB_WORD1A, 0u);
    c.r[15] += 4u;
}

/// @brief Native override for `0x06045B44`.
inline void p60_1_f_06045B44(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int32_t field_bc = static_cast<int32_t>(ld32(obj + thor::game::P60_1_OFF_OBJ_LONGBC));
    const uint32_t field_2c = ld32(obj + thor::game::P60_1_OFF_OBJ_LONG2C);
    if (!thor::game::p60_1_should_trigger_bc_zero(field_bc, field_2c)) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P60_1_TBL_06085A70;
    c.r[5] = 7u;
    native_jsr(c, 0x06045B5Cu, thor::game::P60_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0605CCF2`.
inline void p60_1_f_0605CCF2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    c.r[5] = ld32(sub + thor::game::P60_1_OFF_SUB_LONG00);
    native_jsr(c, 0x0605CD04u, thor::game::P60_1_FUNC_0601B488);
    st16(sub + thor::game::P60_1_OFF_SUB_WORD16, static_cast<uint16_t>(c.r[0]));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    native_jsr(c, 0x0605CD0Cu, thor::game::P60_1_FUNC_0601B18C);
    st8(obj + thor::game::P60_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
}

/// @brief Native override for `0x0602F61E`.
inline void p60_1_f_0602F61E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_1_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x0602F62Eu, thor::game::P60_1_FUNC_0601A250);
    st32(sub + thor::game::P60_1_OFF_SUB_LONG04, c.r[0]);
    st16(obj + thor::game::P60_1_OFF_OBJ_WORD4C, 1u);
    st16(obj + thor::game::P60_1_OFF_OBJ_WORD7E, 2u);
    st16(sub + thor::game::P60_1_OFF_SUB_WORD08, 0u);
}

/// @brief Native override for `0x0605D54A`.
inline void p60_1_f_0605D54A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], obj);
    native_jsr(c, 0x0605D554u, thor::game::P60_1_FUNC_0605D574);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        c.r[15] += 4u;
        return;
    }
    c.r[6] = thor::game::P60_1_TBL_06085F40;
    c.r[4] = ld32(c.r[15]);
    c.r[5] = 17u;
    native_jsr(c, 0x0605D562u, thor::game::P60_1_FUNC_0601BF98);
    c.r[0] = 1u;
    c.r[15] += 4u;
}

/// @brief Dispatch P60 Packet-1 native overrides (`12` functions).
inline bool handle_p60_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0602F61Eu: p60_1_f_0602F61E(c); return true;
        case 0x06045B44u: p60_1_f_06045B44(c); return true;
        case 0x06046698u: p60_1_f_06046698(c); return true;
        case 0x060466BCu: p60_1_f_060466BC(c); return true;
        case 0x06054B38u: p60_1_f_06054B38(c); return true;
        case 0x0605BAD0u: p60_1_f_0605BAD0(c); return true;
        case 0x0605C3DAu: p60_1_f_0605C3DA(c); return true;
        case 0x0605CC60u: p60_1_f_0605CC60(c); return true;
        case 0x0605CCF2u: p60_1_f_0605CCF2(c); return true;
        case 0x0605D54Au: p60_1_f_0605D54A(c); return true;
        case 0x0605D6BCu: p60_1_f_0605D6BC(c); return true;
        case 0x0606537Au: p60_1_f_0606537A(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
