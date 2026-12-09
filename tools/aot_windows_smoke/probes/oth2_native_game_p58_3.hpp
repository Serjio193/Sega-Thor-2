#pragma once
/**
 * @file oth2_native_game_p58_3.hpp
 * @brief Direct-call native overrides for P58 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060127C4`, `0x0603F146`, `0x0603FACC`, `0x06046860`, `0x0604867A`,
 * `0x0604B3A8`, `0x0604B8B4`, `0x0604C168`, `0x06062F4C`, `0x060641BC`,
 * `0x0606ABF0`, `0x06071B80`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p58_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604867A`.
inline void p58_3_f_0604867A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_3_OFF_SUBSTRUCT_D4;
    c.r[4] = ld32(sub);
    native_jsr(c, 0x06048690u, thor::game::P58_3_FUNC_060193CC);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, 0x06048698u, thor::game::P58_3_FUNC_0601ACF8);
    switch (c.r[0]) {
        case 1u:
        case 2u:
            st32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z,
                 ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z) + 0x1900u);
            break;
        case 3u:
            st32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z,
                 ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z) + 0x2400u);
            break;
        case 4u:
        case 5u:
            st16(obj + thor::game::P58_3_OFF_OBJ_WORD7E, 7u);
            st16(obj + thor::game::P58_3_OFF_OBJ_WORD80, 120u);
            st32(obj + thor::game::P58_3_OFF_OBJ_VEL_X,
                 0u - ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_X));
            st32(obj + thor::game::P58_3_OFF_OBJ_VEL_Y,
                 0u - ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_Y));
            break;
        case 6u:
            st32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z,
                 ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z) - 0x2400u);
            break;
        default:
            break;
    }
}

/// @brief Native override for `0x0604B8B4`.
inline void p58_3_f_0604B8B4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD52)) == 24
        && (static_cast<int8_t>(ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 4) != 0) {
        const int16_t tgt = static_cast<int16_t>(ld16(thor::game::P58_3_PTR_06088F3C));
        const int16_t idx = static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD76));
        if (idx == tgt) {
            st8(thor::game::P58_3_PTR_060917BF, 1u);
            c.r[6] = 32u;
            c.r[5] = 103u;
            c.r[4] = obj;
            native_jsr(c, 0x0604B8E6u, thor::game::P58_3_FUNC_06013924);
        }
    }
    if ((static_cast<int8_t>(ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 1) != 0) {
        st16(obj + thor::game::P58_3_OFF_OBJ_WORD7E, 1u);
        const int16_t w4c = static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD4C));
        const int16_t mapped = thor::game::p58_3_map_w4c_state(w4c);
        if (mapped != w4c) {
            st16(obj + thor::game::P58_3_OFF_OBJ_WORD4C, static_cast<uint16_t>(mapped));
        }
    }
}

/// @brief Native override for `0x0604C168`.
inline void p58_3_f_0604C168(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t tbl = ld32(obj + thor::game::P58_3_OFF_SUBSTRUCT_D4 + 4u);
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD4C)) == 47) {
        c.r[5] = 8u;
        c.r[4] = obj;
        native_jsr(c, 0x0604C18Eu, thor::game::P58_3_FUNC_0600E380);
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD4C)) == 46) {
        c.r[5] = 10u;
        c.r[4] = obj;
        native_jsr(c, 0x0604C1A6u, thor::game::P58_3_FUNC_0600E380);
    }
    const int32_t idx = static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD76));
    const uint32_t entry = tbl + static_cast<uint32_t>(idx * 6);
    st16(obj + thor::game::P58_3_OFF_OBJ_POS_X, ld16(entry));
    const int32_t y_raw = static_cast<int16_t>(ld16(entry + 2u));
    st32(obj + thor::game::P58_3_OFF_OBJ_POS_Y,
         (static_cast<uint32_t>(y_raw) << 16u) + 0xFFFFFF00u);
    st16(obj + thor::game::P58_3_OFF_OBJ_POS_Z, ld16(entry + 4u));
    st16(obj + thor::game::P58_3_OFF_OBJ_WORD76,
         thor::game::p58_3_wrap_path_index(static_cast<int16_t>(idx)));
}

/// @brief Native override for `0x06062F4C`.
inline void p58_3_f_06062F4C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t arg = static_cast<int16_t>(c.r[5]);
    const uint32_t sub = obj + thor::game::P58_3_OFF_SUBSTRUCT_D4;
    c.r[15] -= 20u;
    const uint32_t vec_out = c.r[15] + 8u;
    const uint32_t param = ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE61);
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(param << 4u) + arg);
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 8u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 10u)));
    c.r[4] = vec_out;
    native_jsr(c, 0x06062F82u, thor::game::P58_3_FUNC_0601B792);
    st32(sub + 12u, static_cast<uint32_t>(static_cast<int32_t>(ld32(vec_out)) >> 8));
    st32(sub + 16u, static_cast<uint32_t>(static_cast<int32_t>(ld32(vec_out + 4u)) >> 8));
    st32(sub + 20u, static_cast<uint32_t>(static_cast<int32_t>(ld32(vec_out + 8u)) >> 8));
    c.r[15] += 20u;
}

/// @brief Native override for `0x060641BC`.
inline void p58_3_f_060641BC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 28u;
        c.r[4] = obj;
        native_jsr(c, 0x060641D4u, thor::game::P58_3_FUNC_0600B1E6);
        st8(obj + thor::game::P58_3_OFF_OBJ_BYTE7,
            ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE7) | 16u);
        st32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z, 0u);
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD76)) != 0
        && static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD52)) == 20
        && (static_cast<int8_t>(ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 4) != 0) {
        c.r[7] = 0u;
        c.r[6] = 0x00B4u;
        c.r[5] = 0xFFFFFF79u;
        c.r[4] = obj;
        native_jsr(c, 0x06064202u, thor::game::P58_3_FUNC_060644C8);
        c.r[7] = 1u;
        c.r[6] = 0x00B4u;
        c.r[5] = 45u;
        c.r[4] = obj;
        native_jsr(c, 0x0606420Cu, thor::game::P58_3_FUNC_060644C8);
        c.r[7] = 2u;
        c.r[6] = 0x00B4u;
        c.r[5] = 0xFFFFFFD3u;
        c.r[4] = obj;
        native_jsr(c, 0x06064216u, thor::game::P58_3_FUNC_060644C8);
        c.r[7] = 3u;
        c.r[6] = 0x00B4u;
        c.r[5] = 0x0087u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P58_3_FUNC_060644C8);
        return;
    }
    if ((static_cast<int8_t>(ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 1) != 0) {
        st16(obj, 0u);
    }
}

/// @brief Native override for `0x0606ABF0`.
inline void p58_3_f_0606ABF0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        c.r[4] = obj;
        native_jsr(c, 0x0606AC0Au, thor::game::P58_3_FUNC_0600B1E6);
        st8(obj + thor::game::P58_3_OFF_OBJ_BYTE7, 0x96u);
        return;
    }
    const uint32_t sub = obj + thor::game::P58_3_OFF_SUBSTRUCT_D4;
    const uint32_t base = thor::game::P58_3_PTR_06088D14;
    bool hit = false;
    if (static_cast<int16_t>(ld16(base)) == 1) {
        c.r[15] -= 4u;
        st32(c.r[15], 90u);
        c.r[7] = 92u;
        c.r[6] = 36u;
        c.r[5] = base;
        c.r[4] = obj;
        native_jsr(c, 0x0606AC2Eu, thor::game::P58_3_FUNC_0601BB50);
        c.r[15] += 4u;
        hit = (c.r[0] != 0u);
    }
    if (!hit && static_cast<int16_t>(ld16(base + 0x0114u)) == 1) {
        c.r[15] -= 4u;
        st32(c.r[15], 90u);
        c.r[7] = 92u;
        c.r[6] = 36u;
        c.r[5] = base + 0x0114u;
        c.r[4] = obj;
        native_jsr(c, 0x0606AC4Eu, thor::game::P58_3_FUNC_0601BB50);
        c.r[15] += 4u;
        hit = (c.r[0] != 0u);
    }
    st8(obj + thor::game::P58_3_OFF_OBJ_BYTE95, hit ? ld8(sub + 6u) : 0u);
}

/// @brief Native override for `0x06071B80` (IEEE-754 double to int32, callee-pops 8 bytes).
inline void p58_3_f_06071B80(SH2Context& c) {
    const uint32_t hi = ld32(c.r[15]);
    const uint32_t lo = ld32(c.r[15] + 4u);
    c.r[0] = thor::game::p58_3_f64_to_i32(hi, lo);
    c.r[15] += 8u;
}

/// @brief Native override for `0x060127C4`.
inline void p58_3_f_060127C4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((static_cast<int8_t>(ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 1) == 0) {
        return;
    }
    native_jsr(c, 0x060127DAu, thor::game::P58_3_FUNC_0600A384);
    native_jsr(c, 0x060127E0u, thor::game::P58_3_FUNC_002E33A0);
    if (static_cast<int8_t>(ld8(thor::game::P58_3_PTR_06088B04)) == 0) {
        c.r[4] = obj;
        native_jsr(c, 0x060127ECu, thor::game::P58_3_FUNC_06012D90);
        st8(obj + thor::game::P58_3_OFF_OBJ_BYTE5C, ld8(thor::game::P58_3_PTR_06094F4C));
        return;
    }
    st32(obj + thor::game::P58_3_OFF_OBJ_LONG98, ld32(thor::game::P58_3_PTR_0609BA88));
    c.r[5] = ld32(thor::game::P58_3_PTR_0609BA84);
    c.r[4] = obj;
    native_jsr(c, 0x06012808u, thor::game::P58_3_FUNC_060147D4);
    st16(obj + thor::game::P58_3_OFF_OBJ_WORD4E, 0xFFFFu);
    st16(obj + thor::game::P58_3_OFF_OBJ_WORD56, 0xFFFFu);
    const int32_t idx = static_cast<int8_t>(ld8(thor::game::P58_3_PTR_060886F3));
    const uint32_t tbl_addr = thor::game::P58_3_TBL_06083010
        + static_cast<uint32_t>(idx << 1);
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(tbl_addr)));
    c.r[5] = 33u;
    c.r[4] = obj;
    native_jsr(c, 0x06012824u, thor::game::P58_3_FUNC_0600B204);
    const uint32_t gptr = ld32(thor::game::P58_3_PTR_06094F48);
    st16(gptr + 16u, 0x270Fu);
    st8(thor::game::P58_3_PTR_06088B0C, 1u);
    st8(thor::game::P58_3_PTR_06088B08, 1u);
    st8(thor::game::P58_3_PTR_06088AED, 8u);
}

/// @brief Native override for `0x0603F146`.
inline void p58_3_f_0603F146(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P58_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(sub + 24u)) > 0
        || static_cast<int8_t>(ld8(sub)) >= 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = obj;
    c.r[4] = other;
    native_jsr(c, 0x0603F16Cu, thor::game::P58_3_FUNC_0601B23A);
    const int32_t b11 = static_cast<int8_t>(c.r[0]);
    if (b11 != static_cast<int8_t>(ld8(other + thor::game::P58_3_OFF_OBJ_BYTE5C))
        || b11 != (static_cast<int8_t>(ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5C)) ^ 2)) {
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int8_t>(ld8(other + thor::game::P58_3_OFF_OBJ_BYTEDF)) == 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 20u)));
        c.r[4] = 60u;
        native_jsr(c, 0x0603F192u, thor::game::P58_3_FUNC_0600406C);
        c.r[6] = c.r[0];
        c.r[5] = other;
        c.r[4] = obj;
        native_jsr(c, 0x0603F19Cu, thor::game::P58_3_FUNC_0601B1E8);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
    }
    st8(sub + 1u, 0u);
    st16(sub + 22u, 120u);
    c.r[6] = thor::game::P58_3_TBL_060859F0;
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x0603F1B2u, thor::game::P58_3_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06046860`.
inline void p58_3_f_06046860(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_3_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[7] = 0x00060000u;
    c.r[6] = ld32(sub + 4u);
    c.r[5] = thor::game::P58_3_PTR_06088F3C;
    c.r[4] = obj;
    native_jsr(c, 0x0604687Eu, thor::game::P58_3_FUNC_0601A28C);
    c.r[15] += 4u;
    st32(sub + 4u, c.r[0]);
    c.r[4] = c.r[0];
    native_jsr(c, 0x06046888u, thor::game::P58_3_FUNC_06077988);
    const int32_t vx = static_cast<int32_t>((c.r[0] << 4u) + c.r[0]) >> 4;
    st32(obj + thor::game::P58_3_OFF_OBJ_VEL_X, static_cast<uint32_t>(vx));
    c.r[4] = ld32(sub + 4u);
    native_jsr(c, 0x060468A4u, thor::game::P58_3_FUNC_06077948);
    const int32_t vy = static_cast<int32_t>(14u * c.r[0]) >> 4;
    st32(obj + thor::game::P58_3_OFF_OBJ_VEL_Y, static_cast<uint32_t>(vy));
    const int16_t cnt = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 10u)) - 1);
    st16(sub + 10u, static_cast<uint16_t>(cnt));
    if (cnt < 0) {
        c.r[4] = ld32(sub + 4u);
        native_jsr(c, 0x060468CAu, thor::game::P58_3_FUNC_06019420);
        st16(obj + thor::game::P58_3_OFF_OBJ_WORD4C, static_cast<uint16_t>(c.r[0]));
        st16(sub + 10u, 5u);
    }
}

/// @brief Native override for `0x0603FACC`.
inline void p58_3_f_0603FACC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x0603FAE2u, thor::game::P58_3_FUNC_0600B1E6);
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x0603FAEAu, thor::game::P58_3_FUNC_0601CE06);
        const uint32_t param = ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE61);
        st16(obj + thor::game::P58_3_OFF_OBJ_WORD80, static_cast<uint16_t>(param >> 1u));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0603FB02u, thor::game::P58_3_FUNC_0603EB7C);
    if (c.r[0] != 0u) {
        return;
    }
    if ((static_cast<int8_t>(ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 1) != 0) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD80)) - 1);
        st16(obj + thor::game::P58_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next < 0) {
            c.r[4] = obj;
            native_jsr(c, 0x0603FB20u, thor::game::P58_3_FUNC_0601CE64);
            c.r[6] = thor::game::P58_3_TBL_060859F0;
            c.r[5] = 7u;
            c.r[4] = obj;
            native_jsr(c, 0x0603FB2Au, thor::game::P58_3_FUNC_0601BF98);
        }
    }
    c.r[5] = 7u;
    c.r[4] = obj;
    native_jsr(c, 0x0603FB32u, thor::game::P58_3_FUNC_0600E380);
    st32(obj + thor::game::P58_3_OFF_OBJ_ACC_X,
         ld32(obj + thor::game::P58_3_OFF_OBJ_ACC_X) + ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_X));
    st32(obj + thor::game::P58_3_OFF_OBJ_ACC_Y,
         ld32(obj + thor::game::P58_3_OFF_OBJ_ACC_Y) + ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_Y));
}

/// @brief Native override for `0x0604B3A8`.
inline void p58_3_f_0604B3A8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0604B3B4u, thor::game::P58_3_FUNC_0600E380);
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD52)) == 32
        && (static_cast<int8_t>(ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 4) != 0) {
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD72)));
        c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD74)));
        c.r[4] = 3u;
        native_jsr(c, 0x0604B3D2u, thor::game::P58_3_FUNC_0606DD04);
        if (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[0] << 1u)) {
            c.r[5] = 1u;
            c.r[4] = obj;
            native_jsr(c, 0x0604B3DEu, thor::game::P58_3_FUNC_0604B428);
        } else {
            c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD72)));
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_3_OFF_OBJ_WORD74)));
            c.r[4] = 3u;
            native_jsr(c, 0x0604B3F0u, thor::game::P58_3_FUNC_0606DD04);
            c.r[5] = (static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[0])) ? 3u : 5u;
            c.r[4] = obj;
            native_jsr(c, 0x0604B400u, thor::game::P58_3_FUNC_0604B428);
        }
        c.r[6] = 32u;
        c.r[5] = 41u;
        c.r[4] = obj;
        native_jsr(c, 0x0604B40Au, thor::game::P58_3_FUNC_06013924);
    }
    if ((static_cast<int8_t>(ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 1) != 0) {
        st16(obj + thor::game::P58_3_OFF_OBJ_WORD7E, 0u);
        st16(obj + thor::game::P58_3_OFF_OBJ_WORD4C, 1u);
        st16(obj + thor::game::P58_3_OFF_OBJ_WORD80, 30u);
    }
}

/// @brief Dispatch P58 Packet-3 native overrides (`12` functions).
inline bool handle_p58_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060127C4u: p58_3_f_060127C4(c); return true;
        case 0x0603F146u: p58_3_f_0603F146(c); return true;
        case 0x0603FACCu: p58_3_f_0603FACC(c); return true;
        case 0x06046860u: p58_3_f_06046860(c); return true;
        case 0x0604867Au: p58_3_f_0604867A(c); return true;
        case 0x0604B3A8u: p58_3_f_0604B3A8(c); return true;
        case 0x0604B8B4u: p58_3_f_0604B8B4(c); return true;
        case 0x0604C168u: p58_3_f_0604C168(c); return true;
        case 0x06062F4Cu: p58_3_f_06062F4C(c); return true;
        case 0x060641BCu: p58_3_f_060641BC(c); return true;
        case 0x0606ABF0u: p58_3_f_0606ABF0(c); return true;
        case 0x06071B80u: p58_3_f_06071B80(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
