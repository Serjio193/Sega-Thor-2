#pragma once
/**
 * @file oth2_native_game_p65_5.hpp
 * @brief Direct-call native overrides for P65 Packet-5 game functions (11 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06018326`, `0x060225F2`, `0x0602A110`, `0x0602CA1C`, `0x0602E6B8`,
 * `0x0604B78E`, `0x06050DB6`, `0x06053148`, `0x0605AB2E`, `0x0605C550`, `0x0605F7AC`.
 * Excluded: `0x06035CDE` (mid-function epilogue fragment; unbalanced stack, reads unpushed `r14`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p65_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06018326` (OR-accumulate tile collision masks in AABB).
inline void p65_5_f_06018326(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t dx = static_cast<int16_t>(c.r[5]);
    const int16_t dy = static_cast<int16_t>(c.r[6]);
    const int16_t hw = static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_HALF_W));
    const int16_t hh = static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_HALF_H));
    const int32_t x0 = static_cast<int16_t>(dx - hw) >> 3;
    const int32_t x1 = static_cast<int16_t>(dx + hw) >> 3;
    const int32_t y0 = static_cast<int16_t>(dy - hh) >> 3;
    const int32_t y1 = static_cast<int16_t>(dy + hh) >> 3;
    const int16_t nx = static_cast<int16_t>(x1 - x0 + 1);
    const int16_t ny = static_cast<int16_t>(y1 - y0 + 1);
    uint32_t row_ptr = thor::game::P65_5_ADDR_0609BAA0 +
        static_cast<uint32_t>((static_cast<int16_t>(y0) << 9) + (static_cast<int16_t>(x0) << 2));
    uint32_t acc = 0u;
    for (int32_t iy = 0; iy < ny; ++iy) {
        if (iy != 0) {
            SH2_POLL(c);
        }
        uint32_t col_ptr = row_ptr;
        for (int32_t ix = 0; ix < nx; ++ix) {
            if (ix != 0) {
                SH2_POLL(c);
            }
            acc |= ld32(col_ptr);
            col_ptr += 4u;
        }
        row_ptr += 0x0200u;
    }
    c.r[0] = acc;
}

/// @brief Native override for `0x060225F2`.
inline void p65_5_f_060225F2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_WORD52)) == 24 &&
        (ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 4u) != 0u) {
        const uint32_t child = ld32(sub + 24u);
        if (static_cast<int16_t>(ld16(child)) == -1) {
            c.r[5] = child;
            c.r[4] = obj;
            native_jsr(c, 0x0602261Eu, thor::game::P65_5_FUNC_06019386);
            c.r[6] = 0u;
            c.r[5] = 0x002EF300u;
            c.r[4] = child;
            native_jsr(c, 0x06022628u, thor::game::P65_5_FUNC_06019A34);
            c.r[6] = 1u;
            c.r[5] = 13u;
            c.r[4] = child;
            native_jsr(c, 0x06022632u, thor::game::P65_5_FUNC_0600B204);
            st8(child + thor::game::P65_5_OFF_OBJ_BYTE1E, 2u);
            st16(child + 2u, 128u);
            st32(child + thor::game::P65_5_OFF_OBJ_VEL_Z2,
                 ld32(child + thor::game::P65_5_OFF_OBJ_VEL_Z2) + 0x00300000u);
            st32(child + thor::game::P65_5_OFF_SUBSTRUCT_D4, 0x005A0000u);
            st16(sub + 28u, 1u);
            c.r[6] = 32u;
            c.r[5] = 106u;
            c.r[4] = obj;
            native_jsr(c, 0x06022658u, thor::game::P65_5_FUNC_06013924);
        }
    }
    if ((ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        native_jsr(c, 0x06022664u, thor::game::P65_5_FUNC_06018460);
        st8(obj + thor::game::P65_5_OFF_OBJ_DIR, static_cast<uint8_t>(ld16(sub + 6u)));
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P65_5_FUNC_06021934);
    }
}

/// @brief Native override for `0x0602A110` (sync sub+10 across matching type-83 actors).
inline void p65_5_f_0602A110(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t val = static_cast<int16_t>(c.r[5]);
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(sub + 10u)) == val) {
        return;
    }
    st16(sub + 10u, static_cast<uint16_t>(val));
    st16(obj + thor::game::P65_5_OFF_OBJ_WORD7E, 18u);
    st16(obj + thor::game::P65_5_OFF_OBJ_WORD4C, 6u);
    const uint8_t tag = ld8(obj + 4u);
    uint32_t entry = thor::game::P65_5_ARR_06089278;
    for (int32_t i = 0; i < 43; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        if (static_cast<int16_t>(ld16(entry)) == 83 && ld8(entry + 4u) == tag) {
            st16(entry + thor::game::P65_5_OFF_SUBSTRUCT_D4 + 10u, static_cast<uint16_t>(val));
        }
        entry += 0x0114u;
    }
}

/// @brief Native override for `0x0602CA1C`.
inline void p65_5_f_0602CA1C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x0602CA30u, thor::game::P65_5_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_WORD52)) == 16 &&
        (ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 4u) != 0u) {
        uint32_t slot = ld32(sub + 12u);
        st32(sub + 16u, 0u);
        st32(sub + 20u, 0u);
        st32(sub + 24u, 0x00020000u);
        const uint32_t dir_off = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P65_5_OFF_OBJ_DIR))) << 3;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_WORD58)));
        c.r[4] = ld32(thor::game::P65_5_TBL_060854A0 + dir_off);
        native_jsr(c, 0x0602CA64u, thor::game::P65_5_FUNC_06004076);
        st32(sub + 28u, c.r[0]);
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_WORD58)));
        c.r[4] = ld32(thor::game::P65_5_TBL_060854A4 + dir_off);
        native_jsr(c, 0x0602CA7Au, thor::game::P65_5_FUNC_06004076);
        st32(sub + 32u, c.r[0]);
        st32(sub + 36u, 0u);
        bool ok = (static_cast<int16_t>(ld16(slot)) == -1);
        if (!ok) {
            native_jsr(c, 0x0602CA8Cu, thor::game::P65_5_FUNC_060138C0);
            slot = c.r[0];
            ok = (slot != 0u);
        }
        if (ok) {
            const uint32_t param = ld8(obj + thor::game::P65_5_OFF_OBJ_BYTE61);
            c.r[15] -= 16u;
            st32(c.r[15] + 0u, 0x0258u);
            st32(c.r[15] + 4u, obj + thor::game::P65_5_OFF_OBJ_POS_X);
            st32(c.r[15] + 8u, sub + 16u);
            st32(c.r[15] + 12u, sub + 28u);
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_WORD58)));
            c.r[4] = (param << 5) + 0x00C0u;
            native_jsr(c, 0x0602CAD0u, thor::game::P65_5_FUNC_0600406C);
            c.r[7] = (param << 3) + 8u;
            c.r[6] = c.r[0];
            c.r[5] = obj;
            c.r[4] = slot;
            native_jsr(c, 0x0602CADCu, thor::game::P65_5_FUNC_06013A86);
            c.r[15] += 16u;
            const uint16_t w58 = ld16(obj + thor::game::P65_5_OFF_OBJ_WORD58);
            st16(slot + thor::game::P65_5_OFF_OBJ_WORD5A, w58);
            st16(slot + thor::game::P65_5_OFF_OBJ_WORD58, w58);
        }
    }
    if ((ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P65_5_FUNC_0602BE78);
    }
}

/// @brief Native override for `0x0602E6B8`.
inline void p65_5_f_0602E6B8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint8_t b5 = ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5);
    if ((b5 & 1u) != 0u &&
        static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_WORD4C)) == 14 &&
        (b5 & 8u) == 0u) {
        st8(obj + thor::game::P65_5_OFF_OBJ_FLAGS6, ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS6) | 64u);
        st8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5, b5 | 8u);
        st16(obj + thor::game::P65_5_OFF_OBJ_TIMER, 30u);
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_WORD4C)) == 14 &&
        (ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 8u) != 0u) {
        const int16_t t = static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_TIMER)) - 1;
        st16(obj + thor::game::P65_5_OFF_OBJ_TIMER, static_cast<uint16_t>(t));
        if (t == 0) {
            int16_t x = static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_POS_X));
            int16_t y = static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_POS_Y));
            const int16_t hw = static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_HALF_W));
            const int16_t hh = static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_HALF_H));
            thor::game::p65_5_shift_pos_by_dir(
                static_cast<int8_t>(ld8(obj + thor::game::P65_5_OFF_OBJ_DIR)), x, y, hw, hh);
            st16(obj + thor::game::P65_5_OFF_OBJ_POS_X, static_cast<uint16_t>(x));
            st16(obj + thor::game::P65_5_OFF_OBJ_POS_Y, static_cast<uint16_t>(y));
            st32(obj + thor::game::P65_5_OFF_OBJ_POS_Z, 0u);
            c.r[4] = obj;
            native_jsr(c, 0x0602E75Eu, thor::game::P65_5_FUNC_0600E1E4);
            st16(obj + thor::game::P65_5_OFF_OBJ_POS_Z, static_cast<uint16_t>(c.r[0]));
            c.r[4] = obj;
            native_jsr(c, 0x0602E766u, thor::game::P65_5_FUNC_0600DEDC);
            st16(obj + thor::game::P65_5_OFF_OBJ_WORD4C, 16u);
            st8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5, ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 247u);
            st8(obj + thor::game::P65_5_OFF_OBJ_FLAGS6, ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS6) & 191u);
            return;
        }
    }
    if ((ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 1u) != 0u &&
        static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_WORD4C)) == 16) {
        st8(obj + thor::game::P65_5_OFF_OBJ_FLAGS7, ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS7) & 170u);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P65_5_FUNC_0602D990);
    }
}

/// @brief Native override for `0x0604B78E`.
inline void p65_5_f_0604B78E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    const int16_t t = static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_TIMER)) - 1;
    st16(obj + thor::game::P65_5_OFF_OBJ_TIMER, static_cast<uint16_t>(t));
    if (t == 0) {
        c.r[4] = 60u;
        native_jsr(c, 0x0604B7B2u, thor::game::P65_5_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child != 0u) {
            c.r[5] = child;
            c.r[4] = obj;
            native_jsr(c, 0x0604B7C0u, thor::game::P65_5_FUNC_06019386);
            st16(child + thor::game::P65_5_OFF_OBJ_WORD7E, 13u);
            st8(child + thor::game::P65_5_OFF_OBJ_FLAGS5, ld8(child + thor::game::P65_5_OFF_OBJ_FLAGS5) & 247u);
            st8(child + thor::game::P65_5_OFF_OBJ_FLAGS6, ld8(child + thor::game::P65_5_OFF_OBJ_FLAGS6) & 191u);
            st16(child + thor::game::P65_5_OFF_OBJ_WORD56, 0xFFFFu);
        }
        const int16_t cnt = static_cast<int16_t>(ld16(sub + 8u)) - 1;
        st16(sub + 8u, static_cast<uint16_t>(cnt));
        if (cnt == 0) {
            st16(obj, 0u);
            return;
        }
        st16(obj + thor::game::P65_5_OFF_OBJ_TIMER, 10u);
        st8(thor::game::P65_5_ADDR_06088B0F, 3u);
    }
    c.r[5] = 1u;
    c.r[4] = obj;
    native_jsr(c, 0x0604B800u, thor::game::P65_5_FUNC_0601A4C6);
    c.r[7] = 0x00080000u;
    c.r[6] = ld32(sub);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    native_jsr(c, 0x0604B810u, thor::game::P65_5_FUNC_0601A28C);
    c.r[15] += 4u;
    const uint32_t ang = c.r[0];
    st32(sub, ang);
    c.r[4] = ang;
    native_jsr(c, 0x0604B81Au, thor::game::P65_5_FUNC_06077988);
    const int32_t vx = static_cast<int32_t>(c.r[0] << 4) >> 4;
    st32(obj + thor::game::P65_5_OFF_OBJ_POS_X32,
         ld32(obj + thor::game::P65_5_OFF_OBJ_POS_X32) + static_cast<uint32_t>(vx));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0604B832u, thor::game::P65_5_FUNC_06077948);
    const int32_t vy = (13 * static_cast<int32_t>(c.r[0])) >> 4;
    st32(obj + thor::game::P65_5_OFF_OBJ_POS_Y32,
         ld32(obj + thor::game::P65_5_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(vy));
}

/// @brief Native override for `0x06050DB6` (spawn linked child actor).
inline void p65_5_f_06050DB6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    c.r[4] = 1u;
    native_jsr(c, 0x06050DCEu, thor::game::P65_5_FUNC_06019344);
    const uint32_t spawned = c.r[0];
    if (spawned == 0u) {
        c.r[0] = 0u;
        return;
    }
    uint32_t src = ld32(sub + 16u);
    if (src == 0u) {
        src = obj;
    }
    c.r[2] = src;
    c.r[1] = spawned;
    c.r[0] = 0x0114u;
    native_jsr(c, 0x06050DEAu, thor::game::P65_5_FUNC_0606DF28);
    st16(spawned + 2u, 32u);
    st8(spawned + thor::game::P65_5_OFF_OBJ_BYTE5D, 32u);
    int16_t w = 54;
    if (src != obj) {
        c.r[5] = 0x013Cu;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(src + thor::game::P65_5_OFF_OBJ_WORD58)));
        native_jsr(c, 0x06050E06u, thor::game::P65_5_FUNC_0600406C);
        w = static_cast<int16_t>(c.r[0]);
    }
    st16(spawned + thor::game::P65_5_OFF_OBJ_WORD5A, static_cast<uint16_t>(w));
    st16(spawned + thor::game::P65_5_OFF_OBJ_WORD58, static_cast<uint16_t>(w));
    st16(spawned + thor::game::P65_5_OFF_OBJ_HALF_W, 1u);
    st16(spawned + thor::game::P65_5_OFF_OBJ_HALF_H, 1u);
    st8(spawned + thor::game::P65_5_OFF_OBJ_DIR, 0u);
    if (src != obj) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(src + thor::game::P65_5_OFF_OBJ_WORD5A)));
        c.r[4] = 40u;
        native_jsr(c, 0x06050E2Eu, thor::game::P65_5_FUNC_0600406C);
        st16(spawned + thor::game::P65_5_OFF_OBJ_POS_Z,
             static_cast<uint16_t>(static_cast<int16_t>(ld16(spawned + thor::game::P65_5_OFF_OBJ_POS_Z)) +
                                   static_cast<int16_t>(c.r[0])));
    }
    st16(spawned + thor::game::P65_5_OFF_OBJ_Z_SHADOW, ld16(spawned + thor::game::P65_5_OFF_OBJ_POS_Z));
    c.r[4] = spawned;
    native_jsr(c, 0x06050E44u, thor::game::P65_5_FUNC_0600DEDC);
    st32(spawned + thor::game::P65_5_OFF_OBJ_VEL_Z, 0u);
    st32(spawned + thor::game::P65_5_OFF_OBJ_VEL_X32, 0u);
    st32(spawned + thor::game::P65_5_OFF_OBJ_VEL_Y32, 0u);
    const uint32_t sp_sub = spawned + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    st32(sp_sub, src);
    st32(sp_sub + 16u, 0u);
    if (src == obj) {
        st32(sub + 20u, spawned);
    } else {
        st32(src + thor::game::P65_5_OFF_SUBSTRUCT_D4 + 16u, spawned);
    }
    c.r[6] = thor::game::P65_5_TBL_06085E34;
    c.r[5] = 36u;
    c.r[4] = spawned;
    native_jsr(c, 0x06050E6Eu, thor::game::P65_5_FUNC_0601BF98);
    st32(sub + 16u, spawned);
    st16(sub + 24u, static_cast<uint16_t>(static_cast<int16_t>(ld16(sub + 24u)) - 1));
    c.r[5] = 0x013Cu;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 26u)));
    native_jsr(c, 0x06050E80u, thor::game::P65_5_FUNC_0600406C);
    st16(sub + 26u, static_cast<uint16_t>(c.r[0]));
    c.r[0] = spawned;
}

/// @brief Native override for `0x06053148`.
inline void p65_5_f_06053148(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    c.r[15] -= 12u;
    const uint32_t buf = c.r[15];
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(other + thor::game::P65_5_OFF_OBJ_WORD58)));
    c.r[4] = 9u;
    native_jsr(c, 0x0605316Au, thor::game::P65_5_FUNC_0600406C);
    c.r[7] = c.r[0];
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 12u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 14u)));
    c.r[4] = buf;
    native_jsr(c, 0x0605317Cu, thor::game::P65_5_FUNC_0601B792);
    st32(obj + 16u, ld32(other + 16u) - ld32(buf + 0u));
    st32(obj + 20u, ld32(other + 20u) - ld32(buf + 4u));
    st32(obj + 24u, ld32(other + 24u) - ld32(buf + 8u));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_WORD58)));
    c.r[4] = 9u;
    native_jsr(c, 0x060531ACu, thor::game::P65_5_FUNC_0600406C);
    c.r[7] = c.r[0];
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 12u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 14u)));
    c.r[4] = buf;
    native_jsr(c, 0x060531BEu, thor::game::P65_5_FUNC_0601B792);
    st32(obj + 16u, ld32(obj + 16u) - ld32(buf + 0u));
    st32(obj + 20u, ld32(obj + 20u) - ld32(buf + 4u));
    st32(obj + 24u, ld32(obj + 24u) - ld32(buf + 8u));
    c.r[15] += 12u;
    c.r[4] = obj;
    native_jsr(c, 0x060531E2u, thor::game::P65_5_FUNC_0600E1E4);
    const int16_t z_floor = static_cast<int16_t>(c.r[0]);
    if (z_floor > static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_POS_Z))) {
        st16(obj + thor::game::P65_5_OFF_OBJ_POS_Z, static_cast<uint16_t>(z_floor));
    }
    st16(obj + thor::game::P65_5_OFF_OBJ_Z_SHADOW, ld16(obj + thor::game::P65_5_OFF_OBJ_POS_Z));
    c.r[4] = obj;
    native_jsr(c, 0x060531FCu, thor::game::P65_5_FUNC_0600DEDC);
}

/// @brief Native override for `0x0605AB2E`.
inline void p65_5_f_0605AB2E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    if ((ld8(sub + 16u) & 16u) == 0u) {
        return;
    }
    const uint32_t p = ld32(sub + 8u) + 2u;
    st16(obj + 16u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 16u)) - 22));
    st16(obj + 20u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 20u)) - 36));
    int32_t idx = static_cast<int16_t>(ld16(p + 6u)) + 1;
    if (static_cast<int16_t>(idx) >= 3) {
        idx = 0;
    }
    st16(p + 6u, static_cast<uint16_t>(idx));
    const uint32_t arg5 = static_cast<uint32_t>(idx + static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_WORD7C)) + 0x200B);
    c.r[15] -= 4u;
    st32(c.r[15], arg5);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(p)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(p + 2u)));
    c.r[5] = p + 8u;
    c.r[4] = obj;
    native_jsr(c, 0x0605AB86u, thor::game::P65_5_FUNC_0601CA9E);
    c.r[15] += 4u;
    st16(obj + 16u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 16u)) + 22));
    st16(obj + 20u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 20u)) + 36));
}

/// @brief Native override for `0x0605C550`.
inline void p65_5_f_0605C550(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    if ((ld16(thor::game::P65_5_ADDR_06088B0A) & 31u) == 0u) {
        c.r[6] = 31u;
        c.r[5] = 3u;
        c.r[4] = obj;
        native_jsr(c, 0x0605C570u, thor::game::P65_5_FUNC_06013924);
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0605C578u, thor::game::P65_5_FUNC_0600E380);
    const uint32_t target = ld32(sub + 4u);
    const int32_t vx = thor::game::p65_5_clamp_vel(
        static_cast<int32_t>(ld32(obj + thor::game::P65_5_OFF_OBJ_VEL_X32)),
        static_cast<int16_t>(ld16(target + 16u)) > static_cast<int16_t>(ld16(obj + 16u)));
    st32(obj + thor::game::P65_5_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx));
    const int32_t vy = thor::game::p65_5_clamp_vel(
        static_cast<int32_t>(ld32(obj + thor::game::P65_5_OFF_OBJ_VEL_Y32)),
        static_cast<int16_t>(ld16(target + 20u)) > static_cast<int16_t>(ld16(obj + 20u)));
    st32(obj + thor::game::P65_5_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));
    const int16_t t = static_cast<int16_t>(ld16(obj + thor::game::P65_5_OFF_OBJ_TIMER)) - 1;
    st16(obj + thor::game::P65_5_OFF_OBJ_TIMER, static_cast<uint16_t>(t));
    if (t < 0) {
        st16(obj + thor::game::P65_5_OFF_OBJ_WORD7E, 23u);
    }
    st32(obj + thor::game::P65_5_OFF_OBJ_VEL_Z, 0u);
    st32(obj + thor::game::P65_5_OFF_OBJ_POS_X32,
         ld32(obj + thor::game::P65_5_OFF_OBJ_POS_X32) + static_cast<uint32_t>(vx));
    st32(obj + thor::game::P65_5_OFF_OBJ_POS_Y32,
         ld32(obj + thor::game::P65_5_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(vy));
}

/// @brief Native override for `0x0605F7AC`.
inline void p65_5_f_0605F7AC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 1u) == 0u) {
        return;
    }
    st16(obj + thor::game::P65_5_OFF_OBJ_WORD4C, 5u);
    st16(obj + thor::game::P65_5_OFF_OBJ_WORD7E, 22u);
    st16(obj + thor::game::P65_5_OFF_OBJ_TIMER, 2u);
    st32(obj + thor::game::P65_5_OFF_OBJ_VEL_Z, 0x000C0000u);
    c.r[4] = obj;
    native_jsr(c, 0x0605F7E2u, thor::game::P65_5_FUNC_06018AE0);
    c.r[4] = obj;
    native_jsr(c, 0x0605F7E8u, thor::game::P65_5_FUNC_060611D6);
    const int32_t base_ang = static_cast<int32_t>(ld32(sub));
    st32(sub + 4u, static_cast<uint32_t>(base_ang + 0x00B40000));
    native_jsr(c, 0x0605F7FAu, thor::game::P65_5_FUNC_06009F44);
    const int32_t ang = thor::game::p65_5_step_angle_60deg(base_ang, c.r[0]);
    st32(sub + 4u, static_cast<uint32_t>(ang));
    c.r[4] = static_cast<uint32_t>(ang);
    native_jsr(c, 0x0605F838u, thor::game::P65_5_FUNC_06077988);
    st32(obj + thor::game::P65_5_OFF_OBJ_VEL_X32,
         static_cast<uint32_t>((41 * static_cast<int32_t>(c.r[0])) >> 4));
    c.r[4] = ld32(sub + 4u);
    native_jsr(c, 0x0605F852u, thor::game::P65_5_FUNC_06077948);
    st32(obj + thor::game::P65_5_OFF_OBJ_VEL_Y32,
         static_cast<uint32_t>((35 * static_cast<int32_t>(c.r[0])) >> 4));
}

/// @brief Dispatch P65 Packet-5 native overrides (`11` wired functions; `0x06035CDE` excluded).
inline bool handle_p65_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06018326u: p65_5_f_06018326(c); return true;
        case 0x060225F2u: p65_5_f_060225F2(c); return true;
        case 0x0602A110u: p65_5_f_0602A110(c); return true;
        case 0x0602CA1Cu: p65_5_f_0602CA1C(c); return true;
        case 0x0602E6B8u: p65_5_f_0602E6B8(c); return true;
        case 0x0604B78Eu: p65_5_f_0604B78E(c); return true;
        case 0x06050DB6u: p65_5_f_06050DB6(c); return true;
        case 0x06053148u: p65_5_f_06053148(c); return true;
        case 0x0605AB2Eu: p65_5_f_0605AB2E(c); return true;
        case 0x0605C550u: p65_5_f_0605C550(c); return true;
        case 0x0605F7ACu: p65_5_f_0605F7AC(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
