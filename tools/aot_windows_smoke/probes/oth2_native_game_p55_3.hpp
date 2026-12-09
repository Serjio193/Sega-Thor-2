#pragma once
/**
 * @file oth2_native_game_p55_3.hpp
 * @brief Direct-call native overrides for P55 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601221E`, `0x0604EC12`, `0x0605CDF2`, `0x0605F720`, `0x06065520`,
 * `0x0606AF50`, `0x0606BBE2`, `0x0606D002`, `0x0606E6DA`, `0x0606E74C`,
 * `0x06078B42`, `0x06078F50`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p55_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06065520`.
inline void p55_3_f_06065520(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int32_t tx = static_cast<int16_t>(static_cast<int16_t>(c.r[5]) >> 3);
    const int16_t y = static_cast<int16_t>(ld16(obj + 20u));
    const int16_t half_h = static_cast<int16_t>(ld16(obj + thor::game::P55_3_OFF_OBJ_HALF_H));
    const int32_t min_ty = static_cast<int16_t>(y - half_h) >> 3;
    const int32_t max_ty = static_cast<int16_t>(y + half_h) >> 3;
    const int32_t count = (max_ty - min_ty) + 1;
    uint32_t ptr = thor::game::P55_3_ADDR_0609BAA0 + static_cast<uint32_t>((min_ty << 9) + (tx << 2));
    uint32_t acc = 0u;
    for (int32_t i = 0; i < count; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        acc |= ld32(ptr);
        ptr += 0x200u;
    }
    c.r[0] = acc;
}

/// @brief Native override for `0x0606AF50`.
inline void p55_3_f_0606AF50(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 10u;
        c.r[4] = obj;
        native_jsr(c, 0x0606AF66u, thor::game::P55_3_FUNC_0600B1E6);
        st8(obj + thor::game::P55_3_OFF_OBJ_BYTE5F, 6u);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        native_jsr(c, 0x0606AF74u, thor::game::P55_3_FUNC_060180B8);
        native_jsr(c, 0x0606AF7Au, thor::game::P55_3_FUNC_06009F44);
        c.r[6] = 32u;
        c.r[5] = 0xD8u + (c.r[0] & 1u);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_3_FUNC_06013924);
        return;
    }
    if ((ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P55_3_TBL_06086440;
        c.r[5] = 11u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_3_FUNC_0601BF98);
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_3_OFF_OBJ_WORD52)) == 56
        && (ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE5) & 4u) != 0u) {
        st8(obj + thor::game::P55_3_OFF_OBJ_BYTE5F, 5u);
    }
}

/// @brief Native override for `0x0606BBE2`.
inline void p55_3_f_0606BBE2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_3_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P55_3_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x0606BBFEu, thor::game::P55_3_FUNC_0600B1E6);
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD80, static_cast<uint16_t>(ld32(sub)));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0606BC24u, thor::game::P55_3_FUNC_0606BDF2);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
    native_jsr(c, 0x0606BC30u, thor::game::P55_3_FUNC_06018250);
    if (c.r[0] == 0u) {
        c.r[6] = thor::game::P55_3_TBL_060864A4;
        c.r[5] = 0u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_3_FUNC_0601BF98);
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    st16(obj + thor::game::P55_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next <= 0) {
        c.r[6] = thor::game::P55_3_TBL_060864A4;
        c.r[5] = 2u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0606D002`.
inline void p55_3_f_0606D002(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_3_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE5) & 4u) != 0u
        && static_cast<int16_t>(ld16(obj + thor::game::P55_3_OFF_OBJ_WORD52)) == 44) {
        st8(obj + thor::game::P55_3_OFF_OBJ_BYTE7, ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE7) | 1u);
        c.r[6] = 32u;
        c.r[5] = 0xC3u;
        c.r[4] = obj;
        native_jsr(c, 0x0606D02Eu, thor::game::P55_3_FUNC_06013924);
        st8(sub + 42u, 1u);
    }
    if ((ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD7E, 4u);
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD4C, 8u);
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD80, 0x12Cu);
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD8A, 0u);
        c.r[4] = 1u;
        native_tail_jmp(c, thor::game::P55_3_FUNC_06018158);
    }
}

/// @brief Native override for `0x0606E6DA`.
inline void p55_3_f_0606E6DA(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (obj == 0u) {
        c.r[4] = 0x504u;
        native_jsr(c, 0x0606E6ECu, thor::game::P55_3_FUNC_0606F518);
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int32_t>(c.r[5]) <= 0) {
        c.r[4] = 0x503u;
        native_jsr(c, 0x0606E710u, thor::game::P55_3_FUNC_0606F518);
        c.r[0] = 0u;
        return;
    }
    const uint32_t target = ld32(ld32(obj) + 0x16Cu);
    c.r[4] = obj;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x0606E74C`.
inline void p55_3_f_0606E74C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (obj == 0u) {
        c.r[4] = 0x504u;
        native_jsr(c, 0x0606E762u, thor::game::P55_3_FUNC_0606F518);
        c.r[0] = 0u;
        return;
    }
    const uint32_t fn = ld32(ld32(obj) + 0x16Cu);
    c.r[5] = 0x800u;
    c.r[4] = obj;
    native_jsr(c, 0x0606E774u, fn);
    const int32_t first = static_cast<int32_t>(c.r[0]);
    if (first <= 0) {
        c.r[0] = static_cast<uint32_t>(first);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0606E784u, thor::game::P55_3_FUNC_0606FA10);
    const uint32_t rem = (ld32(c.r[0] + 4u) >> 4) - 0x800u;
    c.r[1] = 0x7FFu + rem;
    c.r[0] = 0x800u;
    native_jsr(c, 0x0606E79Cu, thor::game::P55_3_FUNC_0606DD04);
    c.r[5] = c.r[0] << 11;
    c.r[4] = obj;
    native_jsr(c, 0x0606E7AEu, ld32(ld32(obj) + 0x16Cu));
    c.r[0] = static_cast<uint32_t>(first) + c.r[0];
}

/// @brief Native override for `0x06078B42`.
inline void p55_3_f_06078B42(SH2Context& c) {
    const uint32_t gfs = c.r[4];
    if (gfs == 0u) {
        c.r[4] = 0xFFFFFFF5u;
        native_tail_jmp(c, thor::game::P55_3_FUNC_0607907E);
        return;
    }
    const uint32_t st = ld32(gfs + 8u);
    if (st != 0u) {
        if (st == 0xFFFFFFFFu) {
            c.r[4] = gfs;
            native_jsr(c, 0x06078B64u, thor::game::P55_3_FUNC_06078B18);
            return;
        }
        c.r[4] = gfs;
        native_jsr(c, 0x06078B6Eu, thor::game::P55_3_FUNC_060793E4);
        if (static_cast<int32_t>(c.r[0]) < 0) {
            return;
        }
        c.r[4] = gfs;
        native_jsr(c, 0x06078B84u, thor::game::P55_3_FUNC_06079484);
        if (c.r[0] == 6u) {
            c.r[4] = gfs;
            native_jsr(c, 0x06078B8Eu, thor::game::P55_3_FUNC_060793E4);
            if (static_cast<int32_t>(c.r[0]) < 0) {
                return;
            }
            c.r[4] = gfs;
            native_jsr(c, 0x06078BA0u, thor::game::P55_3_FUNC_06079660);
            if (c.r[0] != 0u) {
                st32(gfs + 4u, 0u);
                st32(gfs + 8u, 0u);
                c.r[4] = gfs;
                native_jsr(c, 0x06078BAEu, thor::game::P55_3_FUNC_06079128);
            }
        }
    }
    c.r[4] = 0u;
    native_jsr(c, 0x06078BB2u, thor::game::P55_3_FUNC_0607907E);
    c.r[0] = ld32(gfs + 8u);
}

/// @brief Native override for `0x06078F50`.
inline void p55_3_f_06078F50(SH2Context& c) {
    const uint32_t tbl = c.r[4];
    int32_t i = 0;
    while (i < static_cast<int32_t>(ld32(tbl + 4u))) {
        if (i != 0) {
            SH2_POLL(c);
        }
        c.r[5] = ld32(tbl + 8u);
        c.r[4] = static_cast<uint32_t>(i);
        if (ld32(tbl) == 0u) {
            native_jsr(c, 0x06078F74u, thor::game::P55_3_FUNC_0607D09A);
        } else {
            native_jsr(c, 0x06078F7Eu, thor::game::P55_3_FUNC_0607D0AE);
        }
        if ((c.r[0] & 1u) != 0u) {
            break;
        }
        ++i;
    }
    c.r[0] = (i > static_cast<int32_t>(ld32(tbl + 4u))) ? 0u : static_cast<uint32_t>(i + 1);
}

/// @brief Native override for `0x0601221E`.
inline void p55_3_f_0601221E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((ld32(obj + 8u) & 1u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x06012230u, thor::game::P55_3_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[6] = 5u;
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x06012240u, thor::game::P55_3_FUNC_0600B204);
        const bool flag = (ld32(obj + thor::game::P55_3_OFF_OBJ_FLAGS_BC) & 0x20000000u) != 0u;
        c.r[6] = 32u;
        c.r[5] = (flag && ld32(obj + 12u) == 0u) ? 25u : 44u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_3_FUNC_06013924);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06012288u, thor::game::P55_3_FUNC_06012ED6);
    st8(ld32(thor::game::P55_3_PTR_06094F48) + 11u, 2u);
    c.r[5] = 1u;
    c.r[4] = obj;
    native_jsr(c, 0x06012298u, thor::game::P55_3_FUNC_0600E380);
    if ((ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD4C, 27u);
    }
}

/// @brief Native override for `0x0604EC12`.
inline void p55_3_f_0604EC12(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_3_OFF_SUBSTRUCT_D4;
    const uint32_t param = static_cast<uint32_t>(ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE61)) - 5u;
    st8(sub + 11u, 24u);
    st16(sub + 20u, static_cast<uint16_t>((param << 6) + 0xF0u));
    st8(sub + 1u, static_cast<uint8_t>(param + 1u));
    native_jsr(c, 0x0604EC44u, thor::game::P55_3_FUNC_06009F44);
    if ((c.r[0] & 1u) != 0u) {
        st8(sub + 1u, static_cast<uint8_t>(-static_cast<int8_t>(ld8(sub + 1u))));
    }
    const uint32_t other = ld32(obj + thor::game::P55_3_OFF_OBJ_TARGET_C0);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 20u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 16u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(other + 20u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(other + 16u)));
    native_jsr(c, 0x0604EC6Au, thor::game::P55_3_FUNC_0601B44C);
    st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    st8(sub + 23u, 0u);
}

/// @brief Native override for `0x0605CDF2`.
inline void p55_3_f_0605CDF2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 6u;
    native_jsr(c, 0x0605CDFEu, thor::game::P55_3_FUNC_0600E380);
    if (c.r[0] == 1u || static_cast<int16_t>(ld16(obj + thor::game::P55_3_OFF_OBJ_WORD58)) < 70) {
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD80, 8u);
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD58, 0x12Cu);
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD5A, 0x12Cu);
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD02, 32u);
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD7E, 17u);
    } else {
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD58,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P55_3_OFF_OBJ_WORD58)) - 3));
        st16(obj + thor::game::P55_3_OFF_OBJ_WORD5A,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P55_3_OFF_OBJ_WORD5A)) - 3));
    }
    st32(obj + thor::game::P55_3_OFF_OBJ_POS32_X,
        ld32(obj + thor::game::P55_3_OFF_OBJ_POS32_X) + ld32(obj + thor::game::P55_3_OFF_OBJ_DX));
    st32(obj + thor::game::P55_3_OFF_OBJ_POS32_Y,
        ld32(obj + thor::game::P55_3_OFF_OBJ_POS32_Y) + ld32(obj + thor::game::P55_3_OFF_OBJ_DY));
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P55_3_FUNC_0600DEDC);
}

/// @brief Native override for `0x0605F720`.
inline void p55_3_f_0605F720(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_3_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P55_3_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    st16(obj + thor::game::P55_3_OFF_OBJ_WORD4C, 5u);
    st16(obj + thor::game::P55_3_OFF_OBJ_WORD7E, 22u);
    st16(obj + thor::game::P55_3_OFF_OBJ_WORD80, 2u);
    st32(obj + thor::game::P55_3_OFF_OBJ_VEL_Z, 0x00120000u);
    c.r[4] = obj;
    native_jsr(c, 0x0605F750u, thor::game::P55_3_FUNC_06018AE0);

    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F756u, thor::game::P55_3_FUNC_06077988);
    st32(obj + thor::game::P55_3_OFF_OBJ_DX,
        static_cast<uint32_t>(thor::game::p55_3_scale_41_asr4(static_cast<int32_t>(c.r[0]))));

    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F770u, thor::game::P55_3_FUNC_06077948);
    st32(obj + thor::game::P55_3_OFF_OBJ_DY,
        static_cast<uint32_t>(thor::game::p55_3_scale_35_asr4(static_cast<int32_t>(c.r[0]))));
}

/// @brief Dispatch P55 Packet-3 native overrides (`12` functions).
inline bool handle_p55_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601221Eu: p55_3_f_0601221E(c); return true;
        case 0x0604EC12u: p55_3_f_0604EC12(c); return true;
        case 0x0605CDF2u: p55_3_f_0605CDF2(c); return true;
        case 0x0605F720u: p55_3_f_0605F720(c); return true;
        case 0x06065520u: p55_3_f_06065520(c); return true;
        case 0x0606AF50u: p55_3_f_0606AF50(c); return true;
        case 0x0606BBE2u: p55_3_f_0606BBE2(c); return true;
        case 0x0606D002u: p55_3_f_0606D002(c); return true;
        case 0x0606E6DAu: p55_3_f_0606E6DA(c); return true;
        case 0x0606E74Cu: p55_3_f_0606E74C(c); return true;
        // 0x06078B42 and 0x06078F50 excluded to SaturnKit AOT fallback (GFS parity divergence).
        default: return false;
    }
}

} // namespace thor::probe
