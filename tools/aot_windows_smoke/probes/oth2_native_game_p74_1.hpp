#pragma once
/**
 * @file oth2_native_game_p74_1.hpp
 * @brief Direct-call native overrides for P74 Packet-1 game functions (5 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060275DC`, `0x0603CEA8`, `0x0606CE0C`, `0x0601965C`, `0x0604C634`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p74_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x060275DC`.
inline void p74_1_f_060275DC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_1_OFF_SUBSTRUCT_D4;
    uint32_t slot = thor::game::P74_1_ADDR_OBJ_TABLE;
    uint32_t sp = c.r[15] - 8u;
    c.r[15] = sp;
    st32(sp + 4u, sub);
    for (int32_t rem = 43; rem > 0; --rem, slot += 0x0114u) {
        SH2_POLL(c);
        if (static_cast<int16_t>(ld16(slot)) <= 0) {
            continue;
        }
        if ((ld16(slot + 2u) & 36u) == 0u || (ld8(slot + 7u) & 16u) != 0u || ld8(slot + 98u) != 0u) {
            continue;
        }
        c.r[15] = sp - 8u;
        st32(sp - 4u, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 24u)))));
        st32(sp - 8u, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u)))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(slot + 24u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(slot + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(slot + 16u))));
        native_jsr(c, 0x06027636u, thor::game::P74_1_FUNC_0606BEC4);
        c.r[15] = sp;
        if (static_cast<int32_t>(c.r[0]) > 80) {
            continue;
        }
        st8(slot + 100u, 32u);
        c.r[15] = sp - 4u;
        st32(sp - 4u, sp);
        c.r[7] = 64u;
        c.r[6] = (static_cast<uint32_t>(ld8(obj + 97u)) << 5) + 64u;
        c.r[5] = slot;
        c.r[4] = obj;
        native_jsr(c, 0x0602765Eu, thor::game::P74_1_FUNC_0600EAEC);
        c.r[15] = sp;
        st16(slot + 104u, static_cast<uint16_t>(c.r[0]));
        st8(slot + 98u, 4u);
        st8(slot + 99u, 0u);
        st8(slot + 102u, 64u);
        st32(slot + 192u, obj);
        c.r[5] = slot;
        c.r[4] = obj;
        native_jsr(c, 0x06027682u, thor::game::P74_1_FUNC_06019478);
        const int8_t dir = static_cast<int8_t>(ld8(slot + 101u));
        if (dir == 0) {
            st32(slot + 64u, 0u);
            st32(slot + 68u, 0xFFFBACCDu);
        } else if (dir == 1) {
            st32(slot + 64u, 0x00050000u);
            st32(slot + 68u, 0u);
        } else if (dir == 2) {
            st32(slot + 64u, 0u);
            st32(slot + 68u, 0x00045333u);
        } else if (dir == 3) {
            st32(slot + 64u, 0xFFFB0000u);
            st32(slot + 68u, 0u);
        }
        st32(slot + 48u, ld32(slot + 48u) + 0x00060000u);
    }
    if (static_cast<int16_t>(ld16(obj + 88u)) < 0x0180) {
        const uint16_t step = ld16(obj + 128u);
        st16(obj + 88u, static_cast<uint16_t>(ld16(obj + 88u) + step));
        st16(obj + 90u, static_cast<uint16_t>(ld16(obj + 90u) + step));
        st16(obj + 128u, static_cast<uint16_t>(step + 4u));
    } else if (ld16(sub + 24u) == 0u) {
        st16(obj + 128u, 16u);
        st16(obj + 88u, 32u);
        st16(obj + 90u, 32u);
        st16(sub + 24u, static_cast<uint16_t>(ld16(sub + 24u) + 1u));
    } else {
        st16(obj + 126u, 19u);
        st8(obj + 6u, ld8(obj + 6u) | 64u);
        st8(obj + 5u, ld8(obj + 5u) | 8u);
        st16(obj + 128u, 5u);
    }
    c.r[15] = sp + 8u;
}

/// @brief Native override for `0x0603CEA8`.
inline void p74_1_f_0603CEA8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_1_OFF_SUBSTRUCT_D4;
    const uint32_t sp = c.r[15] - 12u;
    c.r[15] = sp;
    const uint32_t ref = ld32(sub + 20u);
    if (static_cast<int16_t>(ld16(obj + thor::game::P74_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u; c.r[4] = obj;
        native_jsr(c, 0x0603CEC8u, thor::game::P74_1_FUNC_0600B1E6);
        st32(sub, ld32(sub) & 0xFFFBFFFEu);
        st32(obj + 8u, 0u);
        st8(obj + 7u, ld8(obj + 7u) | 9u);
        st32(obj + 48u, 0u);
        st32(obj + 24u, ld32(obj + 24u) + 0x00010000u);
        c.r[4] = obj;
        native_jsr(c, 0x0603CEEAu, thor::game::P74_1_FUNC_0600DEDC);
        const int16_t z_half = thor::game::p74_1_half_toward_zero(static_cast<int16_t>(ld16(ref + 36u)));
        const int32_t z_tgt = static_cast<int16_t>(ld16(ref + 24u)) + z_half;
        c.r[15] = sp - 4u;
        st32(sp - 4u, static_cast<uint32_t>(z_tgt));
        c.r[7] = static_cast<uint32_t>(z_tgt);
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ref + 24u))));
        c.r[5] = ref; c.r[4] = obj;
        native_jsr(c, 0x0603CF06u, thor::game::P74_1_FUNC_0601AA14);
        c.r[7] = static_cast<uint32_t>(z_tgt);
        c.r[6] = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 24u))));
        c.r[4] = 0u;
        native_jsr(c, 0x0603CF14u, thor::game::P74_1_FUNC_0601B44C);
        c.r[15] = sp;
        const uint32_t ang_z = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        st16(sub + 32u, static_cast<uint16_t>(ang_z));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 8u))));
        c.r[6] = (static_cast<uint32_t>(ld8(obj + 97u)) << 12) + 0x00013600u;
        c.r[5] = ang_z; c.r[4] = obj;
        native_jsr(c, 0x0603CF3Au, thor::game::P74_1_FUNC_0601B6EC);
        st32(sub + 16u, ld32(obj + 68u));
        c.r[5] = ref; c.r[4] = obj;
        native_jsr(c, 0x0603CF48u, thor::game::P74_1_FUNC_0601B488);
        const uint32_t ang_xy = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        st16(sub + 6u, static_cast<uint16_t>(ang_xy));
        c.r[6] = ld32(obj + 64u); c.r[5] = ang_xy; c.r[4] = obj;
        native_jsr(c, 0x0603CF5Au, thor::game::P74_1_FUNC_0601B6E2);
        st16(sub + 36u, 4u);
    } else {
        c.r[4] = obj;
        native_jsr(c, 0x0603CF92u, thor::game::P74_1_FUNC_0603D058);
        if (c.r[0] == 0u) {
            const int16_t rem = static_cast<int16_t>(ld16(sub + 36u) - 1u);
            st16(sub + 36u, static_cast<uint16_t>(rem));
            if (rem <= 0) {
                const int32_t z_tgt = static_cast<int16_t>(ld16(ref + 24u)) - 1;
                c.r[15] = sp - 4u;
                st32(sp - 4u, static_cast<uint32_t>(z_tgt));
                c.r[7] = static_cast<uint32_t>(z_tgt);
                c.r[5] = ref; c.r[4] = obj;
                native_jsr(c, 0x0603CFB4u, thor::game::P74_1_FUNC_0601AA14);
                c.r[7] = static_cast<uint32_t>(z_tgt);
                c.r[6] = c.r[0];
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 24u))));
                c.r[4] = 0u;
                native_jsr(c, 0x0603CFC2u, thor::game::P74_1_FUNC_0601B44C);
                c.r[15] = sp;
                const uint32_t tgt_z = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
                c.r[5] = ref; c.r[4] = obj;
                native_jsr(c, 0x0603CFCEu, thor::game::P74_1_FUNC_0601B488);
                const uint32_t tgt_xy = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
                c.r[6] = 6u; c.r[5] = tgt_xy;
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
                native_jsr(c, 0x0603CFDEu, thor::game::P74_1_FUNC_0601B4C8);
                const uint32_t next_xy = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
                st16(sub + 6u, static_cast<uint16_t>(next_xy));
                c.r[6] = 6u; c.r[5] = tgt_z;
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 32u))));
                native_jsr(c, 0x0603CFF0u, thor::game::P74_1_FUNC_0601B4C8);
                const uint32_t next_z = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
                st16(sub + 32u, static_cast<uint16_t>(next_z));
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 8u))));
                c.r[6] = (static_cast<uint32_t>(ld8(obj + 97u)) << 12) + 0x00013600u;
                c.r[5] = next_z; c.r[4] = obj;
                native_jsr(c, 0x0603D016u, thor::game::P74_1_FUNC_0601B6EC);
                st32(sub + 16u, ld32(obj + 68u));
                c.r[6] = ld32(obj + 64u); c.r[5] = next_xy; c.r[4] = obj;
                native_jsr(c, 0x0603D028u, thor::game::P74_1_FUNC_0601B6E2);
                st16(sub + 36u, 4u);
            }
            st32(obj + 56u, ld32(obj + 56u) + ld32(obj + 64u));
            st32(obj + 60u, ld32(obj + 60u) + ld32(obj + 68u));
            st32(obj + 52u, ld32(obj + 52u) + ld32(sub + 16u));
        }
    }
    c.r[15] = sp + 12u;
}

/// @brief Native override for `0x0606CE0C`.
inline void p74_1_f_0606CE0C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_1_OFF_SUBSTRUCT_D4;
    c.r[5] = 0u; c.r[4] = obj;
    native_jsr(c, 0x0606CE28u, thor::game::P74_1_FUNC_0600E380);
    if ((ld8(obj + 5u) & 4u) != 0u) {
        const int16_t w82 = static_cast<int16_t>(ld16(obj + thor::game::P74_1_OFF_OBJ_WORD82));
        if (w82 > 8 && w82 < 32) {
            c.r[6] = 32u; c.r[5] = 1u; c.r[4] = obj;
            native_jsr(c, 0x0606CE56u, thor::game::P74_1_FUNC_06013924);
            c.r[4] = 0x00F0u;
            native_jsr(c, 0x0606CE5Eu, thor::game::P74_1_FUNC_06019344);
            const uint32_t child = c.r[0];
            if (child != 0u) {
                st8(sub + 43u, 2u);
                c.r[5] = child; c.r[4] = obj;
                native_jsr(c, 0x0606CE76u, thor::game::P74_1_FUNC_06019386);
                st8(child + 30u, 2u);
                st16(child + 2u, ld16(child + 2u) | 4u);
                st32(child + thor::game::P74_1_OFF_OBJ_B0, 0u);
                st8(child + 7u, (ld8(child + 7u) & 0xF7u) | 1u);
                st16(child + 126u, 0u);
                st16(child + 76u, 15u);
                native_jsr(c, 0x0606CEA0u, thor::game::P74_1_FUNC_06009F44);
                const uint32_t rnd = c.r[0] & 7u;
                const uint32_t spd = static_cast<uint32_t>(ld8(obj + 97u)) * 3u + 8u;
                const uint16_t life = static_cast<uint16_t>(0x00AAu + rnd * spd);
                st16(child + 88u, life);
                st16(child + 90u, life);
                st16(child + 116u, 16u);
                st16(child + 114u, 16u);
                st32(child + 64u, 0u);
                st32(child + 68u, 0u);
                st32(child + 48u, 0u);
                st16(child + 60u, 0xFFF6u);
                st16(child + 24u, static_cast<uint16_t>(ld16(child + 24u) + 110u));
                st16(child + 38u, 4u);
                st16(child + 40u, 3u);
                native_jsr(c, 0x0606CEF4u, thor::game::P74_1_FUNC_06009F44);
                st32(child + 48u, ((c.r[0] & 1u) + 12u) * 0x0000F000u);
                const uint32_t pl = thor::game::P74_1_ADDR_PLAYER;
                const bool x_ge = static_cast<int16_t>(ld16(obj + 16u)) >= static_cast<int16_t>(ld16(pl + 16u));
                native_jsr(c, 0x0606CF1Eu, thor::game::P74_1_FUNC_06009F44);
                const int32_t dx = static_cast<int32_t>((c.r[0] & 3u) * 2u - 1u);
                st32(child + 64u, static_cast<uint32_t>(dx * (x_ge ? -0x0000F000 : 0x0000F000)));
                const bool y_ge = static_cast<int16_t>(ld16(obj + 20u)) >= static_cast<int16_t>(ld16(pl + 20u));
                native_jsr(c, 0x0606CF48u, thor::game::P74_1_FUNC_06009F44);
                const int32_t dy = static_cast<int32_t>((c.r[0] & 3u) * 2u - 1u);
                st32(child + 68u, static_cast<uint32_t>(dy * (y_ge ? -0x0000F000 : 0x0000F000)));
                native_jsr(c, 0x0606CF8Au, thor::game::P74_1_FUNC_06009F44);
                st16(child + thor::game::P74_1_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 1u) + 4u));
                st16(child + 124u, ld16(sub + 20u));
                c.r[4] = child;
                native_jsr(c, 0x0606CFA2u, thor::game::P74_1_FUNC_0600DEDC);
                st8(sub + 43u, 0u);
            }
        }
    }
    c.r[4] = obj;
    native_jsr(c, 0x0606CFAAu, thor::game::P74_1_FUNC_0606CABC);
    if ((ld8(obj + 5u) & 1u) != 0u) {
        st16(obj + 126u, 0u);
        st16(obj + 76u, 0u);
    }
}

/// @brief Native override for `0x0601965C`.
inline void p74_1_f_0601965C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t a4 = ld32(obj + thor::game::P74_1_OFF_OBJ_A4);
    const uint32_t hdr = ld32(a4 + 8u);
    const int8_t b92 = static_cast<int8_t>(ld8(obj + 92u));
    int16_t idx = static_cast<int16_t>(static_cast<int16_t>(c.r[5]) + ((b92 == 3) ? 1 : b92));
    if (idx > static_cast<int16_t>(ld16(hdr))) {
        c.r[0] = 0u;
        return;
    }
    const uint16_t off = ld16(hdr + 2u + static_cast<uint32_t>(static_cast<int32_t>(idx) << 1));
    if (off == 0u) {
        c.r[0] = 0u;
        return;
    }
    uint32_t ptr = hdr + off;
    const uint16_t sx = ld16(obj + 88u);
    const uint16_t sy = ld16(obj + 90u);
    while (true) {
        SH2_POLL(c);
        int16_t x0 = static_cast<int16_t>(ld16(ptr));
        ptr += 2u;
        if (x0 == 0x7FFF) {
            c.r[0] = 0u;
            return;
        }
        int16_t x1 = static_cast<int16_t>(ld16(ptr));
        int16_t y0 = static_cast<int16_t>(ld16(ptr + 2u));
        int16_t y1 = static_cast<int16_t>(ld16(ptr + 4u));
        int16_t z0 = static_cast<int16_t>(ld16(ptr + 6u) << 1);
        int16_t z1 = static_cast<int16_t>(ld16(ptr + 8u) << 1);
        ptr += 10u;
        if (static_cast<int8_t>(ld8(obj + 92u)) == 3) {
            const int16_t t = x1;
            x1 = static_cast<int16_t>(-x0);
            x0 = static_cast<int16_t>(-t);
        }
        if (sx != 0x0100u) {
            c.r[5] = sx; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(x0));
            native_jsr(c, 0x060196F2u, thor::game::P74_1_FUNC_0600406C);
            x0 = static_cast<int16_t>(c.r[0]);
            c.r[5] = sx; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(x1));
            native_jsr(c, 0x060196FAu, thor::game::P74_1_FUNC_0600406C);
            x1 = static_cast<int16_t>(c.r[0]);
        }
        if (sy != 0x0100u) {
            c.r[5] = sy; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(y0));
            native_jsr(c, 0x06019712u, thor::game::P74_1_FUNC_0600406C);
            y0 = static_cast<int16_t>(c.r[0]);
            c.r[5] = sy; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(y1));
            native_jsr(c, 0x0601971Au, thor::game::P74_1_FUNC_0600406C);
            y1 = static_cast<int16_t>(c.r[0]);
            c.r[5] = sy; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(z0));
            native_jsr(c, 0x06019726u, thor::game::P74_1_FUNC_0600406C);
            z0 = static_cast<int16_t>(c.r[0]);
            c.r[5] = sy; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(z1));
            native_jsr(c, 0x0601972Eu, thor::game::P74_1_FUNC_0600406C);
            z1 = static_cast<int16_t>(c.r[0]);
        }
        const int16_t ox = static_cast<int16_t>(ld16(obj + 16u));
        const int16_t oy = static_cast<int16_t>(ld16(obj + 20u));
        const int16_t oz = static_cast<int16_t>(ld16(obj + 24u));
        const int16_t rx0 = static_cast<int16_t>(x0 + ox);
        const int16_t rx1 = static_cast<int16_t>(x1 + ox);
        const int16_t ry0 = static_cast<int16_t>(y0 + oy);
        const int16_t ry1 = static_cast<int16_t>(y1 + oy);
        const int16_t rz0 = static_cast<int16_t>(z0 + oz);
        const int16_t rz1 = static_cast<int16_t>(z1 + oz);
        uint32_t slot = thor::game::P74_1_ADDR_OBJ_TABLE;
        for (int32_t rem = 43; rem > 0; --rem, slot += 0x0114u) {
            SH2_POLL(c);
            if (static_cast<int16_t>(ld16(slot)) <= 0) {
                continue;
            }
            if ((ld16(slot + 2u) & 4u) == 0u || (ld8(slot + 7u) & 16u) != 0u || ld8(slot + 98u) != 0u) {
                continue;
            }
            const int16_t sx0 = static_cast<int16_t>(ld16(slot + 16u)) + static_cast<int8_t>(ld8(slot + 32u));
            const int16_t sx1 = static_cast<int16_t>(ld16(slot + 16u)) + static_cast<int8_t>(ld8(slot + 31u));
            const int16_t sy0 = static_cast<int16_t>(ld16(slot + 20u)) + static_cast<int8_t>(ld8(slot + 34u));
            const int16_t sy1 = static_cast<int16_t>(ld16(slot + 20u)) + static_cast<int8_t>(ld8(slot + 33u));
            const int16_t sz0 = static_cast<int16_t>(ld16(slot + 24u)) + static_cast<int16_t>(ld16(slot + 36u));
            const int16_t sz1 = static_cast<int16_t>(ld16(slot + 24u)) + static_cast<int8_t>(ld8(slot + 35u));
            if (rx0 < sx0 && rx1 > sx1 && ry0 < sy0 && ry1 > sy1 && rz0 < sz0 && rz1 > sz1) {
                c.r[0] = 1u;
                return;
            }
        }
    }
}

/// @brief Native override for `0x0604C634`.
inline void p74_1_f_0604C634(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P74_1_OFF_SUBSTRUCT_D4;
    st8(obj + 7u, ld8(obj + 7u) & 0xEFu);
    st8(obj + 98u, 0u);
    c.r[5] = 9u; c.r[4] = obj;
    native_jsr(c, 0x0604C65Au, thor::game::P74_1_FUNC_0600E380);
    bool do_die = (ld16(obj + 104u) != 0u);
    if (!do_die) {
        const int16_t w12 = static_cast<int16_t>(ld16(sub + 12u) - 1u);
        st16(sub + 12u, static_cast<uint16_t>(w12));
        do_die = (w12 == 0);
    }
    if (do_die) {
        c.r[4] = obj;
        native_jsr(c, 0x0604C672u, thor::game::P74_1_FUNC_0604C328);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P74_1_FUNC_0604C1E4);
        return;
    }
    if (static_cast<int16_t>(ld16(sub + 12u)) < 120) {
        const uint8_t b6 = ld8(obj + 6u) ^ 64u;
        st8(obj + 6u, b6);
        for (uint32_t o = 16u; o <= 28u; o += 4u) {
            const uint32_t ch = ld32(sub + o);
            if (ch != 0u) {
                st8(ch + 6u, b6);
            }
        }
    }
    const uint32_t ring = ld32(sub + 4u) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 118u))) * 6);
    st16(ring, ld16(obj + 16u));
    st16(ring + 2u, ld16(obj + 20u));
    st16(ring + 4u, ld16(obj + 24u));
    st16(obj + 118u, static_cast<uint16_t>(ld16(obj + 118u) + 1u));
    if (static_cast<int16_t>(ld16(obj + 118u)) > 44) {
        st16(obj + 118u, 0u);
    }
    c.r[5] = 1u; c.r[4] = obj;
    native_jsr(c, 0x0604C708u, thor::game::P74_1_FUNC_0601A4C6);
    const uint32_t tgt = c.r[0];
    if (ld16(sub + 8u) == 0u) {
        const int16_t w80 = static_cast<int16_t>(ld16(obj + thor::game::P74_1_OFF_OBJ_WORD80) - 1u);
        st16(obj + thor::game::P74_1_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
        if (w80 == 0) {
            st16(obj + 128u, 60u);
            st16(sub + 8u, 1u);
        } else {
            if (w80 > 40) {
                st16(sub + 14u, static_cast<uint16_t>(ld16(sub + 14u) + 1u));
            }
            if (w80 < 20) {
                st16(sub + 14u, static_cast<uint16_t>(ld16(sub + 14u) - 1u));
            }
        }
        const int32_t spd = static_cast<int16_t>(ld16(sub + 14u));
        c.r[4] = ld32(sub);
        native_jsr(c, 0x0604C756u, thor::game::P74_1_FUNC_06077988);
        st32(obj + 56u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * spd) >> 4));
        c.r[1] = static_cast<uint32_t>(spd * 0x00AD);
        c.r[0] = 0x00C8u;
        native_jsr(c, 0x0604C772u, thor::game::P74_1_FUNC_0606DD04);
        const int32_t yspd = static_cast<int32_t>(c.r[0]);
        c.r[4] = ld32(sub);
        native_jsr(c, 0x0604C77Au, thor::game::P74_1_FUNC_06077948);
        st32(obj + 60u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * yspd) >> 4));
    } else {
        const int16_t w80 = static_cast<int16_t>(ld16(obj + thor::game::P74_1_OFF_OBJ_WORD80) - 1u);
        st16(obj + thor::game::P74_1_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
        if (w80 == 0) {
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 20u)) - static_cast<int16_t>(ld16(obj + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 16u)) - static_cast<int16_t>(ld16(obj + 16u))));
            native_jsr(c, 0x0604C7CAu, thor::game::P74_1_FUNC_0606BFBC);
            const uint32_t ang_fp16 = thor::game::p74_1_wrap_angle_fp16(static_cast<int16_t>(c.r[0]));
            st32(sub, ang_fp16);
            c.r[4] = ang_fp16;
            native_jsr(c, 0x0604C7EAu, thor::game::P74_1_FUNC_06019420);
            st16(obj + 76u, static_cast<uint16_t>(c.r[0] + 28u));
            st16(sub + 14u, 16u);
            st16(sub + 8u, 0u);
            st16(obj + 128u, 60u);
        }
    }
}

/// @brief Dispatch P74 Packet-1 native overrides.
inline bool handle_p74_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    case 0x060275DCu: p74_1_f_060275DC(c); return true;
    case 0x0603CEA8u: p74_1_f_0603CEA8(c); return true;
    case 0x0606CE0Cu: p74_1_f_0606CE0C(c); return true;
    case 0x0601965Cu: p74_1_f_0601965C(c); return true;
    case 0x0604C634u: p74_1_f_0604C634(c); return true;
    default: return false;
    }
}

} // namespace thor::probe
