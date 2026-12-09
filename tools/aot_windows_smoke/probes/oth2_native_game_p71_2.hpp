#pragma once
/**
 * @file oth2_native_game_p71_2.hpp
 * @brief Direct-call native overrides for P71 Packet-2 game functions (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603FB4C`, `0x0605D098`, `0x060304C6`, `0x0607ED0C`, `0x06037488`,
 * `0x060491DC`, `0x002E3190`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p71_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603FB4C`.
inline void p71_2_f_0603FB4C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P71_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        native_jsr(c, 0x0603FB6Au, thor::game::P71_2_FUNC_0600B1E6);
        const uint8_t param = ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE61);
        st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, thor::game::p71_2_timer_7_sub_x(param));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0603FBA2u, thor::game::P71_2_FUNC_0603EB7C);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P71_2_OFF_OBJ_WORD52)) == 76 &&
        (ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const uint16_t t = ld16(obj + thor::game::P71_2_OFF_OBJ_WORD80);
        if (t != 0u) {
            const int16_t nt = static_cast<int16_t>(t - 1u);
            st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, static_cast<uint16_t>(nt));
            if (nt > 0) {
                c.r[5] = 6u;
                c.r[4] = obj;
                native_jsr(c, 0x0603FBD2u, thor::game::P71_2_FUNC_0600B1E6);
            }
        }
    } else if ((ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[5] = ld32(sub + 4u);
        c.r[4] = obj;
        native_jsr(c, 0x0603FBE4u, thor::game::P71_2_FUNC_0603F248);
        if (c.r[0] != 0u) {
            return;
        }
        c.r[6] = thor::game::P71_2_TBL_060859F0;
        c.r[5] = 2u;
        c.r[4] = obj;
        native_jsr(c, 0x0603FBF2u, thor::game::P71_2_FUNC_0601BF98);
    }

    c.r[4] = 8u;
    c.r[1] = ld32(obj + thor::game::P71_2_OFF_OBJ_VEL_X32);
    c.r[0] = 8u;
    native_jsr(c, 0x0603FBFEu, thor::game::P71_2_FUNC_0606DD04);
    st32(obj + thor::game::P71_2_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P71_2_OFF_OBJ_POS_X32) + c.r[0]);

    c.r[1] = ld32(obj + thor::game::P71_2_OFF_OBJ_VEL_Y32);
    c.r[0] = c.r[4];
    native_jsr(c, 0x0603FC0Eu, thor::game::P71_2_FUNC_0606DD04);
    st32(obj + thor::game::P71_2_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P71_2_OFF_OBJ_POS_Y32) + c.r[0]);
}

/// @brief Native override for `0x0605D098`.
inline void p71_2_f_0605D098(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_2_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P71_2_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st32(obj + thor::game::P71_2_OFF_OBJ_VEL_Z, 0u);
        c.r[4] = obj;
        st32(obj + thor::game::P71_2_OFF_OBJ_VEL_Y32, 0u);
        st32(obj + thor::game::P71_2_OFF_OBJ_VEL_X32, 0u);
        native_tail_jmp(c, thor::game::P71_2_FUNC_0605D4C8);
        return;
    }

    c.r[5] = 1u;
    c.r[4] = obj;
    native_jsr(c, 0x0605D0EEu, thor::game::P71_2_FUNC_0605D9A6);

    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605D0F4u, thor::game::P71_2_FUNC_06077988);
    st32(obj + thor::game::P71_2_OFF_OBJ_VEL_X32,
        static_cast<uint32_t>(thor::game::p71_2_scale_12_sar4(static_cast<int32_t>(c.r[0]))));

    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605D110u, thor::game::P71_2_FUNC_06077948);
    st32(obj + thor::game::P71_2_OFF_OBJ_VEL_Y32,
        static_cast<uint32_t>(thor::game::p71_2_scale_10_sar4(static_cast<int32_t>(c.r[0]))));

    st32(obj + thor::game::P71_2_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P71_2_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P71_2_OFF_OBJ_VEL_X32));
    st32(obj + thor::game::P71_2_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P71_2_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P71_2_OFF_OBJ_VEL_Y32));

    const int16_t sub_cnt = static_cast<int16_t>(ld16(sub + 32u) - 1u);
    st16(sub + 32u, (sub_cnt < 0) ? 0u : static_cast<uint16_t>(sub_cnt));

    if ((ld16(thor::game::P71_2_ADDR_06088B0A) & 31u) == 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P71_2_FUNC_0605D6C8);
    }
}

/// @brief Native override for `0x060304C6`.
inline void p71_2_f_060304C6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_2_OFF_SUBSTRUCT_D4;
    const int16_t mode = static_cast<int16_t>(ld16(sub + 6u));
    if (mode < 0 || mode > 5) {
        return;
    }
    static constexpr uint32_t k_queries[6] = {0x96u, 0x97u, 0x98u, 0x99u, 0x9Au, 0x9Bu};
    static constexpr uint32_t k_ret_pcs[6] = {
        0x060304FCu, 0x06030526u, 0x0603053Cu, 0x06030552u, 0x06030568u, 0x06030580u
    };
    static constexpr uint16_t k_word7e[6] = {6u, 6u, 6u, 6u, 7u, 6u};
    static constexpr uint16_t k_word4c[6] = {14u, 16u, 18u, 20u, 22u, 24u};

    c.r[4] = k_queries[mode];
    native_jsr(c, k_ret_pcs[mode], thor::game::P71_2_FUNC_0601813A);
    if (c.r[0] != 0u) {
        st16(obj + thor::game::P71_2_OFF_OBJ_WORD7E, k_word7e[mode]);
        st16(obj + thor::game::P71_2_OFF_OBJ_WORD4C, k_word4c[mode]);
    }
}

/// @brief Native override for `0x0607ED0C`.
inline void p71_2_f_0607ED0C(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1 = c.r[5];
    c.r[15] -= 28u;
    const uint32_t frame = c.r[15];
    st32(frame + 20u, arg0);
    st32(frame + 24u, arg1);

    uint32_t stream = arg0;
    const uint32_t sys = ld32(thor::game::P71_2_ADDR_06088504) + 0x0438u;
    stream += 28u;
    if (ld32(sys + 16u) != 0u) {
        c.r[0] = 0u;
        c.r[15] += 28u;
        return;
    }

    c.r[15] -= 4u;
    st32(c.r[15], frame + 4u);
    c.r[7] = frame;
    c.r[6] = ld32(frame + 24u);
    c.r[5] = ld32(stream + 36u);
    c.r[4] = ld32(stream + 4u);
    native_jsr(c, 0x0607ED46u, thor::game::P71_2_FUNC_0607F4E2);
    c.r[15] += 4u;
    if (c.r[0] != 0u) {
        c.r[0] = 0u;
        c.r[15] += 28u;
        return;
    }

    native_jsr(c, 0x0607ED56u, thor::game::P71_2_FUNC_0607FC6E);
    if (c.r[0] != 0u || static_cast<int32_t>(ld32(frame + 4u)) <= 0) {
        c.r[0] = 0u;
        c.r[15] += 28u;
        return;
    }

    c.r[15] -= 16u;
    st32(c.r[15] + 12u, 0u);
    st32(c.r[15] + 8u, 0u);
    st32(c.r[15] + 4u, frame + 8u);
    st32(c.r[15], frame + 16u);
    c.r[7] = frame + 12u;
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[4] = ld32(frame + 20u);
    native_jsr(c, 0x0607ED96u, thor::game::P71_2_FUNC_0607E35C);
    c.r[15] += 16u;

    c.r[4] = stream;
    native_jsr(c, 0x0607ED9Cu, thor::game::P71_2_FUNC_0607EBF0);

    const int32_t avail = static_cast<int32_t>(c.r[0] + ld32(frame));
    const int32_t total = static_cast<int32_t>(ld32(frame + 16u));
    if (avail >= total && ld32(frame + 8u) != 0u && static_cast<int32_t>(ld32(frame)) > 0) {
        const uint32_t delta = ld32(frame + 12u) - ld32(frame + 8u);
        st32(frame + 4u, ld32(frame + 4u) - delta);
    }

    native_jsr(c, 0x0607EDC4u, thor::game::P71_2_FUNC_06077F3C);
    st32(sys, c.r[0]);
    st32(sys + 4u, 0u);
    st32(sys + 8u, ld32(frame + 4u));
    st32(sys + 12u, ld32(frame));
    st32(sys + 16u, 1u);
    c.r[0] = sys;
    c.r[15] += 28u;
}

/// @brief Native override for `0x06037488`.
inline void p71_2_f_06037488(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P71_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 31u;
        c.r[4] = obj;
        native_jsr(c, 0x060374ACu, thor::game::P71_2_FUNC_0600B1E6);
        st8(obj + thor::game::P71_2_OFF_OBJ_BYTE7,
            ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE7) | 16u);
        st8(obj + thor::game::P71_2_OFF_OBJ_BYTE5C,
            ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE65) ^ 2u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE5C))));
        native_jsr(c, 0x060374CAu, thor::game::P71_2_FUNC_0601B1BA);
        st16(sub + 8u, static_cast<uint16_t>(c.r[0]));
        if (static_cast<int32_t>(ld32(obj + thor::game::P71_2_OFF_OBJ_VEL_Z)) < 0x0007D000) {
            st32(obj + thor::game::P71_2_OFF_OBJ_VEL_Z, 0x0007D000u);
        }
        return;
    }

    c.r[4] = obj;
    native_jsr(c, 0x060374E2u, thor::game::P71_2_FUNC_060189E2);
    const uint32_t st = c.r[0];
    if (st == 2u || st == 4u) {
        if (ld16(obj + thor::game::P71_2_OFF_OBJ_WORD72) != 0u) {
            st8(obj + thor::game::P71_2_OFF_OBJ_BYTE63, 0u);
            st16(obj + thor::game::P71_2_OFF_OBJ_WORD8A, 0u);
            c.r[6] = thor::game::P71_2_TBL_060857BC;
            c.r[5] = 23u;
            c.r[4] = obj;
            native_jsr(c, 0x0603751Cu, thor::game::P71_2_FUNC_0601BF98);
            const uint8_t param = ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE61);
            st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, thor::game::p71_2_timer_32_sub_6x(param));
        } else {
            c.r[5] = 32u;
            c.r[4] = obj;
            native_jsr(c, 0x0603755Cu, thor::game::P71_2_FUNC_0600B1E6);
            c.r[6] = thor::game::P71_2_TBL_060857BC;
            c.r[5] = 37u;
            c.r[4] = obj;
            native_jsr(c, 0x06037564u, thor::game::P71_2_FUNC_0601BF98);
        }
    } else if (st == 3u) {
        c.r[6] = thor::game::P71_2_TBL_060857BC;
        c.r[5] = 36u;
        c.r[4] = obj;
        native_jsr(c, 0x06037570u, thor::game::P71_2_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x060491DC`.
inline void p71_2_f_060491DC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P71_2_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x060491F2u, thor::game::P71_2_FUNC_0600E380);

    if (static_cast<int16_t>(ld16(obj + thor::game::P71_2_OFF_OBJ_WORD4C)) == 35 &&
        (ld8(obj + thor::game::P71_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P71_2_OFF_OBJ_WORD4C, 25u);
        st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, 0u);
        const int16_t w8 = static_cast<int16_t>(ld16(sub + 8u));
        st16(sub + 18u, thor::game::p71_2_timer_20_sub_4x(w8));
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P71_2_OFF_OBJ_WORD4C)) != 25) {
        return;
    }
    const uint16_t timer = ld16(obj + thor::game::P71_2_OFF_OBJ_WORD80);
    if (timer != 0u) {
        st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1u));
        return;
    }

    st16(obj + thor::game::P71_2_OFF_OBJ_WORD80, 20u);
    c.r[4] = 60u;
    native_jsr(c, 0x0604925Au, thor::game::P71_2_FUNC_06019344);
    const uint32_t child = c.r[0];
    if (child != 0u) {
        c.r[5] = child;
        c.r[4] = obj;
        native_jsr(c, 0x06049268u, thor::game::P71_2_FUNC_06019386);
        st16(child + thor::game::P71_2_OFF_OBJ_WORD26, 4u);
        st16(child + thor::game::P71_2_OFF_OBJ_WORD28, 3u);
        st16(child + thor::game::P71_2_OFF_OBJ_WORD7E, 6u);
        st16(child + thor::game::P71_2_OFF_OBJ_WORD4C, 31u);
        st8(child + thor::game::P71_2_OFF_OBJ_BYTE7,
            ld8(child + thor::game::P71_2_OFF_OBJ_BYTE7) | 9u);
        st8(child + thor::game::P71_2_OFF_OBJ_BYTE1E, 2u);
        st16(child + thor::game::P71_2_OFF_OBJ_WORD2, 0x0100u);
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x06049298u, thor::game::P71_2_FUNC_0601A4C6);
        const uint32_t tgt = c.r[0];
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 20u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(tgt + 16u))));
        c.r[4] = child;
        native_jsr(c, 0x060492A8u, thor::game::P71_2_FUNC_06019D30);
        st32(child + thor::game::P71_2_OFF_OBJ_VEL_Z2, 0x002A0000u);
        c.r[6] = 32u;
        c.r[5] = 40u;
        c.r[4] = obj;
        native_jsr(c, 0x060492B6u, thor::game::P71_2_FUNC_06013924);
    }

    const int16_t cnt = static_cast<int16_t>(ld16(sub + 18u) - 1u);
    st16(sub + 18u, static_cast<uint16_t>(cnt));
    if (cnt == 0) {
        st16(obj + thor::game::P71_2_OFF_OBJ_WORD7E, 2u);
        st16(obj + thor::game::P71_2_OFF_OBJ_WORD4C, 21u);
    }
}

/// @brief Native override for `0x002E3190`.
inline void p71_2_f_002E3190(SH2Context& c) {
    const uint32_t stats = thor::game::P71_2_ADDR_06088D14;
    const int32_t score = static_cast<int16_t>(ld16(stats + thor::game::P71_2_OFF_OBJ_WORD72));
    const int32_t level = static_cast<int16_t>(ld16(stats + thor::game::P71_2_OFF_OBJ_WORD74));

    c.r[4] = static_cast<uint32_t>(score);
    c.r[5] = static_cast<uint32_t>(level);
    c.r[6] = 100u;
    c.r[0] = 100u;
    c.r[1] = static_cast<uint32_t>(level * 20);
    native_jsr(c, 0x002E31B2u, thor::game::P71_2_FUNC_0606DD04);
    uint32_t rank_str = 0u;
    if (static_cast<int32_t>(c.r[4]) < static_cast<int32_t>(c.r[0])) {
        rank_str = thor::game::p71_2_select_rank_str(true, false, false, false);
    } else {
        c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(c.r[5]) * 40);
        c.r[0] = c.r[6];
        native_jsr(c, 0x002E31FAu, thor::game::P71_2_FUNC_0606DD04);
        if (static_cast<int32_t>(c.r[4]) < static_cast<int32_t>(c.r[0])) {
            rank_str = thor::game::p71_2_select_rank_str(false, true, false, false);
        } else {
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(c.r[5]) * 60);
            c.r[0] = c.r[6];
            native_jsr(c, 0x002E3212u, thor::game::P71_2_FUNC_0606DD04);
            if (static_cast<int32_t>(c.r[4]) < static_cast<int32_t>(c.r[0])) {
                rank_str = thor::game::p71_2_select_rank_str(false, false, true, false);
            } else {
                c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(c.r[5]) * 80);
                c.r[0] = c.r[6];
                native_jsr(c, 0x002E322Eu, thor::game::P71_2_FUNC_0606DD04);
                rank_str = thor::game::p71_2_select_rank_str(
                    false, false, false, static_cast<int32_t>(c.r[4]) < static_cast<int32_t>(c.r[0]));
            }
        }
    }

    c.r[4] = rank_str;
    c.r[5] = 32u;
    c.r[6] = 0x00B8u;
    native_jsr(c, 0x002E3242u, thor::game::P71_2_FUNC_060051F6);

    uint32_t msg = 0u;
    if (ld16(thor::game::P71_2_ADDR_060917B4) != 0u) msg = 0x002EC22Eu;
    else if (ld16(thor::game::P71_2_ADDR_060917AE) != 0u) msg = 0x002EC24Cu;
    else if (ld16(thor::game::P71_2_ADDR_060917B2) != 0u) msg = 0x002EC262u;
    else if (ld16(thor::game::P71_2_ADDR_060917B0) != 0u) msg = 0x002EC28Au;
    else if (ld16(thor::game::P71_2_ADDR_060917AA) != 0u) msg = 0x002EC298u;
    else if (ld16(thor::game::P71_2_ADDR_060917AC) != 0u) msg = 0x002EC2ACu;

    if (msg != 0u) {
        c.r[4] = msg;
        c.r[5] = 32u;
        c.r[6] = 0x00D2u;
        native_jsr(c, 0x002E32A0u, thor::game::P71_2_FUNC_060051F6);
    }
}

/// @brief Dispatch P71 Packet-2 native overrides (`6` wired functions; `0x0607ED0C` excluded).
inline bool handle_p71_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0603FB4Cu: p71_2_f_0603FB4C(c); return true;
        case 0x0605D098u: p71_2_f_0605D098(c); return true;
        case 0x060304C6u: p71_2_f_060304C6(c); return true;
        // case 0x0607ED0Cu: p71_2_f_0607ED0C(c); return true; // excluded: route11 hash
        case 0x06037488u: p71_2_f_06037488(c); return true;
        case 0x060491DCu: p71_2_f_060491DC(c); return true;
        case 0x002E3190u: p71_2_f_002E3190(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
