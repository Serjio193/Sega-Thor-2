#pragma once
/**
 * @file oth2_native_game_p60_3.hpp
 * @brief Direct-call native overrides for P60 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06023564`, `0x060258FE`, `0x0602FE44`, `0x06035BB4`, `0x060388D0`,
 * `0x06040228`, `0x06040274`, `0x060436EE`, `0x06044B22`, `0x0605BC1C`,
 * `0x06061A04`, `0x060651D6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p60_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06035BB4`.
inline void p60_3_f_06035BB4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[6] = thor::game::P60_3_TBL_060856EC;
    c.r[5] = 4u;
    c.r[4] = obj;
    native_jsr(c, 0x06035BCEu, thor::game::P60_3_FUNC_0601BF98);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + thor::game::P60_3_OFF_SUB_WORD6)));
    c.r[4] = arg1;
    native_jsr(c, 0x06035BDCu, thor::game::P60_3_FUNC_06004076);
    st32(obj + thor::game::P60_3_OFF_OBJ_VEL_Z, c.r[0]);
}

/// @brief Native override for `0x06040228`.
inline void p60_3_f_06040228(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t base = c.r[5] + thor::game::p60_3_scaled_offset(ld8(obj + thor::game::P60_3_OFF_OBJ_BYTE61));
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + thor::game::P60_3_OFF_SUB_WORD8)));
    c.r[4] = base;
    native_jsr(c, 0x06040250u, thor::game::P60_3_FUNC_06004076);
    st32(sub + thor::game::P60_3_OFF_SUB_WORD16, c.r[0]);
}

/// @brief Native override for `0x06040274`.
inline void p60_3_f_06040274(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t base = c.r[5] + thor::game::p60_3_scaled_offset(ld8(obj + thor::game::P60_3_OFF_OBJ_BYTE61));
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + thor::game::P60_3_OFF_SUB_WORD8)));
    c.r[4] = base;
    native_jsr(c, 0x0604029Cu, thor::game::P60_3_FUNC_06004076);
    st32(sub + thor::game::P60_3_OFF_SUB_WORD12, c.r[0]);
}

/// @brief Native override for `0x0605BC1C`.
inline void p60_3_f_0605BC1C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0605BC34u, thor::game::P60_3_FUNC_0601A4C6);
    c.r[5] = c.r[0];
    if (c.r[5] == 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0605BC42u, thor::game::P60_3_FUNC_0601C4E4);
    st32(sub, c.r[0]);
}

/// @brief Native override for `0x06061A04`.
inline void p60_3_f_06061A04(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x06061A1Cu, thor::game::P60_3_FUNC_0601A4C6);
    c.r[5] = c.r[0];
    if (c.r[5] == 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06061A2Au, thor::game::P60_3_FUNC_0601C4E4);
    st32(sub, c.r[0]);
}

/// @brief Native override for `0x0602FE44`.
inline void p60_3_f_0602FE44(SH2Context& c) {
    const uint32_t obj = c.r[4];
    st16(obj + thor::game::P60_3_OFF_OBJ_WORD7E, 12u);
    st16(obj + thor::game::P60_3_OFF_OBJ_WORD4C, 9u);
    st8(obj + thor::game::P60_3_OFF_OBJ_BYTE5C,
        thor::game::p60_3_toggle_bit1(ld8(obj + thor::game::P60_3_OFF_OBJ_BYTE5C)));
    c.r[5] = thor::game::P60_3_CONST_00060000;
    c.r[4] = obj;
    native_jsr(c, 0x0602FE68u, thor::game::P60_3_FUNC_0601980E);
    st8(obj + thor::game::P60_3_OFF_OBJ_BYTE5C,
        thor::game::p60_3_toggle_bit1(ld8(obj + thor::game::P60_3_OFF_OBJ_BYTE5C)));
}

/// @brief Native override for `0x060388D0`.
inline void p60_3_f_060388D0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + thor::game::P60_3_OFF_SUB_WORD12)));
    native_jsr(c, 0x060388E6u, thor::game::P60_3_FUNC_0601B18C);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    c.r[6] = 0u;
    c.r[7] = 0u;
    native_jsr(c, 0x060388F2u, thor::game::P60_3_FUNC_0601B5C6);
    c.r[4] = c.r[0];
    native_jsr(c, 0x060388F8u, thor::game::P60_3_FUNC_0601B1BA);
    st16(sub + thor::game::P60_3_OFF_SUB_WORD12, static_cast<uint16_t>(c.r[0]));
    st16(sub + thor::game::P60_3_OFF_SUB_WORD14, static_cast<uint16_t>(c.r[0]));
}

/// @brief Native override for `0x060436EE`.
inline void p60_3_f_060436EE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + thor::game::P60_3_OFF_SUB_WORD12)));
    native_jsr(c, 0x06043704u, thor::game::P60_3_FUNC_0601B18C);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    c.r[6] = 0xFFFFFFFDu;
    c.r[7] = 2u;
    native_jsr(c, 0x06043710u, thor::game::P60_3_FUNC_0601B5C6);
    c.r[4] = c.r[0];
    native_jsr(c, 0x06043716u, thor::game::P60_3_FUNC_0601B1BA);
    st16(sub + thor::game::P60_3_OFF_SUB_WORD12, static_cast<uint16_t>(c.r[0]));
    st16(sub + thor::game::P60_3_OFF_SUB_WORD14, static_cast<uint16_t>(c.r[0]));
}

/// @brief Native override for `0x06044B22`.
inline void p60_3_f_06044B22(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + thor::game::P60_3_OFF_SUB_WORD16)));
    native_jsr(c, 0x06044B38u, thor::game::P60_3_FUNC_0601B18C);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    c.r[6] = 0xFFFFFFFDu;
    c.r[7] = 2u;
    native_jsr(c, 0x06044B44u, thor::game::P60_3_FUNC_0601B5C6);
    c.r[4] = c.r[0];
    native_jsr(c, 0x06044B4Au, thor::game::P60_3_FUNC_0601B1BA);
    st16(sub + thor::game::P60_3_OFF_SUB_WORD16, static_cast<uint16_t>(c.r[0]));
    st16(sub + thor::game::P60_3_OFF_SUB_WORD18, static_cast<uint16_t>(c.r[0]));
}

/// @brief Native override for `0x060651D6`.
inline void p60_3_f_060651D6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x060651E8u, thor::game::P60_3_FUNC_0601A4C6);
    c.r[5] = c.r[0];
    if (c.r[5] == 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060651F4u, thor::game::P60_3_FUNC_0601C4E4);
    st32(sub, c.r[0]);
    c.r[4] = c.r[0];
    native_jsr(c, 0x060651FCu, thor::game::P60_3_FUNC_060193CC);
    st8(obj + thor::game::P60_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
}

/// @brief Native override for `0x06023564`.
inline void p60_3_f_06023564(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x06023574u, thor::game::P60_3_FUNC_0601A250);
    st32(sub, c.r[0]);
    st16(sub + thor::game::P60_3_OFF_SUB_WORD8, 0u);
    st16(obj + thor::game::P60_3_OFF_OBJ_WORD4C, 1u);
    st16(obj + thor::game::P60_3_OFF_OBJ_WORD7E, 2u);
    st16(sub + thor::game::P60_3_OFF_SUB_WORD26, ld16(obj + thor::game::P60_3_OFF_OBJ_POS_X));
    st16(sub + thor::game::P60_3_OFF_SUB_WORD28, ld16(obj + thor::game::P60_3_OFF_OBJ_POS_Y));
    st16(sub + thor::game::P60_3_OFF_SUB_WORD30, 30u);
}

/// @brief Native override for `0x060258FE`.
inline void p60_3_f_060258FE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x0602590Eu, thor::game::P60_3_FUNC_0601A250);
    st32(sub, c.r[0]);
    st16(obj + thor::game::P60_3_OFF_OBJ_WORD7E, 2u);
    st16(obj + thor::game::P60_3_OFF_OBJ_WORD4C, 3u);
    st16(sub + thor::game::P60_3_OFF_SUB_WORD4, 0u);
    st16(sub + thor::game::P60_3_OFF_SUB_WORD8, ld16(obj + thor::game::P60_3_OFF_OBJ_POS_X));
    st16(sub + thor::game::P60_3_OFF_SUB_WORD10, ld16(obj + thor::game::P60_3_OFF_OBJ_POS_Y));
    st16(sub + thor::game::P60_3_OFF_SUB_WORD12, 30u);
}

/// @brief Dispatch P60 Packet-3 native overrides (`12` functions).
inline bool handle_p60_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06023564u: p60_3_f_06023564(c); return true;
        case 0x060258FEu: p60_3_f_060258FE(c); return true;
        case 0x0602FE44u: p60_3_f_0602FE44(c); return true;
        case 0x06035BB4u: p60_3_f_06035BB4(c); return true;
        case 0x060388D0u: p60_3_f_060388D0(c); return true;
        case 0x06040228u: p60_3_f_06040228(c); return true;
        case 0x06040274u: p60_3_f_06040274(c); return true;
        case 0x060436EEu: p60_3_f_060436EE(c); return true;
        case 0x06044B22u: p60_3_f_06044B22(c); return true;
        case 0x0605BC1Cu: p60_3_f_0605BC1C(c); return true;
        case 0x06061A04u: p60_3_f_06061A04(c); return true;
        case 0x060651D6u: p60_3_f_060651D6(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
