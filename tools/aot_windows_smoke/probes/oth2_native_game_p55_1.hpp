#pragma once
/**
 * @file oth2_native_game_p55_1.hpp
 * @brief Direct-call native overrides for P55 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601B2E4`, `0x0604703C`, `0x0604F8BE`, `0x060502EC`, `0x06051E32`,
 * `0x06065586`, `0x06065E5A`, `0x06067CC8`, `0x06067EA2`, `0x0607A7F4`,
 * `0x0607D0C4`, `0x0607EE70`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p55_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06065586`.
inline void p55_1_f_06065586(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t x = static_cast<int16_t>(ld16(obj + thor::game::P55_1_OFF_OBJ_POS_X));
    const int16_t half_w = static_cast<int16_t>(ld16(obj + thor::game::P55_1_OFF_OBJ_HALF_W));
    const int32_t min_tx = static_cast<int16_t>(x - half_w) >> 3;
    const int32_t max_tx = static_cast<int16_t>(x + half_w) >> 3;
    const int32_t count = (max_tx - min_tx) + 1;
    const int32_t ty = static_cast<int16_t>(static_cast<int16_t>(c.r[5]) >> 3);
    const uint32_t base = thor::game::P55_1_ADDR_0609BAA0
        + static_cast<uint32_t>((ty << 9) + (min_tx << 2));
    uint32_t acc = 0u;
    for (int32_t i = 0; i < count; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        acc |= ld32(base + static_cast<uint32_t>(i << 2));
    }
    c.r[0] = acc;
}

/// @brief Native override for `0x06065E5A`.
inline void p55_1_f_06065E5A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x06065E74u, thor::game::P55_1_FUNC_0600B1E6);
        st32(obj + thor::game::P55_1_OFF_OBJ_VEL_Z, 0u);
        c.r[5] = 0xFFFFFFFFu;
        st8(obj + thor::game::P55_1_OFF_OBJ_BYTE7, ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE7) | 4u);
        c.r[4] = obj;
        native_jsr(c, 0x06065E84u, thor::game::P55_1_FUNC_060180B8);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_1_FUNC_0606599E);
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_1_OFF_OBJ_WORD78)) != 0) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_1_FUNC_06065610);
        return;
    }
    if ((ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        if (ld32(thor::game::P55_1_PTR_06088AF8) == obj) {
            st16(thor::game::P55_1_PTR_06088AFC, 0u);
        }
        st16(obj, 0u);
    }
}

/// @brief Native override for `0x06067EA2`.
inline void p55_1_f_06067EA2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P55_1_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x06067EB8u, thor::game::P55_1_FUNC_0600B1E6);
        st8(obj + thor::game::P55_1_OFF_OBJ_BYTE5F, 0u);
        c.r[5] = 0xFFFFFFFFu;
        st8(obj + thor::game::P55_1_OFF_OBJ_BYTE7, ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE7) | 0x11u);
        st8(obj + thor::game::P55_1_OFF_OBJ_BYTE67, 1u);
        c.r[4] = obj;
        native_jsr(c, 0x06067ED2u, thor::game::P55_1_FUNC_060180B8);
        st16(obj + thor::game::P55_1_OFF_OBJ_WORD80, 0xF0u);
        return;
    }
    if (timer == 0) {
        if ((ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
            c.r[6] = thor::game::P55_1_TBL_06086328;
            c.r[5] = 1u;
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P55_1_FUNC_0601BF98);
        }
        return;
    }
    st16(obj + thor::game::P55_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
}

/// @brief Native override for `0x0607EE70`.
inline void p55_1_f_0607EE70(SH2Context& c) {
    const uint32_t cd_handle = c.r[4];
    const uint32_t param = c.r[5];
    const uint32_t key = ld32(cd_handle + 28u);
    c.r[15] -= 16u;
    st32(c.r[15], param);
    const uint32_t cur = ld32(thor::game::P55_1_PTR_06088648);
    if (ld32(cur + 56u) != key) {
        c.r[0] = 0xFFFFFFF7u;
        c.r[15] += 16u;
        return;
    }
    while (true) {
        c.r[4] = c.r[15] + 4u;
        native_jsr(c, 0x0607F6FCu, thor::game::P55_1_FUNC_0607F664);
        if ((c.r[0] & 0x20u) != 0u) {
            c.r[0] = 0xFFFFFFF3u;
            c.r[15] += 16u;
            return;
        }
        if ((ld8(c.r[15] + 4u) & 0xFu) == 7u) {
            c.r[0] = 0xFFFFFFF2u;
            c.r[15] += 16u;
            return;
        }
        if (c.r[0] == 0u) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[4] = ld32(c.r[15]);
    native_jsr(c, 0x0607F742u, thor::game::P55_1_FUNC_060814DE);
    c.r[0] = 0u;
    c.r[15] += 16u;
}

/// @brief Native override for `0x0601B2E4`.
inline void p55_1_f_0601B2E4(SH2Context& c) {
    native_jsr(c, 0x0601B2ECu, thor::game::P55_1_FUNC_06009F44);
    c.r[0] = static_cast<uint32_t>(thor::game::p55_1_octant_angle(c.r[0]));
}

/// @brief Native override for `0x0604703C`.
inline void p55_1_f_0604703C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int8_t>(ld8(sub + 18u)) != 0) {
        return;
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0604705Au, thor::game::P55_1_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        return;
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P55_1_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P55_1_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P55_1_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P55_1_OFF_OBJ_POS_X)));
    native_jsr(c, 0x06047074u, thor::game::P55_1_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) >= 80) {
        return;
    }
    const uint16_t w4c = (static_cast<int16_t>(ld16(sub + 10u)) == 0) ? 2u : 17u;
    st16(obj + thor::game::P55_1_OFF_OBJ_WORD4C, w4c);
    st16(obj + thor::game::P55_1_OFF_OBJ_WORD7E, 2u);
    st8(sub + 16u, 0u);
}

/// @brief Native override for `0x0604F8BE`.
inline void p55_1_f_0604F8BE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 93u;
        c.r[4] = obj;
        native_jsr(c, 0x0604F8D4u, thor::game::P55_1_FUNC_0600B1E6);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_1_FUNC_060078F4);
        return;
    }
    const int8_t b62 = static_cast<int8_t>(ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        st16(obj + thor::game::P55_1_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P55_1_OFF_OBJ_WORD50)) + 1));
        st8(obj + thor::game::P55_1_OFF_OBJ_BYTE62, static_cast<uint8_t>(b62 - 1));
        return;
    }
    if (ld32(obj + 12u) == 0u) {
        c.r[6] = thor::game::P55_1_TBL_06085DD4;
        c.r[5] = 17u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_1_FUNC_0601BF98);
        return;
    }
    c.r[5] = 16u;
    c.r[4] = obj;
    native_jsr(c, 0x0604F918u, thor::game::P55_1_FUNC_0600E380);
    st32(obj + thor::game::P55_1_OFF_OBJ_VEL_Z2, ld32(obj + thor::game::P55_1_OFF_OBJ_VEL_Z2) + 0xBF40u);
}

/// @brief Native override for `0x060502EC`.
inline void p55_1_f_060502EC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        native_jsr(c, 0x06050302u, thor::game::P55_1_FUNC_0600B1E6);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_1_FUNC_06018AE0);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06050310u, thor::game::P55_1_FUNC_0604FB34);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0605031Au, thor::game::P55_1_FUNC_06018AFE);
    if (c.r[0] != 2u && c.r[0] != 4u && c.r[0] != 6u) {
        return;
    }
    uint32_t state = 6u;
    if (ld32(obj + 12u) == 0u) {
        native_jsr(c, 0x0605033Au, thor::game::P55_1_FUNC_06009F44);
        if ((c.r[0] & 0xFu) != 0u) {
            state = 12u;
        }
    }
    c.r[6] = thor::game::P55_1_TBL_06085E34;
    c.r[5] = state;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P55_1_FUNC_0601BF98);
}

/// @brief Native override for `0x06051E32`.
inline void p55_1_f_06051E32(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P55_1_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 34u;
        c.r[4] = obj;
        native_jsr(c, 0x06051E48u, thor::game::P55_1_FUNC_0600B1E6);
        const uint8_t param = ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE61);
        st16(obj + thor::game::P55_1_OFF_OBJ_WORD80, thor::game::p55_1_timer_90_sub_6x(param));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06051E64u, thor::game::P55_1_FUNC_06051C94);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    st16(obj + thor::game::P55_1_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next <= 0) {
        c.r[6] = thor::game::P55_1_TBL_06085E34;
        c.r[5] = 30u;
        c.r[4] = obj;
        native_jsr(c, 0x06051E80u, thor::game::P55_1_FUNC_0601BF98);
        st16(obj + thor::game::P55_1_OFF_OBJ_WORD76, 0u);
    }
    c.r[6] = thor::game::P55_1_FUNC_06051ABC;
    c.r[5] = 0u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P55_1_FUNC_0600E384);
}

/// @brief Native override for `0x06067CC8`.
inline void p55_1_f_06067CC8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_1_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P55_1_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x06067CE6u, thor::game::P55_1_FUNC_0600B1E6);
        c.r[4] = obj;
        native_jsr(c, 0x06067CEAu, thor::game::P55_1_FUNC_06067C98);
        native_jsr(c, 0x06067CF0u, thor::game::P55_1_FUNC_06009F44);
        st16(obj + thor::game::P55_1_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 0x3Eu) + 100u));
        return;
    }
    if (timer == 0) {
        if ((ld8(obj + thor::game::P55_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
            c.r[6] = thor::game::P55_1_TBL_0608631C;
            c.r[5] = 1u;
            c.r[4] = obj;
            native_jsr(c, 0x06067D14u, thor::game::P55_1_FUNC_0601BF98);
            st16(sub, 0u);
        }
        return;
    }
    st16(obj + thor::game::P55_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
}

/// @brief Native override for `0x0607A7F4`.
inline void p55_1_f_0607A7F4(SH2Context& c) {
    const uint8_t b0 = static_cast<uint8_t>(c.r[4]);
    const uint8_t b1 = static_cast<uint8_t>(c.r[5]);
    const uint8_t b2 = static_cast<uint8_t>(c.r[6]);
    if (ld32(thor::game::P55_1_PTR_06088520) != 0u) {
        c.r[0] = 1u;
        return;
    }
    st32(thor::game::P55_1_PTR_06088520, 1u);
    native_jsr(c, 0x0607A81Cu, thor::game::P55_1_FUNC_0607A70A);
    if ((c.r[0] & 0xFFu) == 0u) {
        st32(thor::game::P55_1_PTR_06088520, 0u);
        c.r[0] = 1u;
        return;
    }
    const uint32_t buf = ld32(thor::game::P55_1_PTR_06088544);
    st8(buf + 3u, b0);
    st8(buf + 4u, b1);
    st8(buf + 5u, b2);
    st16(buf, 0x1100u);
    st32(thor::game::P55_1_PTR_06088520, 0u);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0607D0C4`.
inline void p55_1_f_0607D0C4(SH2Context& c) {
    c.r[4] = 0x00FFFFFFu;
    native_tail_jmp(c, thor::game::P55_1_FUNC_0607D0D0);
}

/// @brief Dispatch P55 Packet-1 native overrides (`12` functions).
inline bool handle_p55_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601B2E4u: p55_1_f_0601B2E4(c); return true;
        case 0x0604703Cu: p55_1_f_0604703C(c); return true;
        case 0x0604F8BEu: p55_1_f_0604F8BE(c); return true;
        case 0x060502ECu: p55_1_f_060502EC(c); return true;
        case 0x06051E32u: p55_1_f_06051E32(c); return true;
        case 0x06065586u: p55_1_f_06065586(c); return true;
        case 0x06065E5Au: p55_1_f_06065E5A(c); return true;
        case 0x06067CC8u: p55_1_f_06067CC8(c); return true;
        case 0x06067EA2u: p55_1_f_06067EA2(c); return true;
        case 0x0607A7F4u: p55_1_f_0607A7F4(c); return true;
        case 0x0607D0C4u: p55_1_f_0607D0C4(c); return true;
        // 0x0607EE70 excluded to SaturnKit AOT fallback (route8 divergence).
        default: return false;
    }
}

} // namespace thor::probe
