#pragma once
/**
 * @file oth2_native_game_p54_5.hpp
 * @brief Direct-call native overrides for P54 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060125C8`, `0x0603F1E4`, `0x06041E74`, `0x06045FC0`, `0x060518EC`,
 * `0x0605217A`, `0x0605251E`, `0x06054124`, `0x06054834`, `0x06062CBC`,
 * `0x06064B8A`, `0x0607CFA8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p54_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607CFA8`.
inline void p54_5_f_0607CFA8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t spec = c.r[5];
    c.r[15] -= 8u;
    st32(c.r[15] + 4u, c.r[6]);
    if (obj != 0u) {
        const uint32_t slot = c.r[15];
        c.r[15] -= 4u;
        st32(c.r[15], slot);
        c.r[7] = 0u;
        c.r[6] = 0u;
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x0607CFCAu, thor::game::P54_5_FUNC_06078690);
        c.r[15] += 4u;
        if ((ld32(c.r[15]) & 0x80u) == 0u) {
            c.r[0] = 0xFFFFFFFAu;
            c.r[15] += 8u;
            return;
        }
        c.r[5] = ld32(c.r[15] + 4u);
        c.r[4] = obj;
        native_jsr(c, 0x0607CFDEu, thor::game::P54_5_FUNC_060789C6);
        if (c.r[0] != 0u) {
            c.r[15] += 8u;
            return;
        }
    }
    const uint32_t kind = ld32(spec);
    c.r[6] = ld32(spec + 4u);
    c.r[5] = ld32(spec + 8u);
    c.r[4] = obj;
    if (kind == 0u) {
        native_jsr(c, 0x0607CFF6u, thor::game::P54_5_FUNC_0607D14C);
    } else {
        native_jsr(c, 0x0607D002u, thor::game::P54_5_FUNC_0607D1BA);
    }
    c.r[4] = c.r[0];
    c.r[15] += 8u;
}

/// @brief Native override for `0x060125C8`.
inline void p54_5_f_060125C8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    st8(ld32(thor::game::P54_5_PTR_06094F48) + 11u, 2u);
    if ((ld32(obj + 8u) & 1u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x060125E2u, thor::game::P54_5_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[6] = 4u;
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x060125F2u, thor::game::P54_5_FUNC_0600B204);
        const bool flag = (ld32(obj + thor::game::P54_5_OFF_OBJ_FLAGS_BC) & 0x20000000u) != 0u;
        c.r[6] = 32u;
        c.r[5] = (flag && ld32(obj + 12u) == 0u) ? 25u : 44u;
        c.r[4] = obj;
        native_jsr(c, 0x06012612u, thor::game::P54_5_FUNC_06013924);
        st8(thor::game::P54_5_ADDR_06088B0E, 0u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0601261Eu, thor::game::P54_5_FUNC_06012E92);
    c.r[5] = 7u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P54_5_FUNC_0600E380);
}

/// @brief Native override for `0x0603F1E4`.
inline void p54_5_f_0603F1E4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    c.r[5] = obj;
    c.r[4] = other;
    native_jsr(c, 0x0603F200u, thor::game::P54_5_FUNC_0601B23A);
    const int32_t rel = static_cast<int8_t>(c.r[0]);
    const int32_t d_other = static_cast<int8_t>(ld8(other + thor::game::P54_5_OFF_OBJ_BYTE5C));
    const int32_t d_obj_xor = static_cast<int8_t>(ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE5C)) ^ 2;
    if (rel == d_other && rel == d_obj_xor) {
        if (static_cast<int8_t>(ld8(other + thor::game::P54_5_OFF_OBJ_BYTEDF)) != 0) {
            c.r[0] = 0u;
            return;
        }
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 20u)));
        c.r[4] = 60u;
        native_jsr(c, 0x0603F228u, thor::game::P54_5_FUNC_0600406C);
        c.r[6] = c.r[0];
        c.r[5] = other;
        c.r[4] = obj;
        native_jsr(c, 0x0603F232u, thor::game::P54_5_FUNC_0601B1E8);
        if (c.r[0] != 0u) {
            c.r[0] = 0u;
            return;
        }
    }
    c.r[0] = 1u;
}

/// @brief Native override for `0x06041E74`.
inline void p54_5_f_06041E74(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE5C)));
    native_jsr(c, 0x06041E88u, thor::game::P54_5_FUNC_06041E30);
    const uint32_t res = c.r[0];
    if (res == 0xFFFFFFFFu && ld32(sub) != 0u) {
        c.r[6] = thor::game::P54_5_TBL_06085A70;
        c.r[5] = 12u;
        c.r[4] = obj;
        native_jsr(c, 0x06041EA8u, thor::game::P54_5_FUNC_0601BF98);
        c.r[0] = 1u;
        c.r[15] += 4u;
        return;
    }
    if (res == 0u || res == 0xFFFFFFFFu) {
        c.r[7] = 1u;
        c.r[6] = 0xFFFFFFFFu;
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE5C)));
        c.r[4] = obj;
        native_jsr(c, 0x06041EBAu, thor::game::P54_5_FUNC_0601B5C6);
        st32(c.r[15], c.r[0]);
        c.r[4] = c.r[0];
        native_jsr(c, 0x06041EC2u, thor::game::P54_5_FUNC_0601B1BA);
        st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
        c.r[5] = c.r[0];
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
        native_jsr(c, 0x06041ECEu, thor::game::P54_5_FUNC_0601B568);
        st16(sub + 6u, static_cast<uint16_t>(c.r[0]));
        c.r[0] = 0u;
    } else if (res == 1u) {
        c.r[0] = 0u;
    }
    c.r[15] += 4u;
}

/// @brief Native override for `0x06045FC0`.
inline void p54_5_f_06045FC0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    const int16_t w12 = static_cast<int16_t>(ld16(obj + thor::game::P54_5_OFF_OBJ_WORD0C));
    int32_t vz = static_cast<int32_t>(ld32(obj + thor::game::P54_5_OFF_OBJ_VEL_Z));
    if (w12 < 60) {
        vz += 0x1000;
        if (vz > 0x00019000) {
            vz = 0x00019000;
        }
    } else {
        vz -= 0x2000;
        if (vz < -0x00019000) {
            vz = -0x00019000;
        }
    }
    st32(obj + thor::game::P54_5_OFF_OBJ_VEL_Z, static_cast<uint32_t>(vz));
    const int16_t t = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 8u)) - 1);
    st16(sub + 8u, static_cast<uint16_t>(t));
    if (t < 0) {
        c.r[6] = 32u;
        c.r[5] = 81u;
        native_jsr(c, 0x0604604Au, thor::game::P54_5_FUNC_06013924);
        native_jsr(c, 0x06046050u, thor::game::P54_5_FUNC_06009F44);
        st16(sub + 8u, thor::game::p54_5_timer_80_add_9x(c.r[0]));
    }
}

/// @brief Native override for `0x060518EC`.
inline void p54_5_f_060518EC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P54_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 16u;
        c.r[4] = obj;
        native_jsr(c, 0x06051902u, thor::game::P54_5_FUNC_0600B1E6);
        st8(obj + thor::game::P54_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE7) & 0xEFu);
        const uint8_t param = ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE61);
        st16(obj + thor::game::P54_5_OFF_OBJ_WORD80, thor::game::p54_5_timer_80_add_5x(param));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06051920u, thor::game::P54_5_FUNC_060517C4);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    st16(obj + thor::game::P54_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next <= 0) {
        c.r[6] = thor::game::P54_5_TBL_06085E34;
        c.r[5] = (static_cast<int16_t>(ld16(obj + thor::game::P54_5_OFF_OBJ_WORD76)) == 0) ? 23u : 25u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P54_5_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0605217A`.
inline void p54_5_f_0605217A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 20u)));
    native_jsr(c, 0x0605218Cu, thor::game::P54_5_FUNC_0605240E);
    const int16_t angle = static_cast<int16_t>(c.r[0]);
    if (angle != static_cast<int16_t>(ld16(sub + 20u))) {
        st16(sub + 20u, static_cast<uint16_t>(angle));
        st16(sub + 22u, static_cast<uint16_t>(angle));
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 22u)));
    c.r[6] = 0x4900u;
    c.r[5] = sub + 20u;
    c.r[4] = sub + 16u;
    native_jsr(c, 0x060521ACu, thor::game::P54_5_FUNC_0601B852);
    if (static_cast<int32_t>(ld32(sub + 16u)) > 0x00036000) {
        st32(sub + 16u, 0x00036000u);
    }
    c.r[6] = ld32(sub + 16u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 20u)));
    c.r[4] = obj;
    native_jsr(c, 0x060521C2u, thor::game::P54_5_FUNC_0601B6E2);
    st32(obj + thor::game::P54_5_OFF_OBJ_ACC_X,
        ld32(obj + thor::game::P54_5_OFF_OBJ_ACC_X) + ld32(obj + thor::game::P54_5_OFF_OBJ_DX));
    st32(obj + thor::game::P54_5_OFF_OBJ_ACC_Y,
        ld32(obj + thor::game::P54_5_OFF_OBJ_ACC_Y) + ld32(obj + thor::game::P54_5_OFF_OBJ_DY));
}

/// @brief Native override for `0x0605251E`.
inline void p54_5_f_0605251E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[5]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 24u)));
    c.r[4] = obj;
    native_jsr(c, 0x06052536u, thor::game::P54_5_FUNC_0605240E);
    st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = ld32(c.r[15]);
    c.r[4] = obj;
    native_jsr(c, 0x06052540u, thor::game::P54_5_FUNC_0601B488);
    c.r[7] = c.r[0];
    c.r[6] = 0xE600u;
    c.r[5] = sub + 24u;
    c.r[4] = sub + 20u;
    native_jsr(c, 0x06052550u, thor::game::P54_5_FUNC_0601B852);
    if (static_cast<int32_t>(ld32(sub + 20u)) > 0x00026C00) {
        st32(sub + 20u, 0x00026C00u);
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P54_5_OFF_OBJ_WORD58)));
    c.r[6] = ld32(sub + 20u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 24u)));
    c.r[4] = obj;
    native_jsr(c, 0x0605256Au, thor::game::P54_5_FUNC_0601B6EC);
    st32(obj + thor::game::P54_5_OFF_OBJ_ACC_X,
        ld32(obj + thor::game::P54_5_OFF_OBJ_ACC_X) + ld32(obj + thor::game::P54_5_OFF_OBJ_DX));
    st32(obj + thor::game::P54_5_OFF_OBJ_ACC_Y,
        ld32(obj + thor::game::P54_5_OFF_OBJ_ACC_Y) + ld32(obj + thor::game::P54_5_OFF_OBJ_DY));
    c.r[15] += 4u;
}

/// @brief Native override for `0x06054124`.
inline void p54_5_f_06054124(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P54_5_OFF_OBJ_WORD80)) < 0) {
        const int32_t b18 = static_cast<int8_t>(ld8(sub + 18u));
        c.r[5] = static_cast<uint32_t>((b18 << 1) + 81);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P54_5_FUNC_0600B1E6);
        return;
    }
    c.r[5] = ld32(sub);
    c.r[4] = obj;
    native_jsr(c, 0x06054152u, thor::game::P54_5_FUNC_06053BFA);
    c.r[4] = obj;
    native_jsr(c, 0x06054156u, thor::game::P54_5_FUNC_06053E78);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = ld32(sub);
    c.r[4] = obj;
    native_jsr(c, 0x06054160u, thor::game::P54_5_FUNC_06053C10);
    c.r[5] = 81u;
    c.r[4] = obj;
    native_jsr(c, 0x06054166u, thor::game::P54_5_FUNC_06054094);
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(sub + 18u))) + 11);
    c.r[4] = obj;
    native_jsr(c, 0x06054172u, thor::game::P54_5_FUNC_06052BD2);
    if ((ld16(thor::game::P54_5_ADDR_06088B0A) & 0x1Fu) == 0u) {
        c.r[6] = 30u;
        c.r[5] = 101u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P54_5_FUNC_06013924);
    }
}

/// @brief Native override for `0x06054834`.
inline void p54_5_f_06054834(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_5_OFF_SUBSTRUCT_D4;
    const int16_t w6 = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 6u)) - 1);
    st16(sub + 6u, static_cast<uint16_t>(w6));
    if (w6 <= 0) {
        c.r[6] = thor::game::P54_5_TBL_06085EE0;
        c.r[5] = 21u;
        c.r[4] = obj;
        native_jsr(c, 0x06054856u, thor::game::P54_5_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    const int16_t w34 = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 34u)) - 1);
    st16(sub + 34u, static_cast<uint16_t>(w34));
    if (w34 <= 0) {
        native_jsr(c, 0x0605486Eu, thor::game::P54_5_FUNC_06009F44);
        const uint32_t base = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 36u)));
        st16(sub + 34u, static_cast<uint16_t>((c.r[0] & 0x1Cu) + base));
        native_jsr(c, 0x06054882u, thor::game::P54_5_FUNC_06009F44);
        c.r[6] = 30u;
        c.r[5] = 0xBDu + (c.r[0] & 1u);
        c.r[4] = obj;
        native_jsr(c, 0x06054890u, thor::game::P54_5_FUNC_06013924);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06062CBC`.
inline void p54_5_f_06062CBC(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint32_t obj = c.r[5];
    const uint32_t arg2 = c.r[6];
    c.r[15] -= 8u;
    st32(c.r[15], arg0);
    st16(c.r[15] + 4u, static_cast<uint16_t>(arg2));
    c.r[4] = arg0;
    native_jsr(c, 0x06062CD0u, thor::game::P54_5_FUNC_0601BCE4);
    c.r[5] = c.r[0];
    c.r[4] = ld32(c.r[15]);
    native_jsr(c, 0x06062CDAu, thor::game::P54_5_FUNC_0601B488);
    st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(c.r[0])));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15] + 4u))) << 16;
    c.r[5] = ld32(c.r[15]);
    c.r[4] = obj;
    native_jsr(c, 0x06062CECu, thor::game::P54_5_FUNC_0601B6E2);
    st32(obj + thor::game::P54_5_OFF_OBJ_POS_X,
        ld32(obj + thor::game::P54_5_OFF_OBJ_POS_X) + ld32(obj + thor::game::P54_5_OFF_OBJ_DX));
    st32(obj + thor::game::P54_5_OFF_OBJ_POS_Y,
        ld32(obj + thor::game::P54_5_OFF_OBJ_POS_Y) + ld32(obj + thor::game::P54_5_OFF_OBJ_DY));
    c.r[5] = 0xFFFFFFF0u;
    c.r[4] = obj;
    native_jsr(c, 0x06062D08u, thor::game::P54_5_FUNC_0601A920);
    c.r[5] = 32u;
    c.r[4] = obj;
    native_jsr(c, 0x06062D0Eu, thor::game::P54_5_FUNC_06062D64);
    c.r[4] = obj;
    native_jsr(c, 0x06062D14u, thor::game::P54_5_FUNC_0600E1E4);
    st16(obj + thor::game::P54_5_OFF_OBJ_WORD18, static_cast<uint16_t>(c.r[0]));
    st16(obj + thor::game::P54_5_OFF_OBJ_WORD2A, static_cast<uint16_t>(c.r[0]));
    c.r[15] += 8u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P54_5_FUNC_0600DEDC);
}

/// @brief Native override for `0x06064B8A`.
inline void p54_5_f_06064B8A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t spec = c.r[5];
    if (ld32(spec + 4u) == 1u) {
        st8(obj + thor::game::P54_5_OFF_OBJ_BYTE60, 8u);
    }
    const uint32_t cnt = ld32(spec + 12u);
    if (cnt == 0u) {
        st8(obj + thor::game::P54_5_OFF_OBJ_BYTE5, ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE5) & 0xEFu);
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x06064BB4u, thor::game::P54_5_FUNC_0600E380);
        c.r[4] = c.r[0];
    } else {
        st32(spec + 12u, cnt - 1u);
    }
    st8(obj + thor::game::P54_5_OFF_OBJ_BYTE60, 0u);
    if (c.r[4] == 1u) {
        if (ld32(spec + 4u) == 2u) {
            st32(spec + 12u, 4u);
        } else {
            st16(obj + thor::game::P54_5_OFF_OBJ_WORD7E, 2u);
            st8(obj + thor::game::P54_5_OFF_OBJ_BYTE6, ld8(obj + thor::game::P54_5_OFF_OBJ_BYTE6) | 0x40u);
        }
    }
}

/// @brief Dispatch P54 Packet-5 native overrides (`12` functions).
inline bool handle_p54_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060125C8u: p54_5_f_060125C8(c); return true;
        case 0x0603F1E4u: p54_5_f_0603F1E4(c); return true;
        case 0x06041E74u: p54_5_f_06041E74(c); return true;
        case 0x06045FC0u: p54_5_f_06045FC0(c); return true;
        case 0x060518ECu: p54_5_f_060518EC(c); return true;
        case 0x0605217Au: p54_5_f_0605217A(c); return true;
        case 0x0605251Eu: p54_5_f_0605251E(c); return true;
        case 0x06054124u: p54_5_f_06054124(c); return true;
        case 0x06054834u: p54_5_f_06054834(c); return true;
        case 0x06062CBCu: p54_5_f_06062CBC(c); return true;
        case 0x06064B8Au: p54_5_f_06064B8A(c); return true;
        case 0x0607CFA8u: p54_5_f_0607CFA8(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
