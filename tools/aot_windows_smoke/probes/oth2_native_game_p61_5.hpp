#pragma once
/**
 * @file oth2_native_game_p61_5.hpp
 * @brief Direct-call native overrides for P61 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600FD82`, `0x06014094`, `0x060160B8`, `0x0601BD54`, `0x0602C48E`,
 * `0x06034DDA`, `0x0603C814`, `0x060418D4`, `0x06041A90`, `0x0604CB3E`,
 * `0x060577DE`, `0x06066DFE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p61_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0600FD82`.
inline void p61_5_f_0600FD82(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1_ptr = c.r[5];
    const uint32_t arg2 = c.r[6];
    if (arg0 == 0u || ld32(arg1_ptr) == arg0) {
        return;
    }
    st32(arg1_ptr, arg0);
    st8(thor::game::P61_5_ADDR_06082E0C, 4u);
    c.r[5] = arg0;
    c.r[6] = thor::game::P61_5_ADDR_060B3D18;
    c.r[4] = ld32(thor::game::P61_5_PTR_0609BA94);
    native_jsr(c, 0x0600FDAAu, thor::game::P61_5_FUNC_0600A1EC);
    st8(thor::game::P61_5_ADDR_06082E0C, 99u);
    while (true) {
        native_jsr(c, 0x0600FDB6u, thor::game::P61_5_FUNC_0600A962);
        if (c.r[0] != 2u) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[5] = thor::game::P61_5_ADDR_060D3D18;
    c.r[4] = thor::game::P61_5_ADDR_060B3D18;
    native_jsr(c, 0x0600FDC4u, thor::game::P61_5_FUNC_06004108);
    c.r[6] = ld32(thor::game::P61_5_ADDR_060B3D14);
    c.r[5] = thor::game::P61_5_ADDR_060D3D18;
    c.r[4] = arg2;
    native_jsr(c, 0x0600FDD0u, thor::game::P61_5_FUNC_0600A8A6);
    st8(thor::game::P61_5_ADDR_06088B01, 1u);
}

/// @brief Native override for `0x06014094`.
inline void p61_5_f_06014094(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (ld32(obj + thor::game::P61_5_OFF_OBJ_PTR0C) != 0u ||
        (ld32(obj + thor::game::P61_5_OFF_OBJ_FLAGS_BC) & 0x80000000u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = 39u;
    c.r[5] = 29u;
    c.r[4] = obj;
    native_jsr(c, 0x060140B4u, thor::game::P61_5_FUNC_0600B204);
    st8(thor::game::P61_5_ADDR_06094F4D, ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE5C));
    st8(obj + thor::game::P61_5_OFF_OBJ_BYTE5C, 0u);
    st8(obj + thor::game::P61_5_OFF_OBJ_BYTE7,
        ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE7) | 0x11u);
    st16(ld32(thor::game::P61_5_PTR_06094F48) + 16u, 0x2710u);
    st16(ld32(thor::game::P61_5_PTR_06094F48) + 22u,
        ld16(obj + thor::game::P61_5_OFF_OBJ_POS_Y));
    c.r[6] = 32u;
    c.r[5] = 0x00B0u;
    c.r[4] = obj;
    native_jsr(c, 0x060140DEu, thor::game::P61_5_FUNC_06013924);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060160B8`.
inline void p61_5_f_060160B8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(
        ld16(obj + thor::game::P61_5_OFF_OBJ_WORD5A)));
    c.r[4] = 0x5555u;
    native_jsr(c, 0x060160C8u, thor::game::P61_5_FUNC_06004076);
    c.r[5] = c.r[0];
    c.r[4] = ld32(obj + thor::game::P61_5_OFF_OBJ_VEL_X32);
    native_jsr(c, 0x060160D0u, thor::game::P61_5_FUNC_06016F3A);
    st32(obj + thor::game::P61_5_OFF_OBJ_VEL_X32, c.r[0]);
    st32(obj + thor::game::P61_5_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P61_5_OFF_OBJ_POS_X32) + c.r[0]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(
        ld16(obj + thor::game::P61_5_OFF_OBJ_WORD5A)));
    c.r[4] = 0x49D0u;
    native_jsr(c, 0x060160EAu, thor::game::P61_5_FUNC_06004076);
    c.r[5] = c.r[0];
    c.r[4] = ld32(obj + thor::game::P61_5_OFF_OBJ_VEL_Y32);
    native_jsr(c, 0x060160F2u, thor::game::P61_5_FUNC_06016F3A);
    st32(obj + thor::game::P61_5_OFF_OBJ_VEL_Y32, c.r[0]);
    st32(obj + thor::game::P61_5_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P61_5_OFF_OBJ_POS_Y32) + c.r[0]);
    if ((ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P61_5_FUNC_06016D90);
    }
}

/// @brief Native override for `0x0601BD54`.
inline void p61_5_f_0601BD54(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint16_t id = static_cast<uint16_t>(ld16(obj) & 0x7FFFu);
    if (id == 11u) {
        c.r[4] = obj;
        native_jsr(c, 0x0601BD6Eu, thor::game::P61_5_FUNC_060171B4);
    } else {
        c.r[4] = obj;
        native_jsr(c, 0x0601BD78u, thor::game::P61_5_FUNC_0601715E);
    }
    const uint32_t slot = c.r[0];
    c.r[4] = slot;
    if (slot == 0u) {
        c.r[0] = 1u;
        return;
    }
    if (id == 11u) {
        c.r[5] = obj;
        native_jsr(c, 0x0601BD9Cu, thor::game::P61_5_FUNC_0601BFC4);
    } else if (id == 12u) {
        c.r[5] = obj;
        native_jsr(c, 0x0601BD94u, thor::game::P61_5_FUNC_0601BF28);
    } else {
        c.r[6] = static_cast<uint32_t>(id);
        c.r[5] = obj;
        native_jsr(c, 0x0601BDA6u, thor::game::P61_5_FUNC_0601BDE0);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602C48E`.
inline void p61_5_f_0602C48E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t player = thor::game::P61_5_ADDR_06088D14;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_5_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_5_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(player + thor::game::P61_5_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(player + thor::game::P61_5_OFF_OBJ_POS_X)));
    native_jsr(c, 0x0602C4ACu, thor::game::P61_5_FUNC_0606BEAC);
    const int32_t dist = static_cast<int16_t>(c.r[0]);
    if (dist > 0x00F0) {
        st16(obj + thor::game::P61_5_OFF_OBJ_WORD7E, 4u);
        st16(obj + thor::game::P61_5_OFF_OBJ_WORD4C, 11u);
        st8(thor::game::P61_5_ADDR_060917BE, 1u);
        c.r[0] = 1u;
        return;
    }
    if (dist > 96) {
        c.r[4] = obj;
        native_jsr(c, 0x0602C4DAu, thor::game::P61_5_FUNC_0602C444);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06034DDA`.
inline void p61_5_f_06034DDA(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1 = c.r[5];
    c.r[4] = arg1;
    native_jsr(c, 0x06034DEAu, thor::game::P61_5_FUNC_060182CA);
    const uint32_t v2 = c.r[0];
    if (v2 == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = arg0;
    native_jsr(c, 0x06034DF8u, thor::game::P61_5_FUNC_060182CA);
    const uint32_t v1 = c.r[0];
    c.r[0] = thor::game::p61_5_match_06034DDA(v1, v2);
}

/// @brief Native override for `0x0603C814`.
inline void p61_5_f_0603C814(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x0603C824u, thor::game::P61_5_FUNC_06018BD4);
    uint32_t state = c.r[13];
    uint32_t ret = c.r[14];
    switch (c.r[0]) {
        case 0u:
        case 1u:
        case 5u:
        case 6u:
            c.r[0] = 0u;
            return;
        case 2u: state = 21u; ret = 1u; break;
        case 3u: state = 11u; ret = 2u; break;
        case 4u: state = 22u; ret = 3u; break;
        default: break;
    }
    c.r[6] = thor::game::P61_5_TBL_0608585C;
    c.r[5] = state;
    c.r[4] = obj;
    native_jsr(c, 0x0603C862u, thor::game::P61_5_FUNC_0601BF98);
    c.r[0] = ret;
}

/// @brief Native override for `0x060418D4`.
inline void p61_5_f_060418D4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_5_OFF_SUBSTRUCT_D4;
    const uint32_t target = ld32(sub + 20u);
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x060418EAu, thor::game::P61_5_FUNC_0601B488);
    st16(sub + 6u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = 0x00018000u;
    c.r[4] = obj;
    native_jsr(c, 0x060418F4u, thor::game::P61_5_FUNC_0603C274);
    c.r[6] = thor::game::P61_5_TBL_060859A0;
    c.r[5] = 3u;
    c.r[4] = obj;
    native_jsr(c, 0x060418FEu, thor::game::P61_5_FUNC_0601BF98);
    const uint8_t param = ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE61);
    st16(obj + thor::game::P61_5_OFF_OBJ_WORD80, thor::game::p61_5_timer_20_sub_x(param));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    native_jsr(c, 0x06041914u, thor::game::P61_5_FUNC_0601B18C);
    st8(obj + thor::game::P61_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    st16(sub + 28u, ld16(target + thor::game::P61_5_OFF_OBJ_POS_X));
    st16(sub + 30u, ld16(target + thor::game::P61_5_OFF_OBJ_POS_Y));
}

/// @brief Native override for `0x06041A90`.
inline void p61_5_f_06041A90(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_5_OFF_SUBSTRUCT_D4;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 30u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 28u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_5_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_5_OFF_OBJ_POS_X)));
    native_jsr(c, 0x06041AB0u, thor::game::P61_5_FUNC_0601B44C);
    st16(sub + 6u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = 0x00019B00u;
    c.r[4] = obj;
    native_jsr(c, 0x06041ABAu, thor::game::P61_5_FUNC_0603C274);
    c.r[6] = thor::game::P61_5_TBL_060859A0;
    c.r[5] = 3u;
    c.r[4] = obj;
    native_jsr(c, 0x06041AC4u, thor::game::P61_5_FUNC_0601BF98);
    const uint8_t param = ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE61);
    st16(obj + thor::game::P61_5_OFF_OBJ_WORD80, thor::game::p61_5_timer_10_sub_half_x(param));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    native_jsr(c, 0x06041ADCu, thor::game::P61_5_FUNC_0601B18C);
    st8(obj + thor::game::P61_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
}

/// @brief Native override for `0x0604CB3E`.
inline void p61_5_f_0604CB3E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    uint32_t slot = thor::game::P61_5_ADDR_06088D14;
    for (int32_t i = 0; i < 2; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        if (static_cast<int16_t>(ld16(slot)) == 1) {
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(slot + thor::game::P61_5_OFF_OBJ_POS_Y)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(slot + thor::game::P61_5_OFF_OBJ_POS_X)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_5_OFF_OBJ_POS_Y)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_5_OFF_OBJ_POS_X)));
            native_jsr(c, 0x0604CB6Eu, thor::game::P61_5_FUNC_0606BEAC);
            if (static_cast<int32_t>(c.r[0]) < 112) {
                st16(obj + thor::game::P61_5_OFF_OBJ_WORD7E, 13u);
                st16(obj + thor::game::P61_5_OFF_OBJ_WORD4C, 34u);
                c.r[0] = 1u;
                return;
            }
        }
        slot += thor::game::P61_5_STRIDE_ACTOR;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060577DE`.
inline void p61_5_f_060577DE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P61_5_OFF_SUBSTRUCT_D4;
    c.r[5] = other;
    c.r[4] = obj;
    native_jsr(c, 0x060577F2u, thor::game::P61_5_FUNC_0601B488);
    st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
    const int32_t other_mid = thor::game::p61_5_midpoint_z(
        static_cast<int16_t>(ld16(other + thor::game::P61_5_OFF_OBJ_POS_Z)),
        static_cast<int16_t>(ld16(other + thor::game::P61_5_OFF_OBJ_HEIGHT)));
    c.r[7] = static_cast<uint32_t>(other_mid);
    c.r[5] = other;
    c.r[4] = obj;
    native_jsr(c, 0x06057810u, thor::game::P61_5_FUNC_0601AA14);
    c.r[6] = c.r[0];
    c.r[5] = static_cast<uint32_t>(thor::game::p61_5_midpoint_z(
        static_cast<int16_t>(ld16(obj + thor::game::P61_5_OFF_OBJ_POS_Z)),
        static_cast<int16_t>(ld16(obj + thor::game::P61_5_OFF_OBJ_HEIGHT))));
    c.r[4] = 0u;
    c.r[7] = static_cast<uint32_t>(other_mid);
    native_jsr(c, 0x0605782Cu, thor::game::P61_5_FUNC_0601B44C);
    st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
}

/// @brief Native override for `0x06066DFE`.
inline void p61_5_f_06066DFE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t flag = c.r[5];
    const uint32_t sub = obj + thor::game::P61_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(sub + 16u));
    if (timer < 0) {
        if (flag != 0u) {
            c.r[0] = 0u;
            return;
        }
        if ((ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
            st16(obj, 0u);
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
        c.r[0] = 1u;
        return;
    }
    if (timer == 0) {
        st16(sub + 16u, 0xFFFFu);
        st8(obj + thor::game::P61_5_OFF_OBJ_BYTE6,
            ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE6) & 0xBFu);
        st8(obj + thor::game::P61_5_OFF_OBJ_BYTE5,
            ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE5) & 0xF7u);
        c.r[6] = 30u;
        c.r[5] = 103u;
        c.r[4] = obj;
        native_jsr(c, 0x06066E42u, thor::game::P61_5_FUNC_06013924);
    } else {
        st16(sub + 16u, static_cast<uint16_t>(timer - 1));
    }
    c.r[0] = 1u;
}

/// @brief Dispatch P61 Packet-5 native overrides (`12` functions).
inline bool handle_p61_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600FD82u: p61_5_f_0600FD82(c); return true;
        case 0x06014094u: p61_5_f_06014094(c); return true;
        case 0x060160B8u: p61_5_f_060160B8(c); return true;
        case 0x0601BD54u: p61_5_f_0601BD54(c); return true;
        case 0x0602C48Eu: p61_5_f_0602C48E(c); return true;
        case 0x06034DDAu: p61_5_f_06034DDA(c); return true;
        case 0x0603C814u: p61_5_f_0603C814(c); return true;
        case 0x060418D4u: p61_5_f_060418D4(c); return true;
        case 0x06041A90u: p61_5_f_06041A90(c); return true;
        case 0x0604CB3Eu: p61_5_f_0604CB3E(c); return true;
        case 0x060577DEu: p61_5_f_060577DE(c); return true;
        case 0x06066DFEu: p61_5_f_06066DFE(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
