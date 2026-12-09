#pragma once
/**
 * @file oth2_native_game_p64_3.hpp
 * @brief Direct-call native overrides for P64 Packet-3 game functions (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602D73C`, `0x06016F70`, `0x0600D708`, `0x06015C98`,
 * `0x002EAC14`, `0x0605BD00`, `0x0600B0F4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p64_0th2_3.hpp"

namespace thor::probe {

/// @brief Shared 2-actor probe loop for `0x0602D73C`.
inline bool p64_3_try_pair_probe(
    SH2Context& c, uint32_t obj, uint32_t sub,
    uint32_t probe_fn, uint32_t ret_probe, uint32_t ret_dir, uint32_t ret_move, uint32_t xor_dir) {
    uint32_t actor = thor::game::P64_3_ARR_06088D14;
    for (int32_t count = 2; count > 0; --count) {
        if (count != 2) {
            SH2_POLL(c);
        }
        c.r[5] = actor;
        c.r[4] = obj;
        native_jsr(c, ret_probe, probe_fn);
        if (c.r[0] != 0u) {
            c.r[5] = actor;
            c.r[4] = obj;
            native_jsr(c, ret_dir, thor::game::P64_3_FUNC_0601B23A);
            st8(obj + thor::game::P64_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0] ^ xor_dir));
            c.r[5] = 0x00018000u;
            c.r[4] = obj;
            native_jsr(c, ret_move, thor::game::P64_3_FUNC_0601980E);
            st16(obj + thor::game::P64_3_OFF_OBJ_WORD7E, 16u);
            st16(obj + thor::game::P64_3_OFF_OBJ_WORD4C, 1u);
            st16(sub + 16u, 60u);
            st32(sub, actor);
            return true;
        }
        actor += 0x114u;
    }
    return false;
}

/// @brief Native override for `0x0602D73C`.
inline void p64_3_f_0602D73C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P64_3_OFF_SUBSTRUCT_D4;
    if (p64_3_try_pair_probe(
            c, obj, sub, thor::game::P64_3_FUNC_0602D954,
            0x0602D768u, 0x0602D774u, 0x0602D782u, 0u)) {
        c.r[0] = 1u;
        return;
    }
    if (p64_3_try_pair_probe(
            c, obj, sub, thor::game::P64_3_FUNC_0602D9C0,
            0x0602D7AEu, 0x0602D7BAu, 0x0602D7CAu, 2u)) {
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06016F70` (directional hitbox scan over 48 actors).
inline void p64_3_f_06016F70(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int32_t dir = static_cast<int8_t>(ld8(obj + thor::game::P64_3_OFF_OBJ_BYTE5C));
    const uint32_t tbl = thor::game::P64_3_TBL_06082576 + static_cast<uint32_t>(dir << 2);
    const int32_t px = static_cast<int16_t>(ld16(obj + thor::game::P64_3_OFF_OBJ_POS_X));
    const int32_t py = static_cast<int16_t>(ld16(obj + thor::game::P64_3_OFF_OBJ_POS_Y));
    const int32_t pz = static_cast<int16_t>(ld16(obj + thor::game::P64_3_OFF_OBJ_POS_Z));

    const int16_t min_x = static_cast<int16_t>(px + static_cast<int8_t>(ld8(tbl)));
    const int16_t max_x = static_cast<int16_t>(px + static_cast<int8_t>(ld8(tbl + 1u)));
    const int16_t min_y = static_cast<int16_t>(py + static_cast<int8_t>(ld8(tbl + 2u)));
    const int16_t max_y = static_cast<int16_t>(py + static_cast<int8_t>(ld8(tbl + 3u)));
    const int16_t min_z = static_cast<int16_t>(pz + static_cast<int8_t>(ld8(obj + thor::game::P64_3_OFF_OBJ_BOX_Z0)));
    const int16_t max_z = static_cast<int16_t>(pz + static_cast<int16_t>(ld16(obj + thor::game::P64_3_OFF_OBJ_BOX_Z1)));

    uint32_t actor = thor::game::P64_3_ARR_06088D14;
    for (int32_t i = 0; i < 48; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        if (static_cast<int16_t>(ld16(actor)) > 0 &&
            static_cast<int8_t>(ld8(actor + thor::game::P64_3_OFF_OBJ_BYTE95)) != 0 &&
            actor != obj) {
            const int32_t ax = static_cast<int16_t>(ld16(actor + thor::game::P64_3_OFF_OBJ_POS_X));
            const int32_t ay = static_cast<int16_t>(ld16(actor + thor::game::P64_3_OFF_OBJ_POS_Y));
            const int32_t az = static_cast<int16_t>(ld16(actor + thor::game::P64_3_OFF_OBJ_POS_Z));
            if (min_x < ax + static_cast<int8_t>(ld8(actor + thor::game::P64_3_OFF_OBJ_BOX_X1)) &&
                max_x > ax + static_cast<int8_t>(ld8(actor + thor::game::P64_3_OFF_OBJ_BOX_X0)) &&
                min_y < ay + static_cast<int8_t>(ld8(actor + thor::game::P64_3_OFF_OBJ_BOX_Y1)) &&
                max_y > ay + static_cast<int8_t>(ld8(actor + thor::game::P64_3_OFF_OBJ_BOX_Y0)) &&
                min_z < az + static_cast<int16_t>(ld16(actor + thor::game::P64_3_OFF_OBJ_BOX_Z1)) &&
                max_z > az + static_cast<int8_t>(ld8(actor + thor::game::P64_3_OFF_OBJ_BOX_Z0))) {
                c.r[0] = actor;
                return;
            }
        }
        actor += 0x114u;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0600D708` (emit VDP1 sprite command from frame table).
inline void p64_3_f_0600D708(SH2Context& c) {
    const int32_t idx = static_cast<int16_t>(c.r[4]);
    if (idx > static_cast<int16_t>(ld16(thor::game::P64_3_ADDR_202C1ED0))) {
        return;
    }
    const int8_t flip_arg = static_cast<int8_t>(c.r[5]);
    const uint16_t px = static_cast<uint16_t>(c.r[6]);
    const uint16_t py = static_cast<uint16_t>(c.r[7]);
    const uint16_t arg4 = ld16(c.r[15] + 2u);
    const uint16_t arg5 = ld16(c.r[15] + 6u);

    const uint32_t entry = thor::game::P64_3_ADDR_002C1ED6 +
                           ld16(thor::game::P64_3_ADDR_202C1ED2 + static_cast<uint32_t>(idx << 1));
    const uint16_t w0 = ld16(entry);
    const uint8_t b2 = ld8(entry + 2u);
    const uint8_t b3 = ld8(entry + 3u);
    const uint16_t w4 = ld16(entry + 4u);
    const int8_t flag2 = static_cast<int8_t>(ld16(entry + 6u) & 2u);

    uint32_t cmd4 = static_cast<uint32_t>(w4 & 0x0Fu) << 4;
    cmd4 += (flag2 != 0) ? 0x3200u : 0x2200u;

    const uint32_t cmd_ptr = ld32(thor::game::P64_3_ADDR_0609650C);
    st16(cmd_ptr, thor::game::p64_3_vdp1_cmd0(b2));
    st16(cmd_ptr + 4u, (flip_arg != 0) ? 0x0180u : 0x0080u);
    st16(cmd_ptr + 6u, static_cast<uint16_t>(cmd4));
    st16(cmd_ptr + 8u, static_cast<uint16_t>(w0 + 0x1080u));
    st16(cmd_ptr + 10u, static_cast<uint16_t>((static_cast<uint32_t>(b2 & 0x3Fu) << 8) + b3));
    st16(cmd_ptr + 12u, px);
    st16(cmd_ptr + 14u, py);
    st16(cmd_ptr + 20u, arg4);
    st16(cmd_ptr + 22u, arg5);

    const int16_t count = static_cast<int16_t>(ld16(thor::game::P64_3_ADDR_0609651C));
    if (count < 0x01CC) {
        st32(thor::game::P64_3_ADDR_0609650C, cmd_ptr + 32u);
        st16(thor::game::P64_3_ADDR_0609651C, static_cast<uint16_t>(count + 1));
    }
}

/// @brief Native override for `0x06015C98`.
inline void p64_3_f_06015C98(SH2Context& c) {
    const uint32_t src_obj = c.r[4];
    const uint32_t dst_obj = c.r[5];
    const uint32_t arg6_ptr = c.r[6];
    const uint32_t arg7_ptr = c.r[7];
    const int32_t arg4_b = static_cast<int8_t>(ld8(c.r[15] + 3u));

    c.r[5] = 15u;
    c.r[4] = dst_obj;
    native_jsr(c, 0x06015CB2u, thor::game::P64_3_FUNC_060146A0);
    st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD7A, 0x4880u);
    st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD7C, 0x0200u);
    c.r[5] = thor::game::P64_3_ADDR_002C2ED0;
    c.r[4] = dst_obj;
    native_jsr(c, 0x06015CC6u, thor::game::P64_3_FUNC_060147D4);

    const uint16_t scale_w = ld16(src_obj + thor::game::P64_3_OFF_OBJ_WORD5A);
    const int32_t scale_s = static_cast<int16_t>(scale_w);
    st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD58, scale_w);
    st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD5A, scale_w);

    c.r[5] = static_cast<uint32_t>(scale_s);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD26)));
    native_jsr(c, 0x06015CDEu, thor::game::P64_3_FUNC_0600406C);
    st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD26, static_cast<uint16_t>(c.r[0]));

    c.r[5] = static_cast<uint32_t>(scale_s);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD28)));
    native_jsr(c, 0x06015CF0u, thor::game::P64_3_FUNC_0600406C);
    st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD28, static_cast<uint16_t>(c.r[0]));

    st32(dst_obj + thor::game::P64_3_OFF_OBJ_POS_X, ld32(src_obj + thor::game::P64_3_OFF_OBJ_POS_X));
    st32(dst_obj + thor::game::P64_3_OFF_OBJ_POS_Y, ld32(src_obj + thor::game::P64_3_OFF_OBJ_POS_Y));

    c.r[5] = static_cast<uint32_t>(scale_s);
    c.r[4] = static_cast<uint32_t>(arg4_b) << 16;
    native_jsr(c, 0x06015D0Cu, thor::game::P64_3_FUNC_06004076);
    st32(dst_obj + thor::game::P64_3_OFF_OBJ_POS_Z,
         c.r[0] + ld32(src_obj + thor::game::P64_3_OFF_OBJ_POS_Z));
    st16(dst_obj + thor::game::P64_3_OFF_OBJ_WORD2A,
         ld16(dst_obj + thor::game::P64_3_OFF_OBJ_POS_Z));

    c.r[4] = dst_obj;
    native_jsr(c, 0x06015D20u, thor::game::P64_3_FUNC_0600DEDC);
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[4] = dst_obj;
    native_jsr(c, 0x06015D2Au, thor::game::P64_3_FUNC_0600B204);
    c.r[4] = dst_obj;
    native_jsr(c, 0x06015D30u, thor::game::P64_3_FUNC_060078F4);

    const uint32_t ptrs[4] = {arg6_ptr, arg6_ptr + 1u, arg7_ptr, arg7_ptr + 1u};
    const uint32_t rets[4] = {0x06015D3Eu, 0x06015D4Eu, 0x06015D5Au, 0x06015D6Eu};
    const uint32_t dsts[4] = {
        thor::game::P64_3_OFF_OBJ_POS_X32, thor::game::P64_3_OFF_OBJ_POS_Y32,
        thor::game::P64_3_OFF_OBJ_VEL_X32, thor::game::P64_3_OFF_OBJ_VEL_Y32};
    for (int i = 0; i < 4; ++i) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(ptrs[i])))) << 16;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(src_obj + thor::game::P64_3_OFF_OBJ_WORD5A)));
        native_jsr(c, rets[i], thor::game::P64_3_FUNC_06004076);
        st32(dst_obj + dsts[i], c.r[0]);
    }
}

/// @brief Native override for `0x002EAC14` (query backup RAM save slot timestamp).
inline void p64_3_f_002EAC14(SH2Context& c) {
    const uint32_t old_sp = c.r[15];
    const uint32_t sp = old_sp - 44u;
    c.r[15] = sp;

    const uint8_t slot = static_cast<uint8_t>(c.r[4]);
    uint32_t out_str = c.r[5];
    const uint32_t name_buf = thor::game::P64_3_ADDR_002FD504;
    const uint32_t bios_ptr = thor::game::P64_3_PTR_BIOS_06000354;

    if (slot < 3u) {
        st8(name_buf + 10u, static_cast<uint8_t>(c.r[4] + 48u));
        c.r[7] = sp + 8u;
        c.r[6] = 1u;
        c.r[5] = name_buf;
        c.r[4] = 0u;
        native_jsr(c, 0x002EAC44u, ld32(ld32(bios_ptr) + 28u));
    } else {
        st8(name_buf + 10u, static_cast<uint8_t>(c.r[4] + 45u));
        c.r[7] = sp + 8u;
        c.r[6] = 1u;
        c.r[5] = name_buf;
        c.r[4] = 1u;
        native_jsr(c, 0x002EAC60u, ld32(ld32(bios_ptr) + 28u));
    }
    if (c.r[0] != 1u) {
        c.r[0] = 1u;
        c.r[15] = old_sp;
        return;
    }

    c.r[5] = sp;
    c.r[4] = ld32(sp + 32u);
    native_jsr(c, 0x002EAC74u, ld32(ld32(bios_ptr) + 36u));

    uint8_t mon = ld8(sp + 1u);
    if (mon > 9u) {
        st8(out_str++, static_cast<uint8_t>('1'));
        mon = static_cast<uint8_t>(mon - 10u);
    } else {
        st8(out_str++, static_cast<uint8_t>('0'));
    }
    st8(out_str++, static_cast<uint8_t>('0' + mon));
    st8(out_str++, static_cast<uint8_t>('/'));

    const uint8_t seps[3] = {'/', ':', '\0'};
    for (int i = 0; i < 3; ++i) {
        uint8_t val = ld8(sp + static_cast<uint32_t>(2 + i));
        uint8_t tens = 0u;
        while (val >= 10u) {
            val = static_cast<uint8_t>(val - 10u);
            ++tens;
            SH2_POLL(c);
        }
        st8(out_str++, static_cast<uint8_t>('0' + tens));
        st8(out_str++, static_cast<uint8_t>('0' + val));
        st8(out_str++, seps[i]);
    }
    c.r[0] = 0u;
    c.r[15] = old_sp;
}

/// @brief Native override for `0x0605BD00` (spawn particle burst).
inline void p64_3_f_0605BD00(SH2Context& c) {
    const uint32_t parent_obj = c.r[4];
    int32_t count = static_cast<int32_t>(c.r[5]);
    if (count <= 0) {
        return;
    }
    do {
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x0605BD30u, thor::game::P64_3_FUNC_06019344);
        const uint32_t obj = c.r[0];
        if (obj != 0u) {
            c.r[5] = obj;
            c.r[4] = parent_obj;
            native_jsr(c, 0x0605BD3Eu, thor::game::P64_3_FUNC_06019386);
            st8(obj + thor::game::P64_3_OFF_OBJ_BYTE1E, 2u);
            st16(obj + thor::game::P64_3_OFF_SUBSTRUCT_D4 + 14u, 3u);
            st32(obj + thor::game::P64_3_OFF_OBJ_VEL_X32, 0u);
            st32(obj + thor::game::P64_3_OFF_OBJ_VEL_Y32, 0u);
            st32(obj + thor::game::P64_3_OFF_OBJ_VEL_Z, 0u);
            st32(obj + thor::game::P64_3_OFF_OBJ_LONGB0, 0u);
            st32(obj + thor::game::P64_3_OFF_OBJ_LONGAC, 0u);
            st16(obj + thor::game::P64_3_OFF_OBJ_WORD7E, 3u);

            native_jsr(c, 0x0605BD62u, thor::game::P64_3_FUNC_06009F44);
            st16(obj + thor::game::P64_3_OFF_OBJ_WORD4C, static_cast<uint16_t>((c.r[0] & 1u) + 32u));
            st16(obj + thor::game::P64_3_OFF_OBJ_WORD26, 3u);
            st16(obj + thor::game::P64_3_OFF_OBJ_WORD28, 2u);
            st16(obj + thor::game::P64_3_OFF_OBJ_WORD72, ld16(obj + thor::game::P64_3_OFF_OBJ_WORD74));
            st8(obj + thor::game::P64_3_OFF_OBJ_BYTE7,
                static_cast<uint8_t>((ld8(obj + thor::game::P64_3_OFF_OBJ_BYTE7) | 17u) & 247u));

            native_jsr(c, 0x0605BD90u, thor::game::P64_3_FUNC_06009F44);
            const int32_t r2_x = static_cast<int16_t>(c.r[0] & 15u) * 2 - 15;
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(parent_obj + thor::game::P64_3_OFF_OBJ_WORD58)));
            c.r[0] = static_cast<uint32_t>(r2_x + 72);
            native_jsr(c, 0x0605BDA4u, thor::game::P64_3_FUNC_0606DD04);
            const int32_t dx = static_cast<int16_t>(c.r[0]) * static_cast<int16_t>(r2_x);
            st16(obj + thor::game::P64_3_OFF_OBJ_POS_X32,
                 static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P64_3_OFF_OBJ_POS_X32)) + dx));

            native_jsr(c, 0x0605BDB8u, thor::game::P64_3_FUNC_06009F44);
            const uint32_t r2_y = c.r[0] & 3u;
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(parent_obj + thor::game::P64_3_OFF_OBJ_WORD58)));
            c.r[0] = 80u;
            native_jsr(c, 0x0605BDC6u, thor::game::P64_3_FUNC_0606DD04);
            st16(obj + thor::game::P64_3_OFF_OBJ_POS_Y32,
                 static_cast<uint16_t>(ld16(obj + thor::game::P64_3_OFF_OBJ_POS_Y32) + c.r[0] * r2_y + 20u));

            native_jsr(c, 0x0605BDDCu, thor::game::P64_3_FUNC_06009F44);
            const uint32_t r2_z = c.r[0] & 3u;
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(parent_obj + thor::game::P64_3_OFF_OBJ_WORD58)));
            c.r[0] = 80u;
            native_jsr(c, 0x0605BDEAu, thor::game::P64_3_FUNC_0606DD04);
            st16(obj + thor::game::P64_3_OFF_OBJ_WORD34,
                 static_cast<uint16_t>(ld16(obj + thor::game::P64_3_OFF_OBJ_WORD34) + c.r[0] * r2_z + 80u));

            st16(obj + thor::game::P64_3_OFF_OBJ_WORD58, 0x0100u);
            st16(obj + thor::game::P64_3_OFF_OBJ_WORD5A, 0x0100u);
            st16(obj + thor::game::P64_3_OFF_OBJ_WORD80, 0u);
            st16(obj + thor::game::P64_3_OFF_OBJ_WORD8A, 0u);
        }
        --count;
        if (count > 0) {
            SH2_POLL(c);
        }
    } while (count > 0);
}

/// @brief Native override for `0x0600B0F4` (measure 8x11 4bpp glyph horizontal bounds).
inline void p64_3_f_0600B0F4(SH2Context& c) {
    const uint32_t out_min = (c.r[5] != 0u) ? c.r[5] : thor::game::P64_3_ADDR_06093209;
    const uint32_t out_max = (c.r[6] != 0u) ? c.r[6] : thor::game::P64_3_ADDR_0609320A;
    st8(out_min, 8u);
    st8(out_max, 0xFFu);

    uint32_t glyph = thor::game::P64_3_ADDR_FONT_05C1E410 +
                     (((c.r[4] & 0xFFu) - 32u) << 6);
    for (int32_t row = 0; row < 11; ++row) {
        if (row != 0) {
            SH2_POLL(c);
        }
        int8_t min_col = -1;
        int8_t max_col = 0;
        for (int32_t pair = 0; pair < 4; ++pair) {
            const uint8_t b = ld8(glyph++);
            if ((b >> 4) != 0u) {
                if (min_col < 0) {
                    min_col = static_cast<int8_t>(pair * 2);
                }
                max_col = static_cast<int8_t>(pair * 2);
            }
            if ((b & 0x0Fu) != 0u) {
                if (min_col < 0) {
                    min_col = static_cast<int8_t>(pair * 2 + 1);
                }
                max_col = static_cast<int8_t>(pair * 2 + 1);
            }
        }
        if (min_col >= 0) {
            if (min_col < static_cast<int8_t>(ld8(out_min))) {
                st8(out_min, static_cast<uint8_t>(min_col));
            }
            if (max_col > static_cast<int8_t>(ld8(out_max))) {
                st8(out_max, static_cast<uint8_t>(max_col));
            }
        }
    }
    const int8_t final_max = static_cast<int8_t>(ld8(out_max));
    c.r[0] = (final_max < 0)
                 ? 0u
                 : static_cast<uint32_t>(static_cast<int32_t>(final_max) - static_cast<int8_t>(ld8(out_min)) + 1);
}

/// @brief Dispatch P64 Packet-3 native overrides (`7` functions).
inline bool handle_p64_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0602D73Cu: p64_3_f_0602D73C(c); return true;
        case 0x06016F70u: p64_3_f_06016F70(c); return true;
        case 0x0600D708u: p64_3_f_0600D708(c); return true;
        case 0x06015C98u: p64_3_f_06015C98(c); return true;
        case 0x002EAC14u: p64_3_f_002EAC14(c); return true;
        case 0x0605BD00u: p64_3_f_0605BD00(c); return true;
        case 0x0600B0F4u: p64_3_f_0600B0F4(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
