#pragma once
/**
 * @file oth2_native_game_p58_4.hpp
 * @brief Direct-call native overrides for P58 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E9C54`, `0x06030D58`, `0x06031444`, `0x0604B4E4`, `0x0604CD50`,
 * `0x06061DC8`, `0x0605A770`, `0x060210FC`, `0x06043E5C`, `0x06066D16`,
 * `0x0600447C`, `0x0604D1AC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p58_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x002E9C54` (`TH2_LOW`).
inline void p58_4_f_002E9C54(SH2Context& c) {
    st16(0x060889BEu, 0u);
    st8(0x060889C0u, c.r[0]); st8(0x060889C1u, 0u); st8(0x060889C2u, 1u);
    st8(0x060889C3u, 30u);    st8(0x060889C4u, 0u); st8(0x060889C5u, 0u);
    st8(0x060889C6u, 0u);     st8(0x060889C7u, 0u);

    constexpr uint32_t kBlank = 0x2D2D2D00u;
    for (uint32_t i = 0u; i < 5u; ++i) {
        if (i != 0u) SH2_POLL(c);
        const uint32_t off4 = i * 4u, off2 = i * 2u;
        st32(0x0608893Cu + off4, kBlank);
        st32(0x06088950u + off4, kBlank);
        st32(0x06088964u + off4, kBlank);
        st32(0x06088978u + off4, kBlank);
        st32(0x0608898Cu + off4, 0xFFFFFFFFu);
        st16(0x060889A0u + off2, 0xFFFFu);
        st16(0x060889AAu + off2, 0xFFFFu);
        st16(0x060889B4u + off2, 0xFFFFu);
    }
}

/// @brief Native override for `0x06030D58`.
inline void p58_4_f_06030D58(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    c.r[4] = 40u;
    native_jsr(c, 0x06030D76u, thor::game::P58_4_FUNC_0600406C);
    const uint32_t param = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));

    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[7] = 0x00B4u; c.r[6] = param; c.r[5] = other; c.r[4] = obj;
    native_jsr(c, 0x06030D8Au, thor::game::P58_4_FUNC_0601BB50);
    c.r[15] += 4u;
    if (c.r[0] == 0u) { c.r[0] = 0u; return; }

    c.r[5] = other; c.r[4] = obj;
    native_jsr(c, 0x06030D96u, thor::game::P58_4_FUNC_06030DDA);
    if (c.r[0] != 0u) { c.r[0] = 0xFFFFFFFFu; return; }

    const int32_t x1 = static_cast<int16_t>(ld16(obj + thor::game::P58_4_OFF_OBJ_WORD0C));
    const int32_t x2 = static_cast<int16_t>(ld16(other + thor::game::P58_4_OFF_OBJ_WORD0C));
    const int32_t diff = (x1 > x2) ? (x1 - x2) : (x2 - x1);
    const int32_t max_r = static_cast<int16_t>(ld16(obj + thor::game::P58_4_OFF_OBJ_WORD24));
    if (diff > max_r) { c.r[0] = 0u; return; }

    c.r[5] = other; c.r[4] = obj;
    native_jsr(c, 0x06030DC2u, thor::game::P58_4_FUNC_06030E32);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    c.r[0] = (res >= 0) ? static_cast<uint32_t>(res + 1) : 0u;
}

/// @brief Native override for `0x06031444`.
inline void p58_4_f_06031444(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
    c.r[4] = 0x00BEu;
    native_jsr(c, 0x06031460u, thor::game::P58_4_FUNC_0600406C);

    c.r[6] = c.r[0];
    c.r[5] = other;
    c.r[4] = obj;
    native_jsr(c, 0x0603146Au, thor::game::P58_4_FUNC_0601B1E8);
    if (c.r[0] != 0u) {
        c.r[4] = other;
        native_jsr(c, 0x06031476u, thor::game::P58_4_FUNC_060193A6);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
    }

    native_jsr(c, 0x06031480u, thor::game::P58_4_FUNC_06009F44);
    const uint32_t r = c.r[0] & 3u;
    if (r <= 2u) {
        c.r[4] = obj;
        native_jsr(c, 0x0603149Au, thor::game::P58_4_FUNC_06030BD8);
    } else {
        c.r[6] = thor::game::P58_4_TBL_060856EC;
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x060314ACu, thor::game::P58_4_FUNC_0601BF98);
        st16(obj + thor::game::P58_4_OFF_OBJ_WORD80, 0x008Cu);
    }
    c.r[0] = 1u;
}

/// @brief Native override for `0x0604B4E4`.
inline void p58_4_f_0604B4E4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    if ((ld32(obj + thor::game::P58_4_OFF_OBJ_FLAGS) & 0x0180u) != 0u) {
        st16(obj, 0u);
        return;
    }
    c.r[5] = 4u;
    c.r[4] = obj;
    native_jsr(c, 0x0604B502u, thor::game::P58_4_FUNC_0600E380);
    if (c.r[0] == 1u) {
        st16(obj, 0u);
        return;
    }

    const uint32_t ang = thor::game::p58_4_wrap_angle(ld32(sub), ld32(sub + 4u));
    st32(sub, ang);

    c.r[4] = ang;
    native_jsr(c, 0x0604B528u, thor::game::P58_4_FUNC_06077988);
    const int32_t dx = thor::game::p58_4_scale3_asr4(c.r[0]);
    st32(obj + thor::game::P58_4_OFF_OBJ_POS_X32,
         ld32(obj + thor::game::P58_4_OFF_OBJ_POS_X32) + static_cast<uint32_t>(dx));

    c.r[4] = ang;
    native_jsr(c, 0x0604B546u, thor::game::P58_4_FUNC_06077948);
    const int32_t dy = thor::game::p58_4_scale5_asr4(c.r[0]);
    st32(obj + thor::game::P58_4_OFF_OBJ_POS_Y32,
         ld32(obj + thor::game::P58_4_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(dy));
}

/// @brief Native override for `0x0604CD50`.
inline void p58_4_f_0604CD50(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    int32_t i = static_cast<int16_t>(ld16(sub + 14u)) - 1;
    bool first = true;
    while (i >= 0) {
        if (!first) {
            SH2_POLL(c);
        }
        first = false;

        const uint32_t ring = ld32(sub + 4u);
        const int32_t base_idx = static_cast<int16_t>(ld16(obj + thor::game::P58_4_OFF_OBJ_WORD76));
        const uint32_t entry = ring + ((static_cast<uint32_t>(base_idx + i) & 31u) << 3);

        const int32_t cam_x = static_cast<int16_t>(ld16(thor::game::P58_4_PTR_06096A60));
        const int32_t cam_y = static_cast<int16_t>(ld16(thor::game::P58_4_PTR_06096A64));
        const int32_t ex = static_cast<int16_t>(ld16(entry)) - cam_x;
        const int32_t ey = static_cast<int16_t>(ld16(entry + 2u)) - cam_y;
        const int32_t ez = static_cast<int16_t>(ld16(entry + 4u)) >> 1;
        const int32_t ew = static_cast<int16_t>(ld16(entry + 6u)) + 0x00B4;
        const uint32_t sy = static_cast<uint32_t>(ey - ez);

        c.r[0] = 9u;
        c.r[1] = static_cast<uint32_t>(ew);
        c.r[4] = entry + 6u;
        c.r[6] = sy;
        c.r[7] = static_cast<uint32_t>(ex);
        native_jsr(c, 0x0604CDA8u, thor::game::P58_4_FUNC_0606DD04);

        const uint32_t spr_y = c.r[0];
        c.r[15] -= 4u;
        st32(c.r[15], sy);
        c.r[6] = 0x2000u;
        c.r[5] = spr_y + static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 12u)));
        c.r[4] = obj;
        native_jsr(c, 0x0604CDB8u, thor::game::P58_4_FUNC_06019AB0);
        c.r[15] += 4u;
        --i;
    }
}

/// @brief Native override for `0x06061DC8`.
inline void p58_4_f_06061DC8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 10u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P58_4_FUNC_06062B08);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06061DECu, thor::game::P58_4_FUNC_0606137A);
    if (c.r[0] != 0u) {
        return;
    }

    c.r[6] = thor::game::P58_4_FUNC_06061304;
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x06061DFAu, thor::game::P58_4_FUNC_0600E384);

    const int16_t w10 = static_cast<int16_t>(ld16(sub + 10u));
    const int16_t w8 = static_cast<int16_t>(ld16(sub + 8u));
    int32_t count = -1;
    if (w10 == 24 && w8 == 1) {
        count = 2;
    } else if (w10 == 52 && w8 == 1) {
        count = 6;
    } else {
        c.r[4] = obj;
        native_jsr(c, 0x06061E34u, thor::game::P58_4_FUNC_06062B32);
        if (c.r[0] != 0u) {
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P58_4_FUNC_06061A5A);
        }
        return;
    }

    for (int32_t idx = count - 1; idx >= 0; --idx) {
        if (idx != count - 1) {
            SH2_POLL(c);
        }
        c.r[5] = static_cast<uint32_t>(idx);
        c.r[4] = obj;
        native_jsr(c, 0x06061E26u, thor::game::P58_4_FUNC_06063672);
    }
}

/// @brief Native override for `0x0605A770`.
inline void p58_4_f_0605A770(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    c.r[5] = ld32(sub);
    c.r[4] = obj;
    native_jsr(c, 0x0605A788u, thor::game::P58_4_FUNC_0601AA98);
    const int32_t dist = static_cast<int16_t>(c.r[0]);
    if (dist < 80) {
        c.r[0] = 0u;
        return;
    }

    const int32_t cur_hp = static_cast<int16_t>(ld16(obj + thor::game::P58_4_OFF_OBJ_WORD72));
    const int32_t max_hp = static_cast<int16_t>(ld16(obj + thor::game::P58_4_OFF_OBJ_WORD74));
    const int32_t three_quarters = (max_hp * 3) >> 2;
    const int32_t one_eighth = max_hp >> 3;
    if (cur_hp > three_quarters || cur_hp < one_eighth) {
        c.r[0] = 0u;
        return;
    }

    c.r[4] = 0xFFFFFFFFu;
    native_jsr(c, 0x0605A7BAu, thor::game::P58_4_FUNC_0601723E);
    const int32_t cur2 = static_cast<int16_t>(ld16(obj + thor::game::P58_4_OFF_OBJ_WORD72));
    const int32_t quarter = static_cast<int16_t>(ld16(obj + thor::game::P58_4_OFF_OBJ_WORD74)) >> 2;
    const int32_t thresh = (cur2 > quarter) ? 2 : 4;
    if (static_cast<int32_t>(c.r[0]) >= thresh) {
        c.r[0] = 0u;
        return;
    }

    c.r[6] = thor::game::P58_4_TBL_06085F40;
    c.r[5] = 26u;
    c.r[4] = obj;
    native_jsr(c, 0x0605A7E2u, thor::game::P58_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060210FC`.
inline void p58_4_f_060210FC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((ld32(obj + thor::game::P58_4_OFF_OBJ_FLAGS) & 0x0180u) != 0u) {
        st16(obj, 0u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602111Au, thor::game::P58_4_FUNC_0601985E);
    if (c.r[0] != 0u) {
        st16(obj, 0u);
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x06021130u, thor::game::P58_4_FUNC_0600E380);
    if (c.r[0] == 1u) {
        st8(obj + thor::game::P58_4_OFF_OBJ_BYTE62, ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE62) + 1u);
        st16(obj + thor::game::P58_4_OFF_OBJ_WORD7E, 16u);
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_4_OFF_OBJ_WORD58)) < 0x0100) {
        st16(obj + thor::game::P58_4_OFF_OBJ_WORD58, ld16(obj + thor::game::P58_4_OFF_OBJ_WORD58) + 8u);
        st16(obj + thor::game::P58_4_OFF_OBJ_WORD5A, ld16(obj + thor::game::P58_4_OFF_OBJ_WORD5A) + 8u);
        st32(obj + thor::game::P58_4_OFF_OBJ_VEL_Z2, ld32(obj + thor::game::P58_4_OFF_OBJ_VEL_Z2) + 0xFFFF0000u);
    }
    st32(obj + thor::game::P58_4_OFF_OBJ_POS_X32,
         ld32(obj + thor::game::P58_4_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P58_4_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P58_4_OFF_OBJ_POS_Y32,
         ld32(obj + thor::game::P58_4_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P58_4_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06043E5C`.
inline void p58_4_f_06043E5C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    const uint32_t saved_macl = c.macl;

    c.r[4] = 78u;
    native_jsr(c, 0x06043E74u, thor::game::P58_4_FUNC_060171D4);
    if (static_cast<int32_t>(c.r[0]) < 8) {
        native_jsr(c, 0x06043E80u, thor::game::P58_4_FUNC_06009F44);
        if ((c.r[0] & 7u) == 0u && (ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE6) & 1u) == 0u) {
            c.r[4] = 0x00F0u;
            native_jsr(c, 0x06043E94u, thor::game::P58_4_FUNC_06019344);
            st32(sub, c.r[0]);
            if (c.r[0] != 0u) {
                c.r[4] = obj;
                native_jsr(c, 0x06043E9Eu, thor::game::P58_4_FUNC_06043D60);
            }
        }
    }

    if ((ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st8(obj + thor::game::P58_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE7) & 0xEFu);
    }

    const int16_t next = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_4_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P58_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next < 0) {
        st16(obj + thor::game::P58_4_OFF_OBJ_WORD4C, 4u);
        st16(obj + thor::game::P58_4_OFF_OBJ_WORD7E, 9u);
        native_jsr(c, 0x06043EC8u, thor::game::P58_4_FUNC_06009F44);
        const int16_t factor = static_cast<int16_t>((c.r[0] & 7u) + 2u);
        st16(obj + thor::game::P58_4_OFF_OBJ_WORD80, static_cast<uint16_t>(60 * factor));
    }
    c.macl = saved_macl;
}

/// @brief Native override for `0x06066D16`.
inline void p58_4_f_06066D16(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P58_4_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        native_jsr(c, 0x06066D2Eu, thor::game::P58_4_FUNC_0600B1E6);
        st8(obj + thor::game::P58_4_OFF_OBJ_BYTE5F, 5u);
        st8(obj + thor::game::P58_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE7) | 17u);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        native_jsr(c, 0x06066D42u, thor::game::P58_4_FUNC_060180B8);
        st16(obj + thor::game::P58_4_OFF_OBJ_WORD80, 60u);
        return;
    }

    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    if (timer == 0) {
        c.r[5] = 0xFFFFFFF8u;
        c.r[4] = obj;
        native_jsr(c, 0x06066D60u, thor::game::P58_4_FUNC_0601A920);
        st32(sub, 0u);
        c.r[6] = thor::game::P58_4_TBL_060862B8;
        c.r[5] = 6u;
        c.r[4] = obj;
        native_jsr(c, 0x06066D70u, thor::game::P58_4_FUNC_0601BF98);
        st16(obj + thor::game::P58_4_OFF_OBJ_WORD72, ld16(obj + thor::game::P58_4_OFF_OBJ_WORD74));
        st16(obj + thor::game::P58_4_OFF_OBJ_WORD6E, 0u);
        return;
    }

    if ((ld16(thor::game::P58_4_PTR_06088B0A) & 1u) != 0u) {
        st8(obj + thor::game::P58_4_OFF_OBJ_BYTE6, ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE6) ^ 64u);
    }
    st16(obj + thor::game::P58_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
}

/// @brief Native override for `0x0600447C`.
inline void p58_4_f_0600447C(SH2Context& c) {
    native_jsr(c, 0x06004486u, thor::game::P58_4_FUNC_06004AF0);
    c.imask = 0xFu;

    st8(thor::game::P58_4_PTR_06096520, 0u);
    st32(thor::game::P58_4_PTR_06096510, thor::game::P58_4_PTR_06096A70);
    st16(thor::game::P58_4_PTR_0609651E, 0u);

    c.r[5] = 3u; c.r[4] = 0xFFFFFFFFu;
    native_jsr(c, 0x060044AAu, ld32(thor::game::P58_4_PTR_SYS_DISPATCH));
    native_jsr(c, 0x060044B0u, thor::game::P58_4_FUNC_06077534);

    c.r[5] = thor::game::P58_4_FUNC_06004B1C; c.r[4] = 64u;
    native_jsr(c, 0x060044B8u, thor::game::P58_4_FUNC_06073970);

    c.r[5] = thor::game::P58_4_FUNC_06004BCA; c.r[4] = 65u;
    native_jsr(c, 0x060044C0u, thor::game::P58_4_FUNC_06073970);

    st32(thor::game::P58_4_PTR_060931E8, 0u);
    native_jsr(c, 0x060044C6u, thor::game::P58_4_FUNC_06004760);
    native_jsr(c, 0x060044CAu, thor::game::P58_4_FUNC_060046DC);
    native_jsr(c, 0x060044CEu, thor::game::P58_4_FUNC_06004AF0);
    native_jsr(c, 0x060044D2u, thor::game::P58_4_FUNC_060049B8);

    c.r[4] = 0xAA55AA55u;
    native_jsr(c, 0x060044DAu, thor::game::P58_4_FUNC_06077F1C);
    c.r[4] = 0u;
    native_jsr(c, 0x060044E0u, thor::game::P58_4_FUNC_0607744C);

    c.r[5] = 0u; c.r[4] = 0xFFFFFFFCu;
    native_jsr(c, 0x060044EAu, ld32(thor::game::P58_4_PTR_SYS_DISPATCH));

    c.imask = 0u;
    SH2_POLL(c);

    bool first = true;
    while (true) {
        if (!first) SH2_POLL(c);
        first = false;
        native_jsr(c, 0x060044FAu, thor::game::P58_4_FUNC_0600A0C8);
        if (static_cast<int32_t>(c.r[0]) >= 2) break;
    }
}

/// @brief Native override for `0x0604D1AC`.
inline void p58_4_f_0604D1AC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_4_OFF_SUBSTRUCT_D4;
    if (ld32(obj + thor::game::P58_4_OFF_OBJ_PTR0C) == 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x0604D1C4u, thor::game::P58_4_FUNC_0604D2BE);
        c.r[6] = thor::game::P58_4_TBL_06085DD4;
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x0604D1CEu, thor::game::P58_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }

    c.r[4] = obj;
    native_jsr(c, 0x0604D1D6u, thor::game::P58_4_FUNC_0604D6BA);
    c.r[4] = 89u;
    native_jsr(c, 0x0604D1DCu, thor::game::P58_4_FUNC_060171D4);
    const int32_t se_val = static_cast<int32_t>(c.r[0]);

    const int32_t cnt = static_cast<int8_t>(ld8(sub + 28u));
    if (cnt > se_val) {
        st8(sub + 28u, static_cast<uint8_t>(cnt - 1));
        st32(sub + 24u, ld32(sub + 24u) + 0x000FC000u);
    }

    const int32_t rem = static_cast<int32_t>(ld32(sub + 24u));
    if (rem > 0) {
        uint32_t step = thor::game::p58_4_threshold_step(static_cast<uint8_t>(ld8(obj + thor::game::P58_4_OFF_OBJ_BYTE61)));
        if (rem < static_cast<int32_t>(step)) {
            step = static_cast<uint32_t>(rem);
        }
        st32(sub + 24u, static_cast<uint32_t>(rem) - step);
        st32(obj + thor::game::P58_4_OFF_OBJ_VEL_Z2,
             ld32(obj + thor::game::P58_4_OFF_OBJ_VEL_Z2) - step);
    }
    c.r[0] = 0u;
}

/// @brief Dispatch P58 Packet-4 native overrides (`12` functions).
inline bool handle_p58_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        // 0x002E9C54, 0x0600447C, 0x060210FC excluded to AOT fallback (route11 failure).
        case 0x06030D58u: p58_4_f_06030D58(c); return true;
        case 0x06031444u: p58_4_f_06031444(c); return true;
        case 0x06043E5Cu: p58_4_f_06043E5C(c); return true;
        case 0x0604B4E4u: p58_4_f_0604B4E4(c); return true;
        case 0x0604CD50u: p58_4_f_0604CD50(c); return true;
        case 0x0604D1ACu: p58_4_f_0604D1AC(c); return true;
        case 0x0605A770u: p58_4_f_0605A770(c); return true;
        case 0x06061DC8u: p58_4_f_06061DC8(c); return true;
        case 0x06066D16u: p58_4_f_06066D16(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
