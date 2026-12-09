#pragma once
/**
 * @file oth2_native_game_p55_5.hpp
 * @brief Direct-call native overrides for P55 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06026B16`, `0x0603ACA8`, `0x06041CF0`, `0x0604F06C`, `0x0604F980`,
 * `0x0605927E`, `0x0605944A`, `0x06064150`, `0x06064414`, `0x06069764`,
 * `0x06071A80`, `0x0607D14C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p55_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06041CF0`.
inline void p55_5_f_06041CF0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    st32(sub, 0u);
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE5C)));
    c.r[4] = obj;
    native_jsr(c, 0x06041D0Au, thor::game::P55_5_FUNC_06041E30);
    bool keep_dir = false;
    if (static_cast<int32_t>(c.r[0]) > 0) {
        native_jsr(c, 0x06041D14u, thor::game::P55_5_FUNC_06009F44);
        keep_dir = (c.r[0] & 3u) != 0u;
    }
    uint32_t dir;
    if (keep_dir) {
        dir = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE5C)));
    } else {
        c.r[4] = obj;
        native_jsr(c, 0x06041D1Cu, thor::game::P55_5_FUNC_06041DF6);
        dir = c.r[0];
    }
    c.r[4] = dir;
    native_jsr(c, 0x06041D2Cu, thor::game::P55_5_FUNC_0601B1BA);
    st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    const uint32_t param = ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE61);
    st16(sub + 18u, static_cast<uint16_t>((param >> 2) + 2u));
    st32(sub + 8u, (param << 12) + 0xA500u);
    c.r[6] = thor::game::P55_5_TBL_06085A70;
    c.r[5] = 1u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P55_5_FUNC_0601BF98);
}

/// @brief Native override for `0x0604F06C`.
inline void p55_5_f_0604F06C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_5_OFF_OBJ_WORD80)) < 0) {
        st8(obj + thor::game::P55_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE7) | 0x10u);
        st16(obj + thor::game::P55_5_OFF_OBJ_WORD8A, 0u);
        st8(thor::game::P55_5_ADDR_06083C84, 2u);
        st8(thor::game::P55_5_ADDR_06083C84 + 2u, 0u);
        while (true) {
            c.r[5] = thor::game::P55_5_ADDR_06083C84;
            c.r[4] = 1u;
            native_jsr(c, 0x06014C92u, thor::game::P55_5_FUNC_06014A34);
            if (c.r[0] != 1u) {
                break;
            }
            for (int32_t i = 0x200; i > 0; i -= 2) {
                st32(thor::game::P55_5_ADDR_06096504, static_cast<uint32_t>(i));
                st32(thor::game::P55_5_ADDR_06096504, static_cast<uint32_t>(i - 1));
                if (i > 2) {
                    SH2_POLL(c);
                }
            }
            SH2_POLL(c);
        }
        return;
    }
    if ((ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P55_5_TBL_06085DD4;
        c.r[5] = 8u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_5_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0604F980`.
inline void p55_5_f_0604F980(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    c.r[5] = sub + 12u;
    c.r[4] = obj;
    native_jsr(c, 0x0604F99Au, thor::game::P55_5_FUNC_06019BD6);
    const int32_t x = static_cast<int32_t>(ld32(obj + thor::game::P55_5_OFF_OBJ_POS32_X)
        - ld32(thor::game::P55_5_PTR_06096A60));
    const int32_t y_base = static_cast<int32_t>(ld32(obj + thor::game::P55_5_OFF_OBJ_POS32_Y))
        - (static_cast<int32_t>(ld32(obj + thor::game::P55_5_OFF_OBJ_SIZE_Z)) >> 1);
    const int16_t half_w = static_cast<int16_t>(ld16(obj + thor::game::P55_5_OFF_OBJ_HALF_W));
    const int32_t y = (y_base - (half_w >> 1))
        - static_cast<int32_t>(ld32(thor::game::P55_5_PTR_06096A64));
    c.r[15] -= 12u;
    st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(y)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(x));
    c.r[6] = 0x2000u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 18u)));
    c.r[4] = obj;
    native_jsr(c, 0x0604F9E0u, thor::game::P55_5_FUNC_06019AB0);
    c.r[15] += 12u;
}

/// @brief Shared update helper for `0x0605927E` and `0x0605944A`.
inline void p55_5_update_pair(
    SH2Context& c, uint32_t init_state, uint32_t init_timer,
    uint32_t fn_init, uint32_t ret_init, uint32_t fn_tick, uint32_t ret_tick) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = init_state;
        c.r[4] = obj;
        native_jsr(c, ret_init - 20u, thor::game::P55_5_FUNC_0600B1E6);
        st8(obj + thor::game::P55_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE7) | 8u);
        c.r[4] = obj;
        native_jsr(c, ret_init - 10u, fn_init);
        c.r[4] = obj;
        native_jsr(c, ret_init - 6u, thor::game::P55_5_FUNC_06058CF2);
        st16(sub + 28u, static_cast<uint16_t>(init_timer));
        c.r[5] = ld32(sub + 4u);
        c.r[4] = obj;
        native_jsr(c, ret_init + 6u, thor::game::P55_5_FUNC_0601D0E6);
        st8(sub + 16u, ld8(sub + 16u) | 2u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, ret_tick - 26u, thor::game::P55_5_FUNC_060581A4);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    if (res > 0) {
        st8(sub + 16u, ld8(sub + 16u) & 0xFDu);
        return;
    }
    if (res == 0) {
        c.r[4] = obj;
        native_jsr(c, ret_tick, fn_tick);
        if (c.r[0] != 0u) {
            st8(sub + 16u, ld8(sub + 16u) & 0xFDu);
        }
    }
}

/// @brief Native override for `0x0605927E`.
inline void p55_5_f_0605927E(SH2Context& c) {
    p55_5_update_pair(c, 6u, 0x320u,
        thor::game::P55_5_FUNC_06058C02, 0x060592AEu,
        thor::game::P55_5_FUNC_0605911C, 0x060592FCu);
}

/// @brief Native override for `0x0605944A`.
inline void p55_5_f_0605944A(SH2Context& c) {
    p55_5_update_pair(c, 7u, 0x2C0u,
        thor::game::P55_5_FUNC_06058C60, 0x0605947Au,
        thor::game::P55_5_FUNC_06059312, 0x060594D4u);
}

/// @brief Native override for `0x06064150`.
inline void p55_5_f_06064150(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    int32_t vz = static_cast<int32_t>(ld32(sub + 8u));
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_5_OFF_OBJ_WORD78)) != 0) {
        vz += 0xC000;
        st32(sub + 8u, static_cast<uint32_t>(vz));
        if (vz >= 0x0001C000 && static_cast<int16_t>(ld16(obj + thor::game::P55_5_OFF_OBJ_WORD18)) > 64) {
            st16(obj + thor::game::P55_5_OFF_OBJ_WORD78, 0u);
            c.r[6] = 30u;
            c.r[5] = 62u;
            c.r[4] = obj;
            native_jsr(c, 0x0606418Cu, thor::game::P55_5_FUNC_06013924);
        }
    } else {
        vz -= 0xC000;
        st32(sub + 8u, static_cast<uint32_t>(vz));
        if (vz <= -0x0001C000 && static_cast<int16_t>(ld16(obj + thor::game::P55_5_OFF_OBJ_WORD18)) < 80) {
            st16(obj + thor::game::P55_5_OFF_OBJ_WORD78, 1u);
        }
    }
    st32(obj + thor::game::P55_5_OFF_OBJ_VEL_Z2,
        ld32(obj + thor::game::P55_5_OFF_OBJ_VEL_Z2) + static_cast<uint32_t>(vz));
}

/// @brief Native override for `0x06064414`.
inline void p55_5_f_06064414(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P55_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 19u;
        c.r[4] = obj;
        native_jsr(c, 0x0606442Au, thor::game::P55_5_FUNC_0600B1E6);
        st8(obj + thor::game::P55_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE7) | 0x19u);
        const uint8_t param = ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE61);
        st16(obj + thor::game::P55_5_OFF_OBJ_WORD80, thor::game::p55_5_timer_120_add_8x(param));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06064448u, thor::game::P55_5_FUNC_06061352);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    st16(obj + thor::game::P55_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next <= 0) {
        c.r[6] = thor::game::P55_5_TBL_06086130;
        c.r[5] = 32u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_5_FUNC_0601BF98);
        return;
    }
    c.r[6] = 0x9300u;
    c.r[5] = 46u;
    c.r[4] = obj;
    native_jsr(c, 0x06064470u, thor::game::P55_5_FUNC_0606472E);
    c.r[6] = thor::game::P55_5_FUNC_06064346;
    c.r[5] = 4u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P55_5_FUNC_0600E384);
}

/// @brief Native override for `0x06069764`.
inline void p55_5_f_06069764(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x06069780u, thor::game::P55_5_FUNC_0600B1E6);
        st8(obj + thor::game::P55_5_OFF_OBJ_BYTE5F, 0u);
        st8(obj + thor::game::P55_5_OFF_OBJ_BYTE5E, 121u);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_5_FUNC_060180C8);
        return;
    }
    c.r[5] = 4u;
    c.r[4] = obj;
    native_jsr(c, 0x0606979Eu, thor::game::P55_5_FUNC_060698AA);
    bool drop = (static_cast<int32_t>(c.r[0]) > 0);
    if (!drop) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
        native_jsr(c, 0x060697AAu, thor::game::P55_5_FUNC_06018250);
        drop = (c.r[0] != 0u);
    }
    if (drop) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
        native_jsr(c, 0x060697B6u, thor::game::P55_5_FUNC_060181E4);
        c.r[6] = thor::game::P55_5_TBL_060863F0;
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x060697C0u, thor::game::P55_5_FUNC_0601BF98);
        c.r[6] = 32u;
        c.r[5] = 54u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_5_FUNC_06013924);
    }
}

/// @brief Native override for `0x06071A80` (`strcpy` with `r0=dst`, `r1=src`).
inline void p55_5_f_06071A80(SH2Context& c) {
    const uint32_t dst_orig = c.r[0];
    uint32_t dst = dst_orig;
    uint32_t src = c.r[1];
    auto has_zero = [](uint32_t w) noexcept {
        return !(w & 0xFFu) || !(w & 0xFF00u) || !(w & 0xFF0000u) || !(w & 0xFF000000u);
    };
    while (true) {
        uint32_t w = ld32(src); src += 4u;
        if (has_zero(w)) { src -= 4u; break; }
        st32(dst, w);
        w = ld32(src); src += 4u;
        if (has_zero(w)) { dst += 4u; src -= 4u; break; }
        st32(dst + 4u, w);
        w = ld32(src); src += 4u;
        if (has_zero(w)) { dst += 8u; src -= 4u; break; }
        st32(dst + 8u, w);
        w = ld32(src); src += 4u;
        if (has_zero(w)) { dst += 12u; src -= 4u; break; }
        st32(dst + 12u, w);
        dst += 16u;
        SH2_POLL(c);
    }
    for (uint32_t i = 0u; i < 4u; ++i) {
        const uint8_t b = ld8(src++);
        st8(dst + i, b);
        if (b == 0u) {
            break;
        }
    }
    c.r[0] = dst_orig;
    c.r[1] = src;
}

/// @brief Native override for `0x0607D14C`.
inline void p55_5_f_0607D14C(SH2Context& c) {
    const uint32_t gfs = c.r[4];
    uint32_t dir = c.r[5];
    int32_t count = static_cast<int32_t>(c.r[6]);
    c.r[15] -= 52u;
    st32(c.r[15], gfs);
    c.r[4] = c.r[15] + 32u;
    c.r[5] = gfs;
    native_jsr(c, 0x0607D164u, thor::game::P55_5_FUNC_0607D260);
    int32_t done = 0;
    while (count > 0) {
        c.r[5] = c.r[15] + 4u;
        c.r[4] = c.r[15] + 32u;
        native_jsr(c, 0x0607D176u, thor::game::P55_5_FUNC_0607D4B4);
        if (c.r[0] != 0u) {
            c.r[15] += 52u;
            return;
        }
        if (ld8(c.r[15] + 12u) == 0u) {
            break;
        }
        c.r[5] = c.r[15] + 4u;
        c.r[4] = dir;
        native_jsr(c, 0x0607D19Au, thor::game::P55_5_FUNC_0607D7DA);
        dir += 12u;
        --count;
        ++done;
        if (count > 0) {
            SH2_POLL(c);
        }
    }
    dir -= 12u;
    st8(dir + 11u, ld8(dir + 11u) | 1u);
    c.r[0] = static_cast<uint32_t>(done);
    c.r[15] += 52u;
}

/// @brief Native override for `0x06026B16`.
inline void p55_5_f_06026B16(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const int16_t st = static_cast<int16_t>(ld16(obj + thor::game::P55_5_OFF_OBJ_WORD52));
        if (st == 8) {
            c.r[4] = obj;
            native_jsr(c, 0x06026B34u, thor::game::P55_5_FUNC_06026BB4);
            c.r[6] = 32u;
            c.r[5] = 73u;
            c.r[4] = obj;
            native_jsr(c, 0x06026B3Eu, thor::game::P55_5_FUNC_06013924);
        }
        const int16_t st2 = static_cast<int16_t>(ld16(obj + thor::game::P55_5_OFF_OBJ_WORD52));
        if (st2 == 16 || st2 == 24 || st2 == 32) {
            c.r[4] = 0xF0u;
            native_jsr(c, 0x06026B5Cu, thor::game::P55_5_FUNC_0601936A);
            st32(sub + 16u, c.r[0]);
            if (c.r[0] != 0u) {
                c.r[4] = obj;
                native_jsr(c, 0x06026B66u, thor::game::P55_5_FUNC_06026BB4);
            }
        }
    }
    if ((ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        native_jsr(c, 0x06026B72u, thor::game::P55_5_FUNC_06018460);
        st8(obj + thor::game::P55_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(ld16(sub + 12u)));
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_5_FUNC_060265CA);
    }
}

/// @brief Native override for `0x0603ACA8`.
inline void p55_5_f_0603ACA8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P55_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(sub + 4u)) + 8);
        c.r[4] = obj;
        native_jsr(c, 0x0603ACC8u, thor::game::P55_5_FUNC_0600B1E6);
        st32(sub, ld32(sub) & 0xFFFFFF7Eu);
        st8(obj + thor::game::P55_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P55_5_OFF_OBJ_BYTE7) | 9u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0603ACD6u, thor::game::P55_5_FUNC_0603AC14);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    st16(obj + thor::game::P55_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next > 0) {
        return;
    }
    const uint32_t flags = ld32(sub);
    if ((flags & 0x1000u) == 0u) {
        const int32_t step = ((flags & 0x400u) != 0u) ? 1 : -1;
        const uint8_t d = static_cast<uint8_t>((static_cast<int8_t>(ld8(sub + 4u)) + step) & 7);
        st8(sub + 4u, d);
    }
    st32(sub, ld32(sub) | 0x83u);
}

/// @brief Dispatch P55 Packet-5 native overrides (`12` functions).
inline bool handle_p55_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06026B16u: p55_5_f_06026B16(c); return true;
        case 0x0603ACA8u: p55_5_f_0603ACA8(c); return true;
        case 0x06041CF0u: p55_5_f_06041CF0(c); return true;
        case 0x0604F06Cu: p55_5_f_0604F06C(c); return true;
        case 0x0604F980u: p55_5_f_0604F980(c); return true;
        case 0x0605927Eu: p55_5_f_0605927E(c); return true;
        case 0x0605944Au: p55_5_f_0605944A(c); return true;
        case 0x06064150u: p55_5_f_06064150(c); return true;
        case 0x06064414u: p55_5_f_06064414(c); return true;
        case 0x06069764u: p55_5_f_06069764(c); return true;
        case 0x06071A80u: p55_5_f_06071A80(c); return true;
        case 0x0607D14Cu: p55_5_f_0607D14C(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
