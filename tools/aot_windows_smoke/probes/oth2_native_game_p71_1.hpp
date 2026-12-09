#pragma once
/**
 * @file oth2_native_game_p71_1.hpp
 * @brief Direct-call native overrides for P71 Packet-1 game functions (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602BFCC`, `0x06030F7A`, `0x060409F8`, `0x0604C21C`, `0x0605FAAC`,
 * `0x06079788`, `0x0607F9A0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p71_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602BFCC`.
inline void p71_1_f_0602BFCC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t checks[] = {
        thor::game::P71_1_FUNC_0602B678, thor::game::P71_1_FUNC_0602B75C,
        thor::game::P71_1_FUNC_0602B6FE, thor::game::P71_1_FUNC_0602BB40,
        thor::game::P71_1_FUNC_0602BD24, thor::game::P71_1_FUNC_0602B804,
    };
    const uint32_t ret_pcs[] = {
        0x0602BFD4u, 0x0602BFDCu, 0x0602BFE4u, 0x0602BFECu, 0x0602BFF4u, 0x0602BFFCu,
    };
    for (uint32_t i = 0u; i < 6u; ++i) {
        c.r[4] = obj;
        native_jsr(c, ret_pcs[i], checks[i]);
        if (c.r[0] != 0u) {
            return;
        }
    }
    c.r[6] = 1u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
        ld8(obj + thor::game::P71_1_OFF_OBJ_BYTE5C))));
    c.r[4] = obj;
    native_jsr(c, 0x0602C00Cu, thor::game::P71_1_FUNC_06018F90);
    if (c.r[0] == 1u) {
        const uint32_t ptr = ld32(thor::game::P71_1_ADDR_060917CC);
        if ((ptr & 0x80000000u) != 0u) {
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P71_1_FUNC_0602BE78);
            return;
        }
        c.r[4] = ptr;
        native_jsr(c, 0x0602C028u, thor::game::P71_1_FUNC_060192C0);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
            ld16(obj + thor::game::P71_1_OFF_OBJ_Z_POS16))));
    }
    const int32_t z_res = static_cast<int16_t>(c.r[0] & 0xFFFFu);
    const int32_t z_lim = static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_Z_POS16)) - 16;
    if (z_res < z_lim || (ld32(obj + thor::game::P71_1_OFF_OBJ_FLAGS8) & 0x0D80u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P71_1_FUNC_0602BE78);
        return;
    }
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P71_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P71_1_FUNC_0602BE78);
        return;
    }
    st32(obj + thor::game::P71_1_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P71_1_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P71_1_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P71_1_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P71_1_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P71_1_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06030F7A`.
inline void p71_1_f_06030F7A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P71_1_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x06030F90u, thor::game::P71_1_FUNC_06030DDA);
    if (c.r[0] != 0u) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(other + thor::game::P71_1_OFF_OBJ_Y16))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(other + thor::game::P71_1_OFF_OBJ_X16))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_Y16))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_X16))));
    native_jsr(c, 0x06030FACu, thor::game::P71_1_FUNC_0606BEE8);
    const int32_t dist = static_cast<int16_t>(c.r[0] & 0xFFFFu);

    const uint32_t sub_w6 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
    c.r[5] = sub_w6;
    c.r[4] = 38u;
    native_jsr(c, 0x06030FBAu, thor::game::P71_1_FUNC_0600406C);
    if (dist <= static_cast<int16_t>(c.r[0] & 0xFFFFu)) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = sub_w6;
    c.r[4] = 60u;
    native_jsr(c, 0x06030FCEu, thor::game::P71_1_FUNC_0600406C);
    if (dist > static_cast<int16_t>(c.r[0] & 0xFFFFu)) {
        c.r[0] = 1u;
        return;
    }
    if ((ld8(sub) & 2u) != 0u) {
        c.r[0] = 2u;
        return;
    }
    const int32_t dz = thor::game::p71_1_abs_diff_i16(
        static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_Z16)),
        static_cast<int16_t>(ld16(other + thor::game::P71_1_OFF_OBJ_Z16)));
    if (dz > static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_Z_LIM16))) {
        c.r[0] = 3u;
        return;
    }
    c.r[4] = 60u;
    native_jsr(c, 0x06031012u, thor::game::P71_1_FUNC_06019344);
    const uint32_t spawned = c.r[0];
    if (spawned == 0u) {
        c.r[0] = 5u;
        return;
    }
    c.r[5] = spawned;
    c.r[4] = 79u;
    native_jsr(c, 0x06031024u, thor::game::P71_1_FUNC_060166A2);
    if (c.r[0] != 0u) {
        c.r[0] = 5u;
        return;
    }
    st32(sub + 16u, spawned);
    c.r[0] = 4u;
}

/// @brief Native override for `0x060409F8`.
inline void p71_1_f_060409F8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P71_1_OFF_SUBSTRUCT_D4;
    if (other == 0u || static_cast<int16_t>(ld16(other)) <= 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[15] -= 16u;
    const uint32_t sp = c.r[15];
    native_jsr(c, 0x06040A3Eu, thor::game::P71_1_FUNC_06009F44);
    c.r[4] = c.r[0] & 3u;
    native_jsr(c, 0x06040A46u, thor::game::P71_1_FUNC_0601B1BA);
    st32(sp, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0] & 0xFFFFu))));

    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 26u))));
    c.r[4] = 75u;
    native_jsr(c, 0x06040A58u, thor::game::P71_1_FUNC_0600406C);
    c.r[7] = c.r[0];
    c.r[6] = ld32(sp);
    c.r[5] = 0u;
    c.r[4] = sp + 4u;
    native_jsr(c, 0x06040A64u, thor::game::P71_1_FUNC_0601B792);

    const uint32_t p9 = sp + 4u;
    const uint32_t p10 = sp + 8u;
    const uint32_t p12 = sp + 12u;
    st32(p9, ld32(p9) + ld32(other + 16u));
    st32(p10, ld32(p10) + ld32(other + 20u));
    st32(p12, ld32(other + 24u));

    const uint32_t x16 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(p9))));
    const uint32_t y16 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(p10))));
    c.r[5] = y16;
    c.r[4] = x16;
    native_jsr(c, 0x06040A8Au, thor::game::P71_1_FUNC_0601B6B4);
    if (c.r[0] != 0u) {
        c.r[0] = 0u;
        c.r[15] += 16u;
        return;
    }
    c.r[6] = y16;
    c.r[5] = x16;
    c.r[4] = obj;
    native_jsr(c, 0x06040A9Cu, thor::game::P71_1_FUNC_06018326);
    if ((c.r[0] & 0x00080000u) != 0u) {
        c.r[0] = 0u;
        c.r[15] += 16u;
        return;
    }
    c.r[4] = other;
    native_jsr(c, 0x06040AACu, thor::game::P71_1_FUNC_060182CA);
    c.r[6] = c.r[0] & 1u;
    c.r[5] = y16;
    c.r[4] = x16;
    native_jsr(c, 0x06040AB8u, thor::game::P71_1_FUNC_0601BE92);
    const int16_t floor_z = static_cast<int16_t>(c.r[0] & 0xFFFFu);
    if (floor_z > static_cast<int16_t>(ld16(p12))) {
        st16(p12, static_cast<uint16_t>(floor_z));
    }
    st16(sub + 32u, ld16(p9));
    st16(sub + 34u, ld16(p10));
    st16(sub + 36u, ld16(p12));
    c.r[6] = thor::game::P71_1_TBL_06085A3C;
    c.r[5] = 3u;
    c.r[4] = obj;
    native_jsr(c, 0x06040ADEu, thor::game::P71_1_FUNC_0601BF98);
    c.r[0] = 1u;
    c.r[15] += 16u;
}

/// @brief Native override for `0x0604C21C`.
inline void p71_1_f_0604C21C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_1_OFF_SUBSTRUCT_D4;
    c.r[5] = 6u;
    c.r[4] = obj;
    native_jsr(c, 0x0604C232u, thor::game::P71_1_FUNC_0600E380);
    if (c.r[0] == 1u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P71_1_FUNC_0604C1E4);
        return;
    }
    if ((ld32(obj + thor::game::P71_1_OFF_OBJ_FLAGS8) & 0x0380u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x0604C254u, thor::game::P71_1_FUNC_0604C1E4);
        st16(obj, 55u);
        c.r[6] = 0x002FD5CCu;
        c.r[5] = 0x002EE11Au;
        c.r[4] = obj;
        native_jsr(c, 0x0604C262u, thor::game::P71_1_FUNC_06019A34);
        st16(obj + thor::game::P71_1_OFF_OBJ_WORD7C, 0x0200u);
        st16(obj + thor::game::P71_1_OFF_OBJ_WORD7E, 26u);
        st16(obj + thor::game::P71_1_OFF_OBJ_STATE76, 0u);
        st16(obj + thor::game::P71_1_OFF_OBJ_WORD5A, 0x0180u);
        st16(obj + thor::game::P71_1_OFF_OBJ_WORD58, 0x0180u);
        c.r[6] = 32u;
        c.r[5] = 30u;
        c.r[4] = obj;
        native_jsr(c, 0x0604C288u, thor::game::P71_1_FUNC_06013924);
        st8(thor::game::P71_1_ADDR_06088B0F, 6u);
        return;
    }
    const int32_t idx = static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_RING_IDX));
    const uint32_t entry = ld32(sub + 4u) + static_cast<uint32_t>(idx * 6);
    st16(entry, ld16(obj + thor::game::P71_1_OFF_OBJ_X16));
    st16(entry + 2u, ld16(obj + thor::game::P71_1_OFF_OBJ_Y16));
    st16(entry + 4u, ld16(obj + thor::game::P71_1_OFF_OBJ_Z_POS16));
    const int16_t next_idx = static_cast<int16_t>(idx + 1);
    st16(obj + thor::game::P71_1_OFF_OBJ_RING_IDX, static_cast<uint16_t>(next_idx));
    if (static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_RING_IDX)) > 44) {
        st16(obj + thor::game::P71_1_OFF_OBJ_RING_IDX, 0u);
    }
    st32(obj + thor::game::P71_1_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P71_1_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P71_1_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P71_1_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P71_1_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P71_1_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x0605FAAC`.
inline void p71_1_f_0605FAAC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_1_OFF_SUBSTRUCT_D4;
    const int16_t state = static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_STATE76));
    if (state == 8) {
        if ((ld8(obj + thor::game::P71_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
            st16(obj + thor::game::P71_1_OFF_OBJ_STATE76, 9u);
        }
    } else if (state == 9) {
        const int16_t t = static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_WORD80) - 1u);
        st16(obj + thor::game::P71_1_OFF_OBJ_WORD80, static_cast<uint16_t>(t));
        if (t < 0) {
            st16(obj + thor::game::P71_1_OFF_OBJ_STATE76, 10u);
        }
    } else if (state == 10) {
        if (static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_Z16)) < 120) {
            st16(obj + thor::game::P71_1_OFF_OBJ_STATE76, 6u);
        }
    } else {
        c.r[4] = obj;
        native_jsr(c, 0x0605FB24u, thor::game::P71_1_FUNC_06018AFE);
        if (c.r[0] == 5u) {
            st16(obj + thor::game::P71_1_OFF_OBJ_WORD7E, 24u);
            st16(obj + thor::game::P71_1_OFF_OBJ_STATE76, 7u);
            c.r[6] = 32u;
            c.r[5] = 75u;
            c.r[4] = thor::game::P71_1_ADDR_06088D14;
            native_jsr(c, 0x0605FB46u, thor::game::P71_1_FUNC_06013924);
            st32(obj + thor::game::P71_1_OFF_OBJ_VEL_X32, 0u);
            st32(obj + thor::game::P71_1_OFF_OBJ_VEL_Y32, 0u);
            st32(obj + thor::game::P71_1_OFF_OBJ_VEL_Z, 0u);
        }
    }
    if (static_cast<int16_t>(ld16(sub + 24u)) != 4) {
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x0605FB62u, thor::game::P71_1_FUNC_0600E380);
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_STATE76)) == 10 &&
        (ld8(obj + thor::game::P71_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P71_1_OFF_OBJ_STATE76, 6u);
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P71_1_OFF_OBJ_Z16)) > 0) {
        st32(obj + thor::game::P71_1_OFF_OBJ_POS_X32,
            ld32(obj + thor::game::P71_1_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P71_1_OFF_OBJ_VEL_X32));
        st32(obj + thor::game::P71_1_OFF_OBJ_POS_Y32,
            ld32(obj + thor::game::P71_1_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P71_1_OFF_OBJ_VEL_Y32));
    }
}

/// @brief Native override for `0x06079788`.
inline void p71_1_f_06079788(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t arg2 = c.r[6];
    const uint32_t saved_imask = c.imask & 0xFu;
    c.imask = 15u;

    if (thor::game::p71_1_is_wram_l_addr(arg0) || thor::game::p71_1_is_wram_l_addr(arg1)) {
        st8(thor::game::P71_1_ADDR_06088514, 0u);
        native_jsr(c, 0x060797E0u, thor::game::P71_1_FUNC_0606EE8C);
        st8(thor::game::P71_1_ADDR_06088515, 1u);
        c.imask = saved_imask;
        SH2_POLL(c);
        return;
    }

    c.r[15] -= 44u;
    const uint32_t sp = c.r[15];
    st8(thor::game::P71_1_ADDR_06088514, 1u);
    st32(thor::game::P71_1_ADDR_0608850C, arg0);
    st32(thor::game::P71_1_ADDR_06088510, arg2);
    st32(sp + 4u, arg1);
    st32(sp + 8u, arg0);
    st32(sp + 12u, arg2);
    st32(sp + 16u, 0x0100u);
    st32(sp + 20u, thor::game::p71_1_is_vram_addr(arg0) ? 1u : 2u);
    st32(sp + 24u, 0u);
    st32(sp + 28u, 0u);
    st32(sp + 32u, 0u);
    st32(sp + 36u, 7u);
    st32(sp + 40u, 3u);

    c.r[5] = 0u;
    c.r[4] = sp + 4u;
    native_jsr(c, 0x06079866u, thor::game::P71_1_FUNC_060808A0);
    c.r[4] = 0u;
    native_jsr(c, 0x0607986Cu, thor::game::P71_1_FUNC_06080900);

    st8(thor::game::P71_1_ADDR_06088515, 1u);
    c.imask = saved_imask;
    c.r[15] += 44u;
    SH2_POLL(c);
}

/// @brief Native override for `0x0607F9A0`.
inline void p71_1_f_0607F9A0(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1 = c.r[5];
    c.r[15] -= 16u;
    const uint32_t sp = c.r[15];
    st32(sp + 12u, arg1);

    auto in_range_1 = [sp, arg0]() -> bool {
        const int32_t start = static_cast<int32_t>(ld32(sp));
        const int32_t pos = static_cast<int32_t>(arg0);
        if (pos < start) {
            return false;
        }
        const int32_t end = static_cast<int32_t>(ld32(sp) + ld32(sp + 4u));
        return end > pos;
    };

    c.r[6] = sp + 8u;
    c.r[5] = sp + 4u;
    c.r[4] = sp;
    native_jsr(c, 0x0607F9BCu, thor::game::P71_1_FUNC_06081200);
    if (c.r[0] != 0u) {
        c.r[0] = 0xFFFFFFF5u;
        c.r[15] += 16u;
        return;
    }
    if (!in_range_1()) {
        c.r[5] = arg0;
        c.r[4] = 23u;
        native_jsr(c, 0x0607F9ECu, thor::game::P71_1_FUNC_060811B8);
        if (c.r[0] != 0u) {
            c.r[0] = 0xFFFFFFF5u;
            c.r[15] += 16u;
            return;
        }
        for (;;) {
            c.r[4] = 0x0200u;
            native_jsr(c, 0x0607F9FAu, thor::game::P71_1_FUNC_06080654);
            if (c.r[0] != 0u) {
                break;
            }
            SH2_POLL(c);
        }
        c.r[6] = sp + 8u;
        c.r[5] = sp + 4u;
        c.r[4] = sp;
        native_jsr(c, 0x0607FA0Cu, thor::game::P71_1_FUNC_06081200);
        if (c.r[0] != 0u) {
            c.r[0] = 0xFFFFFFF5u;
            c.r[15] += 16u;
            return;
        }
        const int32_t start = static_cast<int32_t>(ld32(sp));
        const int32_t pos = static_cast<int32_t>(arg0);
        const int32_t end = static_cast<int32_t>(ld32(sp) + ld32(sp + 4u));
        if (pos < start && end <= pos) {
            c.r[0] = 0xFFFFFFF5u;
            c.r[15] += 16u;
            return;
        }
    }

    c.r[5] = ld32(sp + 12u);
    c.r[4] = arg0;
    native_jsr(c, 0x0607FA2Eu, thor::game::P71_1_FUNC_06081262);
    if (c.r[0] != 0u) {
        c.r[0] = 0xFFFFFFF5u;
        c.r[15] += 16u;
        return;
    }
    if (ld32(sp + 8u) != 0u && (ld32(sp) + ld32(sp + 4u) - 1u) == arg0) {
        const uint32_t out_ptr = ld32(sp + 12u);
        st8(out_ptr + 11u, static_cast<uint8_t>(ld8(out_ptr + 11u) | 1u));
    }
    native_jsr(c, 0x0607FA62u, thor::game::P71_1_FUNC_060806FE);
    c.r[0] = 0u;
    c.r[15] += 16u;
}

/// @brief Dispatch P71 Packet-1 native overrides (`7` functions).
inline bool handle_p71_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0602BFCCu: p71_1_f_0602BFCC(c); return true;
        case 0x06030F7Au: p71_1_f_06030F7A(c); return true;
        case 0x060409F8u: p71_1_f_060409F8(c); return true;
        case 0x0604C21Cu: p71_1_f_0604C21C(c); return true;
        case 0x0605FAACu: p71_1_f_0605FAAC(c); return true;
        case 0x06079788u: p71_1_f_06079788(c); return true;
        case 0x0607F9A0u: p71_1_f_0607F9A0(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
