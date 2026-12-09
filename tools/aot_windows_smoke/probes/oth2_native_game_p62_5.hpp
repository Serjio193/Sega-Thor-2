#pragma once
/**
 * @file oth2_native_game_p62_5.hpp
 * @brief Direct-call native overrides for P62 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600E1EC`, `0x0600E26E`, `0x06033ED8`, `0x06034D58`, `0x060351EC`,
 * `0x0603526C`, `0x06043146`, `0x0604A860`, `0x0604C67A`, `0x06066F4C`,
 * `0x06067294`, `0x0606B260`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p62_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604C67A`.
inline void p62_5_f_0604C67A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = ld32(obj + thor::game::P62_5_OFF_SUBSTRUCT_D4);
    native_jsr(c, 0x0604C690u, thor::game::P62_5_FUNC_060193CC);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, 0x0604C698u, thor::game::P62_5_FUNC_0601ACF8);
    switch (c.r[0]) {
        case 1u:
        case 2u:
            st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z,
                ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z) + 0x1900u);
            break;
        case 3u:
            st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z,
                ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z) + 0x2400u);
            break;
        case 4u:
        case 5u:
            st16(obj + thor::game::P62_5_OFF_OBJ_WORD7E, 7u);
            st16(obj + thor::game::P62_5_OFF_OBJ_WORD80, 120u);
            st32(obj + thor::game::P62_5_OFF_OBJ_VEL_X,
                0u - ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_X));
            st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Y,
                0u - ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_Y));
            break;
        case 6u:
            st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z,
                ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z) - 0x2400u);
            break;
        default:
            break;
    }
}

/// @brief Native override for `0x06066F4C`.
inline void p62_5_f_06066F4C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int32_t arg5 = static_cast<int32_t>(static_cast<int16_t>(c.r[5]));
    const uint32_t sub = obj + thor::game::P62_5_OFF_SUBSTRUCT_D4;
    c.r[15] -= 20u;
    const uint32_t vec_buf = c.r[15] + 8u;
    const uint32_t b61 = static_cast<uint32_t>(ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE61));
    c.r[7] = (b61 << 4) + static_cast<uint32_t>(arg5);
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 8u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 10u))));
    c.r[4] = vec_buf;
    native_jsr(c, 0x06066F82u, thor::game::P62_5_FUNC_0601B792);
    st32(sub + 12u, static_cast<uint32_t>(static_cast<int32_t>(ld32(vec_buf)) >> 8));
    st32(sub + 16u, static_cast<uint32_t>(static_cast<int32_t>(ld32(vec_buf + 4u)) >> 8));
    st32(sub + 20u, static_cast<uint32_t>(static_cast<int32_t>(ld32(vec_buf + 8u)) >> 8));
    c.r[15] += 20u;
}

/// @brief Native override for `0x06067294`.
inline void p62_5_f_06067294(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        st16(obj + thor::game::P62_5_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P62_5_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        st8(obj + thor::game::P62_5_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x060672D8u, thor::game::P62_5_FUNC_060180B8);
    const uint32_t flags = static_cast<uint32_t>(ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE66)) & 0x7Eu;
    st8(obj + thor::game::P62_5_OFF_OBJ_BYTE66, 0u);
    if ((flags & 4u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P62_5_OFF_OBJ_WORD68))));
    c.r[5] = flags;
    c.r[4] = obj;
    native_jsr(c, 0x060672F8u, thor::game::P62_5_FUNC_0601890A);
    c.r[6] = thor::game::P62_5_TBL_06086130;
    c.r[5] = 21u;
    c.r[4] = obj;
    native_jsr(c, 0x06067302u, thor::game::P62_5_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0606B260`.
inline void p62_5_f_0606B260(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(ld32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        st16(obj + thor::game::P62_5_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P62_5_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        st8(obj + thor::game::P62_5_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x0606B2A6u, thor::game::P62_5_FUNC_060180B8);
    const uint32_t flags = static_cast<uint32_t>(ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE66)) & 0x7Eu;
    st8(obj + thor::game::P62_5_OFF_OBJ_BYTE66, 0u);
    if ((flags & 4u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x0606B2C2u, thor::game::P62_5_FUNC_0601A920);
    c.r[6] = thor::game::P62_5_TBL_060862E0;
    c.r[5] = 6u;
    c.r[4] = obj;
    native_jsr(c, 0x0606B2CCu, thor::game::P62_5_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06043146`.
inline void p62_5_f_06043146(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P62_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(sub + 24u)) > 0) {
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int8_t>(ld8(sub)) >= 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = obj;
    c.r[4] = other;
    native_jsr(c, 0x0604316Cu, thor::game::P62_5_FUNC_0601B23A);
    const int32_t dir = static_cast<int8_t>(c.r[0]);
    if (static_cast<int8_t>(ld8(other + thor::game::P62_5_OFF_OBJ_BYTE5C)) != dir) {
        c.r[0] = 0u;
        return;
    }
    if ((static_cast<int8_t>(ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE5C)) ^ 2) != dir) {
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int8_t>(ld8(other + thor::game::P62_5_OFF_OBJ_BYTEDF)) == 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 20u))));
        c.r[4] = 60u;
        native_jsr(c, 0x06043192u, thor::game::P62_5_FUNC_0600406C);
        c.r[6] = c.r[0];
        c.r[5] = other;
        c.r[4] = obj;
        native_jsr(c, 0x0604319Cu, thor::game::P62_5_FUNC_0601B1E8);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
    }
    st8(sub + 1u, 0u);
    st16(sub + 22u, 120u);
    c.r[6] = thor::game::P62_5_TBL_060859F0;
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x060431B2u, thor::game::P62_5_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0604A860`.
inline void p62_5_f_0604A860(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_5_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[7] = 0x00060000u;
    c.r[6] = ld32(sub + 4u);
    c.r[5] = thor::game::P62_5_PTR_06088F3C;
    c.r[4] = obj;
    native_jsr(c, 0x0604A87Eu, thor::game::P62_5_FUNC_0601A28C);
    c.r[15] += 4u;
    const uint32_t angle = c.r[0];
    st32(sub + 4u, angle);
    c.r[4] = angle;
    native_jsr(c, 0x0604A888u, thor::game::P62_5_FUNC_06077988);
    st32(obj + thor::game::P62_5_OFF_OBJ_VEL_X,
        static_cast<uint32_t>(thor::game::p62_5_scale17_div16(c.r[0])));
    c.r[4] = ld32(sub + 4u);
    native_jsr(c, 0x0604A8A4u, thor::game::P62_5_FUNC_06077948);
    st32(obj + thor::game::P62_5_OFF_OBJ_VEL_Y,
        static_cast<uint32_t>(thor::game::p62_5_scale14_div16(c.r[0])));
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 10u)) - 1);
    st16(sub + 10u, static_cast<uint16_t>(timer));
    if (timer < 0) {
        c.r[4] = ld32(sub + 4u);
        native_jsr(c, 0x0604A8CAu, thor::game::P62_5_FUNC_06019420);
        st16(obj + thor::game::P62_5_OFF_OBJ_WORD4C, static_cast<uint16_t>(c.r[0]));
        st16(sub + 10u, 5u);
    }
}

/// @brief Native override for `0x0600E26E`.
inline void p62_5_f_0600E26E(SH2Context& c) {
    const uint32_t arg4 = c.r[4];
    uint32_t size = c.r[5];
    const uint32_t buf = c.r[6];
    c.r[15] -= 16u;
    if (static_cast<int8_t>(ld8(thor::game::P62_5_PTR_06088B03)) != 0) {
        c.r[4] = 3u;
        native_jsr(c, 0x0600E288u, thor::game::P62_5_FUNC_0600E43E);
    }
    c.r[4] = arg4;
    native_jsr(c, 0x0600E290u, thor::game::P62_5_FUNC_0600E17C);
    st32(thor::game::P62_5_PTR_0609BA9C, c.r[0]);
    if (c.r[0] == 0u) {
        c.r[4] = 10u;
        native_jsr(c, 0x0600E29Au, thor::game::P62_5_FUNC_0600E428);
    }
    uint32_t sectors = 0u;
    if (size == 0u) {
        c.r[7] = c.r[15] + 4u;
        c.r[6] = c.r[15];
        c.r[5] = 0u;
        c.r[4] = ld32(thor::game::P62_5_PTR_0609BA9C);
        native_jsr(c, 0x0600E2ACu, thor::game::P62_5_FUNC_0607862C);
        sectors = ld32(c.r[15]);
        size = ((sectors - 1u) << 11) + ld32(c.r[15] + 4u);
    } else {
        sectors = thor::game::p62_5_bytes_to_sectors(size);
    }
    c.r[7] = size;
    c.r[6] = buf;
    c.r[5] = sectors;
    c.r[4] = ld32(thor::game::P62_5_PTR_0609BA9C);
    native_jsr(c, 0x0600E2D4u, thor::game::P62_5_FUNC_060788D4);
    if (static_cast<int32_t>(c.r[0]) < 0) {
        c.r[4] = 11u;
        native_jsr(c, 0x0600E2DCu, thor::game::P62_5_FUNC_0600E428);
    }
    st8(thor::game::P62_5_PTR_06088B03, 1u);
    c.r[0] = size;
    c.r[15] += 16u;
}

/// @brief Native override for `0x06033ED8`.
inline void p62_5_f_06033ED8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t player = thor::game::P62_5_PTR_06088D14;
    const int32_t obj_z = static_cast<int16_t>(ld16(obj + thor::game::P62_5_OFF_OBJ_HIT_Z));
    const int32_t obj_hz = static_cast<int16_t>(ld16(obj + thor::game::P62_5_OFF_OBJ_HALF_Z));
    const int32_t ply_z = static_cast<int16_t>(ld16(player + thor::game::P62_5_OFF_OBJ_HIT_Z));
    if ((obj_z + obj_hz) < ply_z) {
        c.r[0] = 0u;
        return;
    }
    const int32_t ply_hz = static_cast<int16_t>(ld16(player + thor::game::P62_5_OFF_OBJ_HALF_Z));
    if (obj_z > (ply_z + ply_hz)) {
        c.r[0] = 0u;
        return;
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(player + thor::game::P62_5_OFF_OBJ_POS_Y))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(player + thor::game::P62_5_OFF_OBJ_POS_X))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P62_5_OFF_OBJ_POS_Y))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P62_5_OFF_OBJ_POS_X))));
    native_jsr(c, 0x06033F1Cu, thor::game::P62_5_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) >= 40) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = player;
    c.r[4] = obj;
    native_jsr(c, 0x06033F2Au, thor::game::P62_5_FUNC_0601B23A);
    st8(obj + thor::game::P62_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    if (static_cast<int16_t>(ld16(obj + thor::game::P62_5_OFF_OBJ_WORD7E)) != 1) {
        c.r[0] = 0u;
        return;
    }
    st16(obj + thor::game::P62_5_OFF_OBJ_WORD7E, 0u);
    st16(obj + thor::game::P62_5_OFF_OBJ_WORD4C, 0u);
    st16(obj + thor::game::P62_5_OFF_OBJ_WORD80, 0x00B4u);
    c.r[0] = 1u;
}

/// @brief Shared projectile-spawn step for `0x060351EC` and `0x0603526C`.
inline void p62_5_spawn_proj_common(
    SH2Context& c, uint32_t base, uint16_t timer,
    uint32_t ret1, uint32_t ret2, uint32_t ret3) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_5_OFF_SUBSTRUCT_D4;
    const uint32_t ptr = ld32(sub + 12u);
    if (static_cast<int16_t>(ld16(ptr)) <= 0) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t b61 = static_cast<uint32_t>(ld8(obj + thor::game::P62_5_OFF_OBJ_BYTE61));
    const uint32_t proj_id = (b61 << 11) + base;
    c.r[5] = obj;
    c.r[4] = ptr;
    native_jsr(c, ret1, thor::game::P62_5_FUNC_0601B488);
    c.r[6] = proj_id;
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, ret2, thor::game::P62_5_FUNC_06034B58);
    const uint32_t next_state = thor::game::p62_5_sub_state_from_flags(static_cast<int8_t>(ld8(sub)));
    c.r[6] = thor::game::P62_5_TBL_060856EC;
    c.r[5] = next_state;
    c.r[4] = obj;
    native_jsr(c, ret3, thor::game::P62_5_FUNC_0601BF98);
    st16(obj + thor::game::P62_5_OFF_OBJ_WORD80, timer);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060351EC`.
inline void p62_5_f_060351EC(SH2Context& c) {
    p62_5_spawn_proj_common(c, 0x00017000u, 42u, 0x06035226u, 0x0603522Eu, 0x06035256u);
}

/// @brief Native override for `0x0603526C`.
inline void p62_5_f_0603526C(SH2Context& c) {
    p62_5_spawn_proj_common(c, 0x0001A000u, 80u, 0x060352A6u, 0x060352AEu, 0x060352D6u);
}

/// @brief Native override for `0x0600E1EC`.
inline void p62_5_f_0600E1EC(SH2Context& c) {
    const uint32_t handle = c.r[4];
    const uint32_t offset_and_size = c.r[5];
    const uint32_t buf = c.r[6];
    const uint32_t start_sec = (offset_and_size & 0xFFF80000u) >> 19;
    c.r[6] = 0u;
    c.r[5] = start_sec;
    c.r[4] = handle;
    native_jsr(c, 0x0600E216u, thor::game::P62_5_FUNC_060784B4);
    if (static_cast<int32_t>(c.r[0]) < 0) {
        c.r[4] = 8u;
        native_jsr(c, 0x0600E21Eu, thor::game::P62_5_FUNC_0600E428);
    }
    const uint32_t byte_len = offset_and_size & 0x0007FFFFu;
    const uint32_t sec_cnt = thor::game::p62_5_bytes_to_sectors(byte_len);
    c.r[7] = byte_len;
    c.r[6] = buf;
    c.r[5] = sec_cnt;
    c.r[4] = handle;
    native_jsr(c, 0x0600E238u, thor::game::P62_5_FUNC_060787A4);
    const uint32_t res = c.r[0];
    if (static_cast<int32_t>(res) < 0) {
        st32(thor::game::P62_5_ADDR_06082E10 + 0u, handle);
        st32(thor::game::P62_5_ADDR_06082E10 + 4u, offset_and_size);
        st32(thor::game::P62_5_ADDR_06082E10 + 8u, buf);
        st32(thor::game::P62_5_ADDR_06082E10 + 12u, sec_cnt);
        st32(thor::game::P62_5_ADDR_06082E10 + 16u, byte_len);
        st32(thor::game::P62_5_ADDR_06082E10 + 20u, res);
        c.r[4] = 9u;
        native_jsr(c, 0x0600E25Cu, thor::game::P62_5_FUNC_0600E428);
    }
    c.r[0] = res;
}

/// @brief Native override for `0x06034D58`.
inline void p62_5_f_06034D58(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P62_5_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
    c.r[4] = 40u;
    native_jsr(c, 0x06034D76u, thor::game::P62_5_FUNC_0600406C);
    const uint32_t dist_lim = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[7] = 0x00B4u;
    c.r[6] = dist_lim;
    c.r[5] = other;
    c.r[4] = obj;
    native_jsr(c, 0x06034D8Au, thor::game::P62_5_FUNC_0601BB50);
    c.r[15] += 4u;
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = other;
    c.r[4] = obj;
    native_jsr(c, 0x06034D96u, thor::game::P62_5_FUNC_06034DDA);
    if (c.r[0] != 0u) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    const int16_t z1 = static_cast<int16_t>(ld16(obj + thor::game::P62_5_OFF_OBJ_POS_Z16));
    const int16_t z2 = static_cast<int16_t>(ld16(other + thor::game::P62_5_OFF_OBJ_POS_Z16));
    const int32_t dz = thor::game::p62_5_abs_diff_i16(z1, z2);
    if (dz > static_cast<int16_t>(ld16(obj + thor::game::P62_5_OFF_OBJ_HALF_Z))) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = other;
    c.r[4] = obj;
    native_jsr(c, 0x06034DC2u, thor::game::P62_5_FUNC_06034E32);
    if (static_cast<int32_t>(c.r[0]) < 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[0] += 1u;
}

/// @brief Dispatch P62 Packet-5 native overrides (`12` functions).
inline bool handle_p62_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600E1ECu: p62_5_f_0600E1EC(c); return true;
        case 0x0600E26Eu: p62_5_f_0600E26E(c); return true;
        case 0x06033ED8u: p62_5_f_06033ED8(c); return true;
        case 0x06034D58u: p62_5_f_06034D58(c); return true;
        case 0x060351ECu: p62_5_f_060351EC(c); return true;
        case 0x0603526Cu: p62_5_f_0603526C(c); return true;
        case 0x06043146u: p62_5_f_06043146(c); return true;
        case 0x0604A860u: p62_5_f_0604A860(c); return true;
        case 0x0604C67Au: p62_5_f_0604C67A(c); return true;
        case 0x06066F4Cu: p62_5_f_06066F4C(c); return true;
        case 0x06067294u: p62_5_f_06067294(c); return true;
        case 0x0606B260u: p62_5_f_0606B260(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
