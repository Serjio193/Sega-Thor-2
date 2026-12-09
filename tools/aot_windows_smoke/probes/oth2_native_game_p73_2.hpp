#pragma once
/**
 * @file oth2_native_game_p73_2.hpp
 * @brief Direct-call native overrides for P73 Packet-2 game functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0607E894`, `0x002E7948`, `0x0606D3B8`, `0x0603B44C`, `0x002EAD24`,
 * `0x06022E26`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p73_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607E894`.
inline void p73_2_f_0607E894(SH2Context& c) {
    const uint32_t ctx = c.r[4];
    const uint32_t out_len = c.r[5];
    const uint32_t out_st = c.r[6];
    const uint32_t sub = ctx + 28u;
    const int32_t rem = static_cast<int32_t>(ld32(ctx + 84u) - ld32(ctx + 88u));
    const int32_t max_blk = static_cast<int32_t>(ld32(ctx + 92u));
    st32(out_len, static_cast<uint32_t>((rem >= max_blk) ? max_blk : rem));
    c.r[4] = sub;
    native_jsr(c, 0x0607E8D4u, thor::game::P73_2_FUNC_0607EBF0);
    c.r[5] = c.r[0]; c.r[4] = ctx;
    native_jsr(c, 0x0607E8DAu, thor::game::P73_2_FUNC_0607E6B4);
    const uint32_t r8 = ld32(ctx + 4u) + c.r[0];
    int32_t r4 = 0;
    if (ld32(ctx + 76u) == 1u) {
        c.r[6] = 0u; c.r[5] = 0x7FFFFFFFu; c.r[4] = ctx;
        native_jsr(c, 0x0607E8F0u, thor::game::P73_2_FUNC_0607EAE0);
        r4 = static_cast<int32_t>(c.r[0]);
        if (r4 < 0) {
            r4 = 0;
        }
        if (r4 > 0) {
            const uint32_t g_ac = ld32(ld32(0x06088504u) + 0x00ACu);
            if (static_cast<int32_t>(r8) < static_cast<int32_t>(g_ac)) {
                r4 -= static_cast<int32_t>(g_ac - r8);
            }
        }
    }
    const int32_t cur_len = static_cast<int32_t>(ld32(out_len));
    if (r4 >= cur_len) {
        const uint32_t n88 = ld32(ctx + 88u) + static_cast<uint32_t>(cur_len);
        st32(ctx + 88u, n88);
        const uint32_t p = ld32(0x06088504u);
        if (ld32(ctx + 84u) == n88) {
            st32(out_st, 4u);
            st32(p + 0x00ACu, ld32(p + 0x00B0u));
        } else {
            st32(out_st, 2u);
            st32(p + 0x00ACu, r8);
        }
        c.r[0] = 0u;
        return;
    }
    const uint32_t new_len = static_cast<uint32_t>(cur_len - r4);
    st32(out_len, new_len);
    st32(sub + 40u, r8);
    c.r[4] = sub;
    native_jsr(c, 0x0607E97Au, thor::game::P73_2_FUNC_0607EBF0);
    c.r[5] = new_len + c.r[0]; c.r[4] = ctx;
    native_jsr(c, 0x0607E982u, thor::game::P73_2_FUNC_0607E6B4);
    const uint32_t end_p = c.r[0] + ld32(ctx + 4u);
    st32(sub + 44u, end_p);
    const uint32_t p = ld32(0x06088504u);
    const int32_t ac = static_cast<int32_t>(ld32(p + 0x00ACu));
    const int32_t b0 = static_cast<int32_t>(ld32(p + 0x00B0u));
    const int32_t sr8 = static_cast<int32_t>(r8);
    const int32_t send = static_cast<int32_t>(end_p);
    if (ac > sr8 || sr8 >= b0 || ac >= send || send > b0) {
        c.r[0] = 1u;
        return;
    }
    st32(p + 0x00ACu, r8);
    st32(out_st, 1u);
    c.r[0] = 0u;
}

/// @brief Native override for `0x002E7948` (`TH2_LOW`).
inline void p73_2_f_002E7948(SH2Context& c) {
    const uint32_t a4 = 0x002FDF4Eu;
    const uint32_t a5 = 0x002FDF50u;
    const uint32_t a14 = 0x002FDF4Fu;
    if (ld8(a4) == 0u) {
        if (ld8(a14) != 0u && (ld16(0x06096A30u) & 0x0080u) != 0u) {
            c.r[0] = 1u;
            return;
        }
        if (ld8(a5) == 0u) {
            if ((ld16(0x06096A30u) & 0x0808u) != 0u) {
                st8(a4, 40u);
                st8(a5, 1u);
                if (ld8(a14) == 0u) {
                    c.r[15] -= 4u;
                    st32(c.r[15], 2u);
                    c.r[7] = 7u; c.r[6] = 0x00CCu; c.r[5] = 72u; c.r[4] = 0x002EC891u;
                    native_jsr(c, 0x002E79C0u, thor::game::P73_2_FUNC_002E73FC);
                    c.r[15] += 4u;
                    st8(a14, 1u);
                }
            }
        } else if (ld8(a5) == 1u && (ld16(0x06096A30u) & 0x1004u) != 0u) {
            st8(a4, 40u);
            st8(a5, 0u);
        }
    } else {
        st8(a4, static_cast<uint8_t>(ld8(a4) - 1u));
        const int16_t delta = (ld8(a5) == 0u) ? 8 : -8;
        uint32_t ptr = 0x0608C0D4u;
        for (int32_t rem = 0x01F4; rem > 0; --rem, ptr += 8u) {
            SH2_POLL(c);
            const int16_t w = static_cast<int16_t>(ld16(ptr));
            if (w == 1 || w == 3 || w >= 90) {
                st16(ptr + 4u, static_cast<uint16_t>(static_cast<int16_t>(ld16(ptr + 4u)) + delta));
            }
        }
    }
    native_jsr(c, 0x002E7AB0u, thor::game::P73_2_FUNC_002E7AB8);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606D3B8`.
inline void p73_2_f_0606D3B8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_2_OFF_SUBSTRUCT_D4;
    const uint32_t r10 = ld32(sub + 8u);
    const uint32_t r4 = ld32(sub + 12u);
    const uint32_t r12 = r4 + thor::game::P73_2_OFF_SUBSTRUCT_D4;
    const uint32_t r11 = r10 + thor::game::P73_2_OFF_SUBSTRUCT_D4;
    st8(sub + 46u, ld8(r12 + 46u));
    if (ld16(r12 + 24u) == 11u) {
        st16(sub + 24u, 12u);
    }
    if (r4 == r10 && ld8(r11 + 48u) == 2u) {
        st8(sub + 48u, 1u);
    }
    if (static_cast<int16_t>(ld16(r4 + thor::game::P73_2_OFF_OBJ_WORD58)) > 0x0200) {
        st8(sub + 48u, 1u);
    }
    if (ld8(sub + 48u) != 0u) {
        if (static_cast<int16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58)) > 0x0200) {
            c.r[6] = 31u; c.r[5] = 102u; c.r[4] = obj;
            native_jsr(c, 0x0606D424u, thor::game::P73_2_FUNC_06013924);
            if (ld16(sub + 38u) == 10u) {
                c.r[5] = 5u; c.r[4] = obj;
                native_jsr(c, 0x0606D432u, thor::game::P73_2_FUNC_0600E380);
            }
            st8(sub + 48u, 0u);
        } else {
            st16(obj + thor::game::P73_2_OFF_OBJ_WORD58,
                static_cast<uint16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58) + 15u));
        }
    } else if (static_cast<int16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58)) > 0x0100) {
        st16(obj + thor::game::P73_2_OFF_OBJ_WORD58,
            static_cast<uint16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58) - 9u));
    }
    st16(obj + thor::game::P73_2_OFF_OBJ_WORD5A, ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58));
    if (ld16(sub + 38u) == 1u) {
        c.r[5] = 12u; c.r[4] = obj;
        native_jsr(c, 0x0606D46Eu, thor::game::P73_2_FUNC_0606DA44);
    } else if (ld8(r12 + 46u) != 0u) {
        if (ld8(r11 + 48u) == 0u) {
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r12 + 46u))));
            c.r[4] = obj;
            native_jsr(c, 0x0606D498u, thor::game::P73_2_FUNC_0606DA44);
        }
        if (ld16(sub + 38u) == 10u && ld8(r12 + 46u) == 6u) {
            st16(obj + thor::game::P73_2_OFF_OBJ_WORD8A, 8u);
            if (ld8(r11 + 48u) == 0u) {
                c.r[5] = 4u; c.r[4] = obj;
                native_jsr(c, 0x0606D4BCu, thor::game::P73_2_FUNC_0600E380);
                if (c.r[0] == 1u) {
                    st8(r11 + 48u, 2u);
                    st16(r10 + thor::game::P73_2_OFF_OBJ_WORD80, 0x00B4u);
                }
            }
        } else if (ld8(r11 + 48u) == 0u) {
            c.r[5] = 1u; c.r[4] = obj;
            native_jsr(c, 0x0606D4DCu, thor::game::P73_2_FUNC_0600E380);
        }
    } else {
        c.r[5] = 4u; c.r[4] = obj;
        native_jsr(c, 0x0606D4E6u, thor::game::P73_2_FUNC_0606DA44);
        c.r[5] = 1u; c.r[4] = obj;
        native_jsr(c, 0x0606D4ECu, thor::game::P73_2_FUNC_0600E380);
    }
    st32(obj + thor::game::P73_2_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P73_2_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P73_2_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P73_2_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P73_2_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P73_2_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x0603B44C`.
inline void p73_2_f_0603B44C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (ld8(obj + thor::game::P73_2_OFF_OBJ_BYTE62) != 0u) {
        st16(obj + thor::game::P73_2_OFF_OBJ_WORD50,
            static_cast<uint16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD50) + 1u));
        const int8_t b62 = static_cast<int8_t>(static_cast<int8_t>(ld8(obj + thor::game::P73_2_OFF_OBJ_BYTE62)) - 1);
        st8(obj + thor::game::P73_2_OFF_OBJ_BYTE62, static_cast<uint8_t>(b62));
        if (b62 != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (ld8(obj + thor::game::P73_2_OFF_OBJ_BYTE66) == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint16_t mask = static_cast<uint16_t>(ld8(obj + thor::game::P73_2_OFF_OBJ_BYTE66) & 0x7Eu);
    st16(obj + thor::game::P73_2_OFF_OBJ_WORD8A, mask);
    st8(obj + thor::game::P73_2_OFF_OBJ_BYTE66, 0u);
    if ((mask & 2u) != 0u) {
        st16(obj + thor::game::P73_2_OFF_OBJ_WORD8A, 0u);
        c.r[6] = 0x06085938u; c.r[5] = 2u; c.r[4] = obj;
        native_jsr(c, 0x0603B4B2u, thor::game::P73_2_FUNC_0601BF98);
        c.r[0] = 2u;
        return;
    }
    if ((mask & 4u) != 0u) {
        st16(obj + thor::game::P73_2_OFF_OBJ_WORD8A, 0u);
        const int16_t max_hp = static_cast<int16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD74));
        int16_t hp = static_cast<int16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD72) + ld16(obj + thor::game::P73_2_OFF_OBJ_WORD68));
        if (hp > max_hp) {
            hp = max_hp;
        }
        st16(obj + thor::game::P73_2_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
        const int16_t ds = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD68)) >> 6);
        int16_t sx = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58)) + ds);
        int16_t sy = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD5A)) + ds);
        st16(obj + thor::game::P73_2_OFF_OBJ_WORD58, static_cast<uint16_t>(sx > 0x0200 ? 0x0200 : sx));
        st16(obj + thor::game::P73_2_OFF_OBJ_WORD5A, static_cast<uint16_t>(sy > 0x0200 ? 0x0200 : sy));
        c.r[4] = obj;
        native_jsr(c, 0x0603B51Cu, thor::game::P73_2_FUNC_0603B400);
        st16(obj + thor::game::P73_2_OFF_OBJ_WORD68, 0u);
        c.r[4] = obj;
        native_jsr(c, 0x0603B524u, thor::game::P73_2_FUNC_0603B434);
        c.r[0] = 0u;
        return;
    }
    if (ld16(obj + thor::game::P73_2_OFF_OBJ_WORD68) == 0u) {
        c.r[0] = 0u;
        return;
    }
    if ((static_cast<uint8_t>(ld8(obj + thor::game::P73_2_OFF_OBJ_BYTE64)) & 2u) != 0u) {
        st8(obj + thor::game::P73_2_OFF_OBJ_BYTE64, 0u);
        c.r[6] = 0x06085938u; c.r[5] = 9u; c.r[4] = obj;
        native_jsr(c, 0x0603B558u, thor::game::P73_2_FUNC_0601BF98);
        st16(obj + thor::game::P73_2_OFF_OBJ_WORD80,
            static_cast<uint16_t>(26 - static_cast<int32_t>(ld8(obj + thor::game::P73_2_OFF_OBJ_BYTE61)) * 6));
        c.r[0] = 3u;
        return;
    }
    const int16_t hp = static_cast<int16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD72))
        - static_cast<int16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD68)));
    st16(obj + thor::game::P73_2_OFF_OBJ_WORD68, 0u);
    if (hp <= 0) {
        st16(obj + thor::game::P73_2_OFF_OBJ_WORD72, 0u);
    } else {
        st16(obj + thor::game::P73_2_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
        if (static_cast<int32_t>(ld32(obj + thor::game::P73_2_OFF_OBJ_VEL_Z)) > 0) {
            st32(obj + thor::game::P73_2_OFF_OBJ_VEL_Z, 0u);
        }
    }
    c.r[6] = 0x06085938u; c.r[5] = 1u; c.r[4] = obj;
    native_jsr(c, 0x0603B5A2u, thor::game::P73_2_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x002EAD24` (`TH2_LOW`).
inline void p73_2_f_002EAD24(SH2Context& c) {
    const uint32_t sp = c.r[15] - 52u;
    c.r[15] = sp;
    const uint32_t tbl = 0x06000354u;
    const uint32_t buf = 0x002FD504u;
    st32(sp + 4u, 0u);
    st32(sp, buf + 10u);
    uint32_t best_ymd = 0u;
    uint32_t best_seq = 0u;
    uint8_t best_hi = 0u;
    for (uint32_t i = 0u; i < 6u; ++i) {
        SH2_POLL(c);
        if (i >= 3u && ld8(0x002FDF58u) == 0u) {
            break;
        }
        const uint32_t dev = (i < 3u) ? 0u : 1u;
        const uint8_t ch = (i < 3u) ? static_cast<uint8_t>(i + 48u) : static_cast<uint8_t>(i + 45u);
        st8(ld32(sp), ch);
        c.r[7] = sp + 16u; c.r[6] = 1u; c.r[5] = buf; c.r[4] = dev;
        native_jsr(c, 0x002EAD6Cu, ld32(ld32(tbl) + 28u));
        if (c.r[0] != 1u) {
            continue;
        }
        c.r[4] = i;
        native_jsr(c, 0x002EAD78u, thor::game::P73_2_FUNC_002EA75C);
        if (c.r[0] != 0u) {
            continue;
        }
        c.r[5] = sp + 8u; c.r[4] = ld32(sp + 40u);
        native_jsr(c, 0x002EAD8Cu, ld32(ld32(tbl) + 36u));
        const uint32_t ymd = thor::game::p73_2_pack_ymd(
            ld8(sp + 9u), ld8(sp + 10u), ld8(sp + 11u), ld8(sp + 12u));
        const uint8_t hi = ld8(sp + 8u);
        const bool newer = (best_hi < hi)
            || (best_hi == hi && best_ymd < ymd)
            || (best_hi == hi && best_ymd == ymd && best_seq < ld32(0x06088684u));
        if (newer) {
            best_ymd = ymd;
            st32(sp + 4u, i);
            best_hi = hi;
            best_seq = ld32(0x06088684u);
        }
    }
    c.r[0] = ld32(sp + 4u);
    c.r[15] = sp + 52u;
}

/// @brief Native override for `0x06022E26`.
inline void p73_2_f_06022E26(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t player = 0x06088D14u;
    const uint32_t sub = obj + thor::game::P73_2_OFF_SUBSTRUCT_D4;
    if (ld16(sub + 22u) == ld16(obj + 16u) && ld16(sub + 24u) == ld16(obj + 20u)) {
        const int16_t w26 = static_cast<int16_t>(ld16(sub + 26u) - 1u);
        st16(sub + 26u, static_cast<uint16_t>(w26));
        if (w26 == 0) {
            st16(obj + thor::game::P73_2_OFF_OBJ_WORD7E, 12u);
            st16(obj + thor::game::P73_2_OFF_OBJ_STATE76, 9u);
            st8(obj + thor::game::P73_2_OFF_OBJ_BYTE5C, 0u);
            st8(0x060917BEu, 1u);
            return;
        }
    } else {
        st16(sub + 22u, ld16(obj + 16u));
        st16(sub + 24u, ld16(obj + 20u));
        st16(sub + 26u, 30u);
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(player + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(player + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
    native_jsr(c, 0x06022EB8u, thor::game::P73_2_FUNC_0606BEAC);
    const int16_t dist = static_cast<int16_t>(c.r[0]);
    if (dist > 0x00F0) {
        st16(obj + thor::game::P73_2_OFF_OBJ_WORD7E, 12u);
        st16(obj + thor::game::P73_2_OFF_OBJ_STATE76, 9u);
        st8(obj + thor::game::P73_2_OFF_OBJ_BYTE5C, 0u);
        st8(0x060917BEu, 1u);
        return;
    }
    const int32_t pz = static_cast<int16_t>(ld16(player + 24u));
    const int32_t oz = static_cast<int16_t>(ld16(obj + 24u));
    if (dist < 4) {
        const int32_t lim = pz + static_cast<int16_t>(ld16(player + 0x00D4u + 36u));
        if (oz >= pz && oz <= lim) {
            native_jsr(c, 0x06022F00u, thor::game::P73_2_FUNC_06018460);
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P73_2_FUNC_06022B56);
            return;
        }
    } else {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(player + 16u)))
            - static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(player + 20u)))
            - static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
        native_jsr(c, 0x06022F2Au, thor::game::P73_2_FUNC_0606BFBC);
        int32_t ang = static_cast<int16_t>(c.r[0]);
        if (ang > 0x00B4) {
            ang -= 0x0168;
        }
        const uint32_t ang32 = static_cast<uint32_t>(ang) << 16;
        c.r[4] = ang32;
        native_jsr(c, 0x06022F3Eu, thor::game::P73_2_FUNC_06077988);
        const int32_t vx = (static_cast<int32_t>(c.r[0]) * 48) >> 4;
        c.r[4] = ang32;
        native_jsr(c, 0x06022F58u, thor::game::P73_2_FUNC_06077948);
        const int32_t vy = (static_cast<int32_t>(c.r[0]) * 41) >> 4;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58))));
        c.r[4] = static_cast<uint32_t>(vx);
        native_jsr(c, 0x06022F74u, thor::game::P73_2_FUNC_06004076);
        st32(obj + thor::game::P73_2_OFF_OBJ_POS_X32, ld32(obj + thor::game::P73_2_OFF_OBJ_POS_X32) + c.r[0]);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58))));
        c.r[4] = static_cast<uint32_t>(vy);
        native_jsr(c, 0x06022F86u, thor::game::P73_2_FUNC_06004076);
        st32(obj + thor::game::P73_2_OFF_OBJ_POS_Y32, ld32(obj + thor::game::P73_2_OFF_OBJ_POS_Y32) + c.r[0]);
    }
    if (oz > pz) {
        st32(obj + thor::game::P73_2_OFF_OBJ_FIELD34, 0xFFFF0000u);
    } else if (oz < pz) {
        st32(obj + thor::game::P73_2_OFF_OBJ_FIELD34, 0x00010000u);
    }
}

/// @brief Dispatch P73 Packet-2 native overrides.
inline bool handle_p73_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    // case 0x0607E894u: p73_2_f_0607E894(c); return true;
    case 0x002E7948u: p73_2_f_002E7948(c); return true;
    case 0x0606D3B8u: p73_2_f_0606D3B8(c); return true;
    case 0x0603B44Cu: p73_2_f_0603B44C(c); return true;
    case 0x002EAD24u: p73_2_f_002EAD24(c); return true;
    case 0x06022E26u: p73_2_f_06022E26(c); return true;
    default: return false;
    }
}

} // namespace thor::probe
