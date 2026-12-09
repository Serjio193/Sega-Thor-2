#pragma once
/**
 * @file oth2_native_game_p59_3.hpp
 * @brief Direct-call native overrides for P59 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E30EA`, `0x002E409C`, `0x002E7588`, `0x0600FAE4`, `0x06029AF4`,
 * `0x0602BA9C`, `0x0602D8D4`, `0x060405D8`, `0x06049FA6`, `0x06052B30`,
 * `0x06060DC2`, `0x06060ECC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p59_0th2_3.hpp"

namespace thor::probe {

/// @brief Shared bitmask check-and-clear helper for `0x06029AF4`, `0x0602BA9C`, `0x0602D8D4`.
inline void p59_3_check_and_clear_bits(
    SH2Context& c, uint32_t sub_off, uint32_t ret1, uint32_t ret2) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P59_3_OFF_SUBSTRUCT_D4;
    c.r[4] = other;
    native_jsr(c, ret1, thor::game::P59_3_FUNC_060182CA);
    const uint32_t probe_a = c.r[0];
    if ((ld32(thor::game::P59_3_ADDR_060917CC) & 0x00800000u) == 0u) {
        return;
    }
    if (probe_a == 2u || probe_a == 4u) {
        return;
    }
    const uint32_t probe_b = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + sub_off)));
    if (probe_b == 2u || probe_b == 4u) {
        return;
    }
    if (probe_a == 0u && probe_b == 0u) {
        native_jsr(c, ret2, thor::game::P59_3_FUNC_060192C0);
        const int32_t h = static_cast<int16_t>(c.r[0]);
        if (h <= static_cast<int16_t>(ld16(obj + thor::game::P59_3_OFF_OBJ_POS_Z))) {
            return;
        }
        const int32_t rel_z = static_cast<int16_t>(ld16(other + thor::game::P59_3_OFF_OBJ_POS_Z))
            - static_cast<int16_t>(ld16(other + 12u));
        if (h <= rel_z) {
            return;
        }
    }
    uint32_t keep = 1u;
    uint32_t bit = 2u;
    for (int32_t i = 19; i > 0; --i) {
        if (i != 19) {
            SH2_POLL(c);
        }
        if ((ld32(thor::game::P59_3_ADDR_060917CC) & bit) == 0u) {
            st32(thor::game::P59_3_ADDR_060917CC, ld32(thor::game::P59_3_ADDR_060917CC) & keep);
            st32(thor::game::P59_3_ADDR_060917D0, ld32(thor::game::P59_3_ADDR_060917D0) & keep);
            return;
        }
        keep |= bit;
        bit <<= 1;
    }
}

/// @brief Native override for `0x06060DC2`.
inline void p59_3_f_06060DC2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_3_OFF_SUBSTRUCT_D4;
    uint32_t actor = thor::game::P59_3_ACTOR_ARRAY_BASE;
    for (int32_t slot = thor::game::P59_3_ACTOR_COUNT; slot > 0; --slot) {
        if (slot != thor::game::P59_3_ACTOR_COUNT) {
            SH2_POLL(c);
            actor += thor::game::P59_3_ACTOR_STRIDE;
        }
        if (static_cast<int16_t>(ld16(actor)) != 12) {
            continue;
        }
        if (static_cast<int16_t>(ld16(actor + thor::game::P59_3_OFF_OBJ_WORD4C)) == 5) {
            continue;
        }
        c.r[7] = 34u;
        c.r[6] = 16u;
        c.r[5] = actor;
        c.r[4] = obj;
        native_jsr(c, 0x06060DFCu, thor::game::P59_3_FUNC_06018DB4);
        if (c.r[0] == 0u) {
            continue;
        }
        if (static_cast<int16_t>(ld16(obj + thor::game::P59_3_OFF_OBJ_POS_Z))
            != static_cast<int16_t>(ld16(actor + thor::game::P59_3_OFF_OBJ_POS_Z))) {
            continue;
        }
        const uint32_t w18 = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 18u)));
        native_jsr(c, 0x06060E12u, thor::game::P59_3_FUNC_06009F44);
        const uint32_t thresh = (c.r[0] & 7u) + 6u;
        if (w18 >= thresh) {
            st16(obj + thor::game::P59_3_OFF_OBJ_WORD4C, 4u);
            st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 17u);
        } else {
            st16(obj + thor::game::P59_3_OFF_OBJ_WORD4C, 29u);
            st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 9u);
            st16(sub + 20u, 240u);
            st16(sub + 18u, static_cast<uint16_t>(static_cast<int16_t>(w18) + 1));
            st16(actor, 0u);
        }
        st16(sub + 26u, 1u);
        return;
    }
}

/// @brief Native override for `0x06052B30`.
inline void p59_3_f_06052B30(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint32_t obj = c.r[5];
    if ((static_cast<int8_t>(ld8(obj + thor::game::P59_3_OFF_OBJ_BYTE64)) & 2) != 0) {
        return;
    }
    const uint32_t sub = arg0 + thor::game::P59_3_OFF_SUBSTRUCT_D4;
    c.r[15] -= 12u;
    c.r[5] = obj;
    c.r[4] = arg0;
    native_jsr(c, 0x06052B54u, thor::game::P59_3_FUNC_0601B488);
    const int32_t ang = static_cast<int16_t>(c.r[0]);
    c.r[4] = static_cast<uint32_t>(ang);
    native_jsr(c, 0x06052B5Eu, thor::game::P59_3_FUNC_0601B18C);
    st8(obj + thor::game::P59_3_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(arg0 + thor::game::P59_3_OFF_OBJ_WORD6C)));
    c.r[4] = 0x00031000u;
    native_jsr(c, 0x06052B6Eu, thor::game::P59_3_FUNC_06004076);
    c.r[6] = c.r[0];
    c.r[5] = static_cast<uint32_t>(ang);
    c.r[4] = obj;
    native_jsr(c, 0x06052B78u, thor::game::P59_3_FUNC_0601B6E2);

    int32_t dir = static_cast<int16_t>(ld16(sub + 12u));
    const int32_t w14 = static_cast<int16_t>(ld16(sub + 14u));
    if (w14 > 0x0096 && w14 <= -30) {
        dir += 0x00B4;
        if (dir > 0x00B4) {
            dir -= 0x0168;
        }
    }
    const uint32_t out_buf = c.r[15] + 4u;
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 16u))) << 8;
    c.r[5] = static_cast<uint32_t>(dir);
    c.r[4] = out_buf;
    native_jsr(c, 0x06052BB0u, thor::game::P59_3_FUNC_0601B718);
    st32(obj + thor::game::P59_3_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P59_3_OFF_OBJ_POS_X32) + ld32(out_buf));
    st32(obj + thor::game::P59_3_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P59_3_OFF_OBJ_POS_Y32) + ld32(out_buf + 4u));
    c.r[15] += 12u;
}

/// @brief Native override for `0x06029AF4`.
inline void p59_3_f_06029AF4(SH2Context& c) {
    p59_3_check_and_clear_bits(c, 18u, 0x06029B16u, 0x06029B4Cu);
}

/// @brief Native override for `0x0602BA9C`.
inline void p59_3_f_0602BA9C(SH2Context& c) {
    p59_3_check_and_clear_bits(c, 10u, 0x0602BABEu, 0x0602BAF4u);
}

/// @brief Native override for `0x0602D8D4`.
inline void p59_3_f_0602D8D4(SH2Context& c) {
    p59_3_check_and_clear_bits(c, 24u, 0x0602D8F6u, 0x0602D92Cu);
}

/// @brief Native override for `0x06049FA6`.
inline void p59_3_f_06049FA6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 1u;
    native_jsr(c, 0x06049FB6u, thor::game::P59_3_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    const int32_t tx = static_cast<int16_t>(ld16(target + thor::game::P59_3_OFF_OBJ_POS_X));
    const int32_t ty = static_cast<int16_t>(ld16(target + thor::game::P59_3_OFF_OBJ_POS_Y));
    const int32_t ox = static_cast<int16_t>(ld16(obj + thor::game::P59_3_OFF_OBJ_POS_X));
    const int32_t oy = static_cast<int16_t>(ld16(obj + thor::game::P59_3_OFF_OBJ_POS_Y));
    c.r[7] = static_cast<uint32_t>(ty - 64);
    c.r[6] = static_cast<uint32_t>(tx);
    c.r[5] = static_cast<uint32_t>(oy);
    c.r[4] = static_cast<uint32_t>(ox);
    native_jsr(c, 0x06049FCEu, thor::game::P59_3_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) <= 4) {
        st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 3u);
        st16(obj + thor::game::P59_3_OFF_OBJ_WORD80, 0x00F0u);
        st16(obj + thor::game::P59_3_OFF_OBJ_WORD8A, 4u);
        return;
    }
    c.r[5] = static_cast<uint32_t>(tx - ox);
    c.r[4] = static_cast<uint32_t>(ty - oy - 64);
    native_jsr(c, 0x0604A000u, thor::game::P59_3_FUNC_0606BFBC);
    int32_t ang = static_cast<int16_t>(c.r[0]);
    if (ang > 0x00B4) {
        ang -= 0x0168;
    }
    const uint32_t ang_fp = static_cast<uint32_t>(ang) << 16;
    c.r[4] = ang_fp;
    native_jsr(c, 0x0604A014u, thor::game::P59_3_FUNC_06077988);
    const int32_t dx = static_cast<int32_t>(c.r[0] << 4) >> 4;
    st32(obj + thor::game::P59_3_OFF_OBJ_ACC_X,
        ld32(obj + thor::game::P59_3_OFF_OBJ_ACC_X) + static_cast<uint32_t>(dx));
    c.r[4] = ang_fp;
    native_jsr(c, 0x0604A02Cu, thor::game::P59_3_FUNC_06077948);
    const int32_t dy = static_cast<int32_t>(13u * c.r[0]) >> 4;
    st32(obj + thor::game::P59_3_OFF_OBJ_ACC_Y,
        ld32(obj + thor::game::P59_3_OFF_OBJ_ACC_Y) + static_cast<uint32_t>(dy));
}

/// @brief Native override for `0x002E30EA`.
inline void p59_3_f_002E30EA(SH2Context& c) {
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P59_3_ADDR_060886EC)));
    native_jsr(c, 0x002E30F6u, thor::game::P59_3_FUNC_0600B692);
    int32_t val = static_cast<int16_t>(c.r[0]);
    if (val < 0) {
        val = static_cast<int16_t>(ld16(thor::game::P59_3_ADDR_060886EC));
    }
    int32_t floor_num = 2 - ((val & 0x00F0) >> 4);
    int32_t is_b = 0;
    if (floor_num <= 0) {
        is_b = 1;
        floor_num = 1 - floor_num;
    }
    const uint32_t v1 = static_cast<uint32_t>((val & 3) + 1);
    const uint32_t v2 = static_cast<uint32_t>(((val & 12) >> 2) + 1);
    constexpr uint32_t kBuf = thor::game::P59_3_ADDR_002FDF2F;
    st8(kBuf + 3u, 0u);
    st8(kBuf, (is_b != 0) ? 66u : 32u);
    st8(kBuf + 1u, static_cast<uint8_t>(floor_num + 48));
    st8(kBuf + 2u, 70u);
    c.r[6] = 40u;
    c.r[5] = 64u;
    c.r[4] = kBuf;
    native_jsr(c, 0x002E3168u, thor::game::P59_3_FUNC_060051F6);
    st8(kBuf, static_cast<uint8_t>(v1 + 48u));
    st8(kBuf + 1u, 45u);
    st8(kBuf + 2u, static_cast<uint8_t>(v2 + 48u));
    c.r[6] = 40u;
    c.r[5] = 94u;
    c.r[4] = kBuf;
    native_jsr(c, 0x002E3188u, thor::game::P59_3_FUNC_060051F6);
}

/// @brief Native override for `0x002E7588`.
inline void p59_3_f_002E7588(SH2Context& c) {
    uint16_t val = static_cast<uint16_t>(c.r[4]);
    int32_t digits = static_cast<int32_t>(c.r[5]);
    uint16_t w0 = static_cast<uint16_t>(c.r[6]);
    const uint16_t w4 = static_cast<uint16_t>(c.r[7]);
    const uint32_t caller_sp = c.r[15];

    uint16_t div = 1u;
    int32_t rem = static_cast<int16_t>(digits - 1);
    if (rem > 0) {
        do {
            if (rem != static_cast<int16_t>(digits - 1)) {
                SH2_POLL(c);
            }
            rem -= 1;
            const uint32_t t = static_cast<uint32_t>(div);
            div = static_cast<uint16_t>(((t << 2) + t) << 1);
        } while (static_cast<int16_t>(rem) > 0);
    }

    while (static_cast<int16_t>(digits) > 0) {
        const uint32_t div_u = static_cast<uint16_t>(div);
        uint32_t digit = 48u;
        if (static_cast<uint32_t>(val) >= div_u) {
            do {
                if (digit != 48u) {
                    SH2_POLL(c);
                }
                val = static_cast<uint16_t>(val - div);
                ++digit;
            } while (static_cast<uint32_t>(val) >= div_u);
        }
        c.r[4] = div_u;
        native_jsr(c, 0x002E75DEu, thor::game::P59_3_FUNC_002E7740);
        const uint32_t slot = c.r[0];
        if (slot == 0u) {
            return;
        }
        c.r[6] = static_cast<uint32_t>(static_cast<int8_t>(ld8(caller_sp + 3u)));
        c.r[5] = digit;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(slot + 2u)));
        native_jsr(c, 0x002E75F0u, thor::game::P59_3_FUNC_002E776C);
        st16(slot, ld16(caller_sp + 6u));
        st16(slot + 4u, w0);
        st16(slot + 6u, w4);
        w0 = static_cast<uint16_t>(w0 + 8u);
        digits -= 1;
        c.r[0] = 10u;
        c.r[1] = div_u;
        native_jsr(c, 0x002E7612u, thor::game::P59_3_FUNC_0606DD04);
        div = static_cast<uint16_t>(c.r[0]);
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x0600FAE4`.
inline void p59_3_f_0600FAE4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    st16(ld32(thor::game::P59_3_ADDR_06094F48) + 16u, 0x03E8u);
    if ((static_cast<int8_t>(ld8(obj + thor::game::P59_3_OFF_OBJ_BYTE5)) & 1) == 0) {
        return;
    }
    st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 34u);
    const int16_t w4c = static_cast<int16_t>(ld16(obj + thor::game::P59_3_OFF_OBJ_WORD4C));
    st16(obj + thor::game::P59_3_OFF_OBJ_WORD4C, (w4c == 36) ? 40u : 41u);
    const int8_t ev = static_cast<int8_t>(ld8(thor::game::P59_3_ADDR_06088702));
    if (ev >= 1 && ev <= 3) {
        st8(thor::game::P59_3_ADDR_060917B6, 0u);
        st8(thor::game::P59_3_ADDR_06088B0C, 0u);
        st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 35u);
        st16(obj + thor::game::P59_3_OFF_OBJ_WORD72, 1u);
        c.r[4] = static_cast<uint32_t>(ev);
        native_jsr(c, 0x0600FB62u, thor::game::P59_3_FUNC_0601443A);
        st8(thor::game::P59_3_ADDR_06094F4E, ld8(thor::game::P59_3_ADDR_06088702));
        st8(thor::game::P59_3_ADDR_06088702, 0u);
        return;
    }
    st16(obj + thor::game::P59_3_OFF_OBJ_WORD80, 0x0258u);
    c.r[5] = thor::game::P59_3_ADDR_060D3D18;
    c.r[4] = thor::game::P59_3_ADDR_002C0ED0;
    native_jsr(c, 0x0600FB7Cu, thor::game::P59_3_FUNC_06004108);
    st16(thor::game::P59_3_ADDR_06094F54, 0u);
}

/// @brief Native override for `0x060405D8`.
inline void p59_3_f_060405D8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P59_3_OFF_SUBSTRUCT_D4;
    const uint32_t parent = ld32(sub + 8u);
    if (parent != 0u && static_cast<int32_t>(ld32(parent + thor::game::P59_3_OFF_OBJ_LONG_BC)) >= 0) {
        st16(sub + 38u, ld16(parent + thor::game::P59_3_OFF_OBJ_POS_Z));
    } else if (static_cast<int32_t>(ld32(obj + thor::game::P59_3_OFF_OBJ_LONG_BC)) >= 0) {
        c.r[4] = obj;
        native_jsr(c, 0x0604060Cu, thor::game::P59_3_FUNC_060182CA);
        c.r[6] = c.r[0] & 1u;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_3_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P59_3_OFF_OBJ_POS_X)));
        native_jsr(c, 0x0604061Cu, thor::game::P59_3_FUNC_0601BE92);
        st16(sub + 38u, static_cast<uint16_t>(c.r[0]));
    }
    const int32_t cur_z = static_cast<int16_t>(ld16(obj + thor::game::P59_3_OFF_OBJ_POS_Z));
    const int32_t target_z = static_cast<int16_t>(ld16(sub + 38u));
    const int32_t next_vel = thor::game::p59_3_step_z_vel(
        cur_z, target_z, static_cast<int32_t>(ld32(sub + 12u)));
    st32(sub + 12u, static_cast<uint32_t>(next_vel));
    st32(obj + thor::game::P59_3_OFF_OBJ_VEL_Z2,
        ld32(obj + thor::game::P59_3_OFF_OBJ_VEL_Z2) + static_cast<uint32_t>(next_vel));
}

/// @brief Native override for `0x002E409C`.
inline void p59_3_f_002E409C(SH2Context& c) {
    uint32_t tx = 0u;
    uint32_t ty = 0u;
    const int8_t b_a = static_cast<int8_t>(ld8(thor::game::P59_3_ADDR_002FDF38));
    thor::game::p59_3_hud_tile_xy(b_a, tx, ty);
    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[7] = 24u;
    c.r[6] = 24u;
    c.r[5] = ty;
    c.r[4] = tx;
    native_jsr(c, 0x002E40D6u, thor::game::P59_3_FUNC_060053E4);

    const int8_t b_a2 = static_cast<int8_t>(ld8(thor::game::P59_3_ADDR_002FDF38));
    thor::game::p59_3_hud_tile_xy(b_a2, tx, ty);
    c.r[6] = static_cast<uint32_t>(b_a2);
    c.r[5] = ty;
    c.r[4] = tx;
    native_jsr(c, 0x002E4104u, thor::game::P59_3_FUNC_060052F6);

    const int8_t b_b = static_cast<int8_t>(ld8(thor::game::P59_3_ADDR_002FD463));
    thor::game::p59_3_hud_tile_xy(b_b, tx, ty);
    c.r[15] -= 4u;
    st32(c.r[15], 3u);
    c.r[7] = 24u;
    c.r[6] = 24u;
    c.r[5] = ty;
    c.r[4] = tx;
    native_jsr(c, 0x002E4134u, thor::game::P59_3_FUNC_060053E4);

    st8(thor::game::P59_3_ADDR_002FDF38, static_cast<uint8_t>(b_b));
    c.r[15] += 8u;
}

/// @brief Native override for `0x06060ECC`.
inline void p59_3_f_06060ECC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t arg2 = c.r[6];
    const uint32_t sub = obj + thor::game::P59_3_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x06060EE6u, thor::game::P59_3_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        return;
    }
    const int32_t w88 = static_cast<int16_t>(ld16(obj + thor::game::P59_3_OFF_OBJ_WORD58));
    c.r[0] = 5u;
    native_jsr(c, 0x06060EF8u, thor::game::P59_3_FUNC_0606DD04);
    c.r[7] = c.r[0];
    c.r[6] = static_cast<uint32_t>(((w88 < 0) ? (w88 + 7) : w88) >> 3);
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x06060F0Eu, thor::game::P59_3_FUNC_06018DB4);
    if (c.r[0] == 0u) {
        return;
    }
    if (arg2 == 3u) {
        st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 16u);
        st16(obj + thor::game::P59_3_OFF_OBJ_WORD4C, 35u);
    } else {
        st16(obj + thor::game::P59_3_OFF_OBJ_WORD7E, 15u);
        if (arg2 == 0u) {
            c.r[6] = 32u;
            c.r[5] = 1u;
            c.r[4] = obj;
            native_jsr(c, 0x06060F3Cu, thor::game::P59_3_FUNC_06013924);
            st16(obj + thor::game::P59_3_OFF_OBJ_WORD4C,
                (static_cast<int32_t>(arg1) > 0) ? 18u : 19u);
        } else {
            st16(obj + thor::game::P59_3_OFF_OBJ_WORD4C,
                (static_cast<int32_t>(arg1) > 0) ? 20u : 21u);
        }
    }
    st16(sub + 26u, 1u);
}

/// @brief Dispatch P59 Packet-3 native overrides (`12` functions).
inline bool handle_p59_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E30EAu: p59_3_f_002E30EA(c); return true;
        case 0x002E409Cu: p59_3_f_002E409C(c); return true;
        case 0x002E7588u: p59_3_f_002E7588(c); return true;
        case 0x0600FAE4u: p59_3_f_0600FAE4(c); return true;
        case 0x06029AF4u: p59_3_f_06029AF4(c); return true;
        case 0x0602BA9Cu: p59_3_f_0602BA9C(c); return true;
        case 0x0602D8D4u: p59_3_f_0602D8D4(c); return true;
        case 0x060405D8u: p59_3_f_060405D8(c); return true;
        case 0x06049FA6u: p59_3_f_06049FA6(c); return true;
        case 0x06052B30u: p59_3_f_06052B30(c); return true;
        case 0x06060DC2u: p59_3_f_06060DC2(c); return true;
        case 0x06060ECCu: p59_3_f_06060ECC(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
