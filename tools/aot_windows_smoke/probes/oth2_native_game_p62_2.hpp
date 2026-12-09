#pragma once
/**
 * @file oth2_native_game_p62_2.hpp
 * @brief Direct-call native overrides for P62 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060391BE`, `0x060431E4`, `0x0605617A`, `0x06052C16`, `0x06058834`,
 * `0x06031724`, `0x06045E74`, `0x0604CAD4`, `0x0605651E`, `0x060120D0`,
 * `0x06020902`, `0x0603973A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p62_0th2_2.hpp"

namespace thor::probe {

/// @brief Helper for shared `obj[56]+=obj[64]; obj[60]+=obj[68]` epilogue (`0x0605617A`/`0x0605651E`).
inline void p62_2_accum_vel(uint32_t obj) {
    st32(obj + thor::game::P62_2_OFF_OBJ_VEL_X,
        ld32(obj + thor::game::P62_2_OFF_OBJ_VEL_X) + ld32(obj + thor::game::P62_2_OFF_OBJ_ACCEL_X));
    st32(obj + thor::game::P62_2_OFF_OBJ_VEL_Y,
        ld32(obj + thor::game::P62_2_OFF_OBJ_VEL_Y) + ld32(obj + thor::game::P62_2_OFF_OBJ_ACCEL_Y));
}

/// @brief Native override for `0x060391BE`.
inline void p62_2_f_060391BE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    uint32_t ptr = ld32(sub + 24u);
    if (ptr == 0u) {
        c.r[0] = 0u;
        return;
    }
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 22u)) - 1);
    st16(sub + 22u, static_cast<uint16_t>(timer));
    if (timer > 0) {
        c.r[0] = 1u;
        return;
    }
    const int8_t cmd = static_cast<int8_t>(ld8(ptr++));
    if (cmd < 0) {
        st8(obj + thor::game::P62_2_OFF_OBJ_BYTE65,
            static_cast<uint8_t>(ld8(obj + thor::game::P62_2_OFF_OBJ_BYTE5C) ^ 2u));
        c.r[6] = thor::game::P62_2_TBL_060857BC;
        c.r[5] = 7u;
        c.r[4] = obj;
        native_jsr(c, 0x060391F8u, thor::game::P62_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[6] = 30u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(cmd) + 143);
    c.r[4] = obj;
    native_jsr(c, 0x0603920Au, thor::game::P62_2_FUNC_06013924);
    st16(sub + 22u, static_cast<uint16_t>(ld8(ptr++)));
    st32(sub + 24u, ptr);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060431E4`.
inline void p62_2_f_060431E4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    c.r[5] = obj;
    c.r[4] = other;
    native_jsr(c, 0x06043200u, thor::game::P62_2_FUNC_0601B23A);
    const int32_t dir = static_cast<int8_t>(c.r[0]);
    if (dir != static_cast<int8_t>(ld8(other + thor::game::P62_2_OFF_OBJ_BYTE5C)) ||
        dir != (static_cast<int8_t>(ld8(obj + thor::game::P62_2_OFF_OBJ_BYTE5C)) ^ 2)) {
        c.r[0] = 1u;
        return;
    }
    if (static_cast<int8_t>(ld8(other + thor::game::P62_2_OFF_OBJ_BYTE_DF)) != 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 20u)));
    c.r[4] = 60u;
    native_jsr(c, 0x06043228u, thor::game::P62_2_FUNC_0600406C);
    c.r[6] = c.r[0];
    c.r[5] = other;
    c.r[4] = obj;
    native_jsr(c, 0x06043232u, thor::game::P62_2_FUNC_0601B1E8);
    c.r[0] = (c.r[0] == 0u) ? 1u : 0u;
}

/// @brief Native override for `0x0605617A`.
inline void p62_2_f_0605617A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    const int16_t cur_ang = static_cast<int16_t>(ld16(sub + 20u));
    c.r[5] = static_cast<uint32_t>(cur_ang);
    c.r[4] = obj;
    native_jsr(c, 0x0605618Cu, thor::game::P62_2_FUNC_0605640E);
    const int16_t new_ang = static_cast<int16_t>(c.r[0]);
    if (new_ang != cur_ang) {
        st16(sub + 20u, static_cast<uint16_t>(new_ang));
        st16(sub + 22u, static_cast<uint16_t>(new_ang));
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 22u)));
    c.r[6] = 0x4900u;
    c.r[5] = sub + 20u;
    c.r[4] = sub + 16u;
    native_jsr(c, 0x060561ACu, thor::game::P62_2_FUNC_0601B852);
    if (static_cast<int32_t>(ld32(sub + 16u)) > 0x00036000) {
        st32(sub + 16u, 0x00036000u);
    }
    c.r[6] = ld32(sub + 16u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 20u)));
    c.r[4] = obj;
    native_jsr(c, 0x060561C2u, thor::game::P62_2_FUNC_0601B6E2);
    p62_2_accum_vel(obj);
}

/// @brief Native override for `0x06052C16` (uses `r0` offset and `r3` base-angle inputs).
inline void p62_2_f_06052C16(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    const uint32_t idx = static_cast<uint32_t>(ld8(obj + c.r[0])) - 5u;
    const uint32_t base_ang = c.r[3];
    st8(sub + 11u, 24u);
    st16(sub + 20u, static_cast<uint16_t>((idx << 6) + base_ang));
    st8(sub + 1u, static_cast<uint8_t>(idx + 1u));
    c.r[4] = idx;
    native_jsr(c, 0x06052C44u, thor::game::P62_2_FUNC_06009F44);
    if ((c.r[0] & 1u) != 0u) {
        st8(sub + 1u, static_cast<uint8_t>(-static_cast<int8_t>(ld8(sub + 1u))));
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P62_2_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P62_2_OFF_OBJ_POS_X)));
    const uint32_t linked = ld32(obj + thor::game::P62_2_OFF_OBJ_PTR_C0);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(linked + thor::game::P62_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(linked + thor::game::P62_2_OFF_OBJ_POS_X)));
    native_jsr(c, 0x06052C6Au, thor::game::P62_2_FUNC_0601B44C);
    st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    st8(sub + 23u, 0u);
}

/// @brief Native override for `0x06058834`.
inline void p62_2_f_06058834(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 6u)) - 1);
    st16(sub + 6u, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        c.r[6] = thor::game::P62_2_TBL_06085EE0;
        c.r[5] = 21u;
        c.r[4] = obj;
        native_jsr(c, 0x06058856u, thor::game::P62_2_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    const int16_t sfx_timer = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 34u)) - 1);
    st16(sub + 34u, static_cast<uint16_t>(sfx_timer));
    if (sfx_timer <= 0) {
        native_jsr(c, 0x0605886Eu, thor::game::P62_2_FUNC_06009F44);
        const int32_t base = static_cast<int16_t>(ld16(sub + 36u));
        st16(sub + 34u, static_cast<uint16_t>((c.r[0] & 28u) + static_cast<uint32_t>(base)));
        native_jsr(c, 0x06058882u, thor::game::P62_2_FUNC_06009F44);
        c.r[6] = 30u;
        c.r[5] = 0x00BDu + (c.r[0] & 1u);
        c.r[4] = obj;
        native_jsr(c, 0x06058890u, thor::game::P62_2_FUNC_06013924);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06031724`.
inline void p62_2_f_06031724(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x0603173Au, thor::game::P62_2_FUNC_060182CA);
    st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    const uint32_t tests[2] = {thor::game::P62_2_FUNC_0603178C, thor::game::P62_2_FUNC_060317DA};
    const uint32_t rets[2] = {0x06031744u, 0x06031766u};
    const uint32_t acq_rets[2] = {0x0603174Eu, 0x06031770u};
    for (int p = 0; p < 2; ++p) {
        uint32_t cand = thor::game::P62_2_ADDR_06088D14;
        for (int i = 0; i < 2; ++i) {
            if (i != 0) {
                SH2_POLL(c);
            }
            c.r[5] = cand;
            c.r[4] = obj;
            native_jsr(c, rets[p], tests[p]);
            if (c.r[0] != 0u) {
                st32(sub + 8u, cand);
                c.r[4] = obj;
                native_jsr(c, acq_rets[p], thor::game::P62_2_FUNC_0603112E);
                c.r[0] = 1u;
                return;
            }
            cand += thor::game::P62_2_CAND_STRIDE;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06045E74`.
inline void p62_2_f_06045E74(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P62_2_OFF_OBJ_BYTE5C)));
    c.r[4] = obj;
    native_jsr(c, 0x06045E88u, thor::game::P62_2_FUNC_06045E30);
    const int32_t mode = static_cast<int32_t>(c.r[0]);
    if (mode == -1) {
        if (ld32(sub) != 0u) {
            c.r[6] = thor::game::P62_2_TBL_06085A70;
            c.r[5] = 12u;
            c.r[4] = obj;
            native_jsr(c, 0x06045EA8u, thor::game::P62_2_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
    } else if (mode == 1) {
        c.r[0] = 0u;
        return;
    } else if (mode != 0) {
        return;
    }
    c.r[7] = 1u;
    c.r[6] = 0xFFFFFFFFu;
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P62_2_OFF_OBJ_BYTE5C)));
    c.r[4] = obj;
    native_jsr(c, 0x06045EBAu, thor::game::P62_2_FUNC_0601B5C6);
    c.r[4] = c.r[0];
    native_jsr(c, 0x06045EC2u, thor::game::P62_2_FUNC_0601B1BA);
    c.r[5] = c.r[0];
    st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    native_jsr(c, 0x06045ECEu, thor::game::P62_2_FUNC_0601B568);
    st16(sub + 6u, static_cast<uint16_t>(c.r[0]));
    c.r[0] = 0u;
}

/// @brief Native override for `0x0604CAD4`.
inline void p62_2_f_0604CAD4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    for (uint32_t i = 0; i < 4u; ++i) {
        if (i != 0u) {
            SH2_POLL(c);
        }
        c.r[6] = 8u;
        c.r[5] = i;
        c.r[4] = obj;
        native_jsr(c, 0x0604CAFEu, thor::game::P62_2_FUNC_06018F90);
        if (c.r[0] == 0u ||
            (ld32(obj + thor::game::P62_2_OFF_OBJ_PTR48) & 0x000FFFFFu) !=
                (ld32(thor::game::P62_2_PTR_060917CC) & 0x000FFFFFu)) {
            st16(obj + thor::game::P62_2_OFF_OBJ_WORD7E, 2u);
            st16(obj + thor::game::P62_2_OFF_OBJ_WORD4C, 21u);
            st16(sub + 16u, 0xFFFFu);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0605651E`.
inline void p62_2_f_0605651E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t param = c.r[5];
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 24u)));
    c.r[4] = obj;
    native_jsr(c, 0x06056536u, thor::game::P62_2_FUNC_0605640E);
    st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
    c.r[5] = param;
    c.r[4] = obj;
    native_jsr(c, 0x06056540u, thor::game::P62_2_FUNC_0601B488);
    c.r[7] = c.r[0];
    c.r[6] = 0x0000E600u;
    c.r[5] = sub + 24u;
    c.r[4] = sub + 20u;
    native_jsr(c, 0x06056550u, thor::game::P62_2_FUNC_0601B852);
    if (static_cast<int32_t>(ld32(sub + 20u)) > 0x00026C00) {
        st32(sub + 20u, 0x00026C00u);
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P62_2_OFF_OBJ_WORD58)));
    c.r[6] = ld32(sub + 20u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 24u)));
    c.r[4] = obj;
    native_jsr(c, 0x0605656Au, thor::game::P62_2_FUNC_0601B6EC);
    p62_2_accum_vel(obj);
}

/// @brief Native override for `0x060120D0`.
inline void p62_2_f_060120D0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t z_hi = static_cast<int16_t>(ld16(obj + thor::game::P62_2_OFF_OBJ_POS_Z32));
    if (z_hi > 0x01E0) {
        c.r[4] = ld32(obj + thor::game::P62_2_OFF_OBJ_PTR48);
        native_jsr(c, 0x060120E6u, thor::game::P62_2_FUNC_060121F8);
        const uint32_t h = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])) << 16;
        c.r[0] = ld32(obj + thor::game::P62_2_OFF_OBJ_POS_Z32) - h;
        return;
    }
    const uint32_t bits20 = thor::game::p62_2_sign_extend_20(ld32(obj + thor::game::P62_2_OFF_OBJ_PTR48));
    uint32_t mask = ld32(thor::game::P62_2_TBL_06082388 + static_cast<uint32_t>((z_hi >> 4) << 2)) >> 1;
    uint32_t acc = 0u;
    for (uint32_t iter = 0; mask != 0u; ++iter) {
        if (iter != 0u) {
            SH2_POLL(c);
        }
        if ((mask & bits20) != 0u) {
            break;
        }
        mask >>= 1;
        acc += 0x00100000u;
    }
    c.r[0] = acc + (ld32(obj + thor::game::P62_2_OFF_OBJ_POS_Z32) & 0x000FFFFFu);
}

/// @brief Native override for `0x06020902` (preserves 24-byte stack frame for caller stack arg).
inline void p62_2_f_06020902(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[15] -= 24u;
    const uint32_t local = c.r[15];
    c.r[4] = local;
    native_jsr(c, 0x06020914u, thor::game::P62_2_FUNC_0601B792);
    const uint32_t out = thor::game::P62_2_ADDR_060964A4 + (ld32(local + 24u) << 1);
    const int32_t sx = static_cast<int16_t>(ld16(obj + thor::game::P62_2_OFF_OBJ_POS_X))
        + static_cast<int16_t>(ld16(local))
        - static_cast<int16_t>(ld16(thor::game::P62_2_PTR_06096A60));
    st16(out, static_cast<uint16_t>(sx));
    const int32_t z_adj = thor::game::p62_2_div2_trunc(
        static_cast<int8_t>(ld8(obj + thor::game::P62_2_OFF_OBJ_BYTE23))
        + static_cast<int16_t>(ld16(obj + thor::game::P62_2_OFF_OBJ_WORD24)));
    const int32_t z_tot = static_cast<int16_t>(ld16(obj + thor::game::P62_2_OFF_OBJ_POS_Z32)) + z_adj;
    const int32_t sy_off = thor::game::p62_2_div2_trunc(z_tot + static_cast<int16_t>(ld16(local + 8u)));
    const int32_t sy = static_cast<int16_t>(ld16(obj + thor::game::P62_2_OFF_OBJ_POS_Y))
        + static_cast<int16_t>(ld16(local + 4u))
        - static_cast<int16_t>(ld16(thor::game::P62_2_PTR_06096A64))
        - sy_off;
    st16(out + 2u, static_cast<uint16_t>(sy));
    c.r[15] += 24u;
}

/// @brief Native override for `0x0603973A`.
inline void p62_2_f_0603973A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t target = ld32(obj + thor::game::P62_2_OFF_OBJ_PTR_C4);
    if ((ld32(obj + thor::game::P62_2_OFF_OBJ_FLAGS8) & 0x30u) == 0u ||
        target == 0u || static_cast<int16_t>(ld16(target)) <= 0) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t sub = obj + thor::game::P62_2_OFF_SUBSTRUCT_D4;
    c.r[5] = obj;
    c.r[4] = target;
    native_jsr(c, 0x06039760u, thor::game::P62_2_FUNC_0601B488);
    const int16_t next_ang = thor::game::p62_2_step_angle_half(
        static_cast<int16_t>(ld16(sub + 8u)), static_cast<int16_t>(c.r[0]));
    st16(sub + 8u, static_cast<uint16_t>(next_ang));
    c.r[4] = obj;
    native_jsr(c, 0x06039798u, thor::game::P62_2_FUNC_060396B8);
    c.r[0] = 1u;
}

/// @brief Dispatch P62 Packet-2 native overrides (`12` functions).
inline bool handle_p62_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060120D0u: p62_2_f_060120D0(c); return true;
        case 0x06020902u: p62_2_f_06020902(c); return true;
        case 0x06031724u: p62_2_f_06031724(c); return true;
        case 0x060391BEu: p62_2_f_060391BE(c); return true;
        case 0x0603973Au: p62_2_f_0603973A(c); return true;
        case 0x060431E4u: p62_2_f_060431E4(c); return true;
        case 0x06045E74u: p62_2_f_06045E74(c); return true;
        case 0x0604CAD4u: p62_2_f_0604CAD4(c); return true;
        case 0x06052C16u: p62_2_f_06052C16(c); return true;
        case 0x0605617Au: p62_2_f_0605617A(c); return true;
        case 0x0605651Eu: p62_2_f_0605651E(c); return true;
        case 0x06058834u: p62_2_f_06058834(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
