#pragma once
/**
 * @file oth2_native_game_p65_2.hpp
 * @brief Direct-call native overrides for P65 Packet-2 game functions (11 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0600F8CC`, `0x06011A90`, `0x06012A56`, `0x06016F2C`, `0x060253C0`,
 * `0x0602925C`, `0x0602CC28`, `0x06058B22`, `0x0605C86C`, `0x0605FE8A`, `0x0606FE06`.
 * Excluded: `0x06039B22` (unbalanced prologue/epilogue and reads unpushed `r13`/`r14`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p65_0th2_2.hpp"

namespace thor::probe {

namespace tg = thor::game;

/// @brief Native override for `0x0605C86C` (conditional substruct reset + tail call).
inline void p65_2_f_0605C86C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P65_2_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + tg::P65_2_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        st16(sub + 20u, 0u);
        c.r[5] = sub;
        c.r[4] = obj;
        c.r[0] = 0u;
        native_tail_jmp(c, tg::P65_2_FUNC_0605D4C8);
    }
}

/// @brief Native override for `0x0605FE8A` (orbit/angle step and velocity integration).
inline void p65_2_f_0605FE8A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P65_2_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(sub + 14u) - 1u);
    st16(sub + 14u, static_cast<uint16_t>(timer));
    if (timer < 1) {
        st16(obj + tg::P65_2_OFF_OBJ_WORD7E, 12u);
    }
    const uint32_t next_ang = tg::p65_2_wrap_angle_360(ld32(sub));
    st32(sub, next_ang);
    c.r[4] = next_ang;
    native_jsr(c, 0x0605FED4u, tg::P65_2_FUNC_060193CC);
    st8(obj + tg::P65_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    st32(obj + tg::P65_2_OFF_OBJ_POS_X32, ld32(obj + tg::P65_2_OFF_OBJ_POS_X32) + ld32(obj + tg::P65_2_OFF_OBJ_VEL_X32));
    st32(obj + tg::P65_2_OFF_OBJ_POS_Y32, ld32(obj + tg::P65_2_OFF_OBJ_POS_Y32) + ld32(obj + tg::P65_2_OFF_OBJ_VEL_Y32));
    st32(obj + tg::P65_2_OFF_OBJ_VEL_Z2, ld32(obj + tg::P65_2_OFF_OBJ_VEL_Z2) + ld32(obj + tg::P65_2_OFF_OBJ_VEL_Z));
}

/// @brief Native override for `0x06058B22` (3D velocity step via stack buffer).
inline void p65_2_f_06058B22(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P65_2_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(ld8(obj + tg::P65_2_OFF_OBJ_BYTE61)) * 10u + 0x0100u;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 28u)));
    native_jsr(c, 0x06058B4Cu, tg::P65_2_FUNC_0600406C);

    c.r[15] -= 12u;
    const uint32_t buf = c.r[15];
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 28u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 24u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 26u)));
    c.r[4] = buf;
    native_jsr(c, 0x06058B60u, tg::P65_2_FUNC_0601B792);

    const int32_t dx = static_cast<int32_t>(ld32(buf)) >> 8;
    const int32_t dy = static_cast<int32_t>(ld32(buf + 4u)) >> 8;
    const int32_t dz = static_cast<int32_t>(ld32(buf + 8u)) >> 8;
    c.r[15] += 12u;

    st32(obj + tg::P65_2_OFF_OBJ_POS_X32, ld32(obj + tg::P65_2_OFF_OBJ_POS_X32) + static_cast<uint32_t>(dx));
    st32(obj + tg::P65_2_OFF_OBJ_POS_Y32, ld32(obj + tg::P65_2_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(dy));
    st32(obj + tg::P65_2_OFF_OBJ_VEL_Z2, ld32(obj + tg::P65_2_OFF_OBJ_VEL_Z2) + static_cast<uint32_t>(dz));
}

/// @brief Native override for `0x0602925C` (grab/release target state transition).
inline void p65_2_f_0602925C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P65_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_WORD52)) == 16 &&
        (ld8(obj + tg::P65_2_OFF_OBJ_FLAGS5) & 4u) != 0u) {
        const uint32_t target = ld32(sub);
        if (static_cast<int16_t>(ld16(target)) == -1) {
            c.r[5] = target;
            c.r[4] = obj;
            native_jsr(c, 0x06029290u, tg::P65_2_FUNC_06019386);
            c.r[6] = 0u;
            c.r[5] = 0x002EF300u;
            c.r[4] = target;
            native_jsr(c, 0x0602929Au, tg::P65_2_FUNC_06019A34);
            c.r[6] = 5u;
            c.r[5] = 19u;
            c.r[4] = target;
            native_jsr(c, 0x060292A4u, tg::P65_2_FUNC_0600B204);

            st8(target + tg::P65_2_OFF_OBJ_BYTE1E, 2u);
            st16(target + 2u, 128u);
            st8(target + tg::P65_2_OFF_OBJ_BYTE5C, 0u);
            st16(target + tg::P65_2_OFF_OBJ_WORD26, 4u);
            st16(target + tg::P65_2_OFF_OBJ_WORD28, 3u);
            for (uint32_t o = 31u; o <= 35u; ++o) {
                st8(target + o, 0u);
            }
            st16(target + tg::P65_2_OFF_OBJ_WORD24, 0u);
            st32(target + tg::P65_2_OFF_OBJ_VEL_Z2, 0x00300000u);
            st32(target + tg::P65_2_OFF_SUBSTRUCT_D4, 0x005A0000u);
            st16(sub + 10u, 1u);

            c.r[6] = 32u;
            c.r[5] = 106u;
            c.r[4] = obj;
            native_jsr(c, 0x060292EEu, tg::P65_2_FUNC_06013924);
        }
    }
    if ((ld8(obj + tg::P65_2_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        native_jsr(c, 0x060292FAu, tg::P65_2_FUNC_06018460);
        st16(obj + tg::P65_2_OFF_OBJ_WORD7E, 1u);
        st16(obj + tg::P65_2_OFF_OBJ_WORD4C, 0u);
        st16(obj + tg::P65_2_OFF_OBJ_WORD80, 30u);
    }
}

/// @brief Native override for `0x0606FE06` (256-entry 4-bank lookup table build).
inline void p65_2_f_0606FE06(SH2Context& c) {
    static constexpr uint32_t kBankOffs[4] = { 0x0174u, 0x0178u, 0x017Cu, 0x0180u };
    static constexpr uint32_t kRetPcs[4] = { 0x0606FE60u, 0x0606FE7Au, 0x0606FE94u, 0x0606FEAEu };
    const uint32_t base = ld32(c.r[4]);
    const uint32_t mode = (c.r[5] == 24u) ? 2u : 1u;
    for (uint32_t b = 0u; b < 4u; ++b) {
        st32(base + kBankOffs[b], base + 0x0384u + (b << 10));
    }
    for (uint32_t i = 0u; i < 0x0100u; ++i) {
        if (i != 0u) {
            SH2_POLL(c);
        }
        const uint32_t off = static_cast<uint32_t>(static_cast<int8_t>(i)) << 2;
        for (uint32_t b = 0u; b < 4u; ++b) {
            const uint32_t ptr = ld32(base + kBankOffs[b]) + off;
            c.r[0] = i + (b << 8);
            c.r[1] = mode;
            native_jsr(c, kRetPcs[b], tg::P65_2_FUNC_0606E008);
            st32(ptr, (c.r[0] << 2) + base + 0x1184u);
        }
    }
}

/// @brief Native override for `0x0602CC28` (pair actor proximity and lock-on check).
inline void p65_2_f_0602CC28(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P65_2_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x0602CC40u, tg::P65_2_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602CC4Au, tg::P65_2_FUNC_0602B75C);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602CC54u, tg::P65_2_FUNC_0602B6FE);
    if (c.r[0] != 0u) {
        return;
    }

    uint32_t actor = tg::P65_2_ARR_06088D14;
    for (int32_t i = 0; i < 2; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        const int16_t obj_z = static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_POS_Z));
        const int16_t act_z = static_cast<int16_t>(ld16(actor + tg::P65_2_OFF_OBJ_POS_Z));
        if (obj_z <= act_z &&
            (obj_z + static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_WORD24))) >= act_z) {
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(actor + tg::P65_2_OFF_OBJ_POS_Y)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(actor + tg::P65_2_OFF_OBJ_POS_X)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_POS_Y)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_POS_X)));
            native_jsr(c, 0x0602CC86u, tg::P65_2_FUNC_0606BEAC);
            if (static_cast<int32_t>(c.r[0]) < 40) {
                c.r[4] = obj;
                native_jsr(c, 0x0602CC90u, tg::P65_2_FUNC_0602BE78);
            }
        }
        actor += 0x114u;
    }

    actor = tg::P65_2_ARR_06088D14;
    for (int32_t i = 0; i < 2; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        const int16_t obj_z = static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_POS_Z));
        const int16_t act_z = static_cast<int16_t>(ld16(actor + tg::P65_2_OFF_OBJ_POS_Z));
        if (obj_z >= act_z) {
            c.r[7] = 96u;
            c.r[6] = 64u;
            c.r[5] = actor;
            c.r[4] = obj;
            native_jsr(c, 0x0602CCB6u, tg::P65_2_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                c.r[4] = 120u;
                native_jsr(c, 0x0602CCC0u, tg::P65_2_FUNC_06019344);
                st32(sub + 12u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[5] = actor;
                    c.r[4] = obj;
                    native_jsr(c, 0x0602CCCEu, tg::P65_2_FUNC_0602B648);
                    st16(obj + tg::P65_2_OFF_OBJ_WORD7E, 22u);
                    return;
                }
            }
        }
        actor += 0x114u;
    }
}

/// @brief Native override for `0x060253C0` (homing move toward actor `0x06089164`).
inline void p65_2_f_060253C0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + tg::P65_2_OFF_SUBSTRUCT_D4;
    const uint32_t actor = tg::P65_2_ADDR_06089164;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(actor + tg::P65_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(actor + tg::P65_2_OFF_OBJ_POS_X)));
    native_jsr(c, 0x060253E4u, tg::P65_2_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) <= 4) {
        if ((ld32(obj + tg::P65_2_OFF_OBJ_FLAGS32) & 1u) != 0u) {
            st16(obj + tg::P65_2_OFF_OBJ_WORD7E, 13u);
            st16(obj + tg::P65_2_OFF_OBJ_WORD4C, 14u);
            st8(obj + tg::P65_2_OFF_OBJ_BYTE5C, 0u);
            st16(sub + 20u, 0u);
            st16(sub + 22u, 0u);
            st16(actor, 0u);
        }
        return;
    }
    if ((ld32(obj + tg::P65_2_OFF_OBJ_FLAGS32) & 1u) != 0u) {
        const int32_t dx = static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_POS_X)) -
                           static_cast<int16_t>(ld16(actor + tg::P65_2_OFF_OBJ_POS_X));
        const int32_t dy = static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_POS_Y)) -
                           static_cast<int16_t>(ld16(actor + tg::P65_2_OFF_OBJ_POS_Y));
        c.r[5] = static_cast<uint32_t>(dx);
        c.r[4] = static_cast<uint32_t>(dy);
        native_jsr(c, 0x0602542Cu, tg::P65_2_FUNC_0606BFBC);
        const uint32_t ang = (static_cast<uint32_t>(static_cast<int16_t>(c.r[0])) << 16) + 0xFF4C0000u;
        c.r[4] = ang;
        native_jsr(c, 0x0602543Au, tg::P65_2_FUNC_06077988);
        st32(obj + tg::P65_2_OFF_OBJ_VEL_X32, static_cast<uint32_t>(tg::p65_2_scale_trig_5_4(c.r[0])));
        c.r[4] = ang;
        native_jsr(c, 0x06025454u, tg::P65_2_FUNC_06077948);
        st32(obj + tg::P65_2_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(tg::p65_2_scale_trig_5_4(c.r[0])));
        st32(obj + tg::P65_2_OFF_OBJ_VEL_Z, 0x000A0000u);
    }
    st32(obj + tg::P65_2_OFF_OBJ_POS_X32, ld32(obj + tg::P65_2_OFF_OBJ_POS_X32) + ld32(obj + tg::P65_2_OFF_OBJ_VEL_X32));
    st32(obj + tg::P65_2_OFF_OBJ_POS_Y32, ld32(obj + tg::P65_2_OFF_OBJ_POS_Y32) + ld32(obj + tg::P65_2_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06012A56` (spin/quarter-circle input ring matcher).
inline void p65_2_f_06012A56(SH2Context& c) {
    const uint32_t arr_ptr = ld32(tg::P65_2_ADDR_06094F44);
    int16_t idx = static_cast<int16_t>(ld16(tg::P65_2_ADDR_06094F40));
    int16_t count = static_cast<int16_t>(ld16(tg::P65_2_ADDR_06094F42));
    if (count > 60) {
        count = 60;
    }
    int8_t state = 0;
    int8_t expect = 60;
    int32_t step = 0;
    while (count != 0) {
        const uint32_t entry = ld32(arr_ptr + static_cast<uint32_t>(idx) * 4u);
        const int8_t val = static_cast<int8_t>(ld8(tg::P65_2_TBL_06082404 + ((entry >> 16) & 0xFu)));
        if (val >= 0 && (val & 1) == 0) {
            if (state == 0) {
                expect = val;
                ++state;
            } else if (state == 1) {
                if (val == ((expect + 2) & 7)) {
                    step = 2;
                    expect = static_cast<int8_t>((expect + 4) & 7);
                    ++state;
                } else if (val == ((expect - 2) & 7)) {
                    step = -2;
                    expect = static_cast<int8_t>((expect - 4) & 7);
                    ++state;
                } else {
                    step = -2;
                }
            } else if (state == 2 && val == expect) {
                expect = static_cast<int8_t>((expect + step) & 7);
                ++state;
            } else if (state == 3 && val == expect) {
                st16(ld32(tg::P65_2_ADDR_06094F38) + 6u, 0u);
                c.r[0] = 1u;
                return;
            }
        }
        idx = static_cast<int16_t>((idx - 1) & 127);
        --count;
        if (count != 0) {
            SH2_POLL(c);
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06011A90` (projectile/effect spawn on charge).
inline void p65_2_f_06011A90(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t w90 = static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_WORD5A));
    if (static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_WORD52)) == 8 &&
        (ld8(obj + tg::P65_2_OFF_OBJ_FLAGS5) & 4u) != 0u &&
        ld8(tg::P65_2_ADDR_060886F4) != 0u) {
        st8(tg::P65_2_ADDR_060886F4, ld8(tg::P65_2_ADDR_060886F4) - 1u);
        c.r[15] -= 28u;
        const uint32_t sp = c.r[15];
        const uint32_t r12 = sp + 16u;
        const uint32_t r11 = sp + 4u;
        st32(r12, 0u);
        st32(r12 + 4u, 0u);
        st32(r12 + 8u, 0u);

        const uint32_t dir_off = static_cast<uint32_t>(ld8(obj + tg::P65_2_OFF_OBJ_BYTE5C)) << 1;
        c.r[5] = static_cast<uint32_t>(w90);
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(tg::P65_2_TBL_06082556 + dir_off))) << 16;
        native_jsr(c, 0x06011AE0u, tg::P65_2_FUNC_06004076);
        st32(r11, c.r[0]);

        c.r[5] = static_cast<uint32_t>(w90);
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(tg::P65_2_TBL_06082557 + dir_off))) << 16;
        native_jsr(c, 0x06011AF4u, tg::P65_2_FUNC_06004076);
        st32(r11 + 4u, c.r[0]);
        st32(r11 + 8u, 0x00020000u);

        uint32_t slot = tg::P65_2_ADDR_06089050;
        bool ok = true;
        if (ld16(slot) != 0u) {
            native_jsr(c, 0x06011B08u, tg::P65_2_FUNC_060138C0);
            ok = (c.r[0] != 0u);
            if (ok) {
                slot = c.r[0];
            }
        }
        if (ok) {
            c.r[15] -= 16u;
            st32(c.r[15] + 12u, r11);
            st32(c.r[15] + 8u, r12);
            st32(c.r[15] + 4u, obj + tg::P65_2_OFF_OBJ_POS_X);
            st32(c.r[15], 100u);
            const uint32_t idx = static_cast<uint32_t>(static_cast<int8_t>(ld8(tg::P65_2_ADDR_06088707))) << 1;
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(tg::P65_2_TBL_06083060 + idx)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(tg::P65_2_TBL_06083058 + idx)));
            c.r[5] = obj;
            c.r[4] = slot;
            native_jsr(c, 0x06011B38u, tg::P65_2_FUNC_06013A86);
            c.r[15] += 16u;
            st16(slot + tg::P65_2_OFF_OBJ_WORD58, ld16(obj + tg::P65_2_OFF_OBJ_WORD5A));
            st16(slot + tg::P65_2_OFF_OBJ_WORD5A, ld16(obj + tg::P65_2_OFF_OBJ_WORD5A));
        }
        c.r[15] += 28u;
    }
    if ((ld8(obj + tg::P65_2_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        c.r[6] = 7u;
        c.r[5] = 7u;
        c.r[4] = obj;
        native_jsr(c, 0x06011B58u, tg::P65_2_FUNC_0600B204);
    }
}

/// @brief Native override for `0x06016F2C` (apply template parameters to object).
inline void p65_2_f_06016F2C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t tmpl = c.r[5];
    st8(obj + tg::P65_2_OFF_OBJ_BYTE1E, ld8(tmpl + 2u));
    st8(obj + tg::P65_2_OFF_OBJ_FLAGS4, ld8(tmpl + 3u));

    const uint32_t lvl = ld16(tg::P65_2_ADDR_060889BE);
    c.r[5] = (lvl << 4) + 0x0100u;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(tmpl + 16u)));
    native_jsr(c, 0x06016F5Cu, tg::P65_2_FUNC_0600406C);
    int32_t hp = static_cast<int16_t>(c.r[0]);
    if (hp > 0x1900) {
        hp = 0x1900;
    }
    st16(obj + tg::P65_2_OFF_OBJ_WORD74, static_cast<uint16_t>(hp));
    st16(obj + tg::P65_2_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
    st16(obj + tg::P65_2_OFF_OBJ_WORD6E, ld16(tmpl + 18u));

    const int32_t clamped = tg::p65_2_clamp_0_7(
        static_cast<int16_t>(ld16(tg::P65_2_ADDR_060889BE)) + static_cast<int32_t>(ld8(tmpl + 15u)));
    st8(obj + tg::P65_2_OFF_OBJ_BYTE61, static_cast<uint8_t>(clamped));
    st8(obj + tg::P65_2_OFF_OBJ_BYTE95, ld8(tmpl + 14u));

    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(tmpl + 20u)));
    c.r[4] = obj;
    native_jsr(c, 0x06016FA4u, tg::P65_2_FUNC_06016B70);
    st16(obj + tg::P65_2_OFF_OBJ_WORD78, ld16(tmpl + 22u));

    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(tmpl + 13u)));
    c.r[4] = obj;
    native_jsr(c, 0x06016FB4u, tg::P65_2_FUNC_06017010);

    const int16_t scale = static_cast<int16_t>(ld16(tmpl + 24u));
    if (scale != 0x0100) {
        st16(obj + tg::P65_2_OFF_OBJ_WORD58, static_cast<uint16_t>(scale));
        st16(obj + tg::P65_2_OFF_OBJ_WORD5A, static_cast<uint16_t>(scale));
        const uint32_t offs[3] = {
            tg::P65_2_OFF_OBJ_WORD26, tg::P65_2_OFF_OBJ_WORD28, tg::P65_2_OFF_OBJ_WORD70
        };
        const uint32_t ret_pcs[3] = { 0x06016FD0u, 0x06016FDEu, 0x06016FECu };
        for (int i = 0; i < 3; ++i) {
            c.r[5] = static_cast<uint32_t>(scale);
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + offs[i])));
            native_jsr(c, ret_pcs[i], tg::P65_2_FUNC_0600406C);
            st16(obj + offs[i], static_cast<uint16_t>(c.r[0]));
        }
    }
    st32(obj + tg::P65_2_OFF_SUBSTRUCT_D4, ld32(tmpl + 28u));
    st32(obj + tg::P65_2_OFF_SUBSTRUCT_D4 + 4u, static_cast<uint32_t>(ld16(tmpl + 26u)) << 16);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0600F8CC` (player/actor motion & checkpoint reset).
inline void p65_2_f_0600F8CC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    st32(obj + tg::P65_2_OFF_OBJ_POS_X32, ld32(obj + tg::P65_2_OFF_OBJ_POS_X32) + ld32(obj + tg::P65_2_OFF_OBJ_VEL_X32));
    st32(obj + tg::P65_2_OFF_OBJ_POS_Y32, ld32(obj + tg::P65_2_OFF_OBJ_POS_Y32) + ld32(obj + tg::P65_2_OFF_OBJ_VEL_Y32));
    if (static_cast<int16_t>(ld16(obj + tg::P65_2_OFF_OBJ_WORD4C)) < 18) {
        if ((ld16(obj + tg::P65_2_OFF_OBJ_WORD8A) & 2u) != 0u) {
            st16(obj + tg::P65_2_OFF_OBJ_WORD50, ld16(obj + tg::P65_2_OFF_OBJ_WORD50) + 1u);
            c.r[5] = 0x2000u;
            c.r[4] = ld32(obj + tg::P65_2_OFF_OBJ_VEL_X32);
            native_jsr(c, 0x0600F90Cu, tg::P65_2_FUNC_06012F3A);
            st32(obj + tg::P65_2_OFF_OBJ_VEL_X32, c.r[0]);
            c.r[5] = 0x2000u;
            c.r[4] = ld32(obj + tg::P65_2_OFF_OBJ_VEL_Y32);
            native_jsr(c, 0x0600F91Cu, tg::P65_2_FUNC_06012F3A);
            st32(obj + tg::P65_2_OFF_OBJ_VEL_Y32, c.r[0]);
        }
        const int8_t b99 = static_cast<int8_t>(ld8(obj + tg::P65_2_OFF_OBJ_BYTE63) - 1u);
        st8(obj + tg::P65_2_OFF_OBJ_BYTE63, static_cast<uint8_t>(b99));
        if (b99 == 0) {
            st16(obj + tg::P65_2_OFF_OBJ_WORD4C, ld16(obj + tg::P65_2_OFF_OBJ_WORD4C) + 4u);
        }
        return;
    }
    if ((ld8(obj + tg::P65_2_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        st16(obj + tg::P65_2_OFF_OBJ_WORD8A, 0u);
        c.r[4] = obj;
        native_jsr(c, 0x0600F94Cu, tg::P65_2_FUNC_06012D90);
        const uint32_t gptr = ld32(tg::P65_2_ADDR_06094F48);
        if (ld8(gptr + 12u) != 0u) {
            st8(gptr + 12u, 0u);
            st8(obj + tg::P65_2_OFF_OBJ_FLAGS6, ld8(obj + tg::P65_2_OFF_OBJ_FLAGS6) & 0xBFu);
            st32(obj + tg::P65_2_OFF_OBJ_POS_X, static_cast<uint32_t>(ld16(ld32(tg::P65_2_ADDR_06094F48) + 24u)) << 16);
            st32(obj + tg::P65_2_OFF_OBJ_POS_Y, static_cast<uint32_t>(ld16(ld32(tg::P65_2_ADDR_06094F48) + 26u)) << 16);
            st32(obj + tg::P65_2_OFF_OBJ_POS_Z, ld32(ld32(tg::P65_2_ADDR_06094F48) + 28u));
            st16(obj + tg::P65_2_OFF_OBJ_WORD2A, ld16(obj + tg::P65_2_OFF_OBJ_POS_Z));
            c.r[4] = obj;
            native_jsr(c, 0x0600F984u, tg::P65_2_FUNC_0600DEDC);
            st16(obj + tg::P65_2_OFF_OBJ_WORD80, 0u);
            c.r[6] = 0u;
            c.r[5] = 31u;
            c.r[4] = obj;
            native_jsr(c, 0x0600F992u, tg::P65_2_FUNC_0600B204);
            if (obj == tg::P65_2_ARR_06088D14) {
                st8(tg::P65_2_ADDR_06088B10, 2u);
                st16(tg::P65_2_ADDR_06094F50, ld16(tg::P65_2_ADDR_06096A60));
                st16(tg::P65_2_ADDR_06094F52, ld16(tg::P65_2_ADDR_06096A64));
            }
        }
    }
}

/// @brief Dispatch P65 Packet-2 native overrides (`9` wired functions, `3` excluded).
inline bool handle_p65_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        // case 0x0600F8CCu: p65_2_f_0600F8CC(c); return true; // excluded: route8/9 parity
        case 0x06011A90u: p65_2_f_06011A90(c); return true;
        // case 0x06012A56u: p65_2_f_06012A56(c); return true; // excluded: route10 parity
        case 0x06016F2Cu: p65_2_f_06016F2C(c); return true;
        case 0x060253C0u: p65_2_f_060253C0(c); return true;
        case 0x0602925Cu: p65_2_f_0602925C(c); return true;
        case 0x0602CC28u: p65_2_f_0602CC28(c); return true;
        case 0x06058B22u: p65_2_f_06058B22(c); return true;
        case 0x0605C86Cu: p65_2_f_0605C86C(c); return true;
        case 0x0605FE8Au: p65_2_f_0605FE8A(c); return true;
        case 0x0606FE06u: p65_2_f_0606FE06(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
