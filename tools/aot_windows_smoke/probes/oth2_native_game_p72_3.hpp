#pragma once
/**
 * @file oth2_native_game_p72_3.hpp
 * @brief Direct-call native overrides for P72 Packet-3 game functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601B00C`, `0x060493CE`, `0x06031D88`, `0x0607998C`, `0x06031EAC`,
 * `0x06042092`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p72_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0601B00C` (OR-scan 32-bit tile flags across rect).
inline void p72_3_f_0601B00C(SH2Context& c) {
    int16_t x0 = static_cast<int16_t>(c.r[4]);
    int16_t y0 = static_cast<int16_t>(c.r[5]);
    int16_t x1 = static_cast<int16_t>(c.r[6]);
    int16_t y1 = static_cast<int16_t>(c.r[7]);
    thor::game::p72_3_sort_s16(x0, x1);
    thor::game::p72_3_sort_s16(y0, y1);

    const int16_t min_x = static_cast<int16_t>(ld16(thor::game::P72_3_ADDR_CLIP_X_MIN));
    const int16_t max_x = static_cast<int16_t>(ld16(thor::game::P72_3_ADDR_CLIP_X_MAX));
    const int16_t min_y = static_cast<int16_t>(ld16(thor::game::P72_3_ADDR_CLIP_Y_MIN));
    const int16_t max_y = static_cast<int16_t>(ld16(thor::game::P72_3_ADDR_CLIP_Y_MAX));

    if (x0 < min_x || x0 > max_x || x1 < min_x || x1 > max_x ||
        y0 < min_y || y0 > max_y || y1 < min_y || y1 > max_y) {
        c.r[0] = 0u;
        return;
    }

    const int16_t count_x = static_cast<int16_t>((x1 >> 3) - (x0 >> 3) + 1);
    const int16_t count_y = static_cast<int16_t>((y1 >> 3) - (y0 >> 3) + 1);
    uint32_t row_ptr = thor::game::P72_3_ADDR_TILE_GRID + thor::game::p72_3_tile_grid_offset(x0, y0);
    uint32_t acc = 0u;

    for (int32_t iy = 0; iy < count_y; ++iy) {
        if (count_x > 0) {
            uint32_t ptr = row_ptr;
            for (int32_t ix = 0; ix < count_x; ++ix) {
                acc |= ld32(ptr);
                ptr += 4u;
                SH2_POLL(c);
            }
        }
        row_ptr += 0x0200u;
        SH2_POLL(c);
    }
    c.r[0] = acc;
}

/// @brief Native override for `0x060493CE`.
inline void p72_3_f_060493CE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_3_OFF_SUBSTRUCT_D4;

    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x060493E2u, thor::game::P72_3_FUNC_0600E380);

    if (static_cast<int16_t>(ld16(obj + thor::game::P72_3_OFF_OBJ_WORD4C)) == 35 &&
        (ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P72_3_OFF_OBJ_WORD4C, 25u);
        st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, 0u);
        st16(sub + 18u, 8u);
        return;
    }

    if (static_cast<int16_t>(ld16(obj + thor::game::P72_3_OFF_OBJ_WORD4C)) != 25) {
        return;
    }

    const uint16_t timer = ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80);
    if (timer != 0u) {
        st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1u));
        return;
    }

    st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, 30u);
    c.r[4] = 60u;
    native_jsr(c, 0x0604942Au, thor::game::P72_3_FUNC_06019344);
    const uint32_t spawned = c.r[0];

    if (spawned != 0u) {
        c.r[5] = spawned;
        c.r[4] = obj;
        native_jsr(c, 0x06049438u, thor::game::P72_3_FUNC_06019386);

        st16(spawned + thor::game::P72_3_OFF_OBJ_WORD26, 4u);
        st16(spawned + thor::game::P72_3_OFF_OBJ_WORD28, 3u);
        st16(spawned + thor::game::P72_3_OFF_OBJ_WORD7E, 9u);
        st16(spawned + thor::game::P72_3_OFF_OBJ_WORD4C, 59u);
        st8(spawned + thor::game::P72_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(spawned + thor::game::P72_3_OFF_OBJ_BYTE7) | 9u));
        st8(spawned + thor::game::P72_3_OFF_OBJ_BYTE1E, 2u);
        st16(spawned + 2u, 0x0100u);

        const int32_t sx = static_cast<int16_t>(ld16(spawned + 16u));
        const int32_t sy = static_cast<int16_t>(ld16(spawned + 20u));
        c.r[6] = static_cast<uint32_t>(sy + 48);
        c.r[5] = static_cast<uint32_t>(((ld16(sub + 18u) & 1u) != 0u) ? (sx + 48) : (sx - 48));
        c.r[4] = spawned;
        native_jsr(c, 0x0604949Eu, thor::game::P72_3_FUNC_06019D30);

        st32(spawned + thor::game::P72_3_OFF_OBJ_VEL_Z2, 0x002A0000u);
        st16(spawned + thor::game::P72_3_OFF_OBJ_WORD80, 30u);
        const uint32_t s_sub = spawned + thor::game::P72_3_OFF_SUBSTRUCT_D4;
        st16(s_sub + 8u, 0u);
        st16(s_sub + 10u, 3u);

        c.r[6] = 32u;
        c.r[5] = 40u;
        c.r[4] = obj;
        native_jsr(c, 0x060494C0u, thor::game::P72_3_FUNC_06013924);
    }

    const uint16_t next_cnt = static_cast<uint16_t>(ld16(sub + 18u) - 1u);
    st16(sub + 18u, next_cnt);
    if (static_cast<int16_t>(next_cnt) == 0) {
        st16(obj + thor::game::P72_3_OFF_OBJ_WORD7E, 2u);
        st16(obj + thor::game::P72_3_OFF_OBJ_WORD4C, 21u);
    }
}

/// @brief Native override for `0x06031D88`.
inline void p72_3_f_06031D88(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_3_OFF_SUBSTRUCT_D4;

    if (static_cast<int16_t>(ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        c.r[4] = obj;
        native_jsr(c, 0x06031DAAu, thor::game::P72_3_FUNC_0600B1E6);
        st8(obj + thor::game::P72_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE7) | 8u));
        st32(obj + thor::game::P72_3_OFF_OBJ_FIELD30, 0u);
        st8(sub, static_cast<uint8_t>(ld8(sub) | 6u));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
        c.r[4] = ld32(sub + 8u);
        native_jsr(c, 0x06031DC8u, thor::game::P72_3_FUNC_06004076);
        st32(obj + thor::game::P72_3_OFF_OBJ_VEL_Z2,
            ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_Z2) + c.r[0]);
        return;
    }

    st32(obj + thor::game::P72_3_OFF_OBJ_FIELD30, 0u);
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE5C)));
    c.r[4] = obj;
    native_jsr(c, 0x06031DF8u, thor::game::P72_3_FUNC_0601ACF8);
    const int32_t probe = static_cast<int32_t>(c.r[0]);

    auto clear_and_step = [&]() {
        st8(obj + thor::game::P72_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE7) & 0xF7u));
        st32(obj + thor::game::P72_3_OFF_OBJ_FLAGS8, 0u);
        c.r[5] = 0x0003C000u;
        c.r[4] = obj;
        native_jsr(c, 0x06031E12u, thor::game::P72_3_FUNC_06031BB4);
        st8(sub, static_cast<uint8_t>(ld8(sub) & 0xFDu));
    };

    if (probe > 0 && probe < 6) {
        const int16_t next_w80 = static_cast<int16_t>(ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80) - 1u);
        st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next_w80));
        if (next_w80 <= 0) {
            c.r[6] = thor::game::P72_3_TBL_060856EC;
            c.r[5] = 0u;
            c.r[4] = obj;
            native_jsr(c, 0x06031E36u, thor::game::P72_3_FUNC_0601BF98);
            st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, 18u);
            return;
        }
        if (ld32(obj + thor::game::P72_3_OFF_OBJ_FIELDC8) != 0u) {
            clear_and_step();
        } else {
            bool do_bounce = (ld32(obj + thor::game::P72_3_OFF_OBJ_FLAGS8) & 0x1200u) != 0u;
            if (!do_bounce) {
                c.r[4] = obj;
                native_jsr(c, 0x06031E54u, thor::game::P72_3_FUNC_06030B14);
                do_bounce = (c.r[0] != 0u);
            }
            if (do_bounce) {
                c.r[4] = obj;
                native_jsr(c, 0x06031E5Cu, thor::game::P72_3_FUNC_06031ADC);
                const uint16_t saved_w80 = ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80);
                c.r[6] = thor::game::P72_3_TBL_060856EC;
                c.r[5] = 3u;
                c.r[4] = obj;
                native_jsr(c, 0x06031E6Cu, thor::game::P72_3_FUNC_0601BF98);
                st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, saved_w80);
                return;
            }
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
            c.r[4] = ld32(sub + 8u);
            native_jsr(c, 0x06031E84u, thor::game::P72_3_FUNC_06004076);
            st32(obj + thor::game::P72_3_OFF_OBJ_VEL_Z2,
                ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_Z2) + c.r[0]);
        }
    } else {
        clear_and_step();
    }

    st32(obj + thor::game::P72_3_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P72_3_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P72_3_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P72_3_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x0607998C` (SMPC/SCSP sound driver init & upload).
inline void p72_3_f_0607998C(SH2Context& c) {
    const uint32_t desc = c.r[4];

    // Wait for SMPC SF bit 0 == 0, issue command 7, wait for SF bit 0 == 0.
    while ((ld8(thor::game::P72_3_HW_SMPC_SF) & 1u) == 1u) {
        SH2_POLL(c);
    }
    st8(thor::game::P72_3_HW_SMPC_SF, 1u);
    st8(thor::game::P72_3_HW_SMPC_COMREG, 7u);
    while ((ld8(thor::game::P72_3_HW_SMPC_SF) & 1u) != 0u) {
        SH2_POLL(c);
    }

    st16(thor::game::P72_3_HW_SCSP_MVOL, 0x0200u);
    c.r[5] = 0x0000B000u;
    c.r[4] = thor::game::P72_3_HW_SCSP_RAM_BASE;
    native_jsr(c, 0x060799CAu, thor::game::P72_3_FUNC_0607A642);

    c.r[6] = ld16(desc + 4u);
    c.r[5] = ld32(desc);
    c.r[4] = thor::game::P72_3_HW_SCSP_RAM_BASE;
    native_jsr(c, 0x060799D6u, thor::game::P72_3_FUNC_0607A704);

    const uint32_t scsp = thor::game::P72_3_HW_SCSP_RAM_BASE;
    st32(thor::game::P72_3_ADDR_SND_06088524, ld32(scsp + 0x0400u) + scsp);
    const uint32_t p404 = ld32(scsp + 0x0404u) + scsp;
    st32(thor::game::P72_3_ADDR_SND_06088528, p404);
    const uint32_t p412_414 = (static_cast<uint32_t>(ld16(scsp + 0x0412u)) << 16) |
                              static_cast<uint32_t>(ld16(scsp + 0x0414u));
    st32(thor::game::P72_3_ADDR_SND_06088518, p412_414 + scsp);
    st32(thor::game::P72_3_ADDR_SND_06088544, p404);
    st32(thor::game::P72_3_ADDR_SND_0608852C, ld32(scsp + 0x0408u) + scsp);
    st32(thor::game::P72_3_ADDR_SND_06088530, p404 + 0x0080u);
    st32(thor::game::P72_3_ADDR_SND_0608853C, p404 + 0x00A0u);
    st32(thor::game::P72_3_ADDR_SND_06088540, p404 + 0x00B0u);
    st32(thor::game::P72_3_ADDR_SND_06088534, p404 + 0x0090u);
    st32(thor::game::P72_3_ADDR_SND_06088538, p404 + 0x0094u);

    const uint32_t len2 = static_cast<uint32_t>(ld16(desc + 12u)) << 1;
    c.r[6] = len2;
    c.r[1] = len2;
    c.r[0] = 4u;
    native_jsr(c, 0x06079A54u, thor::game::P72_3_FUNC_0606DE60);
    c.r[6] = (len2 - c.r[0]) + 4u;
    c.r[5] = ld32(desc + 8u);
    c.r[4] = ld32(ld32(thor::game::P72_3_ADDR_SND_06088524) + 8u) + scsp;
    native_jsr(c, 0x06079AC8u, thor::game::P72_3_FUNC_0607A704);

    st32(thor::game::P72_3_ADDR_SND_06088520, 0u);

    // Wait for SMPC SF bit 0 == 0, issue command 6, wait for SF bit 0 == 0.
    while ((ld8(thor::game::P72_3_HW_SMPC_SF) & 1u) == 1u) {
        SH2_POLL(c);
    }
    st8(thor::game::P72_3_HW_SMPC_SF, 1u);
    st8(thor::game::P72_3_HW_SMPC_COMREG, 6u);
    while ((ld8(thor::game::P72_3_HW_SMPC_SF) & 1u) != 0u) {
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x06031EAC`.
inline void p72_3_f_06031EAC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_3_OFF_SUBSTRUCT_D4;

    if (static_cast<int16_t>(ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        native_jsr(c, 0x06031ED4u, thor::game::P72_3_FUNC_0600B1E6);
        st8(obj + thor::game::P72_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE7) | 8u));
        st32(obj + thor::game::P72_3_OFF_OBJ_FIELD30, 0u);
        st8(sub, static_cast<uint8_t>((ld8(sub) | 2u) & 0xFBu));
        return;
    }

    st32(obj + thor::game::P72_3_OFF_OBJ_FIELD30, 0u);
    uint32_t axis_mask = 3u;
    const uint32_t dir = static_cast<uint32_t>(
        static_cast<int8_t>(ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE5C))) ^ 2u;
    c.r[5] = dir;
    c.r[4] = obj;
    native_jsr(c, 0x06031F26u, thor::game::P72_3_FUNC_0601ACF8);

    bool hit_wall = (static_cast<int32_t>(c.r[0]) <= 0);
    if (!hit_wall) {
        c.r[4] = obj;
        native_jsr(c, 0x06031F30u, thor::game::P72_3_FUNC_06030B14);
        hit_wall = (c.r[0] != 0u);
    }

    if (hit_wall) {
        st8(obj + thor::game::P72_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE7) & 0xF7u));
        c.r[6] = thor::game::P72_3_TBL_060856EC;
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x06031F42u, thor::game::P72_3_FUNC_0601BF98);
        st8(sub, static_cast<uint8_t>(ld8(sub) & 0xFDu));
        axis_mask = 0u;
    } else {
        const int16_t next_w80 = static_cast<int16_t>(ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80) - 1u);
        st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next_w80));
        if (next_w80 <= 0) {
            c.r[6] = thor::game::P72_3_TBL_060856EC;
            c.r[5] = 0u;
            c.r[4] = obj;
            native_jsr(c, 0x06031F66u, thor::game::P72_3_FUNC_0601BF98);
            st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, 18u);
            return;
        }
        if (ld32(obj + thor::game::P72_3_OFF_OBJ_FIELD0C) == 0u ||
            ld32(obj + thor::game::P72_3_OFF_OBJ_FIELDC8) != 0u) {
            st8(sub, static_cast<uint8_t>(ld8(sub) & 0xFDu));
            const uint16_t saved_w80 = ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80);
            c.r[6] = thor::game::P72_3_TBL_060856EC;
            c.r[5] = 1u;
            c.r[4] = obj;
            native_jsr(c, 0x06031F90u, thor::game::P72_3_FUNC_0601BF98);
            st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, saved_w80);
            return;
        }
        st32(obj + thor::game::P72_3_OFF_OBJ_VEL_Z2,
            ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_Z2) - ld32(sub + 8u));
    }

    const uint32_t facing_bit = ((ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE5C) & 1u) != 0u) ? 1u : 2u;
    axis_mask &= facing_bit;
    const uint32_t dx = ((axis_mask & 1u) == 0u) ? ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_X32) : 0u;
    const uint32_t dy = ((axis_mask & 2u) == 0u) ? ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_Y32) : 0u;
    st32(obj + thor::game::P72_3_OFF_OBJ_POS_X32, ld32(obj + thor::game::P72_3_OFF_OBJ_POS_X32) + dx);
    st32(obj + thor::game::P72_3_OFF_OBJ_POS_Y32, ld32(obj + thor::game::P72_3_OFF_OBJ_POS_Y32) + dy);
}

/// @brief Native override for `0x06042092`.
inline void p72_3_f_06042092(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_3_OFF_SUBSTRUCT_D4;

    if (static_cast<int16_t>(ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 76u;
        c.r[4] = obj;
        native_jsr(c, 0x060420BEu, thor::game::P72_3_FUNC_0604171A);

        const uint32_t dir = static_cast<uint32_t>(
            static_cast<int8_t>(ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE65))) ^ 2u;
        st8(obj + thor::game::P72_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(dir));
        c.r[4] = dir;
        native_jsr(c, 0x060420D0u, thor::game::P72_3_FUNC_0601B1BA);
        st16(sub + 6u, static_cast<uint16_t>(c.r[0]));

        st32(obj + thor::game::P72_3_OFF_OBJ_VEL_X32,
            static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_X32)) >> 2));
        st32(obj + thor::game::P72_3_OFF_OBJ_VEL_Y32,
            static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_Y32)) >> 2));

        if (ld16(obj + thor::game::P72_3_OFF_OBJ_WORD72) == 0u ||
            static_cast<int16_t>(ld16(sub + 22u)) < 0x00E0 ||
            static_cast<int32_t>(ld32(obj + thor::game::P72_3_OFF_OBJ_FIELD30)) <= 0) {
            st16(sub + 22u, 0u);
            st16(sub + 24u, 0u);
            c.r[6] = thor::game::P72_3_TBL_06085A70;
            c.r[5] = 3u;
            c.r[4] = obj;
            native_jsr(c, 0x0604210Au, thor::game::P72_3_FUNC_0601BF98);
            return;
        }

        c.r[5] = (static_cast<uint32_t>(ld8(sub + 4u)) & 1u) + 26u;
        c.r[4] = obj;
        native_jsr(c, 0x0604211Eu, thor::game::P72_3_FUNC_0600B1E6);
        if (static_cast<int32_t>(ld32(obj + thor::game::P72_3_OFF_OBJ_FIELD30)) > 0) {
            st32(obj + thor::game::P72_3_OFF_OBJ_FIELD30, 0u);
        }
        if (static_cast<int8_t>(ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE63)) <= 0) {
            st8(obj + thor::game::P72_3_OFF_OBJ_BYTE63, 1u);
        }
        return;
    }

    c.r[4] = obj;
    native_jsr(c, 0x06042138u, thor::game::P72_3_FUNC_060417AC);
    if (c.r[0] != 0u) {
        return;
    }

    if (ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80) == 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x0604214Au, thor::game::P72_3_FUNC_06018998);
        if (c.r[0] == 0u) {
            if (static_cast<int16_t>(ld16(obj + thor::game::P72_3_OFF_OBJ_WORD52)) == 12) {
                st16(obj + thor::game::P72_3_OFF_OBJ_WORD50, 2u);
            }
        } else if (c.r[0] == 1u) {
            st16(obj + thor::game::P72_3_OFF_OBJ_WORD8A, 0u);
            st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, 1u);
        } else if (c.r[0] == 2u) {
            c.r[6] = thor::game::P72_3_TBL_06085A70;
            c.r[5] = 7u;
            c.r[4] = obj;
            native_jsr(c, 0x0604210Au, thor::game::P72_3_FUNC_0601BF98);
        }
        return;
    }

    if ((ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    st16(sub + 24u, 0u);
    if (ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE61) > 4u) {
        c.r[4] = obj;
        native_jsr(c, 0x060421B0u, thor::game::P72_3_FUNC_0604336E);
        if (c.r[0] != 0u) {
            return;
        }
    }
    c.r[6] = thor::game::P72_3_TBL_06085A70;
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x060421BCu, thor::game::P72_3_FUNC_0601BF98);
}

/// @brief Dispatch P72 Packet-3 native overrides (`5` wired functions; `0x0601B00C` excluded on AOT fallback).
inline bool handle_p72_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        // 0x0601B00C excluded: causes boot divergence on native-game; falls back to AOT.
        case 0x060493CEu: p72_3_f_060493CE(c); return true;
        case 0x06031D88u: p72_3_f_06031D88(c); return true;
        case 0x0607998Cu: p72_3_f_0607998C(c); return true;
        case 0x06031EACu: p72_3_f_06031EAC(c); return true;
        case 0x06042092u: p72_3_f_06042092(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
