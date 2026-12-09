#pragma once
/**
 * @file oth2_native_game_p64_4.hpp
 * @brief Direct-call native overrides for P64 Packet-4 game functions (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06011F24`, `0x06048F00`, `0x0604BCD8`, `0x06054DB6`, `0x0605BE40`,
 * `0x060718F0`, `0x06071C20`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p64_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06071C20` (angle from projected target offset).
inline void p64_4_f_06071C20(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t target = c.r[5];
    const int32_t s16_val = static_cast<int32_t>(c.r[6]) >> 12;
    const uint32_t ang_arg = c.r[7];

    c.r[4] = ang_arg;
    native_jsr(c, 0x06071C5Cu, thor::game::P64_4_FUNC_06077988);
    const int32_t dx = static_cast<int32_t>(c.r[0] * static_cast<uint32_t>(s16_val)) >> 4;
    const uint32_t px = ld32(target + thor::game::P64_4_OFF_OBJ_POS_X) + static_cast<uint32_t>(dx);

    c.r[0] = 0x00C8u;
    c.r[1] = static_cast<uint32_t>(0x00AD * s16_val);
    native_jsr(c, 0x06071C7Eu, thor::game::P64_4_FUNC_0606DD04);
    const uint32_t scaled_r8 = c.r[0];

    c.r[4] = ang_arg;
    native_jsr(c, 0x06071C88u, thor::game::P64_4_FUNC_06077948);
    const int32_t dy = static_cast<int32_t>(c.r[0] * scaled_r8) >> 4;
    const uint32_t py = ld32(target + thor::game::P64_4_OFF_OBJ_POS_Y) + static_cast<uint32_t>(dy);

    const uint32_t diff_x = px - ld32(obj + thor::game::P64_4_OFF_OBJ_POS_X);
    const uint32_t diff_y = py - ld32(obj + thor::game::P64_4_OFF_OBJ_POS_Y);
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(diff_x >> 16)));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(diff_y >> 16)));
    native_jsr(c, 0x06071CC2u, thor::game::P64_4_FUNC_0606BFBC);

    const int16_t ang = thor::game::p64_4_wrap_angle_180(static_cast<int16_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(static_cast<uint16_t>(ang)) << 16;
}

/// @brief Native override for `0x0604BCD8` (target proximity lunge/attack trigger).
inline void p64_4_f_0604BCD8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0604BCE8u, thor::game::P64_4_FUNC_0601A4C6);
    const uint32_t other = c.r[0];
    if (other == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint8_t b61 = ld8(obj + thor::game::P64_4_OFF_OBJ_BYTE61);
    const int32_t obj_z = static_cast<int16_t>(ld16(obj + thor::game::P64_4_OFF_OBJ_POS_Z));
    const int32_t other_z = static_cast<int16_t>(ld16(other + thor::game::P64_4_OFF_OBJ_POS_Z));
    if (b61 > 3u && obj_z == other_z) {
        c.r[7] = 40u;
        c.r[6] = 16u;
        c.r[5] = other;
        c.r[4] = obj;
        native_jsr(c, 0x0604BD10u, thor::game::P64_4_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            c.r[5] = 0x000F0000u;
            st16(obj + thor::game::P64_4_OFF_OBJ_WORD4C, 14u);
            st16(obj + thor::game::P64_4_OFF_OBJ_WORD7E, 18u);
            st16(obj + thor::game::P64_4_OFF_OBJ_WORD80, 80u);
            c.r[4] = obj;
            native_jsr(c, 0x0604BD2Cu, thor::game::P64_4_FUNC_0604BC20);
            const int32_t vx = static_cast<int32_t>(ld32(obj + thor::game::P64_4_OFF_OBJ_VEL_X32));
            const int32_t vy = static_cast<int32_t>(ld32(obj + thor::game::P64_4_OFF_OBJ_VEL_Y32));
            st32(obj + thor::game::P64_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(thor::game::p64_4_div2_trunc(vx)));
            st32(obj + thor::game::P64_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(thor::game::p64_4_div2_trunc(vy)));
            st32(obj + thor::game::P64_4_OFF_OBJ_VEL_Z, 0x00050000u);
            c.r[0] = 1u;
            return;
        }
    }
    if ((obj_z + 80) > other_z && (obj_z - 80) < other_z) {
        c.r[7] = (static_cast<uint32_t>(b61) + 7u) << 3;
        c.r[6] = 24u;
        c.r[5] = other;
        c.r[4] = obj;
        native_jsr(c, 0x0604BD80u, thor::game::P64_4_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            c.r[5] = 0x00030000u;
            st16(obj + thor::game::P64_4_OFF_OBJ_WORD4C, 14u);
            st16(obj + thor::game::P64_4_OFF_OBJ_WORD7E, 9u);
            c.r[4] = obj;
            native_jsr(c, 0x0604BD96u, thor::game::P64_4_FUNC_0604BC20);
            st32(obj + thor::game::P64_4_OFF_OBJ_VEL_Z, 0x00060000u);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06054DB6` (spawn linked child/segment actor).
inline void p64_4_f_06054DB6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P64_4_OFF_SUBSTRUCT_D4;
    c.r[4] = 1u;
    native_jsr(c, 0x06054DCEu, thor::game::P64_4_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t link = ld32(sub + 16u);
    const uint32_t base_src = (link != 0u) ? link : obj;
    c.r[2] = base_src;
    c.r[1] = child;
    c.r[0] = 0x0114u;
    native_jsr(c, 0x06054DEAu, thor::game::P64_4_FUNC_0606DF28);

    st16(child + thor::game::P64_4_OFF_OBJ_WORD02, 32u);
    st8(child + thor::game::P64_4_OFF_OBJ_BYTE5D, 32u);
    uint16_t size_val = 54u;
    if (obj != base_src) {
        c.r[5] = 0x013Cu;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(base_src + thor::game::P64_4_OFF_OBJ_WORD58)));
        native_jsr(c, 0x06054E06u, thor::game::P64_4_FUNC_0600406C);
        size_val = static_cast<uint16_t>(c.r[0]);
    }
    st16(child + thor::game::P64_4_OFF_OBJ_WORD5A, size_val);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD58, size_val);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD26, 1u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD28, 1u);
    st8(child + thor::game::P64_4_OFF_OBJ_BYTE5C, 0u);
    if (obj != base_src) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(base_src + thor::game::P64_4_OFF_OBJ_WORD5A)));
        c.r[4] = 40u;
        native_jsr(c, 0x06054E2Eu, thor::game::P64_4_FUNC_0600406C);
        const uint16_t z = ld16(child + thor::game::P64_4_OFF_OBJ_POS_Z);
        st16(child + thor::game::P64_4_OFF_OBJ_POS_Z, static_cast<uint16_t>(z + static_cast<uint16_t>(c.r[0])));
    }
    st16(child + thor::game::P64_4_OFF_OBJ_WORD2A, ld16(child + thor::game::P64_4_OFF_OBJ_POS_Z));
    c.r[4] = child;
    native_jsr(c, 0x06054E44u, thor::game::P64_4_FUNC_0600DEDC);

    st32(child + thor::game::P64_4_OFF_OBJ_VEL_Z, 0u);
    st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, 0u);
    st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, 0u);
    const uint32_t child_sub = child + thor::game::P64_4_OFF_SUBSTRUCT_D4;
    st32(child_sub, base_src);
    st32(child_sub + 16u, 0u);
    if (obj == base_src) {
        st32(sub + 20u, child);
    } else {
        st32(base_src + thor::game::P64_4_OFF_SUBSTRUCT_D4 + 16u, child);
    }

    c.r[6] = thor::game::P64_4_TBL_06085E34;
    c.r[5] = 36u;
    c.r[4] = child;
    native_jsr(c, 0x06054E6Eu, thor::game::P64_4_FUNC_0601BF98);
    st32(sub + 16u, child);
    st16(sub + 24u, static_cast<uint16_t>(ld16(sub + 24u) - 1u));
    c.r[5] = 0x013Cu;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 26u)));
    native_jsr(c, 0x06054E80u, thor::game::P64_4_FUNC_0600406C);
    st16(sub + 26u, static_cast<uint16_t>(c.r[0]));
    c.r[0] = child;
}

/// @brief Native override for `0x06011F24` (scan tile collision mask grid over footprint).
inline void p64_4_f_06011F24(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t px = static_cast<int16_t>(ld16(obj + thor::game::P64_4_OFF_OBJ_POS_X));
    const int16_t hw = static_cast<int16_t>(ld16(obj + thor::game::P64_4_OFF_OBJ_WORD26));
    const int32_t x0 = static_cast<int16_t>(px - hw) >> 3;
    const int32_t x1 = static_cast<int16_t>(px + hw) >> 3;
    const int16_t x_count = static_cast<int16_t>(x1 - x0 + 1);

    const int16_t py = static_cast<int16_t>(ld16(obj + thor::game::P64_4_OFF_OBJ_POS_Y));
    const int16_t hh = static_cast<int16_t>(ld16(obj + thor::game::P64_4_OFF_OBJ_WORD28));
    const int32_t y0 = static_cast<int16_t>(py - hh) >> 3;
    const int32_t y1 = static_cast<int16_t>(py + hh) >> 3;
    const int16_t y_count = static_cast<int16_t>(y1 - y0 + 1);

    uint32_t row_ptr = thor::game::P64_4_ADDR_0609BAA0 +
        static_cast<uint32_t>((static_cast<int16_t>(y0) << 9) + (static_cast<int16_t>(x0) << 2));
    uint32_t or_acc = 0u;
    uint32_t and_acc = 0xFFFFFFFFu;
    uint32_t max_hi = 0u;
    int8_t all_nonzero = 1;

    for (int32_t iy = 0; iy < y_count; ++iy) {
        if (iy != 0) {
            SH2_POLL(c);
        }
        uint32_t col_ptr = row_ptr;
        for (int32_t ix = 0; ix < x_count; ++ix) {
            if (ix != 0) {
                SH2_POLL(c);
            }
            const uint32_t cell = ld32(col_ptr);
            col_ptr += 4u;
            or_acc |= cell;
            and_acc &= cell;
            const uint32_t hi = cell & 0x1F000000u;
            if (hi != 0u) {
                if (hi > max_hi) {
                    max_hi = hi;
                }
            } else {
                all_nonzero = 0;
            }
        }
        row_ptr += 0x0200u;
    }

    st32(obj + thor::game::P64_4_OFF_OBJ_COL_OR, or_acc);
    st32(obj + thor::game::P64_4_OFF_OBJ_COL_AND, and_acc);
    const uint8_t max_byte = static_cast<uint8_t>((max_hi >> 24) & 0xFFu);
    st8(obj + thor::game::P64_4_OFF_OBJ_BYTE94, max_byte);
    st8(obj + thor::game::P64_4_OFF_OBJ_BYTE93, (all_nonzero != 0) ? max_byte : 0u);
}

/// @brief Native override for `0x06048F00` (activate linked projectile/effect child).
inline void p64_4_f_06048F00(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t child = ld32(obj + thor::game::P64_4_OFF_SUBSTRUCT_D4 + 4u);
    if (static_cast<int16_t>(ld16(child)) != -1) {
        return;
    }
    st8(child + thor::game::P64_4_OFF_OBJ_BYTE07, static_cast<uint8_t>(ld8(child + thor::game::P64_4_OFF_OBJ_BYTE07) | 9u));
    st8(child + thor::game::P64_4_OFF_OBJ_BYTE06, static_cast<uint8_t>(ld8(child + thor::game::P64_4_OFF_OBJ_BYTE06) & 0xFBu));
    c.r[5] = child;
    c.r[4] = obj;
    native_jsr(c, 0x06048F2Au, thor::game::P64_4_FUNC_06019386);
    c.r[6] = 0x002FDAB4u;
    c.r[5] = 0x002F0390u;
    c.r[4] = child;
    native_jsr(c, 0x06048F34u, thor::game::P64_4_FUNC_06019A34);
    c.r[5] = 0u;
    c.r[4] = child;
    native_jsr(c, 0x06048F3Cu, thor::game::P64_4_FUNC_0600B1E6);

    st8(child + thor::game::P64_4_OFF_OBJ_BYTE07, static_cast<uint8_t>(ld8(child + thor::game::P64_4_OFF_OBJ_BYTE07) & 0xEFu));
    st8(child + thor::game::P64_4_OFF_OBJ_BYTE5F, 5u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD26, 2u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD28, 2u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD58, 24u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD5A, 24u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD74, 16u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD72, 16u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD02, 0x0100u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD7E, 8u);
    st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, 0u);
    st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, 0u);
    st32(child + thor::game::P64_4_OFF_OBJ_VEL_Z, 0u);

    const int32_t spd = thor::game::p64_4_burst_speed(ld8(obj + thor::game::P64_4_OFF_OBJ_BYTE61));
    switch (static_cast<int8_t>(ld8(obj + thor::game::P64_4_OFF_OBJ_BYTE5C))) {
        case 0: st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(-spd)); break;
        case 1: st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(spd)); break;
        case 2: st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(spd)); break;
        case 3: st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(-spd)); break;
        default: break;
    }
}

/// @brief Native override for `0x060718F0` (spawn aimed projectile/effect child).
inline void p64_4_f_060718F0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t sub = obj + thor::game::P64_4_OFF_SUBSTRUCT_D4;
    c.r[6] = 31u;
    c.r[5] = 66u;
    c.r[4] = obj;
    native_jsr(c, 0x06071910u, thor::game::P64_4_FUNC_06013924);
    c.r[4] = 0x00F0u;
    native_jsr(c, 0x06071918u, thor::game::P64_4_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    c.r[5] = child;
    c.r[4] = obj;
    native_jsr(c, 0x06071926u, thor::game::P64_4_FUNC_06019386);
    st8(child + thor::game::P64_4_OFF_OBJ_BYTE1E, 2u);
    const uint32_t child_sub = child + thor::game::P64_4_OFF_SUBSTRUCT_D4;
    st16(child_sub + 38u, static_cast<uint16_t>(ld16(child_sub + 38u) + 1u));
    st8(child_sub + 43u, 1u);
    st32(child_sub + 12u, obj);
    st32(child + thor::game::P64_4_OFF_OBJ_FIELD_B4, 0u);
    st32(child + thor::game::P64_4_OFF_OBJ_FIELD_B0, 0u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD8A, 0u);
    st8(child + thor::game::P64_4_OFF_OBJ_BYTE07, static_cast<uint8_t>(ld8(child + thor::game::P64_4_OFF_OBJ_BYTE07) | 9u));
    st16(child + thor::game::P64_4_OFF_OBJ_WORD7E, 0u);

    if (static_cast<int16_t>(ld16(sub + 38u)) == 9) {
        st16(child + thor::game::P64_4_OFF_OBJ_WORD4C, 12u);
        st16(child + thor::game::P64_4_OFF_OBJ_WORD74, 0x0080u);
        st16(child + thor::game::P64_4_OFF_OBJ_WORD72, 0x0080u);
        st8(child + thor::game::P64_4_OFF_OBJ_BYTE07, static_cast<uint8_t>(ld8(child + thor::game::P64_4_OFF_OBJ_BYTE07) & 0xEFu));
        st16(child + thor::game::P64_4_OFF_OBJ_WORD02, static_cast<uint16_t>(ld16(child + thor::game::P64_4_OFF_OBJ_WORD02) | 4u));
    } else {
        st16(child + thor::game::P64_4_OFF_OBJ_WORD4C, 9u);
        st8(child + thor::game::P64_4_OFF_OBJ_BYTE07, static_cast<uint8_t>(ld8(child + thor::game::P64_4_OFF_OBJ_BYTE07) | 16u));
    }
    st16(child + thor::game::P64_4_OFF_OBJ_WORD26, 3u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD28, 2u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD7C, ld16(sub + 20u));
    st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, 0u);
    st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, 0u);
    st32(child + thor::game::P64_4_OFF_OBJ_VEL_Z, 0u);
    st16(child + thor::game::P64_4_OFF_OBJ_WORD80, 16u);

    const int32_t scaled = static_cast<int32_t>(arg1 * 0x0002A000u) >> 12;
    c.r[4] = ld32(sub);
    native_jsr(c, 0x060719D8u, thor::game::P64_4_FUNC_06077988);
    const int32_t vx = static_cast<int32_t>(c.r[0] * static_cast<uint32_t>(scaled)) >> 4;
    st32(child + thor::game::P64_4_OFF_OBJ_WORD38, static_cast<uint32_t>(vx));

    c.r[0] = 0x00C8u;
    c.r[1] = static_cast<uint32_t>(scaled) * 0x00ADu;
    native_jsr(c, 0x060719F4u, thor::game::P64_4_FUNC_0606DD04);
    const uint32_t r8_val = c.r[0];

    c.r[4] = ld32(sub);
    native_jsr(c, 0x060719FCu, thor::game::P64_4_FUNC_06077948);
    const int32_t vy = static_cast<int32_t>(c.r[0] * r8_val) >> 4;
    st32(child + thor::game::P64_4_OFF_OBJ_WORD3C, static_cast<uint32_t>(vy));
}

/// @brief Native override for `0x0605BE40` (spawn particle/debris burst loop).
inline void p64_4_f_0605BE40(SH2Context& c) {
    const uint32_t obj = c.r[4];
    int32_t count = static_cast<int32_t>(c.r[5]);
    const uint32_t arg2 = c.r[6];
    c.r[6] = 30u;
    c.r[5] = 14u;
    c.r[4] = obj;
    native_jsr(c, 0x0605BE64u, thor::game::P64_4_FUNC_06013924);
    if (count <= 0) {
        return;
    }
    const uint32_t z_base = (arg2 << 1) + 8u;
    const uint16_t size_w = static_cast<uint16_t>(static_cast<int16_t>(arg2 & 0xFFFFu) + 0x0100);

    while (count > 0) {
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x0605BE8Eu, thor::game::P64_4_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child != 0u) {
            c.r[5] = child;
            c.r[4] = obj;
            native_jsr(c, 0x0605BEA2u, thor::game::P64_4_FUNC_06019386);
            st16(child + thor::game::P64_4_OFF_SUBSTRUCT_D4 + 14u, 3u);
            st8(child + thor::game::P64_4_OFF_OBJ_BYTE1E, 2u);
            st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, 0u);
            st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, 0u);
            st32(child + thor::game::P64_4_OFF_OBJ_VEL_Z, 0u);
            st32(child + thor::game::P64_4_OFF_OBJ_FIELD_B4, 0u);
            st32(child + thor::game::P64_4_OFF_OBJ_FIELD_B0, 0u);
            st16(child + thor::game::P64_4_OFF_OBJ_WORD7E, 4u);
            native_jsr(c, 0x0605BEC8u, thor::game::P64_4_FUNC_06009F44);
            st16(child + thor::game::P64_4_OFF_OBJ_WORD4C, static_cast<uint16_t>((c.r[0] & 3u) + 27u));
            st16(child + thor::game::P64_4_OFF_OBJ_WORD26, 3u);
            st16(child + thor::game::P64_4_OFF_OBJ_WORD28, 2u);
            st16(child + thor::game::P64_4_OFF_OBJ_WORD72, ld16(child + thor::game::P64_4_OFF_OBJ_WORD74));
            st8(child + thor::game::P64_4_OFF_OBJ_BYTE07, static_cast<uint8_t>((ld8(child + thor::game::P64_4_OFF_OBJ_BYTE07) | 17u) & 247u));

            native_jsr(c, 0x0605BEF6u, thor::game::P64_4_FUNC_06009F44);
            const int32_t fac = (static_cast<int32_t>(c.r[0] & 15u) * 2) - 15;
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P64_4_OFF_OBJ_WORD58)));
            c.r[0] = 72u;
            native_jsr(c, 0x0605BF0Au, thor::game::P64_4_FUNC_0606DD04);
            const int32_t dx = static_cast<int16_t>(c.r[0]) * static_cast<int16_t>(fac);
            st16(child + thor::game::P64_4_OFF_OBJ_WORD38, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + thor::game::P64_4_OFF_OBJ_WORD38)) + dx));

            native_jsr(c, 0x0605BF1Eu, thor::game::P64_4_FUNC_06009F44);
            const uint32_t rnd3a = c.r[0] & 3u;
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P64_4_OFF_OBJ_WORD58)));
            c.r[0] = 80u;
            native_jsr(c, 0x0605BF2Cu, thor::game::P64_4_FUNC_0606DD04);
            const int32_t dy = static_cast<int32_t>(c.r[0] * rnd3a) + 20;
            st16(child + thor::game::P64_4_OFF_OBJ_WORD3C, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + thor::game::P64_4_OFF_OBJ_WORD3C)) + dy));

            native_jsr(c, 0x0605BF42u, thor::game::P64_4_FUNC_06009F44);
            const uint32_t rnd3b = c.r[0] & 3u;
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P64_4_OFF_OBJ_WORD58)));
            c.r[0] = 80u;
            native_jsr(c, 0x0605BF50u, thor::game::P64_4_FUNC_0606DD04);
            const int32_t dz = static_cast<int32_t>(c.r[0] * rnd3b) + 80;
            st16(child + thor::game::P64_4_OFF_OBJ_WORD34, static_cast<uint16_t>(static_cast<int16_t>(ld16(child + thor::game::P64_4_OFF_OBJ_WORD34)) + dz));

            native_jsr(c, 0x0605BF60u, thor::game::P64_4_FUNC_06009F44);
            st32(child + thor::game::P64_4_OFF_OBJ_VEL_Z, ((c.r[0] & 7u) + z_base) << 13);

            native_jsr(c, 0x0605BF72u, thor::game::P64_4_FUNC_06009F44);
            const int32_t vx_m = static_cast<int32_t>((c.r[0] & 3u) << 1) - 3;
            st32(child + thor::game::P64_4_OFF_OBJ_VEL_X32, (static_cast<uint32_t>(vx_m) * arg2) << 13);

            native_jsr(c, 0x0605BF8Eu, thor::game::P64_4_FUNC_06009F44);
            const int32_t vy_m = static_cast<int32_t>((c.r[0] & 3u) << 1) - 3;
            st32(child + thor::game::P64_4_OFF_OBJ_VEL_Y32, (static_cast<uint32_t>(vy_m) * arg2) << 13);

            st16(child + thor::game::P64_4_OFF_OBJ_WORD58, size_w);
            st16(child + thor::game::P64_4_OFF_OBJ_WORD5A, size_w);
            st16(child + thor::game::P64_4_OFF_OBJ_WORD80, 0u);
            st16(child + thor::game::P64_4_OFF_OBJ_WORD8A, 0u);
        }
        --count;
        if (count > 0) {
            SH2_POLL(c);
        }
    }
}

/// @brief Dispatch P64 Packet-4 native overrides (`7` functions).
inline bool handle_p64_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06011F24u: p64_4_f_06011F24(c); return true;
        case 0x06048F00u: p64_4_f_06048F00(c); return true;
        case 0x0604BCD8u: p64_4_f_0604BCD8(c); return true;
        case 0x06054DB6u: p64_4_f_06054DB6(c); return true;
        case 0x0605BE40u: p64_4_f_0605BE40(c); return true;
        case 0x060718F0u: p64_4_f_060718F0(c); return true;
        case 0x06071C20u: p64_4_f_06071C20(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
