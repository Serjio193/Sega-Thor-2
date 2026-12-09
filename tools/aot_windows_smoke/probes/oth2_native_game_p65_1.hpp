#pragma once
/**
 * @file oth2_native_game_p65_1.hpp
 * @brief Direct-call native overrides for P65 Packet-1 game functions (10 wired, 2 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Wired: `0x060106A4`, `0x0601D11E`, `0x0601FE6C`, `0x0602C9CE`, `0x0604168A`,
 * `0x06047928`, `0x0604A5B6`, `0x0606B996`, `0x0606BD30`, `0x0606DC20`.
 * Excluded (unbalanced/unpushed `r8..r14`): `0x06034C4E`, `0x002E2122`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p65_0th2_1.hpp"

namespace thor::probe {

/// @brief Helper to invoke `0x06020FF6` with 5th argument on the guest stack (`0x0601FE6C`).
inline void p65_1_call_06020FF6(
    SH2Context& c, uint32_t ret_pc, uint32_t obj,
    uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    c.r[15] -= 4u;
    st32(c.r[15], a4);
    c.r[4] = obj;
    c.r[5] = a1;
    c.r[6] = a2;
    c.r[7] = a3;
    native_jsr(c, ret_pc, thor::game::P65_1_FUNC_06020FF6);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060106A4`.
inline void p65_1_f_060106A4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    st8(ld32(thor::game::P65_1_ADDR_06094F48) + 11u, 2u);
    if (static_cast<int16_t>(ld16(obj + thor::game::P65_1_OFF_OBJ_WORD52)) == 12 &&
        (ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const int16_t w5a = static_cast<int16_t>(ld16(obj + thor::game::P65_1_OFF_OBJ_WORD5A));
        c.r[4] = obj;
        c.r[5] = 1u;
        c.r[6] = 32u;
        native_jsr(c, 0x060106D8u, thor::game::P65_1_FUNC_06013924);
        const uint32_t sp_base = c.r[15] - 24u;
        c.r[15] = sp_base;
        const uint32_t r11 = sp_base + 12u;
        const uint32_t r10 = sp_base;
        const int32_t facing = static_cast<int8_t>(ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5C));
        const uint32_t f4 = static_cast<uint32_t>(facing << 2);
        const uint32_t f2 = static_cast<uint32_t>(facing << 1);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P65_1_TBL_06082476 + f4))) << 8;
        c.r[5] = static_cast<uint32_t>(w5a);
        native_jsr(c, 0x060106EEu, thor::game::P65_1_FUNC_06004076);
        st32(r11, c.r[0]);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P65_1_TBL_06082478 + f4))) << 8;
        c.r[5] = static_cast<uint32_t>(w5a);
        native_jsr(c, 0x06010700u, thor::game::P65_1_FUNC_06004076);
        st32(r11 + 4u, c.r[0]);
        const int32_t dz = 4 - static_cast<int8_t>(ld8(thor::game::P65_1_ADDR_06088705));
        c.r[4] = static_cast<uint32_t>(dz) << 16;
        c.r[5] = static_cast<uint32_t>(w5a);
        native_jsr(c, 0x06010710u, thor::game::P65_1_FUNC_06004076);
        st32(r11 + 8u, c.r[0]);
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P65_1_TBL_06082486 + f2))) << 16;
        c.r[5] = static_cast<uint32_t>(w5a);
        native_jsr(c, 0x06010724u, thor::game::P65_1_FUNC_06004076);
        st32(r10, c.r[0]);
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P65_1_TBL_06082487 + f2))) << 16;
        c.r[5] = static_cast<uint32_t>(w5a);
        native_jsr(c, 0x06010736u, thor::game::P65_1_FUNC_06004076);
        st32(r10 + 4u, c.r[0]);
        c.r[4] = 0x00080000u;
        c.r[5] = static_cast<uint32_t>(w5a);
        native_jsr(c, 0x06010740u, thor::game::P65_1_FUNC_06004076);
        st32(r10 + 8u, c.r[0]);
        c.r[4] = obj;
        c.r[5] = r11;
        c.r[6] = r10;
        c.r[7] = 2u;
        native_jsr(c, 0x0601074Au, thor::game::P65_1_FUNC_0601045C);
        c.r[15] = sp_base + 24u;
    }
    if ((ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x06010754u, thor::game::P65_1_FUNC_06010BC2);
        c.r[4] = obj;
        c.r[5] = 7u;
        c.r[6] = 7u;
        native_jsr(c, 0x0601075Eu, thor::game::P65_1_FUNC_0600B204);
    }
}

/// @brief Native override for `0x0601D11E`.
inline void p65_1_f_0601D11E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t ptr = c.r[5];
    const int32_t count = static_cast<int16_t>(c.r[6]);
    const int16_t arg3 = static_cast<int16_t>(c.r[7]);
    if (count == 0 || ptr == 0u || static_cast<int16_t>(ld16(ptr)) != -2) {
        return;
    }
    if ((ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE1C) & 16u) != 0u &&
        ld8(thor::game::P65_1_ADDR_060917C2) == 0u) {
        return;
    }
    const uint32_t list_base = ptr + 2u;
    int32_t idx = static_cast<int16_t>(ld16(list_base + 2u));
    int32_t step = count;
    while (step > 0) {
        idx += step;
        const int32_t cap = static_cast<int16_t>(ld16(list_base));
        if (idx > cap) {
            idx -= cap;
        }
        --step;
        SH2_POLL(c);
    }
    if (step > count) {
        return;
    }
    while (true) {
        const uint32_t entry = list_base + static_cast<uint32_t>(idx << 2);
        const int16_t ex = static_cast<int16_t>(ld16(entry + 4u));
        const int16_t ey = static_cast<int16_t>(ld16(entry + 6u));
        if (static_cast<int16_t>(ld16(obj + thor::game::P65_1_OFF_OBJ_POS_X)) != ex ||
            static_cast<int16_t>(ld16(obj + thor::game::P65_1_OFF_OBJ_POS_Y)) != ey) {
            c.r[4] = obj;
            c.r[5] = static_cast<uint32_t>(ex);
            c.r[6] = static_cast<uint32_t>(ey);
            c.r[7] = static_cast<uint32_t>(arg3);
            native_jsr(c, 0x0601D1AAu, thor::game::P65_1_FUNC_0601D210);
        }
        idx -= step;
        if (idx < 0) {
            idx += static_cast<int16_t>(ld16(list_base));
        }
        ++step;
        if (step > count) {
            break;
        }
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x0601FE6C`.
inline void p65_1_f_0601FE6C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P65_1_OFF_OBJ_WORD52)) == 4 &&
        (ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5) & 4u) != 0u) {
        if (static_cast<int16_t>(ld16(ld32(sub + 20u))) == -1) {
            p65_1_call_06020FF6(c, 0x0601FEA0u, obj, 0x000C0000u, 0u, 0x00028000u, 0u);
        }
        c.r[4] = 60u;
        native_jsr(c, 0x0601FEA8u, thor::game::P65_1_FUNC_0601936A);
        st32(sub + 20u, c.r[0]);
        if (c.r[0] == 0u) {
            return;
        }
        p65_1_call_06020FF6(c, 0x0601FEBEu, obj, 0x000A0000u, 0x00030000u, 0x00024000u, 0x00008000u);
        c.r[4] = 60u;
        native_jsr(c, 0x0601FEC4u, thor::game::P65_1_FUNC_0601936A);
        st32(sub + 20u, c.r[0]);
        if (c.r[0] == 0u) {
            return;
        }
        p65_1_call_06020FF6(c, 0x0601FEDAu, obj, 0x000A0000u, 0xFFFD0000u, 0x00024000u, 0xFFFF8000u);
        c.r[4] = 60u;
        native_jsr(c, 0x0601FEE0u, thor::game::P65_1_FUNC_0601936A);
        st32(sub + 20u, c.r[0]);
        if (c.r[0] == 0u) {
            return;
        }
        p65_1_call_06020FF6(c, 0x0601FEF6u, obj, 0x00080000u, 0x00060000u, 0x0001C000u, 0x0000C000u);
        c.r[4] = 60u;
        native_jsr(c, 0x0601FEFCu, thor::game::P65_1_FUNC_0601936A);
        st32(sub + 20u, c.r[0]);
        if (c.r[0] == 0u) {
            return;
        }
        p65_1_call_06020FF6(c, 0x0601FF12u, obj, 0x00080000u, 0xFFFA0000u, 0x0001C000u, 0xFFFF4000u);
        c.r[4] = obj;
        c.r[5] = 62u;
        c.r[6] = 32u;
        native_jsr(c, 0x0601FF1Eu, thor::game::P65_1_FUNC_06013924);
    }
    if ((ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        native_jsr(c, 0x0601FF28u, thor::game::P65_1_FUNC_06018460);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P65_1_FUNC_0601F514);
    }
}

/// @brief Native override for `0x0602C9CE`.
inline void p65_1_f_0602C9CE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P65_1_OFF_OBJ_WORD52)) == 8) {
        const int16_t next = static_cast<int16_t>(ld16(obj + thor::game::P65_1_OFF_OBJ_WORD80)) - 1;
        st16(obj + thor::game::P65_1_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next == 0) {
            st16(obj + thor::game::P65_1_OFF_OBJ_WORD50, 1u);
        }
    }
    c.r[4] = obj;
    c.r[5] = 3u;
    native_jsr(c, 0x0602C9F8u, thor::game::P65_1_FUNC_0600E380);
    if ((ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P65_1_FUNC_0602BE78);
    }
}

/// @brief Native override for `0x0604168A`.
inline void p65_1_f_0604168A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    int16_t val = static_cast<int16_t>(ld16(obj + thor::game::P65_1_OFF_OBJ_WORD68));
    if (ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE62) == 1u) {
        const int32_t flags = static_cast<int8_t>(ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE66));
        if (flags != 0 && val > 16) {
            const uint8_t param = ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE61);
            int32_t base = 0;
            bool call_helper = true;
            if ((flags & 1) != 0) {
                base = 0x008E;
            } else if ((flags & 8) != 0) {
                base = 0x014E;
            } else if ((flags & 4) != 0) {
                base = 0x012E;
            } else {
                call_helper = false;
            }
            if (call_helper) {
                c.r[4] = static_cast<uint32_t>(val);
                c.r[5] = static_cast<uint32_t>(thor::game::p65_1_scaled_param(base, param));
                native_jsr(c, 0x060416E2u, thor::game::P65_1_FUNC_0600406C);
                val = static_cast<int16_t>(c.r[0]);
            }
            if (val < 16) {
                val = 16;
            }
        }
    }
    st16(obj + thor::game::P65_1_OFF_OBJ_WORD68, static_cast<uint16_t>(val));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(val));
}

/// @brief Native override for `0x06047928`.
inline void p65_1_f_06047928(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_1_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        return;
    }
    st16(obj + thor::game::P65_1_OFF_OBJ_WORD8A, 0u);
    st8(obj + thor::game::P65_1_OFF_OBJ_BYTE7, ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE7) & 0xEFu);
    st16(sub + 14u, 0u);
    st16(sub + 12u, 3u);
    if (ld8(sub + 16u) == 1u) {
        st16(obj + thor::game::P65_1_OFF_OBJ_WORD4C, (ld16(sub + 10u) != 0u) ? 17u : 2u);
        st16(obj + thor::game::P65_1_OFF_OBJ_WORD7E, 2u);
        st8(sub + 16u, 0u);
    } else {
        c.r[4] = obj;
        c.r[5] = 2u;
        native_jsr(c, 0x06047986u, thor::game::P65_1_FUNC_0601A4C6);
        const uint32_t target = c.r[0];
        bool fallback = true;
        if (target != 0u && ld16(sub + 10u) == 0u) {
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P65_1_OFF_OBJ_POS_X)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P65_1_OFF_OBJ_POS_Y)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P65_1_OFF_OBJ_POS_X)));
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P65_1_OFF_OBJ_POS_Y)));
            native_jsr(c, 0x060479A6u, thor::game::P65_1_FUNC_0606BEAC);
            if (static_cast<int32_t>(c.r[0]) < 75) {
                st16(obj + thor::game::P65_1_OFF_OBJ_WORD7E, 15u);
                st16(obj + thor::game::P65_1_OFF_OBJ_WORD4C, 5u);
                st16(obj + thor::game::P65_1_OFF_OBJ_WORD80, 2u);
                st8(sub + 17u, 1u);
                fallback = false;
            }
        }
        if (fallback) {
            st16(obj + thor::game::P65_1_OFF_OBJ_WORD4C, 3u);
            st16(obj + thor::game::P65_1_OFF_OBJ_WORD7E, 10u);
        }
    }
    st32(obj + thor::game::P65_1_OFF_OBJ_VEL_Z, 0u);
    st32(obj + thor::game::P65_1_OFF_OBJ_VEL_Y32, 0u);
    st32(obj + thor::game::P65_1_OFF_OBJ_VEL_X32, 0u);
}

/// @brief Native override for `0x0604A5B6` (clear type-55 actors except `r4`).
inline void p65_1_f_0604A5B6(SH2Context& c) {
    const uint32_t skip_actor = c.r[4];
    uint32_t actor = thor::game::P65_1_ARR_06089278;
    for (int32_t i = 0; i < 43; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        if (static_cast<int16_t>(ld16(actor)) == 55 && actor != skip_actor) {
            st16(actor, 0u);
        }
        actor += 0x0114u;
    }
}

/// @brief Native override for `0x0606B996`.
inline void p65_1_f_0606B996(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P65_1_OFF_SUBSTRUCT_D4;
    const int16_t w5a = static_cast<int16_t>(ld16(obj + thor::game::P65_1_OFF_OBJ_WORD5A));
    c.r[4] = 1u;
    native_jsr(c, 0x0606B9B8u, thor::game::P65_1_FUNC_06019344);
    const uint32_t spawn = c.r[0];
    if (spawn == 0u) {
        return;
    }
    const uint32_t sp_base = c.r[15] - 36u;
    c.r[15] = sp_base;
    const uint32_t r9 = sp_base + 24u;
    const uint32_t r10 = sp_base + 12u;
    const int32_t facing = static_cast<int8_t>(ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5C));
    const uint32_t f4 = static_cast<uint32_t>(facing << 2);
    const uint32_t f2 = static_cast<uint32_t>(facing << 1);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P65_1_TBL_06082B34 + f4))) << 8;
    c.r[5] = static_cast<uint32_t>(w5a);
    native_jsr(c, 0x0606B9D4u, thor::game::P65_1_FUNC_06004076);
    st32(r9, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P65_1_TBL_06082B36 + f4))) << 8;
    c.r[5] = static_cast<uint32_t>(w5a);
    native_jsr(c, 0x0606B9E6u, thor::game::P65_1_FUNC_06004076);
    st32(r9 + 4u, c.r[0]);
    c.r[4] = 0x00060000u;
    c.r[5] = static_cast<uint32_t>(w5a);
    native_jsr(c, 0x0606B9EEu, thor::game::P65_1_FUNC_06004076);
    st32(r9 + 8u, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P65_1_TBL_06082B44 + f2))) << 16;
    c.r[5] = static_cast<uint32_t>(w5a);
    native_jsr(c, 0x0606BA04u, thor::game::P65_1_FUNC_06004076);
    st32(r10, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P65_1_TBL_06082B45 + f2))) << 16;
    c.r[5] = static_cast<uint32_t>(w5a);
    native_jsr(c, 0x0606BA16u, thor::game::P65_1_FUNC_06004076);
    st32(r10 + 4u, c.r[0]);
    c.r[4] = 0x00200000u;
    c.r[5] = static_cast<uint32_t>(w5a);
    native_jsr(c, 0x0606BA1Eu, thor::game::P65_1_FUNC_06004076);
    st32(r10 + 8u, c.r[0]);
    const int32_t gw = static_cast<int16_t>(ld16(thor::game::P65_1_ADDR_060889BE));
    const uint32_t arg_scale = static_cast<uint32_t>((gw << 4) + 0x0100);
    c.r[4] = 0x0100u;
    c.r[5] = arg_scale;
    native_jsr(c, 0x0606BA34u, thor::game::P65_1_FUNC_0600406C);
    const uint32_t arg_a = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    c.r[4] = 10u;
    c.r[5] = arg_scale;
    native_jsr(c, 0x0606BA40u, thor::game::P65_1_FUNC_0600406C);
    const uint32_t arg_b = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    const uint32_t sp_call = sp_base - 16u;
    st32(sp_call + 12u, r10);
    st32(sp_call + 8u, r9);
    st32(sp_call + 4u, obj + 16u);
    st32(sp_call, static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 2u))));
    c.r[15] = sp_call;
    c.r[4] = spawn;
    c.r[5] = obj;
    c.r[6] = arg_a;
    c.r[7] = arg_b;
    native_jsr(c, 0x0606BA62u, thor::game::P65_1_FUNC_06013A86);
    c.r[15] = sp_base + 36u;
    st16(spawn + thor::game::P65_1_OFF_OBJ_WORD58, static_cast<uint16_t>(w5a));
    st16(spawn + thor::game::P65_1_OFF_OBJ_WORD5A, static_cast<uint16_t>(w5a));
}

/// @brief Native override for `0x0606BD30`.
inline void p65_1_f_0606BD30(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t w5a = static_cast<int16_t>(ld16(obj + thor::game::P65_1_OFF_OBJ_WORD5A));
    c.r[4] = 1u;
    native_jsr(c, 0x0606BD4Cu, thor::game::P65_1_FUNC_06019344);
    const uint32_t spawn = c.r[0];
    if (spawn == 0u) {
        return;
    }
    const uint32_t sp_base = c.r[15] - 24u;
    c.r[15] = sp_base;
    const uint32_t r9 = sp_base + 12u;
    const uint32_t r10 = sp_base;
    const int32_t facing = static_cast<int8_t>(ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5C));
    const uint32_t f4 = static_cast<uint32_t>(facing << 2);
    const uint32_t f2 = static_cast<uint32_t>(facing << 1);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P65_1_TBL_06082B4C + f4))) << 8;
    c.r[5] = static_cast<uint32_t>(w5a);
    native_jsr(c, 0x0606BD68u, thor::game::P65_1_FUNC_06004076);
    st32(r9, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P65_1_TBL_06082B4E + f4))) << 8;
    c.r[5] = static_cast<uint32_t>(w5a);
    native_jsr(c, 0x0606BD7Au, thor::game::P65_1_FUNC_06004076);
    st32(r9 + 4u, c.r[0]);
    st32(r9 + 8u, 0u);
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P65_1_TBL_06082B5C + f2))) << 16;
    c.r[5] = static_cast<uint32_t>(w5a);
    native_jsr(c, 0x0606BD92u, thor::game::P65_1_FUNC_06004076);
    st32(r10, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P65_1_TBL_06082B5D + f2))) << 16;
    c.r[5] = static_cast<uint32_t>(w5a);
    native_jsr(c, 0x0606BDA4u, thor::game::P65_1_FUNC_06004076);
    st32(r10 + 4u, c.r[0]);
    c.r[4] = 0x00100000u;
    c.r[5] = static_cast<uint32_t>(w5a);
    native_jsr(c, 0x0606BDACu, thor::game::P65_1_FUNC_06004076);
    st32(r10 + 8u, c.r[0]);
    const int32_t gw = static_cast<int16_t>(ld16(thor::game::P65_1_ADDR_060889BE));
    c.r[4] = 10u;
    c.r[5] = static_cast<uint32_t>((gw << 4) + 0x0100);
    native_jsr(c, 0x0606BDC0u, thor::game::P65_1_FUNC_0600406C);
    c.r[15] = sp_base - 4u;
    st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(c.r[0])));
    c.r[4] = spawn;
    c.r[5] = obj;
    c.r[6] = r9;
    c.r[7] = r10;
    native_jsr(c, 0x0606BDD0u, thor::game::P65_1_FUNC_06013B60);
    c.r[15] = sp_base + 24u;
    st16(spawn + thor::game::P65_1_OFF_OBJ_WORD58, static_cast<uint16_t>(w5a));
    st16(spawn + thor::game::P65_1_OFF_OBJ_WORD5A, static_cast<uint16_t>(w5a));
    st8(spawn + thor::game::P65_1_OFF_OBJ_BYTE7, ld8(spawn + thor::game::P65_1_OFF_OBJ_BYTE7) | 8u);
}

/// @brief Native override for `0x0606DC20`.
inline void p65_1_f_0606DC20(SH2Context& c) {
    const uint32_t a0 = c.r[4];
    const uint32_t a1 = c.r[5];
    const int32_t a2_shift = static_cast<int32_t>(c.r[6]) >> 12;
    const uint32_t a3 = c.r[7];
    c.r[4] = a3;
    native_jsr(c, 0x0606DC5Cu, thor::game::P65_1_FUNC_06077988);
    const int32_t dx_step = (static_cast<int32_t>(c.r[0]) * a2_shift) >> 4;
    const int32_t px = static_cast<int32_t>(ld32(a1 + thor::game::P65_1_OFF_OBJ_POS_X)) + dx_step;
    c.r[1] = static_cast<uint32_t>(173 * a2_shift);
    c.r[0] = 0x00C8u;
    native_jsr(c, 0x0606DC7Eu, thor::game::P65_1_FUNC_0606DD04);
    const int32_t y_scale = static_cast<int32_t>(c.r[0]);
    c.r[4] = a3;
    native_jsr(c, 0x0606DC86u, thor::game::P65_1_FUNC_06077948);
    const int32_t dy_step = (static_cast<int32_t>(c.r[0]) * y_scale) >> 4;
    const int32_t py = static_cast<int32_t>(ld32(a1 + thor::game::P65_1_OFF_OBJ_POS_Y)) + dy_step;
    const int32_t dx = px - static_cast<int32_t>(ld32(a0 + thor::game::P65_1_OFF_OBJ_POS_X));
    const int32_t dy = py - static_cast<int32_t>(ld32(a0 + thor::game::P65_1_OFF_OBJ_POS_Y));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(dy));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(dx));
    native_jsr(c, 0x0606DCC2u, thor::game::P65_1_FUNC_0606BFBC);
    c.r[0] = thor::game::p65_1_wrap_angle_fx16(static_cast<int16_t>(c.r[0]));
}

/// @brief Dispatch P65 Packet-1 native overrides (`10` wired functions).
inline bool handle_p65_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060106A4u: p65_1_f_060106A4(c); return true;
        case 0x0601D11Eu: p65_1_f_0601D11E(c); return true;
        case 0x0601FE6Cu: p65_1_f_0601FE6C(c); return true;
        case 0x0602C9CEu: p65_1_f_0602C9CE(c); return true;
        case 0x0604168Au: p65_1_f_0604168A(c); return true;
        case 0x06047928u: p65_1_f_06047928(c); return true;
        case 0x0604A5B6u: p65_1_f_0604A5B6(c); return true;
        case 0x0606B996u: p65_1_f_0606B996(c); return true;
        case 0x0606BD30u: p65_1_f_0606BD30(c); return true;
        case 0x0606DC20u: p65_1_f_0606DC20(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
