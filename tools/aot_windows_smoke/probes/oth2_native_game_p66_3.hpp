#pragma once
/**
 * @file oth2_native_game_p66_3.hpp
 * @brief Direct-call native overrides for P66 Packet-3 game functions (6 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x060107C8`, `0x06021398`, `0x060413E0`, `0x060515DC`, `0x060599E4`, `0x0606C004`.
 * Excluded (unbalanced prologue/epilogue / unpushed r13..r14): `0x0603D29A`, `0x06041782`, `0x0606B792`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p66_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x060107C8` (object multi-segment emit).
inline void p66_3_f_060107C8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[15] -= 32u;
    const uint32_t sp = c.r[15];
    c.r[4] = obj;
    native_jsr(c, 0x060107DEu, thor::game::P66_3_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) != 0) {
        c.r[15] += 32u;
        return;
    }
    st8(ld32(thor::game::P66_3_ADDR_06094F48) + 11u, 2u);
    if (static_cast<int16_t>(ld16(obj + thor::game::P66_3_OFF_OBJ_WORD52)) == 16 &&
        (ld8(obj + thor::game::P66_3_OFF_OBJ_FLAGS2) & 4u) != 0u) {
        const uint32_t scale = static_cast<uint32_t>(
            static_cast<int16_t>(ld16(obj + thor::game::P66_3_OFF_OBJ_SCALE)));
        c.r[6] = 32u;
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x06010814u, thor::game::P66_3_FUNC_06013924);
        const uint32_t buf_a = sp + 20u;
        const uint32_t buf_b = sp + 8u;
        const int32_t dir = static_cast<int8_t>(ld8(obj + thor::game::P66_3_OFF_OBJ_DIR));
        const uint32_t dir_w = static_cast<uint32_t>(dir << 2);
        const uint32_t dir_b = static_cast<uint32_t>(dir << 1);
        auto scale_b = [&](uint32_t val, uint32_t ret_pc) -> uint32_t {
            c.r[5] = scale;
            c.r[4] = val;
            native_jsr(c, ret_pc, thor::game::P66_3_FUNC_06004076);
            return c.r[0];
        };
        auto emit_seg = [&](uint32_t ret_pc) {
            c.r[7] = 2u;
            c.r[6] = buf_b;
            c.r[5] = buf_a;
            c.r[4] = obj;
            native_jsr(c, ret_pc, thor::game::P66_3_FUNC_0601045C);
        };
        st32(buf_a + 0u, scale_b(
            static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_3_TBL_0608248E + dir_w))) << 8,
            0x0601082Cu));
        st32(buf_a + 4u, scale_b(
            static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_3_TBL_06082490 + dir_w))) << 8,
            0x06010842u));
        const int32_t z0 = 4 - static_cast<int8_t>(ld8(thor::game::P66_3_ADDR_06088705));
        st32(buf_a + 8u, scale_b(static_cast<uint32_t>(z0) << 16, 0x0601085Au));
        st32(buf_b + 0u, scale_b(
            static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P66_3_TBL_060824BE + dir_b))) << 16,
            0x06010872u));
        st32(buf_b + 4u, scale_b(
            static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P66_3_TBL_060824BF + dir_b))) << 16,
            0x06010884u));
        st32(buf_b + 8u, scale_b(0x002A0000u, 0x06010894u));
        emit_seg(0x060108A2u);

        st32(buf_a + 0u, scale_b(
            static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_3_TBL_0608249E + dir_w))) << 8,
            0x060108B2u));
        st32(buf_a + 4u, scale_b(
            static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_3_TBL_060824A0 + dir_w))) << 8,
            0x060108C4u));
        st32(buf_a + 8u, scale_b(0x00064000u, 0x060108D0u));
        st32(buf_b + 8u, scale_b(0x00360000u, 0x060108DEu));
        emit_seg(0x060108ECu);

        st32(buf_a + 0u, scale_b(
            static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_3_TBL_060824AE + dir_w))) << 8,
            0x060108FCu));
        st32(buf_a + 4u, scale_b(
            static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_3_TBL_060824B0 + dir_w))) << 8,
            0x0601090Eu));
        st32(buf_a + 8u, scale_b(0xFFFE0000u, 0x0601091Au));
        st32(buf_b + 8u, scale_b(0x00160000u, 0x06010928u));
        emit_seg(0x06010936u);

        st32(buf_a + 8u, scale_b(0x00098000u, 0x06010940u));
        st32(buf_b + 8u, scale_b(0x00420000u, 0x0601094Eu));
        emit_seg(0x0601095Cu);
    }
    if ((ld8(obj + thor::game::P66_3_OFF_OBJ_FLAGS2) & 1u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x06010966u, thor::game::P66_3_FUNC_06010BC2);
        c.r[4] = obj;
        native_jsr(c, 0x0601096Cu, thor::game::P66_3_FUNC_06012D90);
    }
    c.r[15] += 32u;
}

/// @brief Native override for `0x06021398` (4-tap trail sprite render).
inline void p66_3_f_06021398(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_3_OFF_SUBSTRUCT_D4;
    static constexpr uint32_t kHistOffs[4] = {6u, 14u, 22u, 30u};
    static constexpr uint32_t kHistRets[4] = {0x060213B6u, 0x060213BEu, 0x060213C6u, 0x060213CEu};
    for (int i = 0; i < 4; ++i) {
        c.r[5] = sub + kHistOffs[i];
        c.r[4] = obj;
        native_jsr(c, kHistRets[i], thor::game::P66_3_FUNC_06019BD6);
    }
    const int32_t w4 = static_cast<int16_t>(ld16(sub + 4u));
    struct TapSpec { int32_t delta; uint32_t off; uint32_t ret_pc; };
    static constexpr TapSpec kTaps[4] = {
        {-16, 36u, 0x06021410u},
        {-12, 28u, 0x06021448u},
        {-8,  20u, 0x06021480u},
        {-4,  12u, 0x060214B8u},
    };
    for (const auto& tap : kTaps) {
        const int32_t idx = static_cast<int16_t>((w4 + tap.delta) & 31);
        const uint32_t entry = thor::game::P66_3_TBL_060CBD18 + static_cast<uint32_t>(idx * 6);
        const int32_t ex = static_cast<int16_t>(ld16(entry + 0u)) -
                           static_cast<int16_t>(ld16(thor::game::P66_3_ADDR_06096A60));
        const int32_t ey = static_cast<int16_t>(ld16(entry + 2u)) -
                           (static_cast<int16_t>(ld16(entry + 4u)) >> 1) -
                           static_cast<int16_t>(ld16(thor::game::P66_3_ADDR_06096A64));
        c.r[15] -= 4u;
        st32(c.r[15], static_cast<uint32_t>(ey));
        c.r[7] = static_cast<uint32_t>(ex);
        c.r[6] = 0x2000u;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + tap.off)));
        c.r[4] = obj;
        native_jsr(c, tap.ret_pc, thor::game::P66_3_FUNC_06019AB0);
    }
    c.r[15] += 16u;
}

/// @brief Native override for `0x060413E0` (tether/beam draw queue entry).
inline void p66_3_f_060413E0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[15] -= 24u;
    const uint32_t sp = c.r[15];
    const uint32_t target = ld32(obj + thor::game::P66_3_OFF_SUBSTRUCT_D4 + 4u);
    if (target == 0u || static_cast<int8_t>(ld8(thor::game::P66_3_ADDR_060917C2)) == 0) {
        c.r[15] += 24u;
        return;
    }
    const uint32_t out_xy = sp + 12u;
    const uint32_t target_sub = target + thor::game::P66_3_OFF_SUBSTRUCT_D4;
    const uint32_t qptr = ld32(thor::game::P66_3_ADDR_0609650C);
    st16(qptr + 0u, 6u);
    st16(qptr + 4u, 0x00C0u);
    st16(qptr + 6u, 0x2202u);

    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P66_3_OFF_OBJ_SCALE)));
    c.r[4] = 12u;
    native_jsr(c, 0x0604142Cu, thor::game::P66_3_FUNC_0600406C);
    const uint32_t rad1 = c.r[0];

    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target_sub + 12u)));
    native_jsr(c, 0x06041438u, thor::game::P66_3_FUNC_0601B394);
    c.r[4] = c.r[0];
    native_jsr(c, 0x0604143Eu, thor::game::P66_3_FUNC_0601B348);
    c.r[7] = rad1;
    c.r[6] = c.r[0];
    c.r[5] = 0u;
    c.r[4] = out_xy;
    native_jsr(c, 0x0604144Cu, thor::game::P66_3_FUNC_0601B792);

    const uint32_t q1 = ld32(thor::game::P66_3_ADDR_0609650C);
    const int32_t cam_x = static_cast<int16_t>(ld16(thor::game::P66_3_ADDR_06096A60));
    const int32_t cam_y = static_cast<int16_t>(ld16(thor::game::P66_3_ADDR_06096A64));
    st16(q1 + 12u, static_cast<uint16_t>(
        static_cast<int16_t>(ld16(target + thor::game::P66_3_OFF_OBJ_POS_X)) +
        static_cast<int16_t>(ld16(out_xy + 0u)) - cam_x));
    st16(q1 + 14u, static_cast<uint16_t>(
        static_cast<int16_t>(ld16(target + thor::game::P66_3_OFF_OBJ_POS_Y)) +
        static_cast<int16_t>(ld16(out_xy + 4u)) -
        (static_cast<int16_t>(ld16(target + thor::game::P66_3_OFF_OBJ_POS_Z)) >> 1) - cam_y));

    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P66_3_OFF_OBJ_SCALE)));
    c.r[4] = 10u;
    native_jsr(c, 0x0604148Au, thor::game::P66_3_FUNC_0600406C);
    const uint32_t rad2 = c.r[0];

    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P66_3_OFF_OBJ_DIR)));
    native_jsr(c, 0x06041494u, thor::game::P66_3_FUNC_0601B1BA);
    c.r[7] = rad2;
    c.r[6] = c.r[0];
    c.r[5] = 0u;
    c.r[4] = out_xy + 4u;
    native_jsr(c, 0x060414A0u, thor::game::P66_3_FUNC_0601B792);

    const uint32_t q2 = ld32(thor::game::P66_3_ADDR_0609650C);
    st16(q2 + 16u, static_cast<uint16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P66_3_OFF_OBJ_POS_X)) +
        static_cast<int16_t>(ld16(out_xy + 0u)) - cam_x));
    const int32_t z_sum = static_cast<int16_t>(ld16(obj + thor::game::P66_3_OFF_OBJ_POS_Z)) +
                          static_cast<int16_t>(ld16(obj + thor::game::P66_3_OFF_OBJ_HEIGHT));
    st16(q2 + 18u, static_cast<uint16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P66_3_OFF_OBJ_POS_Y)) +
        static_cast<int16_t>(ld16(out_xy + 4u)) - (z_sum >> 1) - cam_y));

    const int16_t cnt = static_cast<int16_t>(ld16(thor::game::P66_3_ADDR_0609651C));
    if (cnt < 0x01CC) {
        st32(thor::game::P66_3_ADDR_0609650C, q2 + 32u);
        st16(thor::game::P66_3_ADDR_0609651C, static_cast<uint16_t>(cnt + 1));
    }
    c.r[15] += 24u;
}

/// @brief Native override for `0x060515DC` (clone actor & alert type-48 actors).
inline void p66_3_f_060515DC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = 1u;
    native_jsr(c, 0x060515F8u, thor::game::P66_3_FUNC_06019344);
    if (c.r[0] != 0u) {
        const uint32_t cloned = c.r[0];
        c.r[2] = obj;
        c.r[1] = cloned;
        c.r[0] = thor::game::P66_3_OBJ_STRIDE;
        c.r[4] = cloned;
        native_jsr(c, 0x06051608u, thor::game::P66_3_FUNC_0606DF28);
        c.r[6] = thor::game::P66_3_TBL_06085E34;
        c.r[5] = 22u;
        c.r[4] = cloned;
        native_jsr(c, 0x0605160Eu, thor::game::P66_3_FUNC_0601BF98);
    }
    st8(obj + thor::game::P66_3_OFF_OBJ_FLAGS,
        static_cast<uint8_t>(ld8(obj + thor::game::P66_3_OFF_OBJ_FLAGS) & 0xFBu));
    c.r[6] = thor::game::P66_3_TBL_06085E34;
    c.r[5] = 13u;
    c.r[4] = obj;
    native_jsr(c, 0x0605161Cu, thor::game::P66_3_FUNC_0601BF98);
    c.r[4] = obj;
    native_jsr(c, 0x06051622u, thor::game::P66_3_FUNC_0605011C);

    uint32_t cur = thor::game::P66_3_ARR_06088D14;
    for (int i = 0; i < 48; ++i, cur += thor::game::P66_3_OBJ_STRIDE) {
        if (static_cast<int16_t>(ld16(cur)) == 48 && (ld16(cur + 2u) & 32u) != 0u) {
            c.r[5] = cur;
            c.r[4] = obj;
            native_jsr(c, 0x0605163Cu, thor::game::P66_3_FUNC_0601B488);
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            native_jsr(c, 0x06051640u, thor::game::P66_3_FUNC_0601B18C);
            st8(cur + thor::game::P66_3_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
            c.r[6] = thor::game::P66_3_TBL_06085E34;
            c.r[5] = 22u;
            c.r[4] = cur;
            native_jsr(c, 0x0605164Eu, thor::game::P66_3_FUNC_0601BF98);
        }
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x060599E4` (overlap effect spawn).
inline void p66_3_f_060599E4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t tgt = thor::game::P66_3_ADDR_06088F3C;
    c.r[15] -= 12u;
    const uint32_t sp = c.r[15];
    const uint32_t box = sp + 4u;

    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P66_3_OFF_OBJ_WORD6C)));
    c.r[4] = 0x00A0u;
    native_jsr(c, 0x06059A00u, thor::game::P66_3_FUNC_0600406C);
    const int32_t dmg = static_cast<int16_t>(c.r[0]);
    st32(sp, static_cast<uint32_t>(dmg));
    st16(thor::game::P66_3_ADDR_060886F0, static_cast<uint16_t>(
        static_cast<int16_t>(ld16(thor::game::P66_3_ADDR_060886F0)) - dmg));

    c.r[7] = 70u;
    c.r[6] = 24u;
    c.r[5] = box;
    c.r[4] = obj;
    native_jsr(c, 0x06059A1Cu, thor::game::P66_3_FUNC_0601B94C);

    int32_t mx = 0;
    int32_t my = 0;
    thor::game::p66_3_overlap_midpoint(
        static_cast<int16_t>(ld16(tgt + thor::game::P66_3_OFF_OBJ_POS_X)),
        static_cast<int16_t>(ld16(tgt + thor::game::P66_3_OFF_OBJ_POS_Y)),
        static_cast<int16_t>(ld16(tgt + thor::game::P66_3_OFF_OBJ_POS_Z)),
        static_cast<int8_t>(ld8(tgt + thor::game::P66_3_OFF_OBJ_BOX_X0)),
        static_cast<int8_t>(ld8(tgt + thor::game::P66_3_OFF_OBJ_BOX_X1)),
        static_cast<int8_t>(ld8(tgt + thor::game::P66_3_OFF_OBJ_BOX_Y0)),
        static_cast<int8_t>(ld8(tgt + thor::game::P66_3_OFF_OBJ_BOX_Y1)),
        static_cast<int8_t>(ld8(tgt + thor::game::P66_3_OFF_OBJ_BOX_Z0)),
        static_cast<int16_t>(ld16(tgt + thor::game::P66_3_OFF_OBJ_HEIGHT)),
        static_cast<int16_t>(ld16(obj + thor::game::P66_3_OFF_OBJ_POS_Z)),
        static_cast<int16_t>(ld16(obj + thor::game::P66_3_OFF_OBJ_HEIGHT)),
        static_cast<int16_t>(ld16(box + 0u)),
        static_cast<int16_t>(ld16(box + 2u)),
        static_cast<int16_t>(ld16(box + 4u)),
        static_cast<int16_t>(ld16(box + 6u)),
        mx, my);

    const int32_t tbl_idx = static_cast<int16_t>(ld16(tgt)) - 5;
    c.r[7] = ld32(sp);
    c.r[6] = static_cast<uint32_t>(my);
    c.r[5] = static_cast<uint32_t>(mx);
    c.r[4] = static_cast<uint32_t>(
        static_cast<int16_t>(ld16(thor::game::P66_3_TBL_06085FB0 + static_cast<uint32_t>(tbl_idx << 1))));
    native_jsr(c, 0x06059AC8u, thor::game::P66_3_FUNC_0600EC96);

    c.r[6] = 30u;
    c.r[5] = 120u;
    c.r[4] = tgt;
    native_jsr(c, 0x06059AD2u, thor::game::P66_3_FUNC_06013924);
    c.r[15] += 12u;
}

/// @brief Native override for `0x0606C004` (3D vector step toward target).
inline void p66_3_f_0606C004(SH2Context& c) {
    const uint32_t step_u = c.r[4];
    const uint32_t p1 = c.r[5];
    const uint32_t p2 = c.r[6];
    const int16_t x1 = static_cast<int16_t>(ld16(p1 + 0u));
    const int16_t y1 = static_cast<int16_t>(ld16(p1 + 2u));
    const int16_t z1 = static_cast<int16_t>(ld16(p1 + 4u));
    const int16_t x2 = static_cast<int16_t>(ld16(p2 + 0u));
    const int16_t y2 = static_cast<int16_t>(ld16(p2 + 2u));
    const int16_t z2 = static_cast<int16_t>(ld16(p2 + 4u));
    const int32_t dx = static_cast<int16_t>(x2 - x1);
    const int32_t dy = static_cast<int16_t>(y2 - y1);
    const int32_t dz = static_cast<int16_t>(z2 - z1);
    c.r[4] = static_cast<uint32_t>(dx * dx + dy * dy + dz * dz);
    native_jsr(c, 0x0606C04Au, thor::game::P66_3_FUNC_0606BE60);
    const uint32_t dist = c.r[0];
    if (step_u >= dist) {
        c.r[0] = 1u;
        return;
    }
    int16_t ox = 0;
    int16_t oy = 0;
    int16_t oz = 0;
    thor::game::p66_3_step_vec3(static_cast<int16_t>(step_u), dist, x1, y1, z1, x2, y2, z2, ox, oy, oz);
    st16(p2 + 0u, static_cast<uint16_t>(ox));
    st16(p2 + 2u, static_cast<uint16_t>(oy));
    st16(p2 + 4u, static_cast<uint16_t>(oz));
    c.r[0] = 0u;
}

/// @brief Dispatch P66 Packet-3 native overrides (`6` wired functions).
inline bool handle_p66_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060107C8u: p66_3_f_060107C8(c); return true;
        case 0x06021398u: p66_3_f_06021398(c); return true;
        case 0x060413E0u: p66_3_f_060413E0(c); return true;
        case 0x060515DCu: p66_3_f_060515DC(c); return true;
        case 0x060599E4u: p66_3_f_060599E4(c); return true;
        case 0x0606C004u: p66_3_f_0606C004(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
