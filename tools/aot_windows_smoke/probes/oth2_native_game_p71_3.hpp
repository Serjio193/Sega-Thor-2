#pragma once
/**
 * @file oth2_native_game_p71_3.hpp
 * @brief Direct-call native overrides for P71 Packet-3 game functions (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06045010`, `0x06046780`, `0x0607DF7A`, `0x06033880`, `0x0607E9DC`,
 * `0x0601C780`, `0x060384EC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p71_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06045010`.
inline void p71_3_f_06045010(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_3_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x06045022u, thor::game::P71_3_FUNC_06018754);

    if (c.r[0] == 1u) {
        if (ld32(thor::game::P71_3_ADDR_06088AF8) == obj) {
            st16(thor::game::P71_3_ADDR_06088AFC, 0u);
        }
        return;
    }
    if (c.r[0] != 0u) {
        if (ld32(thor::game::P71_3_ADDR_06088AF8) == obj) {
            st16(thor::game::P71_3_ADDR_06088AFC, 0u);
        }
        st16(obj, 0u);
    }

    if (static_cast<int16_t>(ld16(sub + 18u)) == 1 ||
        (ld32(obj + thor::game::P71_3_OFF_OBJ_FLAGS8) & 0x0180u) != 0u) {
        st16(obj, 0u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0604507Eu, thor::game::P71_3_FUNC_0601985E);
    if (c.r[0] != 0u) {
        st16(obj, 0u);
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0604508Eu, thor::game::P71_3_FUNC_0600E380);
    if (c.r[0] == 1u) {
        st16(sub + 18u, 1u);
        st8(obj + thor::game::P71_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE7) | 0x10u));
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P71_3_OFF_OBJ_WORD58)) < 0x00DE) {
        st16(obj + thor::game::P71_3_OFF_OBJ_WORD58,
            static_cast<uint16_t>(ld16(obj + thor::game::P71_3_OFF_OBJ_WORD58) + 2u));
        st16(obj + thor::game::P71_3_OFF_OBJ_WORD5A,
            static_cast<uint16_t>(ld16(obj + thor::game::P71_3_OFF_OBJ_WORD5A) + 2u));
        // SH-2 `mov.w` sign-extends 0xD000 to 0xFFFFD000 (-12288).
        st32(obj + thor::game::P71_3_OFF_OBJ_VEL_Z2,
            ld32(obj + thor::game::P71_3_OFF_OBJ_VEL_Z2) + 0xFFFFD000u);
    }
    st32(obj + thor::game::P71_3_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P71_3_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P71_3_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P71_3_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P71_3_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P71_3_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06046780`.
inline void p71_3_f_06046780(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_3_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x06046792u, thor::game::P71_3_FUNC_0601A4C6);
    if (c.r[0] == 0u) {
        return;
    }

    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[7] = 0x00030000u;
    c.r[6] = ld32(sub + 4u);
    c.r[4] = obj;
    native_jsr(c, 0x060467A6u, thor::game::P71_3_FUNC_0601A28C);
    c.r[15] += 4u;
    st32(sub + 4u, c.r[0]);

    uint32_t vy_scale = 14u;
    if (static_cast<int16_t>(ld16(obj + thor::game::P71_3_OFF_OBJ_WORD80)) > 0x01E0) {
        c.r[4] = ld32(sub + 4u);
        native_jsr(c, 0x060467BAu, thor::game::P71_3_FUNC_06077988);
        const int32_t vx = static_cast<int32_t>(25u * c.r[0]) >> 4;
        st32(obj + thor::game::P71_3_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx));
        c.r[4] = ld32(sub + 4u);
        native_jsr(c, 0x060467D4u, thor::game::P71_3_FUNC_06077948);
        vy_scale = 21u;
    } else {
        c.r[4] = ld32(sub + 4u);
        native_jsr(c, 0x06046808u, thor::game::P71_3_FUNC_06077988);
        st32(obj + thor::game::P71_3_OFF_OBJ_VEL_X32,
            static_cast<uint32_t>(thor::game::p71_3_scale_17_div_16(c.r[0])));
        c.r[4] = ld32(sub + 4u);
        native_jsr(c, 0x06046824u, thor::game::P71_3_FUNC_06077948);
    }

    const int32_t vy = static_cast<int32_t>(vy_scale * c.r[0]) >> 4;
    st32(obj + thor::game::P71_3_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));

    const uint16_t next_cnt = static_cast<uint16_t>(ld16(sub + 10u) - 1u);
    st16(sub + 10u, next_cnt);
    if (static_cast<int16_t>(next_cnt) < 0) {
        c.r[4] = ld32(sub + 4u);
        native_jsr(c, 0x0604684Au, thor::game::P71_3_FUNC_06019420);
        st16(obj + thor::game::P71_3_OFF_OBJ_WORD4C, static_cast<uint16_t>(c.r[0]));
        st16(sub + 10u, 5u);
    }
}

/// @brief Native override for `0x0607DF7A`.
inline void p71_3_f_0607DF7A(SH2Context& c) {
    const uint32_t orig_r4 = c.r[4];
    const uint32_t base = orig_r4 + thor::game::P71_3_OFF_OBJ_SUB6C;
    const uint32_t s1 = ld32(base + 12u);
    const uint32_t s2 = ld32(base + 16u);
    const uint32_t mode = ld32(base + 56u);

    if (mode == 4u) {
        const uint32_t fn = ld32(base + 40u);
        c.r[5] = ld32(s1 + 12u);
        c.r[4] = ld32(base + 36u);
        native_jsr(c, 0x0607DF9Eu, fn);
        const int32_t res = static_cast<int32_t>(c.r[0]);
        if (res >= 0) {
            st32(s1 + 12u, static_cast<uint32_t>(res));
            st32(s2 + 12u, static_cast<uint32_t>(res));
            const uint32_t prod = static_cast<uint32_t>(res) * ld32(base + 44u);
            st32(s1 + 8u, prod);
            st32(s2 + 8u, prod);
            st32(base + 32u, prod);
            c.r[0] = 1u;
            return;
        }
        st32(s1 + 8u, static_cast<uint32_t>(res));
        c.r[0] = 0u;
        return;
    }

    if (ld32(base + 32u) == 0u) {
        c.r[5] = orig_r4 + 12u;
        c.r[4] = s1;
        native_jsr(c, 0x0607DFCCu, thor::game::P71_3_FUNC_0607D850);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
    }

    const uint32_t arg7 = ld32(s1 + 4u);
    const uint32_t arg6 = ld32(base + 32u) * arg7 + ld32(s1);
    const uint32_t arg5 = ld32(s2 + 4u);
    const uint32_t arg4 = ld32(s2);
    const uint32_t stack_arg = ld32(s2 + 8u);
    const uint32_t cls = thor::game::p71_3_classify_stream_mode(arg4, mode);
    const int32_t idx = static_cast<int8_t>(cls);
    const int32_t off = static_cast<int8_t>((idx << 2) + (idx << 3));
    const uint32_t fn = ld32(thor::game::P71_3_TBL_06082CAC + static_cast<uint32_t>(off) + 4u);

    c.r[4] = arg4;
    c.r[5] = arg5;
    c.r[6] = arg6;
    c.r[7] = arg7;
    c.r[15] -= 4u;
    st32(c.r[15], stack_arg);
    native_jsr(c, 0x0607E042u, fn);
    c.r[15] += 4u;
    st32(base + 32u, ld32(base + 32u) + stack_arg);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06033880`.
inline void p71_3_f_06033880(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_3_OFF_SUBSTRUCT_D4;
    if (ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61) == 0u) {
        c.r[0] = 0u;
        return;
    }

    native_jsr(c, 0x0603389Cu, thor::game::P71_3_FUNC_06009F44);
    const uint32_t rnd = c.r[0] & 15u;
    const uint32_t limit = (static_cast<uint32_t>(ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61)) >> 1) + 5u;
    if (rnd > limit) {
        c.r[0] = 0u;
        return;
    }

    const uint32_t target = ld32(sub);
    if (target == 0u || static_cast<int16_t>(ld16(target)) <= 0) {
        c.r[0] = 0u;
        return;
    }

    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x060338C8u, thor::game::P71_3_FUNC_0601BE20);
    if (c.r[0] != 0u) {
        st32(sub, 0u);
        c.r[0] = 0u;
        return;
    }

    c.r[4] = target;
    native_jsr(c, 0x060338D8u, thor::game::P71_3_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }

    const uint32_t sub_w4 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 4u))));
    if (static_cast<int16_t>(ld16(sub + 16u)) > 0x00A0) {
        c.r[5] = sub_w4;
        c.r[4] = 55u;
        native_jsr(c, 0x060338EEu, thor::game::P71_3_FUNC_0600406C);
        c.r[6] = c.r[0];
        c.r[5] = target;
        c.r[4] = obj;
        native_jsr(c, 0x060338F8u, thor::game::P71_3_FUNC_0601B1E8);
        if (c.r[0] != 0u) {
            c.r[6] = thor::game::P71_3_TBL_06085754;
            c.r[5] = 8u;
            c.r[4] = obj;
            native_jsr(c, 0x06033906u, thor::game::P71_3_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
    }

    if (ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61) < 4u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = sub_w4;
    c.r[4] = 100u;
    native_jsr(c, 0x06033940u, thor::game::P71_3_FUNC_0600406C);
    c.r[6] = c.r[0];
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x0603394Au, thor::game::P71_3_FUNC_0601B1E8);
    if (c.r[0] != 0u) {
        c.r[6] = thor::game::P71_3_TBL_06085754;
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x06033958u, thor::game::P71_3_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0607E9DC`.
inline void p71_3_f_0607E9DC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t base = obj + thor::game::P71_3_OFF_OBJ_SUB1C;
    c.r[15] -= 16u;
    const uint32_t sp = c.r[15];

    st32(base, 0u);
    st32(base + 24u, 1u);
    st8(sp + 8u, ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE0E));
    for (uint32_t i = 9u; i <= 13u; ++i) {
        st8(sp + i, 0u);
    }

    c.r[0] = 6u;
    c.r[1] = base + 16u;
    c.r[2] = sp + 8u;
    native_jsr(c, 0x0607EA32u, thor::game::P71_3_FUNC_06071AE4);

    st32(base + 28u, 0xFFFFFFFFu);
    st32(base + 36u, 0u);
    st32(base + 32u, 0u);
    st32(base + 44u, 0u);
    st32(base + 40u, 0u);

    c.r[4] = sp + 4u;
    native_jsr(c, 0x0607EA48u, thor::game::P71_3_FUNC_0607F1D6);
    if (c.r[0] != 0u) {
        c.r[0] = 0u;
        c.r[15] += 16u;
        return;
    }

    st32(base + 4u, ld32(sp + 4u));
    c.r[4] = sp;
    native_jsr(c, 0x0607EA5Au, thor::game::P71_3_FUNC_0607F16E);
    if (c.r[0] != 0u) {
        c.r[4] = ld32(sp + 4u);
        native_jsr(c, 0x0607EA64u, thor::game::P71_3_FUNC_0607F204);
        c.r[0] = 0u;
        c.r[15] += 16u;
        return;
    }

    st32(base + 12u, ld32(sp));
    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[7] = 0u;
    c.r[6] = sp + 8u;
    c.r[5] = ld32(base + 24u);
    c.r[4] = ld32(sp);
    native_jsr(c, 0x0607EA7Cu, thor::game::P71_3_FUNC_0607F33C);
    c.r[15] += 4u;
    if (c.r[0] != 0u) {
        c.r[0] = 0u;
        c.r[15] += 16u;
        return;
    }

    c.r[6] = 0x00FFu;
    c.r[5] = ld32(sp + 4u);
    c.r[4] = ld32(sp);
    native_jsr(c, 0x0607EAA4u, thor::game::P71_3_FUNC_0607F8A8);
    if (c.r[0] != 0u) {
        c.r[0] = 0u;
        c.r[15] += 16u;
        return;
    }

    native_jsr(c, 0x0607EAB2u, thor::game::P71_3_FUNC_0607FC6E);
    c.r[0] = (c.r[0] != 0u) ? 0u : 1u;
    c.r[15] += 16u;
}

/// @brief Native override for `0x0601C780`.
inline void p71_3_f_0601C780(SH2Context& c) {
    const uint32_t p0x = c.r[4];
    const uint32_t p0y = p0x + 2u;
    const uint32_t p1x = c.r[5];
    const uint32_t p1y = p1x + 2u;

    int32_t x0 = static_cast<int16_t>(ld16(p0x));
    int32_t y0 = static_cast<int16_t>(ld16(p0y));
    int32_t x1 = static_cast<int16_t>(ld16(p1x));
    int32_t y1 = static_cast<int16_t>(ld16(p1y));
    const int32_t dx = x0 - x1;
    const int32_t dy = y0 - y1;

    c.r[1] = static_cast<uint32_t>(x0) * static_cast<uint32_t>(dy);
    c.r[0] = static_cast<uint32_t>(dx);
    native_jsr(c, 0x0601C7B8u, thor::game::P71_3_FUNC_0606DD04);
    const int32_t y_at_x0 = y0 - static_cast<int32_t>(c.r[0]);

    c.r[1] = static_cast<uint32_t>(y0) * static_cast<uint32_t>(dx);
    c.r[0] = static_cast<uint32_t>(dy);
    native_jsr(c, 0x0601C7C6u, thor::game::P71_3_FUNC_0606DD04);
    const int32_t x_at_y0 = x0 - static_cast<int32_t>(c.r[0]);

    c.r[1] = static_cast<uint32_t>(dy) * 320u;
    c.r[0] = static_cast<uint32_t>(dx);
    native_jsr(c, 0x0601C7E4u, thor::game::P71_3_FUNC_0606DD04);
    const int32_t y_at_x320 = static_cast<int32_t>(c.r[0]) + y_at_x0;

    if (x0 < 0) {
        x0 = 0;
        y0 = y_at_x0;
    } else if (x0 > 0x0160) {
        x0 = 0x0160;
        y0 = y_at_x320;
    }

    c.r[1] = static_cast<uint32_t>(dx) << 8;
    c.r[0] = static_cast<uint32_t>(dy);
    native_jsr(c, 0x0601C804u, thor::game::P71_3_FUNC_0606DD04);
    const int32_t x_at_y256 = static_cast<int32_t>(c.r[0]) + x_at_y0;

    if (y0 < 0) {
        y0 = 0;
        x0 = x_at_y0;
    } else if (y0 > 0x00F0) {
        y0 = 0x00F0;
        x0 = x_at_y256;
    }
    st16(p0x, static_cast<uint16_t>(x0));
    st16(p0y, static_cast<uint16_t>(y0));

    if (x1 < 0) {
        x1 = 0;
        y1 = y_at_x0;
    } else if (x1 > 0x0160) {
        x1 = 0x0160;
        y1 = y_at_x320;
    }

    if (y1 < 0) {
        y1 = 0;
        x1 = x_at_y0;
    } else if (y1 > 0x0100) {
        y1 = 0x0100;
        x1 = x_at_y256;
    }
    st16(p1x, static_cast<uint16_t>(x1));
    st16(p1y, static_cast<uint16_t>(y1));
}

/// @brief Native override for `0x060384EC`.
inline void p71_3_f_060384EC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_3_OFF_SUBSTRUCT_D4;
    const uint32_t sub_ptr = ld32(sub);
    const uint8_t b61 = ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61);

    auto pick_state = [&](uint32_t base16, uint32_t base32) -> uint32_t {
        const int16_t w = static_cast<int16_t>(ld16(obj + thor::game::P71_3_OFF_OBJ_WORD7E));
        return (w == 16 || w == 17) ? base16 : base32;
    };

    c.r[6] = 70u;
    c.r[5] = sub_ptr;
    c.r[4] = obj;
    native_jsr(c, 0x06038514u, thor::game::P71_3_FUNC_0601B1E8);

    if (b61 < 4u) {
        if (c.r[0] != 0u) {
            c.r[0] = 0u;
            return;
        }
        const int16_t w7e = static_cast<int16_t>(ld16(obj + thor::game::P71_3_OFF_OBJ_WORD7E));
        c.r[6] = thor::game::P71_3_TBL_0608585C;
        c.r[5] = (w7e == 16) ? 16u : 32u;
        c.r[4] = obj;
        native_jsr(c, 0x06038530u, thor::game::P71_3_FUNC_0601BF98);
        c.r[0] = 2u;
        return;
    }

    if (c.r[0] != 0u) {
        native_jsr(c, 0x06038560u, thor::game::P71_3_FUNC_06009F44);
        const uint32_t rnd = c.r[0] & 31u;
        if (rnd > static_cast<uint32_t>(ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61)) + 8u) {
            c.r[0] = 0u;
            return;
        }
        c.r[6] = thor::game::P71_3_TBL_0608585C;
        c.r[5] = 3u;
        c.r[4] = obj;
        native_jsr(c, 0x06038578u, thor::game::P71_3_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }

    bool take_17 = (static_cast<int16_t>(ld16(obj + thor::game::P71_3_OFF_OBJ_WORD7E)) == 17);
    if (!take_17 && ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61) >= 6u) {
        native_jsr(c, 0x0603859Au, thor::game::P71_3_FUNC_06009F44);
        const uint32_t rnd = c.r[0] & 15u;
        const uint32_t lim = static_cast<uint32_t>(static_cast<int32_t>(ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61)) - 2);
        take_17 = (rnd <= lim);
    }

    c.r[6] = thor::game::P71_3_TBL_0608585C;
    c.r[5] = take_17 ? pick_state(17u, 33u) : pick_state(16u, 32u);
    c.r[4] = obj;
    native_jsr(c, 0x060385C4u, thor::game::P71_3_FUNC_0601BF98);
    c.r[0] = take_17 ? 3u : 2u;
}

/// @brief Dispatch P71 Packet-3 native overrides (`5` wired functions; `0x0607DF7A`, `0x0607E9DC` excluded).
inline bool handle_p71_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06045010u: p71_3_f_06045010(c); return true;
        case 0x06046780u: p71_3_f_06046780(c); return true;
        // case 0x0607DF7Au: p71_3_f_0607DF7A(c); return true;
        case 0x06033880u: p71_3_f_06033880(c); return true;
        // case 0x0607E9DCu: p71_3_f_0607E9DC(c); return true; // excluded: route10 hash
        case 0x0601C780u: p71_3_f_0601C780(c); return true;
        case 0x060384ECu: p71_3_f_060384EC(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
