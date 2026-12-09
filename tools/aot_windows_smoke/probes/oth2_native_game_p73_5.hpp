#pragma once
/**
 * @file oth2_native_game_p73_5.hpp
 * @brief Direct-call native overrides for P73 Packet-5 game functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06032214`, `0x06033004`, `0x06014810`, `0x0603D4E2`, `0x0600B4B0`,
 * `0x060525B8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p73_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06032214`.
inline void p73_5_f_06032214(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 17u; c.r[4] = obj;
        native_jsr(c, 0x06032232u, thor::game::P73_5_FUNC_0600B1E6);
        c.r[5] = 32u; c.r[4] = obj;
        native_jsr(c, 0x0603223Au, thor::game::P73_5_FUNC_0601BF08);
        st16(sub + 20u, ld16(obj + thor::game::P73_5_OFF_OBJ_X16));
        const int16_t z_half = static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_Z_POS16)) / 2;
        st16(sub + 22u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_Y16)) - z_half));
        st32(obj + thor::game::P73_5_OFF_OBJ_FIELD_B4, thor::game::P73_5_FUNC_06033194);
        st8(obj + thor::game::P73_5_OFF_OBJ_BYTE5, ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE5) & 0xF7u);
        st8(obj + thor::game::P73_5_OFF_OBJ_BYTE6, ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE6) & 0xBFu);
        st8(obj + thor::game::P73_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE7) & 0xE6u);
        native_jsr(c, 0x0603226Cu, thor::game::P73_5_FUNC_0601B2E4);
        const uint16_t ang = static_cast<uint16_t>(c.r[0]);
        st16(sub + 4u, ang);
        st32(sub + 8u, 0x7B00u);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
        c.r[6] = 0x7B00u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ang)));
        c.r[4] = obj;
        native_jsr(c, 0x06032282u, thor::game::P73_5_FUNC_0601B6EC);
        st16(obj + thor::game::P73_5_OFF_OBJ_WORD80, 20u);
        return;
    }
    if ((ld16(0x06088B0Au) & 7u) == 0u) {
        st8(obj + thor::game::P73_5_OFF_OBJ_BYTE5C,
            static_cast<uint8_t>((ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE5C) + 1u) & 3u));
    }
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P73_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        st16(obj + thor::game::P73_5_OFF_OBJ_WORD80, 40u);
        const int16_t ang = static_cast<int16_t>(ld16(sub + 4u));
        const int32_t target = (ang > 0) ? 0x00B4 : -0x00B4;
        c.r[5] = 8u;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(ang) - target);
        native_jsr(c, 0x060322D6u, thor::game::P73_5_FUNC_0601B274);
        st16(sub + 4u, static_cast<uint16_t>(c.r[0]));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
        c.r[6] = ld32(sub + 8u);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = obj;
        native_jsr(c, 0x060322E8u, thor::game::P73_5_FUNC_0601B6EC);
    }
    uint32_t ref_obj = ld32(obj + thor::game::P73_5_OFF_OBJ_FIELD_C8);
    if (ref_obj != 0u && ld16(ref_obj) == 79u && ld16(ref_obj + thor::game::P73_5_OFF_OBJ_WORD7E) == 25u) {
        ref_obj = 0u;
    }
    if (ld32(obj + thor::game::P73_5_OFF_OBJ_FIELD12) == 0u || ref_obj != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x0603230Eu, thor::game::P73_5_FUNC_060321D4);
        c.r[6] = 0x060856ECu; c.r[5] = 0u; c.r[4] = obj;
        native_jsr(c, 0x0603231Cu, thor::game::P73_5_FUNC_0601BF98);
        st16(obj + thor::game::P73_5_OFF_OBJ_WORD80, 30u);
        return;
    }
    st32(obj + thor::game::P73_5_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P73_5_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P73_5_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P73_5_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32));
    st32(obj + thor::game::P73_5_OFF_OBJ_VEL_Z,
        ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_Z) + 0x0000A800u);
}

/// @brief Native override for `0x06033004`.
inline void p73_5_f_06033004(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x06033012u, thor::game::P73_5_FUNC_0601715E);
    const uint32_t spawn = c.r[0];
    if (spawn == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = spawn; c.r[4] = 79u;
    native_jsr(c, 0x06033020u, thor::game::P73_5_FUNC_060166A2);
    if (c.r[0] != 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = ld16(spawn + thor::game::P73_5_OFF_OBJ_WORD7A);
    c.r[2] = obj;
    c.r[1] = spawn;
    c.r[0] = 0x0114u;
    native_jsr(c, 0x0603304Eu, thor::game::P73_5_FUNC_0606DF28);
    st16(spawn + thor::game::P73_5_OFF_OBJ_WORD7A, static_cast<uint16_t>(c.r[4]));
    st8(spawn + thor::game::P73_5_OFF_OBJ_BYTE7, ld8(spawn + thor::game::P73_5_OFF_OBJ_BYTE7) & 0xEFu);
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
        ld16(obj + thor::game::P73_5_OFF_OBJ_WORD58))));
    c.r[4] = 0xFFEE0000u;
    native_jsr(c, 0x06033062u, thor::game::P73_5_FUNC_06004076);
    c.r[5] = c.r[0]; c.r[4] = spawn;
    native_jsr(c, 0x0603306Au, thor::game::P73_5_FUNC_0601980E);
    st32(spawn + thor::game::P73_5_OFF_OBJ_X16,
        ld32(spawn + thor::game::P73_5_OFF_OBJ_X16) + ld32(spawn + thor::game::P73_5_OFF_OBJ_VEL_X32));
    st32(spawn + thor::game::P73_5_OFF_OBJ_Y16,
        ld32(spawn + thor::game::P73_5_OFF_OBJ_Y16) + ld32(spawn + thor::game::P73_5_OFF_OBJ_VEL_Y32));
    st8(spawn + thor::game::P73_5_OFF_OBJ_BYTE5C, ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE5C) ^ 2u);
    const int16_t s58 = static_cast<int16_t>(static_cast<int16_t>(ld16(spawn + thor::game::P73_5_OFF_OBJ_WORD58)) >> 1);
    const int16_t s5a = static_cast<int16_t>(static_cast<int16_t>(ld16(spawn + thor::game::P73_5_OFF_OBJ_WORD5A)) >> 1);
    st16(spawn + thor::game::P73_5_OFF_OBJ_WORD58, static_cast<uint16_t>(s58));
    st16(spawn + thor::game::P73_5_OFF_OBJ_WORD5A, static_cast<uint16_t>(s5a));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(s58));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_SCALE_X))));
    native_jsr(c, 0x060330A6u, thor::game::P73_5_FUNC_0600406C);
    st16(spawn + thor::game::P73_5_OFF_OBJ_SCALE_X, static_cast<uint16_t>(c.r[0]));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(s5a));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_SCALE_Y))));
    native_jsr(c, 0x060330B8u, thor::game::P73_5_FUNC_0600406C);
    st16(spawn + thor::game::P73_5_OFF_OBJ_SCALE_Y, static_cast<uint16_t>(c.r[0]));
    c.r[4] = spawn;
    native_jsr(c, 0x060330C4u, thor::game::P73_5_FUNC_0600DEDC);
    const int16_t w74 = static_cast<int16_t>(static_cast<int16_t>(ld16(spawn + thor::game::P73_5_OFF_OBJ_WORD74)) >> 2);
    st16(spawn + thor::game::P73_5_OFF_OBJ_WORD74, static_cast<uint16_t>(w74));
    st16(spawn + thor::game::P73_5_OFF_OBJ_WORD72, static_cast<uint16_t>(w74));
    st16(spawn + thor::game::P73_5_OFF_OBJ_WORD78, 0u);
    st8(spawn + thor::game::P73_5_OFF_OBJ_BYTE61, 0u);
    const uint32_t ssub = spawn + thor::game::P73_5_OFF_SUBSTRUCT_D4;
    const int32_t w58_s = static_cast<int16_t>(ld16(spawn + thor::game::P73_5_OFF_OBJ_WORD58));
    st16(ssub + 6u, static_cast<uint16_t>(w58_s - ((w58_s - 0x0100) / 2)));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(spawn + thor::game::P73_5_OFF_OBJ_BYTE5C))));
    native_jsr(c, 0x06033100u, thor::game::P73_5_FUNC_0601B1BA);
    c.r[5] = 40u; c.r[4] = c.r[0];
    native_jsr(c, 0x06033108u, thor::game::P73_5_FUNC_0601B274);
    st16(ssub + 4u, static_cast<uint16_t>(c.r[0]));
    const uint32_t spd = 0x00017000u + (static_cast<uint32_t>(ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE61)) << 11);
    st32(ssub + 8u, spd);
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ssub + 6u))));
    c.r[6] = spd;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ssub + 4u))));
    c.r[4] = spawn;
    native_jsr(c, 0x0603312Cu, thor::game::P73_5_FUNC_0601B6EC);
    st8(ssub, ld8(ssub) | 8u);
    st16(ssub + 2u, ld16(spawn + thor::game::P73_5_OFF_OBJ_WORD78));
    c.r[5] = 0x0003C000u; c.r[4] = spawn;
    native_jsr(c, 0x0603313Eu, thor::game::P73_5_FUNC_06031BB4);
    const uint32_t osub = obj + thor::game::P73_5_OFF_SUBSTRUCT_D4;
    const int16_t w24 = static_cast<int16_t>(ld16(osub + 24u) - 1u);
    st16(osub + 24u, static_cast<uint16_t>(w24));
    c.r[0] = (w24 > 0) ? 1u : 0u;
}

/// @brief Native override for `0x06014810` (audio/SCSP bank CD load & init).
inline void p73_5_f_06014810(SH2Context& c) {
    const uint32_t sp = c.r[15] - 24u;
    c.r[15] = sp;
    c.r[4] = ld32(0x06083C40u);
    native_jsr(c, 0x0601482Cu, thor::game::P73_5_FUNC_0600A17C);
    st32(0x0609503Cu, c.r[0]);
    st8(0x06082E0Cu, 20u);
    st32(sp + 4u, 0x060B3D18u);
    c.r[6] = 0x060B3D18u; c.r[5] = 0x63D4u; c.r[4] = ld32(0x0609503Cu);
    native_jsr(c, 0x06014840u, thor::game::P73_5_FUNC_0600A1EC);
    st8(0x06082E0Cu, 21u);
    st32(sp, 0x060D3D18u);
    c.r[6] = 0x060D3D18u; c.r[5] = 0x0068003Au; c.r[4] = ld32(0x0609503Cu);
    native_jsr(c, 0x0601484Eu, thor::game::P73_5_FUNC_0600A1EC);
    st8(0x06082E0Cu, 99u);
    st32(sp + 8u, ld32(sp + 4u));
    st16(sp + 12u, 0x63D4u);
    st32(sp + 16u, ld32(sp));
    st16(sp + 20u, 29u);
    c.r[4] = sp + 8u;
    native_jsr(c, 0x0601486Cu, thor::game::P73_5_FUNC_0607998C);
    st8(0x25A004E1u, ld8(0x25A004E1u) | 0x80u);
    st8(0x25A004E0u, ld8(0x25A004E0u) & 0x7Fu);
    st8(0x06083C84u, 8u);
    st8(0x06083C86u, 0u);
    auto spin_wait = [&]() {
        for (int32_t i = 0x200; i > 0; i -= 2) {
            st32(0x06096504u, static_cast<uint32_t>(i));
            st32(0x06096504u, static_cast<uint32_t>(i - 1));
            SH2_POLL(c);
        }
    };
    while (true) {
        SH2_POLL(c);
        c.r[5] = 0x06083C84u; c.r[4] = 1u;
        native_jsr(c, 0x060148A4u, thor::game::P73_5_FUNC_06014A34);
        if (c.r[0] != 1u) {
            break;
        }
        spin_wait();
    }
    while ((ld8(0x25A004E0u) & 0x80u) != 0u) {
        SH2_POLL(c);
        spin_wait();
    }
    const uint32_t buf = 0x060B3D18u;
    struct Bank { uint8_t st; uint32_t len; uint32_t r5; uint32_t r6; uint32_t r7; };
    const Bank banks[4] = {
        { 22u, 0x06480540u, 0x0540u,     2u, 0u },
        { 23u, 0x06501500u, 0x1500u,     1u, 1u },
        { 24u, 0x06681EEEu, 0x1EEEu,     1u, 2u },
        { 25u, 0x00723FBEu, 0x00023FBEu, 0u, 1u },
    };
    for (const auto& b : banks) {
        st8(0x06082E0Cu, b.st);
        c.r[6] = buf; c.r[5] = b.len; c.r[4] = ld32(0x0609503Cu);
        native_jsr(c, 0x0601490Eu, thor::game::P73_5_FUNC_0600A1EC);
        st8(0x06082E0Cu, 99u);
        c.r[7] = b.r7; c.r[6] = b.r6; c.r[5] = b.r5; c.r[4] = buf;
        native_jsr(c, 0x0601491Cu, thor::game::P73_5_FUNC_06079AFA);
    }
    st32(0x06095040u, 0u);
    while (true) {
        SH2_POLL(c);
        c.r[5] = 0x06083C44u; c.r[4] = 4u;
        native_jsr(c, 0x06014988u, thor::game::P73_5_FUNC_06014A34);
        if (c.r[0] != 1u) {
            break;
        }
        spin_wait();
    }
    c.r[15] = sp + 24u;
}

/// @brief Native override for `0x0603D4E2`.
inline void p73_5_f_0603D4E2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_5_OFF_SUBSTRUCT_D4;
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    const uint32_t r12 = ld32(sub + 20u);
    const uint32_t dz = (ld32(obj + thor::game::P73_5_OFF_OBJ_Y16) - ld32(r12 + 20u)) << 4;
    c.r[1] = dz; c.r[0] = 9u;
    native_jsr(c, 0x0603D508u, thor::game::P73_5_FUNC_0606DD04);
    st32(sp, c.r[0]);
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sp))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
    c.r[5] = 0u;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 16u))));
    native_jsr(c, 0x0603D51Au, thor::game::P73_5_FUNC_0601B44C);
    int32_t ang = static_cast<int16_t>(c.r[0]);
    if ((ld32(sub) & 0x0800u) == 0u) {
        st32(sub, ld32(sub) | 0x0800u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r12 + 92u))));
        native_jsr(c, 0x0603D534u, thor::game::P73_5_FUNC_0601B1BA);
        int32_t diff = ang - static_cast<int16_t>(c.r[0]);
        if (diff < 0) {
            diff += 0x0168;
        }
        if (diff > 0x00B4) {
            st32(sub, ld32(sub) | 0x1000u);
        } else {
            st32(sub, ld32(sub) & 0xFFFFEFFFu);
        }
    }
    if ((ld32(sub) & 0x1000u) != 0u) {
        ang -= 7;
        if (ang <= -0x00B4) {
            ang += 0x0168;
        }
    } else {
        ang += 7;
        if (ang > 0x00B4) {
            ang -= 0x0168;
        }
    }
    c.r[6] = ld32(sub + 32u);
    c.r[5] = static_cast<uint32_t>(ang);
    c.r[4] = obj;
    native_jsr(c, 0x0603D5ACu, thor::game::P73_5_FUNC_0601B6E2);
    const int32_t vy = thor::game::p73_5_scale_5_16(static_cast<int32_t>(ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32)));
    st32(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));
    st32(obj + thor::game::P73_5_OFF_OBJ_VEL_X32,
        ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_X32) + ld32(r12 + 16u));
    st32(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32,
        ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32) + ld32(r12 + 20u));
    const int16_t vx16 = static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_VEL_X32));
    const int16_t vy16 = static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32));
    st16(sub + 28u, static_cast<uint16_t>(vx16));
    st16(sub + 30u, static_cast<uint16_t>(vy16));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(vy16));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(vx16));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
    native_jsr(c, 0x0603D5FEu, thor::game::P73_5_FUNC_0601B44C);
    const int16_t move_ang = static_cast<int16_t>(c.r[0]);
    st16(sub + 6u, static_cast<uint16_t>(move_ang));
    c.r[5] = r12; c.r[4] = obj;
    native_jsr(c, 0x0603D608u, thor::game::P73_5_FUNC_0601B23A);
    st8(obj + thor::game::P73_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(move_ang));
    native_jsr(c, 0x0603D616u, thor::game::P73_5_FUNC_0601B18C);
    const int32_t dir_s = static_cast<int8_t>(c.r[0] & 0xFFu);
    const int32_t cur_s = static_cast<int8_t>(ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE5C));
    if (dir_s == cur_s) {
        c.r[5] = 0x00016D00u;
    } else if (((dir_s == cur_s) ? 1u : 0u) != 2u) {
        c.r[5] = 0x00010D00u;
    } else {
        c.r[5] = 0x00012D00u;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0603D644u, thor::game::P73_5_FUNC_0603C274);
    c.r[6] = 0x060859A0u; c.r[5] = 3u; c.r[4] = obj;
    native_jsr(c, 0x0603D64Eu, thor::game::P73_5_FUNC_0601BF98);
    st16(obj + 128u, 4u);
    st16(sub + 28u, ld16(r12 + 16u));
    st16(sub + 30u, ld16(r12 + 20u));
    c.r[15] = sp + 4u;
}

// 0x0600B4B0 excluded to AOT fallback (VBlank spin-loop stage loader).

/// @brief Native override for `0x060525B8`.
inline void p73_5_f_060525B8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 37u; c.r[4] = obj;
        native_jsr(c, 0x060525DAu, thor::game::P73_5_FUNC_0600B1E6);
        st8(obj + thor::game::P73_5_OFF_OBJ_BYTE7, ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE7) | 24u);
        st16(obj + thor::game::P73_5_OFF_OBJ_RING_IDX, 0u);
        native_jsr(c, 0x060525EAu, thor::game::P73_5_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u;
        native_jsr(c, 0x060525F2u, thor::game::P73_5_FUNC_0601B348);
        st16(sub + 24u, static_cast<uint16_t>(c.r[0]));
        st32(sub + 20u, 0x0000F000u);
        st16(sub + 8u, static_cast<uint16_t>(0x0168u + (static_cast<uint32_t>(ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE61)) << 3)));
        return;
    }
    const uint32_t sp = c.r[15] - 8u;
    c.r[15] = sp;
    const uint32_t r11 = ld32(sub + 16u);
    const uint32_t r13 = ld32(sub);
    c.r[4] = obj;
    native_jsr(c, 0x06052612u, thor::game::P73_5_FUNC_060523E6);
    if (c.r[0] != 0u) {
        c.r[15] = sp + 8u;
        return;
    }
    if (r11 == 0u) {
        const int16_t w8 = static_cast<int16_t>(ld16(sub + 8u) - 1u);
        st16(sub + 8u, static_cast<uint16_t>(w8));
        if (w8 <= 0) {
            c.r[6] = 0x06085E34u; c.r[5] = 38u; c.r[4] = obj;
            native_jsr(c, 0x06052634u, thor::game::P73_5_FUNC_0601BF98);
            c.r[15] = sp + 8u;
            return;
        }
    } else if (ld16(r11 + thor::game::P73_5_OFF_OBJ_RING_IDX) != 0u) {
        c.r[6] = 0x06085E34u; c.r[5] = 38u; c.r[4] = obj;
        native_jsr(c, 0x0605264Au, thor::game::P73_5_FUNC_0601BF98);
        c.r[15] = sp + 8u;
        return;
    }
    if ((ld16(r13 + 2u) & 4u) != 0u) {
        if (static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_WORD58)) < 88) {
            const uint16_t ns = static_cast<uint16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_WORD58) + 1u);
            st16(obj + thor::game::P73_5_OFF_OBJ_WORD58, ns);
            st16(obj + thor::game::P73_5_OFF_OBJ_WORD5A, ns);
        }
    } else {
        c.r[5] = 0x013Cu;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 88u))));
        native_jsr(c, 0x06052692u, thor::game::P73_5_FUNC_0600406C);
        if (static_cast<int16_t>(c.r[0]) > static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_WORD58))) {
            c.r[5] = 0x013Cu;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 88u))));
            native_jsr(c, 0x060526A8u, thor::game::P73_5_FUNC_0600406C);
            st16(obj + thor::game::P73_5_OFF_OBJ_WORD58, static_cast<uint16_t>(c.r[0]));
            st16(obj + thor::game::P73_5_OFF_OBJ_WORD5A, static_cast<uint16_t>(c.r[0]));
            st16(obj + thor::game::P73_5_OFF_OBJ_Z_POS16,
                static_cast<uint16_t>(ld16(r13 + thor::game::P73_5_OFF_OBJ_Z_POS16) + ld16(r13 + thor::game::P73_5_OFF_OBJ_Z_LIM16)));
            c.r[4] = obj;
            native_jsr(c, 0x060526C4u, thor::game::P73_5_FUNC_0600DEDC);
        }
    }
    c.r[5] = r13; c.r[4] = obj;
    native_jsr(c, 0x060526CAu, thor::game::P73_5_FUNC_0605251E);
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P73_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        st16(obj + 128u, 15u);
        native_jsr(c, 0x060526E4u, thor::game::P73_5_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u;
        native_jsr(c, 0x060526ECu, thor::game::P73_5_FUNC_0601B348);
        const int32_t ang13 = static_cast<int16_t>(c.r[0]);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_WORD58))));
        c.r[6] = 0x002D0000u;
        c.r[5] = static_cast<uint32_t>(ang13);
        c.r[4] = obj;
        native_jsr(c, 0x060526FCu, thor::game::P73_5_FUNC_0601B6EC);
        const uint32_t nx = ld32(obj + 16u) + ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_X32);
        const uint32_t ny = ld32(obj + 20u) + ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32);
        st32(sp + 4u, nx);
        st32(sp, ny);
        c.r[15] = sp - 4u;
        st32(c.r[15], static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_WORD58)))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P73_5_OFF_OBJ_Z_POS16))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sp + 4u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sp))));
        c.r[4] = obj;
        native_jsr(c, 0x06052726u, thor::game::P73_5_FUNC_06052888);
        c.r[15] = sp;
        if (c.r[0] != 0u) {
            c.r[6] = 0x00016000u;
            c.r[5] = static_cast<uint32_t>(ang13);
            c.r[4] = c.r[0];
            native_jsr(c, 0x06052736u, thor::game::P73_5_FUNC_0601B6E2);
        }
    }
    c.r[6] = thor::game::P73_5_FUNC_060523AA; c.r[5] = 2u; c.r[4] = obj;
    native_jsr(c, 0x06052740u, thor::game::P73_5_FUNC_0600E384);
    c.r[15] = sp + 8u;
}

/// @brief Dispatch P73 Packet-5 native overrides.
inline bool handle_p73_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    case 0x06032214u: p73_5_f_06032214(c); return true;
    case 0x06033004u: p73_5_f_06033004(c); return true;
    case 0x06014810u: p73_5_f_06014810(c); return true;
    case 0x0603D4E2u: p73_5_f_0603D4E2(c); return true;
    // case 0x0600B4B0u: p73_5_f_0600B4B0(c); return true;
    case 0x060525B8u: p73_5_f_060525B8(c); return true;
    default: return false;
    }
}

} // namespace thor::probe
