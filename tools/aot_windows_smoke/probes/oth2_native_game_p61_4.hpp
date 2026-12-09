#pragma once
/**
 * @file oth2_native_game_p61_4.hpp
 * @brief Direct-call native overrides for P61 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601BA84`, `0x0602436C`, `0x060310CC`, `0x060382D2`, `0x0603A178`,
 * `0x0603B008`, `0x0603BF8C`, `0x0604A064`, `0x0605D666`, `0x06069D74`,
 * `0x0606C2D2`, `0x0606F4F8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p61_0th2_4.hpp"

namespace thor::probe {

/// @brief Shared countdown/flag step for `0x0606C2D2` and `0x0606F4F8`.
inline void p61_4_step_countdown_flag(SH2Context& c, uint32_t ret_pc, uint32_t flag_arg) {
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(ld32(obj + thor::game::P61_4_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P61_4_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(ld8(obj + thor::game::P61_4_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        st16(obj + thor::game::P61_4_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_4_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        st8(obj + thor::game::P61_4_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P61_4_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = flag_arg;
        c.r[4] = obj;
        native_jsr(c, ret_pc, thor::game::P61_4_FUNC_060180B8);
        st8(obj + thor::game::P61_4_OFF_OBJ_BYTE66, 0u);
    }
    c.r[0] = 0u;
}

/// @brief Shared state-switch transition helper for `0x0603A178` and `0x0603B008`.
inline void p61_4_state_branch_3_or_4(
    SH2Context& c, uint32_t ret_probe, uint32_t ret_case4, uint32_t ret_case3, uint32_t state3) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, ret_probe, thor::game::P61_4_FUNC_06018BD4);
    if (c.r[0] == 3u) {
        c.r[6] = thor::game::P61_4_TBL_060857BC;
        c.r[5] = state3;
        c.r[4] = obj;
        native_jsr(c, ret_case3, thor::game::P61_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    if (c.r[0] == 4u) {
        c.r[6] = thor::game::P61_4_TBL_060857BC;
        c.r[5] = 36u;
        c.r[4] = obj;
        native_jsr(c, ret_case4, thor::game::P61_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0601BA84`.
inline void p61_4_f_0601BA84(SH2Context& c) {
    const int16_t view_min = static_cast<int16_t>(ld16(thor::game::P61_4_ADDR_06096A60));
    const int16_t cam_left = static_cast<int16_t>(ld16(thor::game::P61_4_ADDR_06096A52));
    const int16_t cam_right = static_cast<int16_t>(ld16(thor::game::P61_4_ADDR_06096A54));
    native_jsr(c, 0x0601BABEu, thor::game::P61_4_FUNC_06009F44);
    c.r[0] = static_cast<uint32_t>(
        thor::game::p61_4_random_x_in_view(view_min, cam_left, cam_right, c.r[0]));
}

/// @brief Native override for `0x0602436C`.
inline void p61_4_f_0602436C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_4_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    st32(c.r[15], 0u); // 5th argument on stack for 0x0601A28C.
    c.r[7] = 0x00060000u;
    c.r[6] = ld32(sub);
    c.r[5] = thor::game::P61_4_PTR_06088D14;
    c.r[4] = obj;
    native_jsr(c, 0x06024388u, thor::game::P61_4_FUNC_0601A28C);
    c.r[15] += 4u;
    st32(sub, c.r[0]);
    c.r[4] = c.r[0];
    native_jsr(c, 0x06024392u, thor::game::P61_4_FUNC_06077988);
    st32(obj + thor::game::P61_4_OFF_OBJ_VEL_X, thor::game::p61_4_scale_trig(c.r[0]));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x060243A8u, thor::game::P61_4_FUNC_06077948);
    st32(obj + thor::game::P61_4_OFF_OBJ_VEL_Y, thor::game::p61_4_scale_trig(c.r[0]));
}

/// @brief Native override for `0x060310CC`.
inline void p61_4_f_060310CC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_4_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x060310E0u, thor::game::P61_4_FUNC_06009F44);
    const uint32_t rng = c.r[0];
    if (static_cast<int16_t>(ld16(sub + 22u)) == 0 && rng < 0x01000000u) {
        st16(obj + thor::game::P61_4_OFF_OBJ_WORD7E, 20u);
        st16(obj + thor::game::P61_4_OFF_OBJ_WORD4C, 30u);
        st16(obj + thor::game::P61_4_OFF_OBJ_WORD80, 0x1C20u);
        return;
    }
    st16(obj + thor::game::P61_4_OFF_OBJ_WORD7E, 0u);
    st16(obj + thor::game::P61_4_OFF_OBJ_WORD4C, 0u);
    st16(obj + thor::game::P61_4_OFF_OBJ_WORD80, static_cast<uint16_t>((rng & 3u) + 1u));
}

/// @brief Native override for `0x060382D2`.
inline void p61_4_f_060382D2(SH2Context& c) {
    const uint32_t arg1 = c.r[4];
    const uint32_t arg2 = c.r[5];
    native_jsr(c, 0x060382E6u, thor::game::P61_4_FUNC_0601B1E8);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = arg2;
    c.r[4] = arg1;
    native_jsr(c, 0x060382F2u, thor::game::P61_4_FUNC_0601B112);
    const uint32_t mask = c.r[0] & 0x000FFFFFu;
    if (mask >= 0x00080000u) {
        c.r[0] = 0u;
        return;
    }
    const int32_t sum = static_cast<int32_t>(static_cast<int16_t>(ld16(arg2 + thor::game::P61_4_OFF_OBJ_POS_X)))
        + static_cast<int32_t>(static_cast<int16_t>(ld16(arg2 + thor::game::P61_4_OFF_OBJ_HALF_W)));
    c.r[5] = static_cast<uint32_t>(sum);
    c.r[4] = static_cast<uint32_t>(sum);
    native_jsr(c, 0x06038310u, thor::game::P61_4_FUNC_0600DCFE);
    c.r[0] = ((c.r[0] & mask) == 0u) ? 1u : 0u;
}

/// @brief Native override for `0x0603BF8C`.
inline void p61_4_f_0603BF8C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_4_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    c.r[4] = 0x00400000u;
    native_jsr(c, 0x0603BFA6u, thor::game::P61_4_FUNC_06004076);
    // Big-endian SH-2 `mov.l r0,@r15; mov.w @r15,r8` reads the signed high 16 bits.
    const int32_t hi = static_cast<int16_t>(c.r[0] >> 16);
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P61_4_OFF_OBJ_BYTE5C)));
    c.r[4] = obj;
    native_jsr(c, 0x0603BFB4u, thor::game::P61_4_FUNC_0601AF1E);
    if (hi < static_cast<int32_t>(c.r[0])) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P61_4_TBL_0608585C;
    c.r[5] = 10u;
    c.r[4] = obj;
    native_jsr(c, 0x0603BFC6u, thor::game::P61_4_FUNC_0601BF98);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    c.r[4] = 0x000C9000u;
    native_jsr(c, 0x0603BFD0u, thor::game::P61_4_FUNC_06004076);
    st32(obj + thor::game::P61_4_OFF_OBJ_VEL_Z, c.r[0]);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0604A064`.
inline void p61_4_f_0604A064(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_4_OFF_SUBSTRUCT_D4;
    c.r[4] = ld32(sub + 4u);
    native_jsr(c, 0x0604A07Au, thor::game::P61_4_FUNC_060193CC);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, 0x0604A082u, thor::game::P61_4_FUNC_0601ACF8);
    switch (c.r[0]) {
        case 1u:
        case 2u:
        case 3u:
        case 6u:
            if (ld32(obj + thor::game::P61_4_OFF_OBJ_VEL_Z) != 0u) {
                st32(obj + thor::game::P61_4_OFF_OBJ_VEL_Z, 0x00019000u);
            }
            break;
        case 4u:
        case 5u:
            st16(obj + thor::game::P61_4_OFF_OBJ_WORD7E, 1u);
            break;
        default:
            break;
    }
}

/// @brief Native override for `0x06069D74`.
inline void p61_4_f_06069D74(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((ld32(obj + thor::game::P61_4_OFF_OBJ_VEL_Y) | ld32(obj + thor::game::P61_4_OFF_OBJ_VEL_X)) != 0u) {
        st32(obj + thor::game::P61_4_OFF_OBJ_VEL_X, 0u);
        st32(obj + thor::game::P61_4_OFF_OBJ_VEL_Y, 0u);
        st16(obj + thor::game::P61_4_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P61_4_OFF_OBJ_WORD50)) + 1));
        const int16_t w4c = static_cast<int16_t>(ld16(obj + thor::game::P61_4_OFF_OBJ_WORD4C));
        c.r[5] = (w4c == 0) ? 2u : 0u;
        c.r[4] = obj;
        native_jsr(c, 0x06069DA8u, thor::game::P61_4_FUNC_0600B1E6);
        c.r[0] = 1u;
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P61_4_OFF_OBJ_WORD4C)) != 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x06069DC0u, thor::game::P61_4_FUNC_0600B1E6);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606C2D2`.
inline void p61_4_f_0606C2D2(SH2Context& c) {
    p61_4_step_countdown_flag(c, 0x0606C318u, 8u);
}

/// @brief Native override for `0x0606F4F8`.
inline void p61_4_f_0606F4F8(SH2Context& c) {
    p61_4_step_countdown_flag(c, 0x0606F53Eu, 2u);
}

/// @brief Native override for `0x0603A178`.
inline void p61_4_f_0603A178(SH2Context& c) {
    p61_4_state_branch_3_or_4(c, 0x0603A182u, 0x0603A1ACu, 0x0603A1BEu, 17u);
}

/// @brief Native override for `0x0603B008`.
inline void p61_4_f_0603B008(SH2Context& c) {
    p61_4_state_branch_3_or_4(c, 0x0603B012u, 0x0603B03Cu, 0x0603B04Eu, 25u);
}

/// @brief Native override for `0x0605D666`.
inline void p61_4_f_0605D666(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P61_4_OFF_SUBSTRUCT_D4;
    const int16_t mode = static_cast<int16_t>(ld16(ld32(sub)));
    if (mode == 12 || mode == 13) {
        c.r[0] = 0u;
        return;
    }
    const int16_t next = static_cast<int16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P61_4_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P61_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next > 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0605D698u, thor::game::P61_4_FUNC_0605D3E0);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[6] = thor::game::P61_4_TBL_06085F40;
    c.r[5] = 16u;
    c.r[4] = obj;
    native_jsr(c, 0x0605D6AAu, thor::game::P61_4_FUNC_0601BF98);
    st16(sub + 18u, 16u);
    c.r[0] = 1u;
}

/// @brief Dispatch P61 Packet-4 native overrides (`12` functions).
inline bool handle_p61_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601BA84u: p61_4_f_0601BA84(c); return true;
        case 0x0602436Cu: p61_4_f_0602436C(c); return true;
        case 0x060310CCu: p61_4_f_060310CC(c); return true;
        case 0x060382D2u: p61_4_f_060382D2(c); return true;
        case 0x0603A178u: p61_4_f_0603A178(c); return true;
        case 0x0603B008u: p61_4_f_0603B008(c); return true;
        case 0x0603BF8Cu: p61_4_f_0603BF8C(c); return true;
        case 0x0604A064u: p61_4_f_0604A064(c); return true;
        case 0x0605D666u: p61_4_f_0605D666(c); return true;
        case 0x06069D74u: p61_4_f_06069D74(c); return true;
        case 0x0606C2D2u: p61_4_f_0606C2D2(c); return true;
        case 0x0606F4F8u: p61_4_f_0606F4F8(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
