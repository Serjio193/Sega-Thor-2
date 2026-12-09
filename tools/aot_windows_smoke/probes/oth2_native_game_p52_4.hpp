#pragma once
/**
 * @file oth2_native_game_p52_4.hpp
 * @brief Direct-call native overrides for P52 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E4C9C`, `0x002EBC24`, `0x06004000`, `0x0603DA90`, `0x06040D28`,
 * `0x0604749C`, `0x06047A68`, `0x0605D3F6`, `0x06065AB4`, `0x06065D74`,
 * `0x0606A9C0`, `0x0606B802`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p52_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x002E4C9C` (TH2.LOW load, decompress & DMA to VRAM `0x25C1E400`).
inline void p52_4_f_002E4C9C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 4u;
    c.r[4] = thor::game::P52_4_STR_002ECDD8;
    native_jsr(c, thor::game::P52_4_RET_002E4CAA, thor::game::P52_4_FUNC_0600A17C);
    c.r[14] = c.r[0];
    st8(thor::game::P52_4_ADDR_06082E0C, 40u);
    c.r[6] = thor::game::P52_4_ADDR_060B3D18;
    c.r[5] = thor::game::P52_4_MAGIC_04A91975;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P52_4_RET_002E4CBC, thor::game::P52_4_FUNC_0600A1EC);
    st8(thor::game::P52_4_ADDR_06082E0C, 99u);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P52_4_RET_002E4CC8, thor::game::P52_4_FUNC_06078498);
    st32(c.r[15], thor::game::P52_4_ADDR_060D3D18);
    c.r[5] = thor::game::P52_4_ADDR_060D3D18;
    c.r[4] = thor::game::P52_4_ADDR_060B3D18;
    native_jsr(c, thor::game::P52_4_RET_002E4CD4, thor::game::P52_4_FUNC_06004108);
    c.r[5] = ld32(c.r[15]);
    c.r[4] = ld32(thor::game::P52_4_ADDR_060B3D0C);
    native_jsr(c, thor::game::P52_4_RET_002E4CDE, thor::game::P52_4_FUNC_06004108);
    for (;;) {
        native_jsr(c, thor::game::P52_4_RET_002E4CE4, thor::game::P52_4_FUNC_0600A962);
        if (c.r[0] != 2u) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[6] = ld32(thor::game::P52_4_ADDR_060B3D14);
    c.r[5] = thor::game::P52_4_ADDR_060D3D18;
    c.r[4] = thor::game::P52_4_VRAM_25C1E400;
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P52_4_FUNC_0600A8A6);
}

/// @brief Native override for `0x002EBC24` (TH2.LOW actor timer expiry or script `0x002FDB44`).
inline void p52_4_f_002EBC24(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 2u;
        native_jsr(c, thor::game::P52_4_RET_002EBC3A, thor::game::P52_4_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_4_FUNC_060180B8);
        return;
    }
    if ((ld8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 10u;
        native_jsr(c, thor::game::P52_4_RET_002EBC54, thor::game::P52_4_FUNC_060180B8);
        c.r[4] = c.r[14];
        c.r[5] = 1u;
        c.r[6] = thor::game::P52_4_ADDR_002FDB44;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_4_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06004000` (0TH2.BIN CRT0 entry: BSS clear, data copy, main).
inline void p52_4_f_06004000(SH2Context& c) {
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[1])));
    c.r[15] = c.r[0];
    uint32_t bss = ld32(thor::game::P52_4_PTR_BSS_START);
    const uint32_t bss_end = ld32(thor::game::P52_4_PTR_BSS_END);
    while (bss < bss_end) {
        st8(bss, 0u);
        bss += 1u;
        if (bss < bss_end) {
            SH2_POLL(c);
        }
    }
    uint32_t dst = thor::game::P52_4_ADDR_DATA_DST;
    uint32_t src = thor::game::P52_4_ADDR_DATA_SRC;
    while (dst < thor::game::P52_4_ADDR_DATA_END) {
        st8(dst, ld8(src));
        dst += 1u;
        src += 1u;
        if (dst < thor::game::P52_4_ADDR_DATA_END) {
            SH2_POLL(c);
        }
    }
    c.r[4] = dst;
    c.r[5] = src;
    c.r[3] = thor::game::P52_4_ADDR_DATA_END;
    st16(thor::game::P52_4_MMIO_FFFFFE08, 1u);
    native_jsr(c, thor::game::P52_4_RET_06004040, thor::game::P52_4_FUNC_06004254);
    for (;;) {
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x0603DA90` (aim at `sub[+28,+30]` and start script `0x060859A0`).
inline void p52_4_f_0603DA90(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_4_OFF_SUBSTRUCT_D4;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 30u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 28u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_POS_X)));
    native_jsr(c, thor::game::P52_4_RET_0603DAB0, thor::game::P52_4_FUNC_0601B44C);
    st16(c.r[13] + 6u, c.r[0]);
    c.r[4] = c.r[14];
    c.r[5] = thor::game::P52_4_SPEED_00019B00;
    native_jsr(c, thor::game::P52_4_RET_0603DABA, thor::game::P52_4_FUNC_0603C274);
    c.r[4] = c.r[14];
    c.r[5] = 3u;
    c.r[6] = thor::game::P52_4_ADDR_060859A0;
    native_jsr(c, thor::game::P52_4_RET_0603DAC4, thor::game::P52_4_FUNC_0601BF98);
    const uint32_t b61 = static_cast<uint32_t>(ld8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE61)) & 0xFFu;
    const uint32_t t80 = 10u - (b61 >> 1u);
    st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80, static_cast<uint16_t>(t80));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 6u)));
    native_jsr(c, thor::game::P52_4_RET_0603DADC, thor::game::P52_4_FUNC_0601B18C);
    st8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE5C, c.r[0]);
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06040D28` (timer expiry `0x0600B1E6` or `0x0601CE64` + `0x06085A3C`).
inline void p52_4_f_06040D28(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = c.r[14];
        c.r[5] = 1u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_4_FUNC_0600B1E6);
        return;
    }
    if ((ld8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE7) & 0xEFu));
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P52_4_RET_06040D54, thor::game::P52_4_FUNC_0601CE64);
        c.r[4] = c.r[14];
        c.r[5] = 1u;
        c.r[6] = thor::game::P52_4_ADDR_06085A3C;
        native_jsr(c, thor::game::P52_4_RET_06040D5E, thor::game::P52_4_FUNC_0601BF98);
        const int32_t b61 = static_cast<int32_t>(ld8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE61) & 0xFFu);
        st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80, static_cast<uint16_t>(8 - (b61 >> 1)));
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604749C` (check `sub[+19]` and target distance `< 200`).
inline void p52_4_f_0604749C(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P52_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int8_t>(ld8(sub + 19u)) == 2) {
        st8(sub + 19u, 1u);
    }
    c.r[4] = c.r[14];
    c.r[5] = 2u;
    native_jsr(c, thor::game::P52_4_RET_060474BE, thor::game::P52_4_FUNC_0601A4C6);
    c.r[13] = c.r[0];
    if (c.r[13] != 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P52_4_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P52_4_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_POS_X)));
        native_jsr(c, thor::game::P52_4_RET_060474D8, thor::game::P52_4_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) < thor::game::P52_4_DIST_C8) {
            st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD7E, 10u);
            st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD7E + 12u, 0u);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06047A68` (set `+0x4C=3, +0x7E=10`, clear vel, accumulate if `+0x0C > 4`).
inline void p52_4_f_06047A68(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if ((ld8(c.r[14] + thor::game::P52_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD4C, 3u);
        st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD7E, 10u);
        c.r[4] = c.r[14];
        c.r[5] = 87u;
        c.r[6] = 30u;
        native_jsr(c, thor::game::P52_4_RET_06047A8A, thor::game::P52_4_FUNC_06013924);
        st32(c.r[14] + thor::game::P52_4_OFF_OBJ_VEL_Z, 0u);
        st32(c.r[14] + thor::game::P52_4_OFF_OBJ_VEL_Y, 0u);
        st32(c.r[14] + thor::game::P52_4_OFF_OBJ_VEL_X, 0u);
    }
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD0C)) > 4) {
        st32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_X,
             ld32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_X) + ld32(c.r[14] + thor::game::P52_4_OFF_OBJ_VEL_X));
        st32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_Y,
             ld32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_Y) + ld32(c.r[14] + thor::game::P52_4_OFF_OBJ_VEL_Y));
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605D3F6` (select `+0x4C/+0x7E` from `0x06018AFE` state).
inline void p52_4_f_0605D3F6(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_4_OFF_SUBSTRUCT_D4;
    native_jsr(c, thor::game::P52_4_RET_0605D406, thor::game::P52_4_FUNC_06018AFE);
    const int16_t s20 = static_cast<int16_t>(ld16(c.r[13] + 20u));
    if (c.r[0] == 1u || c.r[0] == 6u) {
        st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD4C, static_cast<uint16_t>(s20 + 10));
        st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD7E, 26u);
    } else if (c.r[0] == 2u || c.r[0] == 5u) {
        st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD7E, 27u);
        st16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD4C, static_cast<uint16_t>(s20 + 12));
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06065AB4` (timer expiry `0x0601A994->0x060180B8` or `0x06065610`).
inline void p52_4_f_06065AB4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80)) < 0) {
        native_jsr(c, thor::game::P52_4_RET_06065AC8, thor::game::P52_4_FUNC_0601A994);
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_4_FUNC_060180B8);
        return;
    }
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD78)) != 0) {
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_4_FUNC_06065610);
        return;
    }
    native_jsr(c, thor::game::P52_4_RET_06065AE2, thor::game::P52_4_FUNC_0601A9D0);
    if (c.r[0] != 0u) {
        if (ld32(thor::game::P52_4_PTR_06088AF8) == c.r[14]) {
            st16(thor::game::P52_4_ADDR_06088AFC, 0u);
        }
        st16(c.r[14], 0u);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06065D74` (clear `+0x38/+0x3C` accumulators and advance `+0x50`).
inline void p52_4_f_06065D74(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if ((ld32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_X) | ld32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_Y)) != 0u) {
        st32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_X, 0u);
        st32(c.r[14] + thor::game::P52_4_OFF_OBJ_ACC_Y, 0u);
        const uint32_t w50 = c.r[14] + thor::game::P52_4_OFF_OBJ_WORD50;
        st16(w50, static_cast<uint16_t>(static_cast<int16_t>(ld16(w50)) + 1));
        const int16_t w4c = static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD4C));
        c.r[4] = c.r[14];
        c.r[5] = (w4c == 0) ? 2u : 0u;
        native_jsr(c, thor::game::P52_4_RET_06065DA8, thor::game::P52_4_FUNC_0600B1E6);
        c.r[0] = 1u;
    } else {
        if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD4C)) != 0) {
            c.r[4] = c.r[14];
            c.r[5] = 0u;
            native_jsr(c, thor::game::P52_4_RET_06065DC0, thor::game::P52_4_FUNC_0600B1E6);
        }
        c.r[0] = 0u;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606A9C0` (timer expiry `0x0601A994` or `0x0601A9D0` -> `0x060699A4`).
inline void p52_4_f_0606A9C0(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P52_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P52_4_RET_0606A9DC, thor::game::P52_4_FUNC_0601A994);
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_4_FUNC_060180B8);
        return;
    }
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P52_4_RET_0606A9F0, thor::game::P52_4_FUNC_0601A9D0);
    if (c.r[0] != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
        native_jsr(c, thor::game::P52_4_RET_0606A9FE, thor::game::P52_4_FUNC_060181E4);
        c.r[4] = c.r[14];
        c.r[5] = 0u;
        native_jsr(c, thor::game::P52_4_RET_0606AA06, thor::game::P52_4_FUNC_0601A7C0);
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_4_FUNC_060699A4);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606B802` (check `0x0606BA7E` & `0x06018250`, tail-call `0x06086494`).
inline void p52_4_f_0606B802(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_4_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = c.r[14];
        c.r[5] = 0u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_4_FUNC_0600B1E6);
        return;
    }
    const uint32_t sub = c.r[14] + thor::game::P52_4_OFF_SUBSTRUCT_D4;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P52_4_RET_0606B82A, thor::game::P52_4_FUNC_0606BA7E);
    if (c.r[0] == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
        native_jsr(c, thor::game::P52_4_RET_0606B838, thor::game::P52_4_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = c.r[14];
            c.r[5] = 2u;
            c.r[6] = thor::game::P52_4_ADDR_06086494;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P52_4_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P52 Packet-4 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p52_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E4C9Cu: p52_4_f_002E4C9C(c); return true;
        case 0x002EBC24u: p52_4_f_002EBC24(c); return true;
        case 0x06004000u: p52_4_f_06004000(c); return true;
        case 0x0603DA90u: p52_4_f_0603DA90(c); return true;
        case 0x06040D28u: p52_4_f_06040D28(c); return true;
        case 0x0604749Cu: p52_4_f_0604749C(c); return true;
        case 0x06047A68u: p52_4_f_06047A68(c); return true;
        case 0x0605D3F6u: p52_4_f_0605D3F6(c); return true;
        case 0x06065AB4u: p52_4_f_06065AB4(c); return true;
        case 0x06065D74u: p52_4_f_06065D74(c); return true;
        case 0x0606A9C0u: p52_4_f_0606A9C0(c); return true;
        case 0x0606B802u: p52_4_f_0606B802(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
