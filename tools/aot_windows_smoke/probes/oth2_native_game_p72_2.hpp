#pragma once
/**
 * @file oth2_native_game_p72_2.hpp
 * @brief Direct-call native overrides for P72 Packet-2 game functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E8AF4`, `0x06039DAA`, `0x06021C3C`, `0x06035A02`, `0x06029FB8`,
 * `0x06070250`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p72_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x002E8AF4`.
inline void p72_2_f_002E8AF4(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    if (ld8(thor::game::P72_2_ADDR_06088AF4) == 0u) {
        native_jsr(c, 0x002E8B0Au, thor::game::P72_2_FUNC_002E8A30);
    }

    const uint16_t pad = ld16(thor::game::P72_2_ADDR_06096A30);
    if ((pad & 0xE0u) != 0u) {
        const int8_t mode = static_cast<int8_t>(ld8(thor::game::P72_2_ADDR_002FDF4E));
        if (mode == 0) {
            native_jsr(c, 0x002E8B2Cu, thor::game::P72_2_FUNC_002E9256);
            c.r[0] = 1u;
            return;
        }
        if (mode == 1) {
            if (arg0 == 0u) {
                c.r[7] = 64u;
                c.r[4] = 0x00B3u;
                c.r[6] = 127u;
                c.r[5] = 32u;
                native_jsr(c, 0x002E8B40u, thor::game::P72_2_FUNC_06014CA2);
                c.r[0] = 0u;
                return;
            }
            c.r[4] = 1u;
            native_jsr(c, 0x002E8B48u, thor::game::P72_2_FUNC_002E892A);
            c.r[4] = 2u;
            native_jsr(c, 0x002E8B4Cu, thor::game::P72_2_FUNC_002E892A);
            native_jsr(c, 0x002E8B50u, thor::game::P72_2_FUNC_002E92C4);
            c.r[0] = (c.r[0] != 0u) ? 1u : 2u;
            return;
        }
        if (mode == 2) {
            c.r[4] = 1u;
            native_jsr(c, 0x002E8B5Cu, thor::game::P72_2_FUNC_002E892A);
            c.r[4] = 2u;
            native_jsr(c, 0x002E8B60u, thor::game::P72_2_FUNC_002E892A);
            native_jsr(c, 0x002E8B64u, thor::game::P72_2_FUNC_002E8C02);
            c.r[0] = 2u;
            return;
        }
        c.r[0] = 1u;
        return;
    }

    if ((pad & 1u) != 0u) {
        int8_t idx = static_cast<int8_t>(static_cast<int8_t>(ld8(thor::game::P72_2_ADDR_002FDF4E)) - 1);
        st8(thor::game::P72_2_ADDR_002FDF4E, static_cast<uint8_t>(idx));
        if (static_cast<int8_t>(ld8(thor::game::P72_2_ADDR_002FDF4E)) < 0) {
            st8(thor::game::P72_2_ADDR_002FDF4E, 2u);
        }
        st16(thor::game::P72_2_ADDR_06088B0A, 16u);
        c.r[4] = 0x0084u;
        c.r[6] = 127u;
        c.r[7] = 64u;
        c.r[5] = 32u;
        native_jsr(c, 0x002E8B96u, thor::game::P72_2_FUNC_06014CA2);
        st32(thor::game::P72_2_ADDR_06096518, 0x01E0u);
    } else if ((pad & 2u) != 0u) {
        int8_t idx = static_cast<int8_t>(static_cast<int8_t>(ld8(thor::game::P72_2_ADDR_002FDF4E)) + 1);
        st8(thor::game::P72_2_ADDR_002FDF4E, static_cast<uint8_t>(idx));
        if (static_cast<int8_t>(ld8(thor::game::P72_2_ADDR_002FDF4E)) > 2) {
            st8(thor::game::P72_2_ADDR_002FDF4E, 0u);
        }
        st16(thor::game::P72_2_ADDR_06088B0A, 16u);
        c.r[4] = 0x0084u;
        c.r[6] = 127u;
        c.r[7] = 64u;
        c.r[5] = 32u;
        native_jsr(c, 0x002E8BDEu, thor::game::P72_2_FUNC_06014CA2);
        st32(thor::game::P72_2_ADDR_06096518, 0x01E0u);
    }

    const int8_t cur_idx = static_cast<int8_t>(ld8(thor::game::P72_2_ADDR_002FDF4E));
    st16(thor::game::P72_2_ADDR_0608C0D4 + 6u, thor::game::p72_2_cursor_y(cur_idx));
    c.r[0] = 0u;
}

/// @brief Native override for `0x06039DAA`.
inline void p72_2_f_06039DAA(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P72_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = ((ld8(sub + 4u) & 1u) != 0u ? 1u : 0u) + 38u;
        c.r[4] = obj;
        native_jsr(c, 0x06039DF6u, thor::game::P72_2_FUNC_0600B1E6);
        st16(sub + 24u, 0u);
        return;
    }

    c.r[4] = obj;
    native_jsr(c, 0x06039E02u, thor::game::P72_2_FUNC_06037C6E);
    if (c.r[0] != 0u) {
        return;
    }

    if ((ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        if ((ld32(obj + thor::game::P72_2_OFF_OBJ_FLAGS8) & 0x00200000u) == 0u) {
            c.r[6] = thor::game::P72_2_TBL_0608585C;
            c.r[5] = 11u;
            c.r[4] = obj;
            native_jsr(c, 0x06039E8Eu, thor::game::P72_2_FUNC_0601BF98);
            return;
        }
        st16(obj + thor::game::P72_2_OFF_OBJ_WORD50,
            static_cast<uint16_t>(ld16(obj + thor::game::P72_2_OFF_OBJ_WORD50) + 1u));
        const int16_t cnt = static_cast<int16_t>(ld16(sub + 24u) + 1u);
        st16(sub + 24u, static_cast<uint16_t>(cnt));
        if (cnt >= 60) {
            c.r[7] = 1u;
            c.r[6] = 0xFFFFFFFEu;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE5C))));
            c.r[4] = obj;
            native_jsr(c, 0x06039E3Eu, thor::game::P72_2_FUNC_0601B5C6);
            st8(obj + thor::game::P72_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
            c.r[4] = c.r[0];
            native_jsr(c, 0x06039E4Au, thor::game::P72_2_FUNC_0601B1BA);
            st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
            st16(sub + 12u, static_cast<uint16_t>(c.r[0]));

            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
            c.r[6] = ld32(sub + 8u);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 12u))));
            c.r[4] = obj;
            native_jsr(c, 0x06039E5Eu, thor::game::P72_2_FUNC_0601B6EC);

            c.r[6] = thor::game::P72_2_TBL_0608585C;
            c.r[5] = 10u;
            c.r[4] = obj;
            native_jsr(c, 0x06039E66u, thor::game::P72_2_FUNC_0601BF98);

            c.r[4] = 0x000C9000u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
            native_jsr(c, 0x06039E70u, thor::game::P72_2_FUNC_06004076);
            st32(obj + thor::game::P72_2_OFF_OBJ_VEL_Z, c.r[0]);
            return;
        }
    } else {
        const uint32_t flg = ld32(obj + thor::game::P72_2_OFF_OBJ_FLAGS8);
        if ((flg & 0x00200000u) == 0u && (flg & 3u) != 0u) {
            c.r[6] = thor::game::P72_2_TBL_0608585C;
            c.r[5] = 12u;
            c.r[4] = obj;
            native_jsr(c, 0x06039E8Eu, thor::game::P72_2_FUNC_0601BF98);
            return;
        }
    }

    st32(obj + thor::game::P72_2_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P72_2_OFF_OBJ_POS_X32) +
        static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P72_2_OFF_OBJ_VEL_X32)) >> 2));
    st32(obj + thor::game::P72_2_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P72_2_OFF_OBJ_POS_Y32) +
        static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P72_2_OFF_OBJ_VEL_Y32)) >> 2));
}

/// @brief Native override for `0x06021C3C`.
inline void p72_2_f_06021C3C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_2_OFF_SUBSTRUCT_D4;
    const uint32_t player = thor::game::P72_2_ADDR_06088D14;

    c.r[4] = obj;
    native_jsr(c, 0x06021C50u, thor::game::P72_2_FUNC_06021962);
    if (c.r[0] != 0u) {
        return;
    }

    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P72_2_OFF_OBJ_POS_Y16))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P72_2_OFF_OBJ_POS_X16))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(player + thor::game::P72_2_OFF_OBJ_POS_Y16))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(player + thor::game::P72_2_OFF_OBJ_POS_X16))));
    native_jsr(c, 0x06021C68u, thor::game::P72_2_FUNC_0606BEAC);

    const int32_t dist = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
    if (dist < 64) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P72_2_FUNC_06021934);
        return;
    }
    if (dist > 240) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P72_2_FUNC_06021948);
        return;
    }

    if (ld16(sub + 8u) == ld16(obj + thor::game::P72_2_OFF_OBJ_POS_X16) &&
        ld16(sub + 10u) == ld16(obj + thor::game::P72_2_OFF_OBJ_POS_Y16)) {
        const uint16_t stall = ld16(sub + 12u);
        if (stall == 0u) {
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P72_2_FUNC_06021948);
            return;
        }
        st16(sub + 12u, static_cast<uint16_t>(static_cast<int16_t>(stall) - 1));
    } else {
        st16(sub + 8u, ld16(obj + thor::game::P72_2_OFF_OBJ_POS_X16));
        st16(sub + 10u, ld16(obj + thor::game::P72_2_OFF_OBJ_POS_Y16));
        st16(sub + 12u, 30u);
    }

    c.r[15] -= 4u;
    st32(c.r[15], 0x0007FFFFu);
    c.r[7] = 0x00040000u;
    c.r[6] = ld32(sub);
    c.r[5] = player;
    c.r[4] = obj;
    native_jsr(c, 0x06021CECu, thor::game::P72_2_FUNC_0601A28C);
    c.r[15] += 4u;
    st32(sub, c.r[0]);

    if (ld16(sub + 4u) == 0u) {
        st16(sub + 4u, 8u);
        c.r[4] = ld32(sub);
        native_jsr(c, 0x06021D00u, thor::game::P72_2_FUNC_060193CC);
        st8(obj + thor::game::P72_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    } else {
        st16(sub + 4u, static_cast<uint16_t>(static_cast<int16_t>(ld16(sub + 4u)) - 1));
    }

    c.r[4] = ld32(sub);
    native_jsr(c, 0x06021D14u, thor::game::P72_2_FUNC_06077988);
    st32(obj + thor::game::P72_2_OFF_OBJ_POS_X32,
        static_cast<uint32_t>(thor::game::p72_2_scale_shl5_sar4(c.r[0])));

    c.r[4] = ld32(sub);
    native_jsr(c, 0x06021D2Au, thor::game::P72_2_FUNC_06077948);
    st32(obj + thor::game::P72_2_OFF_OBJ_POS_Y32,
        static_cast<uint32_t>(thor::game::p72_2_scale_27_sar4(c.r[0])));

    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P72_2_FUNC_06021856);
}

/// @brief Native override for `0x06035A02`.
inline void p72_2_f_06035A02(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P72_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x06035A2Eu, thor::game::P72_2_FUNC_0600B1E6);
        st8(obj + thor::game::P72_2_OFF_OBJ_BYTE5C,
            ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE65) ^ 2u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE5C))));
        native_jsr(c, 0x06035A46u, thor::game::P72_2_FUNC_0601B1BA);
        st16(sub + 8u, static_cast<uint16_t>(c.r[0]));
        st32(obj + thor::game::P72_2_OFF_OBJ_VEL_X32,
            static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P72_2_OFF_OBJ_VEL_X32)) >> 1));
        st32(obj + thor::game::P72_2_OFF_OBJ_VEL_Y32,
            static_cast<uint32_t>(static_cast<int32_t>(ld32(obj + thor::game::P72_2_OFF_OBJ_VEL_Y32)) >> 1));
        if (static_cast<int8_t>(ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE63)) <= 0) {
            st8(obj + thor::game::P72_2_OFF_OBJ_BYTE63, 1u);
        }
        return;
    }

    c.r[4] = obj;
    native_jsr(c, 0x06035A84u, thor::game::P72_2_FUNC_060352C4);
    if (c.r[0] != 0u) {
        return;
    }

    if (ld16(obj + thor::game::P72_2_OFF_OBJ_WORD80) == 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x06035A9Cu, thor::game::P72_2_FUNC_06018998);
        if (c.r[0] == 0u) {
            st16(obj + thor::game::P72_2_OFF_OBJ_WORD52, 0u);
            st16(obj + thor::game::P72_2_OFF_OBJ_WORD50, 2u);
        } else if (c.r[0] == 1u) {
            st16(obj + thor::game::P72_2_OFF_OBJ_WORD8A, 0u);
            st16(obj + thor::game::P72_2_OFF_OBJ_WORD52, 0u);
            st16(obj + thor::game::P72_2_OFF_OBJ_WORD50, 1u);
            st16(obj + thor::game::P72_2_OFF_OBJ_WORD80, 1u);
        } else if (c.r[0] == 2u) {
            c.r[6] = thor::game::P72_2_TBL_060857BC;
            c.r[5] = 36u;
            c.r[4] = obj;
            native_jsr(c, 0x06035AF8u, thor::game::P72_2_FUNC_0601BF98);
        }
        return;
    }

    if ((ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }

    if (ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE61) > 4u) {
        c.r[6] = 0x0082u;
        c.r[5] = 0x00D2u;
        c.r[4] = obj;
        native_jsr(c, 0x06035AECu, thor::game::P72_2_FUNC_0603559A);
        if (c.r[0] == 3u) {
            c.r[6] = thor::game::P72_2_TBL_060857BC;
            c.r[5] = 3u;
            c.r[4] = obj;
            native_jsr(c, 0x06035AF8u, thor::game::P72_2_FUNC_0601BF98);
            return;
        }
    }

    c.r[6] = thor::game::P72_2_TBL_060857BC;
    c.r[5] = 1u;
    c.r[4] = obj;
    native_jsr(c, 0x06035B04u, thor::game::P72_2_FUNC_0601BF98);
    const uint8_t param = ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE61);
    st16(obj + thor::game::P72_2_OFF_OBJ_WORD80, thor::game::p72_2_timer_21_sub_3x(param));
}

/// @brief Native override for `0x06029FB8`.
inline void p72_2_f_06029FB8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P72_2_OFF_SUBSTRUCT_D4;
    if (ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE61) < 5u) {
        c.r[0] = 0u;
        return;
    }

    const int32_t hp = static_cast<int16_t>(ld16(obj + thor::game::P72_2_OFF_OBJ_WORD72));
    const int32_t max_hp_q = static_cast<int16_t>(ld16(obj + thor::game::P72_2_OFF_OBJ_WORD74)) >> 2;
    if (hp < max_hp_q) {
        uint32_t ally = thor::game::P72_2_ADDR_06088D14;
        for (int32_t i = 2; i > 0; --i) {
            c.r[4] = ally;
            native_jsr(c, 0x0602A000u, thor::game::P72_2_FUNC_060193A6);
            if (c.r[0] != 0u) {
                c.r[6] = 78u;
                c.r[5] = ally;
                c.r[4] = obj;
                native_jsr(c, 0x0602A00Eu, thor::game::P72_2_FUNC_06019492);
                if (c.r[0] != 0u) {
                    st16(obj + thor::game::P72_2_OFF_OBJ_WORD7E, 8u);
                    st16(obj + thor::game::P72_2_OFF_OBJ_WORD4C, 3u);
                    c.r[0] = 1u;
                    return;
                }
            }
            ally += 0x0114u;
            SH2_POLL(c);
        }
    }

    if (static_cast<int16_t>(ld16(sub + 14u)) < 0x0500) {
        c.r[0] = 0u;
        return;
    }

    uint32_t ally = thor::game::P72_2_ADDR_06088D14;
    for (int32_t i = 2; i > 0; --i) {
        c.r[4] = ally;
        native_jsr(c, 0x0602A03Eu, thor::game::P72_2_FUNC_060193A6);
        if (c.r[0] != 0u) {
            c.r[5] = ally;
            c.r[4] = obj;
            native_jsr(c, 0x0602A04Au, thor::game::P72_2_FUNC_06018D5E);
            if (c.r[0] != 0u) {
                c.r[7] = 0x0080u;
                c.r[6] = 16u;
                c.r[5] = ally;
                c.r[4] = obj;
                native_jsr(c, 0x0602A05Au, thor::game::P72_2_FUNC_06018DB4);
                if (c.r[0] != 0u) {
                    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P72_2_OFF_OBJ_POS_Y16))));
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P72_2_OFF_OBJ_POS_X16))));
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ally + thor::game::P72_2_OFF_OBJ_POS_Y16))));
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ally + thor::game::P72_2_OFF_OBJ_POS_X16))));
                    native_jsr(c, 0x0602A072u, thor::game::P72_2_FUNC_0606BEAC);

                    c.r[1] = c.r[0] + 7u;
                    c.r[0] = 8u;
                    native_jsr(c, 0x0602A07Cu, thor::game::P72_2_FUNC_0606DD04);
                    c.r[5] = c.r[0];
                    c.r[4] = obj;
                    native_jsr(c, 0x0602A084u, thor::game::P72_2_FUNC_06018F5C);

                    const uint32_t hit = ld32(thor::game::P72_2_ADDR_060917CC);
                    if ((hit & 0x00800000u) != 0u ||
                        (hit & 0x000FFFFFu) == (ld32(thor::game::P72_2_ADDR_060917D0) & 0x000FFFFFu)) {
                        st16(obj + thor::game::P72_2_OFF_OBJ_WORD7E, 20u);
                        st16(obj + thor::game::P72_2_OFF_OBJ_WORD4C, 20u);
                        c.r[5] = 0x00060000u;
                        c.r[4] = obj;
                        native_jsr(c, 0x0602A0ACu, thor::game::P72_2_FUNC_0601980E);
                        c.r[0] = 1u;
                        return;
                    }
                }
            }
        }
        ally += 0x0114u;
        SH2_POLL(c);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06070250`.
inline void p72_2_f_06070250(SH2Context& c) {
    const uint32_t arg1 = c.r[5];
    const uint32_t src_obj = ld32(c.r[4]);
    const uint32_t src_sub = src_obj + 52u;
    const uint32_t src_ext = ld32(src_obj + 0x013Cu);
    const uint32_t dst_obj = ld32(arg1);
    const uint32_t dst_sub = dst_obj + 52u;
    const uint32_t dst_ext = ld32(dst_obj + 0x013Cu);

    if (ld32(dst_sub + 4u) != 0u) {
        c.r[4] = 0x0601u;
        native_jsr(c, 0x0607028Cu, thor::game::P72_2_FUNC_0606F518);
        c.r[0] = 0xFFFFFFFFu;
        return;
    }

    c.r[4] = arg1;
    native_jsr(c, 0x0607029Cu, thor::game::P72_2_FUNC_0606FA18);
    c.r[4] = arg1;
    native_jsr(c, 0x060702A0u, thor::game::P72_2_FUNC_0606FEE4);
    if (c.r[0] != 0u || ld32(dst_sub + 108u) == 0u) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }

    if (ld32(src_obj + 28u) != ld32(dst_obj + 28u) ||
        ld32(src_obj + 32u) != ld32(dst_obj + 32u) ||
        ld32(src_obj + 36u) != ld32(dst_obj + 36u) ||
        ld8(src_ext + 37u) != ld8(dst_ext + 37u) ||
        ld8(src_ext + 38u) != ld8(dst_ext + 38u) ||
        ld32(src_sub + 124u) != ld32(dst_sub + 124u)) {
        c.r[4] = 0x0602u;
        native_jsr(c, 0x060702FEu, thor::game::P72_2_FUNC_0606F518);
        c.r[0] = 0xFFFFFFFFu;
        return;
    }

    if (ld32(src_ext + 56u) != ld32(dst_ext + 56u)) {
        c.r[4] = 0x0603u;
        native_jsr(c, 0x06070310u, thor::game::P72_2_FUNC_0606F518);
        c.r[0] = 0xFFFFFFFFu;
        return;
    }

    st32(dst_obj + 40u, ld32(src_obj + 40u));
    st32(dst_obj + 44u, ld32(src_obj + 44u));
    st32(dst_sub + 120u, ld32(src_sub + 120u));
    const uint32_t v88 = ld32(src_sub + 0x88u);
    st32(dst_sub + 0x88u, v88);
    st32(dst_sub + 0x90u, ld32(src_sub + 0x90u));
    st32(dst_sub + 0x8Cu, ld32(dst_sub + 0x88u));
    st32(dst_sub + 0xDCu, ld32(thor::game::P72_2_ADDR_060B1C6C));
    st32(dst_sub + 0x80u, ld32(src_sub + 0x80u));
    st32(dst_sub + 0x94u, ld32(src_sub + 0x94u));
    st32(dst_sub + 0x98u, ld32(src_sub + 0x98u));
    st32(dst_sub + 4u, 4u);
    c.r[0] = 0u;
}

/// @brief Dispatch P72 Packet-2 native overrides (`6` wired functions).
inline bool handle_p72_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E8AF4u: p72_2_f_002E8AF4(c); return true;
        case 0x06039DAAu: p72_2_f_06039DAA(c); return true;
        case 0x06021C3Cu: p72_2_f_06021C3C(c); return true;
        case 0x06035A02u: p72_2_f_06035A02(c); return true;
        case 0x06029FB8u: p72_2_f_06029FB8(c); return true;
        case 0x06070250u: p72_2_f_06070250(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
