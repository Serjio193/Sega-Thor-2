#pragma once
/**
 * @file oth2_native_game_p66_2.hpp
 * @brief Direct-call native overrides for P66 Packet-2 game functions (6 wired, 3 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x060116E4`, `0x060476D0`, `0x06057E40`, `0x0605CBF4`, `0x06060664`, `0x06060FCC`.
 * Excluded (unbalanced prologue/epilogue or unpushed callee-saved regs):
 * `0x06029F5E`, `0x0603141A`, `0x0607749C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p66_0th2_2.hpp"

namespace thor::probe {

/// @brief Helper to invoke `0x0606DD04` (`r0 = shift, r1 = val`) and return `c.r[0]`.
inline uint32_t p66_2_scale_div(SH2Context& c, uint32_t ret_pc, uint32_t shift, uint32_t val) {
    c.r[1] = val;
    c.r[0] = shift;
    native_jsr(c, ret_pc, thor::game::P66_2_FUNC_0606DD04);
    return c.r[0];
}

/// @brief Helper to invoke `0x06004076` (`r4 = val, r5 = scale`) and return `c.r[0]`.
inline uint32_t p66_2_scale_4076(SH2Context& c, uint32_t ret_pc, uint32_t val, uint32_t scale) {
    c.r[5] = scale;
    c.r[4] = val;
    native_jsr(c, ret_pc, thor::game::P66_2_FUNC_06004076);
    return c.r[0];
}

/// @brief Native override for `0x060116E4` (particle/spark spawn on state 8 + flag 4).
inline void p66_2_f_060116E4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t w90 = static_cast<uint32_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P66_2_OFF_OBJ_WORD5A)));
    const int16_t state = static_cast<int16_t>(ld16(obj + thor::game::P66_2_OFF_OBJ_WORD52));
    const uint8_t b5 = ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5);
    const int8_t g_cnt = static_cast<int8_t>(ld8(thor::game::P66_2_ADDR_060886F4));

    if (state == 8 && (b5 & 4u) != 0u && g_cnt != 0) {
        c.r[15] -= 28u;
        const uint32_t r10 = c.r[15] + 16u;
        const uint32_t r11 = c.r[15] + 4u;
        st8(thor::game::P66_2_ADDR_060886F4, static_cast<uint8_t>(g_cnt - 1));

        auto dir_idx = [&]() -> uint32_t {
            return static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5C)));
        };
        st32(r10, p66_2_scale_4076(
            c, 0x0601172Au,
            static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_2_TBL_0608250E + (dir_idx() << 2)))) << 8,
            w90));
        st32(r10 + 4u, p66_2_scale_4076(
            c, 0x0601173Cu,
            static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_2_TBL_06082510 + (dir_idx() << 2)))) << 8,
            w90));
        st32(r10 + 8u, p66_2_scale_4076(c, 0x06011744u, 0x00040000u, w90));

        st32(r11, p66_2_scale_4076(
            c, 0x0601175Au,
            static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P66_2_TBL_0608251E + (dir_idx() << 1)))) << 16,
            w90));
        st32(r11 + 4u, p66_2_scale_4076(
            c, 0x0601176Au,
            static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P66_2_TBL_0608251F + (dir_idx() << 1)))) << 16,
            w90));
        st32(r11 + 8u, p66_2_scale_4076(c, 0x06011774u, 0x00560000u, w90));

        uint32_t target = thor::game::P66_2_ADDR_06089050;
        bool proceed = true;
        if (static_cast<int16_t>(ld16(target)) != 0) {
            native_jsr(c, 0x06011784u, thor::game::P66_2_FUNC_060138C0);
            target = c.r[0];
            if (target == 0u) {
                proceed = false;
            }
        }
        if (proceed) {
            c.r[15] -= 16u;
            st32(c.r[15] + 12u, r11);
            st32(c.r[15] + 8u, r10);
            st32(c.r[15] + 4u, obj + thor::game::P66_2_OFF_OBJ_POS_X);
            st32(c.r[15] + 0u, 80u);
            const uint32_t idx = static_cast<uint32_t>(
                static_cast<int8_t>(ld8(thor::game::P66_2_ADDR_06088707))) << 1;
            c.r[7] = static_cast<uint32_t>(
                static_cast<int16_t>(ld16(thor::game::P66_2_TBL_06083060 + idx)));
            c.r[6] = static_cast<uint32_t>(
                static_cast<int16_t>(ld16(thor::game::P66_2_TBL_06083058 + idx)));
            c.r[5] = obj;
            c.r[4] = target;
            native_jsr(c, 0x060117B4u, thor::game::P66_2_FUNC_06013A86);
            c.r[15] += 16u;

            const uint16_t w_val = ld16(obj + thor::game::P66_2_OFF_OBJ_WORD5A);
            st16(target + thor::game::P66_2_OFF_OBJ_WORD58, w_val);
            st16(target + thor::game::P66_2_OFF_OBJ_WORD5A, w_val);
        }
        c.r[15] += 28u;
    }

    if ((ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x060117D0u, thor::game::P66_2_FUNC_06012D90);
    }
}

/// @brief Native override for `0x060476D0` (velocity damping, landing/rebound, and integration).
inline void p66_2_f_060476D0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_2_OFF_SUBSTRUCT_D4;

    if ((ld32(obj + thor::game::P66_2_OFF_OBJ_PTR0C) == 0u ||
         ld32(obj + thor::game::P66_2_OFF_OBJ_PTRC8) != 0u) &&
        (ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Z, 0x00040000u);
        st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32,
             p66_2_scale_div(c, 0x06047700u, 6u, ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32)));
        st32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32,
             p66_2_scale_div(c, 0x0604770Eu, 6u, ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32)));

        if (static_cast<int32_t>(ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32)) > 0x00050000 ||
            static_cast<int32_t>(ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32)) > 0x00050000) {
            st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32,
                 p66_2_scale_div(c, 0x06047730u, 4u, ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32)));
            st32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32,
                 p66_2_scale_div(c, 0x0604773Eu, 4u, ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32)));
        }

        if ((ld32(obj + thor::game::P66_2_OFF_OBJ_FLAGS_BC) & 0x80000000u) != 0u &&
            ld32(obj + thor::game::P66_2_OFF_OBJ_PTR2C) == 0u) {
            st16(obj + thor::game::P66_2_OFF_OBJ_WORD6A, 0u);
            st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 8u);
            st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 11u);
            c.r[6] = 32u;
            c.r[5] = 87u;
            c.r[4] = obj;
            native_jsr(c, 0x0604776Cu, thor::game::P66_2_FUNC_06013924);
        } else if (static_cast<int8_t>(ld8(sub + 16u)) == 1) {
            st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C,
                 (static_cast<int16_t>(ld16(sub + 10u)) != 0) ? 17u : 2u);
            st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 2u);
            st8(obj + thor::game::P66_2_OFF_OBJ_BYTE5C, 0u);
        } else {
            st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 12u);
            st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 2u);
            st16(obj + thor::game::P66_2_OFF_OBJ_WORD8A, 0u);
            native_jsr(c, 0x060477A8u, thor::game::P66_2_FUNC_06009F44);
            st16(obj + thor::game::P66_2_OFF_OBJ_WORD80,
                 thor::game::p66_2_timer_40_sub_3x(c.r[0], ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE61)));
        }
    }

    st32(obj + thor::game::P66_2_OFF_OBJ_POS_X32,
         ld32(obj + thor::game::P66_2_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P66_2_OFF_OBJ_POS_Y32,
         ld32(obj + thor::game::P66_2_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06057E40` (spawn `count` debris/particle child objects).
inline void p66_2_f_06057E40(SH2Context& c) {
    const uint32_t obj = c.r[4];
    int32_t cnt = static_cast<int32_t>(c.r[5]);
    const int32_t arg2 = static_cast<int32_t>(c.r[6]);

    c.r[6] = 30u;
    c.r[5] = 14u;
    c.r[4] = obj;
    native_jsr(c, 0x06057E64u, thor::game::P66_2_FUNC_06013924);

    if (cnt <= 0) {
        return;
    }

    const uint32_t vel_scale = static_cast<uint32_t>((arg2 << 1) + 8);
    const uint16_t word_base = static_cast<uint16_t>(static_cast<int16_t>(arg2) + 0x0100);

    while (true) {
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x06057E90u, thor::game::P66_2_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child != 0u) {
            c.r[5] = child;
            c.r[4] = obj;
            native_jsr(c, 0x06057EA2u, thor::game::P66_2_FUNC_06019386);
            st16(child + thor::game::P66_2_OFF_SUBSTRUCT_D4 + 14u, 3u);
            st8(child + thor::game::P66_2_OFF_OBJ_BYTE1E, 2u);
            st32(child + thor::game::P66_2_OFF_OBJ_VEL_X32, 0u);
            st32(child + thor::game::P66_2_OFF_OBJ_VEL_Y32, 0u);
            st32(child + thor::game::P66_2_OFF_OBJ_VEL_Z, 0u);
            st32(child + thor::game::P66_2_OFF_OBJ_PTRB4, 0u);
            st32(child + thor::game::P66_2_OFF_OBJ_PTRB0, 0u);
            st16(child + thor::game::P66_2_OFF_OBJ_WORD7E, 4u);

            native_jsr(c, 0x06057EC8u, thor::game::P66_2_FUNC_06009F44);
            st16(child + thor::game::P66_2_OFF_OBJ_WORD4C, static_cast<uint16_t>((c.r[0] & 3u) + 27u));
            st16(child + thor::game::P66_2_OFF_OBJ_WORD26, 3u);
            st16(child + thor::game::P66_2_OFF_OBJ_WORD28, 2u);
            st16(child + thor::game::P66_2_OFF_OBJ_WORD72, ld16(child + thor::game::P66_2_OFF_OBJ_WORD74));
            st8(child + thor::game::P66_2_OFF_OBJ_BYTE7,
                static_cast<uint8_t>((ld8(child + thor::game::P66_2_OFF_OBJ_BYTE7) | 0x11u) & 0xF7u));

            native_jsr(c, 0x06057EF6u, thor::game::P66_2_FUNC_06009F44);
            const int16_t rx = static_cast<int16_t>(static_cast<int16_t>(c.r[0] & 15u) * 2 - 15);
            const int16_t sx = static_cast<int16_t>(p66_2_scale_div(
                c, 0x06057F0Au, 72u, static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P66_2_OFF_OBJ_WORD58)))));
            st16(child + thor::game::P66_2_OFF_OBJ_POS_X32,
                 static_cast<uint16_t>(static_cast<int16_t>(ld16(child + thor::game::P66_2_OFF_OBJ_POS_X32)) + sx * rx));

            native_jsr(c, 0x06057F1Eu, thor::game::P66_2_FUNC_06009F44);
            const uint32_t ry = c.r[0] & 3u;
            const uint32_t sy = p66_2_scale_div(
                c, 0x06057F2Cu, 80u, static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P66_2_OFF_OBJ_WORD58))));
            st16(child + thor::game::P66_2_OFF_OBJ_POS_Y32,
                 static_cast<uint16_t>(static_cast<int16_t>(ld16(child + thor::game::P66_2_OFF_OBJ_POS_Y32)) +
                                       static_cast<int32_t>(sy * ry) + 20));

            native_jsr(c, 0x06057F42u, thor::game::P66_2_FUNC_06009F44);
            const uint32_t rz = c.r[0] & 3u;
            const uint32_t sz = p66_2_scale_div(
                c, 0x06057F50u, 80u, static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P66_2_OFF_OBJ_WORD58))));
            st16(child + thor::game::P66_2_OFF_OBJ_WORD34,
                 static_cast<uint16_t>(static_cast<int16_t>(ld16(child + thor::game::P66_2_OFF_OBJ_WORD34)) +
                                       static_cast<int32_t>(sz * rz) + 80));

            native_jsr(c, 0x06057F60u, thor::game::P66_2_FUNC_06009F44);
            st32(child + thor::game::P66_2_OFF_OBJ_VEL_Z, ((c.r[0] & 7u) + vel_scale) << 13);

            native_jsr(c, 0x06057F72u, thor::game::P66_2_FUNC_06009F44);
            const int32_t vx_f = static_cast<int32_t>((c.r[0] & 3u) << 1) - 3;
            st32(child + thor::game::P66_2_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx_f * arg2) << 13);

            native_jsr(c, 0x06057F8Eu, thor::game::P66_2_FUNC_06009F44);
            const int32_t vy_f = static_cast<int32_t>((c.r[0] & 3u) << 1) - 3;
            st32(child + thor::game::P66_2_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy_f * arg2) << 13);

            st16(child + thor::game::P66_2_OFF_OBJ_WORD58, word_base);
            st16(child + thor::game::P66_2_OFF_OBJ_WORD5A, word_base);
            st16(child + thor::game::P66_2_OFF_OBJ_WORD80, 0u);
            st16(child + thor::game::P66_2_OFF_OBJ_WORD8A, 0u);
        }
        --cnt;
        if (cnt <= 0) {
            break;
        }
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x0605CBF4` (periodic child spawn / burst state).
inline void p66_2_f_0605CBF4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_2_OFF_SUBSTRUCT_D4;

    c.r[6] = thor::game::P66_2_TBL_0605CD0C;
    c.r[5] = 3u;
    c.r[4] = obj;
    native_jsr(c, 0x0605CC12u, thor::game::P66_2_FUNC_0600E384);

    if ((ld16(thor::game::P66_2_ADDR_06088B0A) & 15u) == 0u) {
        native_jsr(c, 0x0605CC22u, thor::game::P66_2_FUNC_06009F44);
        st16(obj + thor::game::P66_2_OFF_OBJ_WORD50,
             static_cast<uint16_t>(ld16(obj + thor::game::P66_2_OFF_OBJ_WORD50) + (c.r[0] & 1u)));
    }

    if (static_cast<int16_t>(ld16(sub + 14u)) == 0) {
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x0605CC3Cu, thor::game::P66_2_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child != 0u) {
            st16(sub + 16u, static_cast<uint16_t>(ld16(sub + 16u) + 1u));
            c.r[5] = child;
            c.r[4] = obj;
            native_jsr(c, 0x0605CC50u, thor::game::P66_2_FUNC_06019386);
            st8(child + thor::game::P66_2_OFF_OBJ_BYTE1E, 1u);
            const uint16_t cnt = static_cast<uint16_t>(ld16(sub + 16u) + 1u);
            st16(sub + 16u, cnt);
            if (static_cast<int16_t>(cnt) > 7) {
                st32(child + thor::game::P66_2_OFF_OBJ_PTRB0, 0u);
                st16(child + thor::game::P66_2_OFF_OBJ_WORD7E, 22u);
                st16(child + thor::game::P66_2_OFF_OBJ_WORD4C, 29u);
                st16(child + thor::game::P66_2_OFF_OBJ_POS_Y32,
                     static_cast<uint16_t>(ld16(child + thor::game::P66_2_OFF_OBJ_POS_Y32) + 16u));
            }
            st16(child + thor::game::P66_2_OFF_OBJ_POS_Y32,
                 static_cast<uint16_t>(ld16(child + thor::game::P66_2_OFF_OBJ_POS_Y32) + 32u));
        }
        st16(sub + 14u, 1u);
        return;
    }

    const int16_t t18 = static_cast<int16_t>(ld16(sub + 18u) + 1);
    st16(sub + 18u, static_cast<uint16_t>(t18));
    const int32_t limit = static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 16u))) * 30 + 10;
    if (static_cast<int32_t>(t18) <= limit) {
        return;
    }

    native_jsr(c, 0x0605CCA2u, thor::game::P66_2_FUNC_06009F44);
    st16(sub + 18u, static_cast<uint16_t>(c.r[0] & 7u));
    c.r[4] = 0x00F0u;
    native_jsr(c, 0x0605CCACu, thor::game::P66_2_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }

    c.r[5] = child;
    c.r[4] = obj;
    native_jsr(c, 0x0605CCBAu, thor::game::P66_2_FUNC_06019386);
    st8(child + thor::game::P66_2_OFF_OBJ_BYTE1E, 1u);
    st32(child + thor::game::P66_2_OFF_OBJ_PTRB0, 0u);
    st16(child + thor::game::P66_2_OFF_OBJ_WORD7E, 32u);
    st16(child + thor::game::P66_2_OFF_OBJ_WORD4C, 29u);

    native_jsr(c, 0x0605CCD4u, thor::game::P66_2_FUNC_06009F44);
    const int32_t dx = static_cast<int32_t>((c.r[0] & 15u) << 2) - 30;
    st16(child + thor::game::P66_2_OFF_OBJ_POS_X32,
         static_cast<uint16_t>(static_cast<int16_t>(ld16(child + thor::game::P66_2_OFF_OBJ_POS_X32)) + dx));

    native_jsr(c, 0x0605CCE6u, thor::game::P66_2_FUNC_06009F44);
    const int32_t dy = static_cast<int32_t>((c.r[0] & 7u) << 2);
    st16(child + thor::game::P66_2_OFF_OBJ_POS_Y32,
         static_cast<uint16_t>(static_cast<int16_t>(ld16(child + thor::game::P66_2_OFF_OBJ_POS_Y32)) - dy));

    st32(child + thor::game::P66_2_OFF_OBJ_VEL_Z, 0u);
    st32(child + thor::game::P66_2_OFF_OBJ_VEL_X32, 0u);
    st32(child + thor::game::P66_2_OFF_OBJ_VEL_Y32, 0u);
}

/// @brief Native override for `0x06060664` (AI state transition & target probe).
inline void p66_2_f_06060664(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_2_OFF_SUBSTRUCT_D4;

    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0606067Au, thor::game::P66_2_FUNC_0600E380);
    if (c.r[0] == 1u && static_cast<int16_t>(ld16(sub + 24u)) == 2) {
        st16(sub + 14u, 0x00A0u);
    }

    if ((ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5) & 4u) != 0u &&
        static_cast<int16_t>(ld16(obj + thor::game::P66_2_OFF_OBJ_WORD52)) == 24) {
        st8(obj + thor::game::P66_2_OFF_OBJ_BYTE7, ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE7) & 0xEFu);
    }

    if ((ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }

    st8(obj + thor::game::P66_2_OFF_OBJ_BYTE7, ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE7) & 0xEFu);
    st16(obj + thor::game::P66_2_OFF_OBJ_WORD8A, 0u);
    st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 2u);
    st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 12u);
    st16(sub + 14u, 0u);
    st32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32, 0u);
    st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32, 0u);
    st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Z, 0u);
    st16(sub + 28u, 2u);

    const int16_t s18 = static_cast<int16_t>(ld16(sub + 18u));
    if (s18 != 0) {
        st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 31u);
        st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 11u);
        st16(obj + thor::game::P66_2_OFF_OBJ_WORD6E, 0x7FF0u);
        st16(sub + 40u, static_cast<uint16_t>(s18 * 10 + 40));
        st16(sub + 14u, 0u);
        st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Z, 0x00080000u);
        return;
    }

    if (static_cast<int16_t>(ld16(sub + 24u)) == 6) {
        const int32_t cmp_val = static_cast<int32_t>(ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE61)) * 22 + 0x0200;
        if (static_cast<int16_t>(ld16(obj + thor::game::P66_2_OFF_OBJ_WORD58)) < cmp_val) {
            st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 0u);
            st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 36u);
            st8(obj + thor::game::P66_2_OFF_OBJ_BYTE5D, 48u);
            st16(obj + thor::game::P66_2_OFF_OBJ_WORD6E, 0x7FF0u);
            st16(sub + 40u, 50u);
            return;
        }
    }

    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x06060744u, thor::game::P66_2_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        return;
    }

    const int32_t w88 = static_cast<int16_t>(ld16(obj + thor::game::P66_2_OFF_OBJ_WORD58));
    const uint32_t r7_val = p66_2_scale_div(c, 0x06060756u, 6u, static_cast<uint32_t>(w88));
    const int32_t r6_val = (w88 < 0) ? ((w88 + 7) >> 3) : (w88 >> 3);
    c.r[7] = r7_val;
    c.r[6] = static_cast<uint32_t>(r6_val);
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x0606076Cu, thor::game::P66_2_FUNC_06018DB4);
    if (c.r[0] != 0u) {
        st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 11u);
        st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 27u);
        st8(obj + thor::game::P66_2_OFF_OBJ_BYTE7, ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE7) | 0x10u);
    }
}

/// @brief Native override for `0x06060FCC` (facing-opposite evade / counter-step).
inline void p66_2_f_06060FCC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_2_OFF_SUBSTRUCT_D4;

    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x06060FE6u, thor::game::P66_2_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        return;
    }

    const int8_t t_dir = static_cast<int8_t>(ld8(target + thor::game::P66_2_OFF_OBJ_BYTE5C));
    const int8_t o_dir = static_cast<int8_t>(ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5C));
    if (!thor::game::p66_2_is_opposite_dir(t_dir, o_dir)) {
        return;
    }

    const uint32_t w88 = static_cast<uint32_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P66_2_OFF_OBJ_WORD58)));
    const uint32_t r7_val = p66_2_scale_div(c, 0x06061016u, 3u, w88);
    const uint32_t r6_val = p66_2_scale_div(c, 0x06061022u, 6u, w88);
    c.r[7] = r7_val;
    c.r[6] = r6_val;
    c.r[5] = target;
    c.r[4] = obj;
    native_jsr(c, 0x0606102Cu, thor::game::P66_2_FUNC_06018DB4);
    if (c.r[0] == 0u) {
        return;
    }

    if (static_cast<int16_t>(ld16(target + thor::game::P66_2_OFF_OBJ_WORD24)) < 36) {
        st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 4u);
        st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 17u);
        st16(sub + 26u, 1u);
        return;
    }

    if (static_cast<int8_t>(ld8(target + thor::game::P66_2_OFF_OBJ_BYTEDF)) == 0) {
        return;
    }

    st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 28u);
    st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 14u);
    st16(obj + thor::game::P66_2_OFF_OBJ_WORD80, 20u);
    st16(sub + 26u, 1u);

    c.r[4] = obj;
    native_jsr(c, 0x0606106Eu, thor::game::P66_2_FUNC_060611D6);

    const uint32_t base_ang = ld32(sub) + 0x00B40000u;
    st32(sub + 4u, base_ang);
    native_jsr(c, 0x0606107Cu, thor::game::P66_2_FUNC_06009F44);
    const uint32_t stepped = thor::game::p66_2_step_angle_60deg(base_ang, (c.r[0] & 1u) == 1u);
    const uint32_t final_ang = stepped - 0x00B40000u;
    st32(sub + 4u, final_ang);

    c.r[4] = final_ang;
    native_jsr(c, 0x060610BAu, thor::game::P66_2_FUNC_06077988);
    st32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32,
         static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * 56) >> 4));

    c.r[4] = ld32(sub + 4u);
    native_jsr(c, 0x060610D4u, thor::game::P66_2_FUNC_06077948);
    const int32_t s = static_cast<int32_t>(c.r[0]);
    st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32,
         static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(s * 3) << 4) >> 4));
}

/// @brief Dispatch P66 Packet-2 native overrides (`6` wired, `3` excluded).
inline bool handle_p66_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060116E4u: p66_2_f_060116E4(c); return true;
        case 0x060476D0u: p66_2_f_060476D0(c); return true;
        case 0x06057E40u: p66_2_f_06057E40(c); return true;
        case 0x0605CBF4u: p66_2_f_0605CBF4(c); return true;
        case 0x06060664u: p66_2_f_06060664(c); return true;
        case 0x06060FCCu: p66_2_f_06060FCC(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
