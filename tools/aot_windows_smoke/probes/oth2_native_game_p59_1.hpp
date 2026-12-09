#pragma once
/**
 * @file oth2_native_game_p59_1.hpp
 * @brief Direct-call native overrides for P59 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600BCE0`, `0x0600DE04`, `0x06023280`, `0x060261FC`, `0x0602CB34`,
 * `0x0603757E`, `0x06043EE4`, `0x06046A88`, `0x0605366A`, `0x0605F3C8`,
 * `0x06060140`, `0x0606046C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p59_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0600BCE0`.
inline void p59_1_f_0600BCE0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    st32(obj + 12u, 0u);
    st32(obj + 44u, 0u);
    st32(obj + thor::game::P59_1_OFF_OBJ_VEL_Z, 0u);
    st32(obj + 56u, 0u);
    st32(obj + 60u, 0u);
    st8(obj + thor::game::P59_1_OFF_OBJ_BYTE1D, 0u);
    st8(obj + thor::game::P59_1_OFF_OBJ_BYTE62, 0u);
    st16(obj + thor::game::P59_1_OFF_OBJ_WORD68, 0u);
    st8(obj + thor::game::P59_1_OFF_OBJ_BYTE66, 0u);
    st16(obj + thor::game::P59_1_OFF_OBJ_WORD6A, 0u);
    st16(obj + thor::game::P59_1_OFF_OBJ_WORD8A, ld16(obj + thor::game::P59_1_OFF_OBJ_WORD8A) & 0xFF81u);
    st32(obj + 204u, 0u);
    st32(obj + 200u, 0u);
    st16(obj + thor::game::P59_1_OFF_OBJ_WORD56, 0xFFFFu);
    c.r[4] = obj;
    native_jsr(c, 0x0600BD2Cu, thor::game::P59_1_FUNC_06014748);
    c.r[4] = obj;
    native_jsr(c, 0x0600BD32u, thor::game::P59_1_FUNC_0600E1E4);
    const uint32_t z = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])) << 16;
    st32(obj + thor::game::P59_1_OFF_OBJ_POS_Z, z);
    st16(obj + thor::game::P59_1_OFF_OBJ_WORD2A, ld16(obj + thor::game::P59_1_OFF_OBJ_POS_Z));
    c.r[4] = obj;
    native_jsr(c, 0x0600BD46u, thor::game::P59_1_FUNC_0600DEDC);
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0600BD50u, thor::game::P59_1_FUNC_0600B204);
    if (static_cast<int16_t>(ld16(obj)) == 1) {
        st8(sub + 7u, 0u);
        st16(sub + 16u, 0u);
        st8(sub + 10u, 0u);
        st16(sub + 24u, ld16(obj + thor::game::P59_1_OFF_OBJ_POS_X));
        st16(sub + 26u, ld16(obj + thor::game::P59_1_OFF_OBJ_POS_Y));
        st32(sub + 28u, ld32(obj + thor::game::P59_1_OFF_OBJ_POS_Z));
    }
}

/// @brief Native override for `0x0600DE04`.
inline void p59_1_f_0600DE04(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t half_w = static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_HALF_W));
    const int16_t x = static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_POS_X));
    const int32_t min_tx = static_cast<int16_t>(x - half_w) >> 3;
    const int32_t max_tx = static_cast<int16_t>(x + half_w) >> 3;
    const int32_t count = (max_tx - min_tx) + 1;
    const int32_t ty = static_cast<int16_t>(static_cast<int16_t>(c.r[5]) >> 3);
    const uint32_t base = thor::game::P59_1_ADDR_0609BAA0
        + static_cast<uint32_t>((ty << 9) + (min_tx << 2));
    uint32_t acc = 0u;
    for (int32_t i = 0; i < count; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        acc |= ld32(base + static_cast<uint32_t>(i << 2));
    }
    const uint32_t mask = thor::game::p59_1_sign_extend_20(acc);
    if (ld8(thor::game::P59_1_ADDR_06088708) != 0u
        && obj == thor::game::P59_1_ADDR_06088D14
        && (ld16(thor::game::P59_1_ADDR_06096A2E) & 0x1080u) == 0x1080u) {
        c.r[0] = 0u;
        return;
    }
    c.r[0] = mask;
}

/// @brief Native override for `0x06023280`.
inline void p59_1_f_06023280(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    const int16_t w58 = static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD58));
    uint32_t rx = 10u;
    uint32_t ry = 32u;
    if (w58 != 0x0100) {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(w58));
        c.r[4] = 10u;
        native_jsr(c, 0x060232AEu, thor::game::P59_1_FUNC_0600406C);
        rx = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD58)));
        c.r[4] = 32u;
        native_jsr(c, 0x060232BAu, thor::game::P59_1_FUNC_0600406C);
        ry = c.r[0];
    }
    uint32_t cand = thor::game::P59_1_ADDR_06088D14;
    const int16_t obj_z = static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_POS_Z));
    for (int32_t rem = 64; rem > 0; --rem, cand += 0x0114u) {
        if (rem != 64) {
            SH2_POLL(c);
        }
        if (static_cast<int16_t>(ld16(cand)) != 11) {
            continue;
        }
        if (static_cast<int16_t>(ld16(cand + thor::game::P59_1_OFF_OBJ_WORD7E)) != 0) {
            continue;
        }
        if (static_cast<int16_t>(ld16(cand + thor::game::P59_1_OFF_OBJ_POS_Z)) != obj_z) {
            continue;
        }
        c.r[7] = ry;
        c.r[6] = rx;
        c.r[5] = cand;
        c.r[4] = obj;
        native_jsr(c, 0x060232E4u, thor::game::P59_1_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            st32(sub + 8u, cand);
            st8(cand + thor::game::P59_1_OFF_OBJ_BYTE7, ld8(cand + thor::game::P59_1_OFF_OBJ_BYTE7) | 9u);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060261FC`.
inline void p59_1_f_060261FC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD52)) == 8
        && (ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const uint32_t child = ld32(sub + 4u);
        if (static_cast<int16_t>(ld16(child)) == -1) {
            c.r[5] = child;
            c.r[4] = obj;
            native_jsr(c, 0x0602622Cu, thor::game::P59_1_FUNC_06019386);
            c.r[6] = 0u;
            c.r[5] = 0x002EF300u;
            c.r[4] = child;
            native_jsr(c, 0x06026236u, thor::game::P59_1_FUNC_06019A34);
            c.r[6] = 3u;
            c.r[5] = 27u;
            c.r[4] = child;
            native_jsr(c, 0x06026240u, thor::game::P59_1_FUNC_0600B204);
            st8(child + thor::game::P59_1_OFF_OBJ_BYTE1E, 3u);
            st16(child + 2u, 128u);
            st32(child + thor::game::P59_1_OFF_SUBSTRUCT_D4, 0x005A0000u);
            st16(sub + 40u, 1u);
            c.r[6] = 32u;
            c.r[5] = 106u;
            c.r[4] = obj;
            native_jsr(c, 0x0602625Eu, thor::game::P59_1_FUNC_06013924);
        }
    }
    if ((ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        native_jsr(c, 0x0602626Au, thor::game::P59_1_FUNC_06018460);
        st16(obj + thor::game::P59_1_OFF_OBJ_WORD7E, 1u);
        st16(obj + thor::game::P59_1_OFF_OBJ_WORD4C, 0u);
        st8(obj + thor::game::P59_1_OFF_OBJ_BYTE5C, 2u);
        st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, 60u);
    }
}

/// @brief Native override for `0x0602CB34`.
inline void p59_1_f_0602CB34(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    const uint32_t target = ld32(sub);
    constexpr uint32_t kGuards[5][2] = {
        {0x0602CB48u, thor::game::P59_1_FUNC_0602B678},
        {0x0602CB52u, thor::game::P59_1_FUNC_0602B75C},
        {0x0602CB5Cu, thor::game::P59_1_FUNC_0602B6FE},
        {0x0602CB66u, thor::game::P59_1_FUNC_0602BB40},
        {0x0602CB6Eu, thor::game::P59_1_FUNC_0602BD24},
    };
    for (const auto& g : kGuards) {
        c.r[4] = obj;
        native_jsr(c, g[0], g[1]);
        if (c.r[0] != 0u) {
            return;
        }
    }
    const int16_t w8 = static_cast<int16_t>(ld16(sub + 8u));
    if (w8 == 0) {
        st16(sub + 8u, 8u);
        c.r[5] = target;
        c.r[4] = obj;
        native_jsr(c, 0x0602CB84u, thor::game::P59_1_FUNC_0601B23A);
        st8(obj + thor::game::P59_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    } else {
        st16(sub + 8u, static_cast<uint16_t>(w8 - 1));
    }
    const uint32_t param = static_cast<uint32_t>(ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE61));
    c.r[7] = 80u;
    c.r[6] = (param << 4) + 0xD0u;
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x0602CBAAu, thor::game::P59_1_FUNC_060198D2);
    if (c.r[0] == 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P59_1_FUNC_0602BE78);
    }
}

/// @brief Native override for `0x0603757E`.
inline void p59_1_f_0603757E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 27u;
        c.r[4] = obj;
        native_jsr(c, 0x0603759Cu, thor::game::P59_1_FUNC_0600B1E6);
        const uint32_t param = static_cast<uint32_t>(ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE61));
        st32(sub, (param << 9) + 0x00012000u);
        c.r[4] = obj;
        native_jsr(c, 0x060375B4u, thor::game::P59_1_FUNC_060356B8);
        const uint8_t b61 = ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE61);
        st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, thor::game::p59_1_timer_45_sub_6x(b61));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060375CEu, thor::game::P59_1_FUNC_06036B00);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060375D6u, thor::game::P59_1_FUNC_06037008);
    if (c.r[0] != 0u || (ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 2u) == 0u) {
        return;
    }
    if (timer != 0) {
        st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
        st16(obj + thor::game::P59_1_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD50)) + 1));
        return;
    }
    c.r[6] = thor::game::P59_1_TBL_060857BC;
    c.r[5] = 25u;
    c.r[4] = obj;
    native_jsr(c, 0x06037604u, thor::game::P59_1_FUNC_0601BF98);
    st32(obj + thor::game::P59_1_OFF_OBJ_VEL_Z, 0x000AF000u);
}

/// @brief Native override for `0x06043EE4`.
inline void p59_1_f_06043EE4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    const uint32_t player = thor::game::P59_1_ADDR_06088D14;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(player + thor::game::P59_1_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(player + thor::game::P59_1_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_POS_X)));
    native_jsr(c, 0x06043F0Eu, thor::game::P59_1_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) < 180) {
        const int16_t next = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD80)) - 1);
        st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next < 0) {
            c.r[4] = 78u;
            native_jsr(c, 0x06043F28u, thor::game::P59_1_FUNC_060171D4);
            if (static_cast<int32_t>(c.r[0]) < 9 && (ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE6) & 1u) == 0u) {
                c.r[4] = 0x00F0u;
                native_jsr(c, 0x06043F3Eu, thor::game::P59_1_FUNC_06019344);
                st32(sub, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[4] = obj;
                    native_jsr(c, 0x06043F48u, thor::game::P59_1_FUNC_06043D60);
                    native_jsr(c, 0x06043F4Eu, thor::game::P59_1_FUNC_06009F44);
                    st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, thor::game::p59_1_timer_60_mul_4_to_11(c.r[0]));
                }
            }
        }
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD80)) < 0) {
        st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, 0u);
    }
}

/// @brief Native override for `0x06046A88`.
inline void p59_1_f_06046A88(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    c.r[4] = 0x00F0u;
    native_jsr(c, 0x06046AA2u, thor::game::P59_1_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    c.r[5] = child;
    c.r[4] = obj;
    native_jsr(c, 0x06046AB0u, thor::game::P59_1_FUNC_06019386);
    st32(child + 64u, 0u);
    st32(child + 68u, 0u);
    st32(child + thor::game::P59_1_OFF_OBJ_VEL_Z, 0u);
    st32(child + 180u, 0u);
    st32(child + 176u, 0u);
    st16(child + thor::game::P59_1_OFF_OBJ_WORD7E, 8u);
    st16(child + thor::game::P59_1_OFF_OBJ_WORD4C, 8u);
    st16(child + thor::game::P59_1_OFF_OBJ_HALF_W, 3u);
    st16(child + thor::game::P59_1_OFF_OBJ_WORD28, 2u);
    const int16_t w58 = static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD58));
    const int16_t scaled = static_cast<int16_t>(3 * thor::game::p59_1_div4_trunc(w58));
    st16(child + thor::game::P59_1_OFF_OBJ_WORD58, static_cast<uint16_t>(scaled));
    st16(child + thor::game::P59_1_OFF_OBJ_WORD5A, static_cast<uint16_t>(scaled));
    st8(child + thor::game::P59_1_OFF_OBJ_BYTE7, ld8(child + thor::game::P59_1_OFF_OBJ_BYTE7) | 0x11u);
    const int16_t sub14 = static_cast<int16_t>(ld16(sub + 14u));
    st16(child + thor::game::P59_1_OFF_OBJ_WORD80, static_cast<uint16_t>(sub14 + 10));
    st16(child + thor::game::P59_1_OFF_OBJ_WORD8A, 0u);
}

/// @brief Native override for `0x0605366A`.
inline void p59_1_f_0605366A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    const uint32_t ox = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_POS_X)));
    const uint32_t oy = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_POS_Y)));
    const uint32_t sx = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 28u)));
    const uint32_t sy = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 30u)));
    c.r[7] = sy;
    c.r[6] = sx;
    c.r[5] = oy;
    c.r[4] = ox;
    native_jsr(c, 0x06053692u, thor::game::P59_1_FUNC_0606BEE8);
    const uint32_t dist2d = c.r[0];
    const int32_t oz_mid = static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_POS_Z))
        + thor::game::p59_1_div2_trunc(static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD24)));
    c.r[7] = sy;
    c.r[6] = sx;
    c.r[5] = oy;
    c.r[4] = ox;
    native_jsr(c, 0x060536BAu, thor::game::P59_1_FUNC_0601B44C);
    st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
    const uint32_t sz = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 32u)));
    c.r[7] = sz;
    c.r[6] = dist2d;
    c.r[5] = static_cast<uint32_t>(oz_mid);
    c.r[4] = 0u;
    native_jsr(c, 0x060536CAu, thor::game::P59_1_FUNC_0601B44C);
    st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
    c.r[7] = sz;
    c.r[6] = dist2d;
    c.r[5] = static_cast<uint32_t>(oz_mid);
    c.r[4] = 0u;
    native_jsr(c, 0x060536D8u, thor::game::P59_1_FUNC_0606BEE8);
    const int32_t dist3d = static_cast<int32_t>(c.r[0]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD58)));
    c.r[4] = 6u;
    native_jsr(c, 0x060536E6u, thor::game::P59_1_FUNC_0600406C);
    const int32_t max_range = static_cast<int16_t>(c.r[0]);
    c.r[0] = (dist3d <= max_range) ? 1u : 0u;
}

/// @brief Native override for `0x0605F3C8`.
inline void p59_1_f_0605F3C8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    st32(sub, ld32(sub) + 0x00B40000u);
    native_jsr(c, 0x0605F3E2u, thor::game::P59_1_FUNC_06009F44);
    const int32_t ang = thor::game::p59_1_wrap_angle_16_16(c.r[0]);
    st32(sub, static_cast<uint32_t>(ang));
    c.r[4] = static_cast<uint32_t>(ang);
    native_jsr(c, 0x0605F414u, thor::game::P59_1_FUNC_060193CC);
    st8(obj + thor::game::P59_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F420u, thor::game::P59_1_FUNC_06077988);
    st32(obj + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 82) >> 4));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F43Au, thor::game::P59_1_FUNC_06077948);
    st32(obj + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 70) >> 4));
}

/// @brief Native override for `0x06060140`.
inline void p59_1_f_06060140(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P59_1_OFF_OBJ_WORD4C, 2u);
        st16(obj + thor::game::P59_1_OFF_OBJ_WORD7E, 12u);
        st16(sub + 28u, 2u);
    }
    const int16_t w80 = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
    if (w80 > 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        native_jsr(c, 0x06060178u, thor::game::P59_1_FUNC_0601A4C6);
        const uint32_t target = c.r[0];
        if (target != 0u && ld8(target + thor::game::P59_1_OFF_OBJ_BYTE_DF) != 0u) {
            c.r[7] = 80u;
            c.r[6] = 24u;
            c.r[5] = target;
            c.r[4] = obj;
            native_jsr(c, 0x06060192u, thor::game::P59_1_FUNC_06018DB4);
            if (c.r[0] != 0u
                && static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD52)) == 24
                && (ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 4u) != 0u) {
                st8(obj + thor::game::P59_1_OFF_OBJ_BYTE5, ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 0xFCu);
                st16(obj + thor::game::P59_1_OFF_OBJ_WORD52, 12u);
                st16(obj + thor::game::P59_1_OFF_OBJ_WORD50, 1u);
            }
        }
    }
    st32(obj + 56u, ld32(obj + 56u) + ld32(obj + 64u));
    st32(obj + 60u, ld32(obj + 60u) + ld32(obj + 68u));
}

/// @brief Native override for `0x0606046C`.
inline void p59_1_f_0606046C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(sub + 24u)) != 4) {
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x06060486u, thor::game::P59_1_FUNC_0600E380);
        if (c.r[0] == 1u && static_cast<int16_t>(ld16(sub + 24u)) == 2) {
            st16(sub + 14u, 120u);
        }
        c.r[5] = 3u;
        c.r[4] = obj;
        native_jsr(c, 0x0606049Au, thor::game::P59_1_FUNC_0600E380);
    }
    const int16_t w4c = static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD4C));
    if (w4c > 19 && w4c < 22
        && (ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 4u) != 0u
        && static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD52)) == 8) {
        c.r[6] = 90u;
        c.r[5] = 196u;
        c.r[4] = obj;
        native_jsr(c, 0x060604C6u, thor::game::P59_1_FUNC_06013924);
    }
    if ((ld8(obj + thor::game::P59_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t w80 = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD80)) - 1);
        st16(obj + thor::game::P59_1_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
        if (w80 < 0) {
            st16(obj + thor::game::P59_1_OFF_OBJ_WORD4C, 2u);
            st16(obj + thor::game::P59_1_OFF_OBJ_WORD7E, 12u);
            st16(sub + 28u, 30u);
        } else {
            st16(obj + thor::game::P59_1_OFF_OBJ_WORD50,
                static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_1_OFF_OBJ_WORD50)) + 1));
        }
    }
}

/// @brief Dispatch P59 Packet-1 native overrides (`12` functions).
inline bool handle_p59_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        // 0x0600BCE0 and 0x0600DE04 excluded to AOT fallback (route11 failure).
        case 0x06023280u: p59_1_f_06023280(c); return true;
        case 0x060261FCu: p59_1_f_060261FC(c); return true;
        case 0x0602CB34u: p59_1_f_0602CB34(c); return true;
        case 0x0603757Eu: p59_1_f_0603757E(c); return true;
        case 0x06043EE4u: p59_1_f_06043EE4(c); return true;
        case 0x06046A88u: p59_1_f_06046A88(c); return true;
        case 0x0605366Au: p59_1_f_0605366A(c); return true;
        case 0x0605F3C8u: p59_1_f_0605F3C8(c); return true;
        case 0x06060140u: p59_1_f_06060140(c); return true;
        case 0x0606046Cu: p59_1_f_0606046C(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
