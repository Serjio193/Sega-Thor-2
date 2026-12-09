#pragma once
/**
 * @file oth2_native_game_p70_2.hpp
 * @brief Direct-call native overrides for P70 Packet-2 game functions (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060077AC`, `0x0603C63E`, `0x0603FA12`, `0x06047B64`,
 * `0x06061D0E`, `0x060623A8`, `0x0607D9E0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p70_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603C63E`.
inline void p70_2_f_0603C63E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        native_jsr(c, 0x0603C65Au, thor::game::P70_2_FUNC_0600B1E6);
        st32(sub, ld32(sub) & 0xFFFBFFFEu);
        st8(obj + thor::game::P70_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE7) | 9u));
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD52)) == 0 &&
        (ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 4u) != 0u) {
        c.r[6] = 32u;
        c.r[5] = 36u;
        c.r[4] = obj;
        native_jsr(c, 0x0603C6ACu, thor::game::P70_2_FUNC_06013924);
    }
    if ((ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    const int16_t t = static_cast<int16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P70_2_OFF_OBJ_WORD80, static_cast<uint16_t>(t));
    if (t <= 0) {
        st16(obj + thor::game::P70_2_OFF_OBJ_WORD50,
             static_cast<uint16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD50) + 1u));
        st32(sub, ld32(sub) | 3u);
    }
}

/// @brief Native override for `0x0607D9E0`.
inline void p70_2_f_0607D9E0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t sub = obj + 0x6Cu;
    const uint32_t limit = thor::game::p70_2_retry_limit(ld32(sub + 56u), ld32(sub + 52u));
    uint32_t res = 0u;
    for (uint32_t i = 0u; i < limit;) {
        c.r[5] = arg1;
        c.r[4] = obj;
        native_jsr(c, 0x0607DA3Au, thor::game::P70_2_FUNC_0607DAD6);
        res = c.r[0];
        if (res == 7u || (res != 0u && res != 6u)) {
            break;
        }
        ++i;
        if (i < limit) {
            SH2_POLL(c);
        }
    }
    c.r[0] = res;
}

/// @brief Native override for `0x060077AC` (signed 32-bit quicksort).
inline void p70_2_f_060077AC(SH2Context& c) {
    const uint32_t arr = c.r[4];
    int32_t left = static_cast<int32_t>(c.r[5]);
    int32_t right = static_cast<int32_t>(c.r[6]);
    while (true) {
        int32_t i = left;
        int32_t j = right;
        const int32_t mid = thor::game::p70_2_mid_index(left, right);
        const int32_t pivot = static_cast<int32_t>(ld32(arr + static_cast<uint32_t>(mid << 2)));
        while (true) {
            while (static_cast<int32_t>(ld32(arr + static_cast<uint32_t>(i << 2))) < pivot) {
                ++i;
                SH2_POLL(c);
            }
            while (static_cast<int32_t>(ld32(arr + static_cast<uint32_t>(j << 2))) > pivot) {
                --j;
                SH2_POLL(c);
            }
            if (i > j) {
                break;
            }
            if (i < j) {
                const uint32_t ai = arr + static_cast<uint32_t>(i << 2);
                const uint32_t aj = arr + static_cast<uint32_t>(j << 2);
                const uint32_t tmp = ld32(ai);
                st32(ai, ld32(aj));
                st32(aj, tmp);
            }
            ++i;
            --j;
            SH2_POLL(c);
        }
        if (left < j) {
            c.r[6] = static_cast<uint32_t>(j);
            c.r[5] = static_cast<uint32_t>(left);
            c.r[4] = arr;
            native_jsr(c, 0x0600783Au, thor::game::P70_2_FUNC_060077AC);
        }
        if (i >= right) {
            break;
        }
        left = i;
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x0603FA12`.
inline void p70_2_f_0603FA12(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x0603FA2Eu, thor::game::P70_2_FUNC_0600B1E6);
        c.r[5] = ld32(sub + 4u);
        c.r[4] = obj;
        native_jsr(c, 0x0603FA36u, thor::game::P70_2_FUNC_0601B488);
        st16(sub + 12u, static_cast<uint16_t>(c.r[0]));
        st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
        st32(sub + 16u, 0x00021000u);
        c.r[4] = obj;
        native_jsr(c, 0x0603FA42u, thor::game::P70_2_FUNC_0603F496);
        st16(obj + thor::game::P70_2_OFF_OBJ_WORD80,
             thor::game::p70_2_timer_7_sub_param(ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE61)));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0603FA80u, thor::game::P70_2_FUNC_0603EB7C);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t t = static_cast<int16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80) - 1u);
        st16(obj + thor::game::P70_2_OFF_OBJ_WORD80, static_cast<uint16_t>(t));
        if (t < 0) {
            c.r[6] = thor::game::P70_2_TBL_060859F0;
            c.r[5] = 6u;
            c.r[4] = obj;
            native_jsr(c, 0x0603FAA2u, thor::game::P70_2_FUNC_0601BF98);
        }
    }
    c.r[4] = 4u;
    c.r[1] = ld32(obj + thor::game::P70_2_OFF_OBJ_VEL_X32);
    c.r[0] = 4u;
    native_jsr(c, 0x0603FAAEu, thor::game::P70_2_FUNC_0606DD04);
    st32(obj + thor::game::P70_2_OFF_OBJ_POS_X32,
         ld32(obj + thor::game::P70_2_OFF_OBJ_POS_X32) + c.r[0]);
    c.r[1] = ld32(obj + thor::game::P70_2_OFF_OBJ_VEL_Y32);
    c.r[0] = c.r[4];
    native_jsr(c, 0x0603FABEu, thor::game::P70_2_FUNC_0606DD04);
    st32(obj + thor::game::P70_2_OFF_OBJ_POS_Y32,
         ld32(obj + thor::game::P70_2_OFF_OBJ_POS_Y32) + c.r[0]);
}

/// @brief Native override for `0x060623A8`.
inline void p70_2_f_060623A8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80)) < 0) {
        st32(obj + thor::game::P70_2_OFF_OBJ_CB_B4, thor::game::P70_2_FUNC_06062AB6);
        c.r[5] = 14u;
        c.r[4] = obj;
        native_jsr(c, 0x060623C6u, thor::game::P70_2_FUNC_0600B1E6);
        c.r[5] = 13u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P70_2_FUNC_06062B08);
        return;
    }
    const uint32_t sub = obj + thor::game::P70_2_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x06062412u, thor::game::P70_2_FUNC_0606137A);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(ld16(sub + 28u)) == 0) {
        c.r[6] = 70u;
        c.r[5] = 128u;
        c.r[4] = obj;
        native_jsr(c, 0x06062426u, thor::game::P70_2_FUNC_06061578);
    }
    c.r[6] = thor::game::P70_2_FUNC_06061304;
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x06062430u, thor::game::P70_2_FUNC_0600E384);
    if (static_cast<int16_t>(ld16(sub + 10u)) == 16 &&
        static_cast<int16_t>(ld16(sub + 8u)) == 1) {
        st8(obj + thor::game::P70_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE7) & 0xEEu));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06062448u, thor::game::P70_2_FUNC_06062B32);
    if (c.r[0] != 0u) {
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x06062454u, thor::game::P70_2_FUNC_0600B1E6);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P70_2_FUNC_06061A5A);
        return;
    }
    if ((ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P70_2_OFF_OBJ_WORD50, 2u);
    }
}

/// @brief Native override for `0x06061D0E`.
inline void p70_2_f_06061D0E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x06061D2Au, thor::game::P70_2_FUNC_0600B1E6);
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x06061D30u, thor::game::P70_2_FUNC_06062B08);
        st8(obj + thor::game::P70_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE7) & 0xEFu));
        const int16_t sub1c = static_cast<int16_t>(ld16(sub + 28u));
        const uint8_t param = ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE61);
        st16(obj + thor::game::P70_2_OFF_OBJ_WORD80,
             thor::game::p70_2_timer_60_or_120(sub1c, param));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06061D6Au, thor::game::P70_2_FUNC_0606137A);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(ld16(sub + 28u)) == 0) {
        c.r[6] = 0x0082u;
        c.r[5] = 0x01C0u;
        c.r[4] = obj;
        native_jsr(c, 0x06061D7Cu, thor::game::P70_2_FUNC_06061578);
    }
    c.r[6] = thor::game::P70_2_FUNC_06061304;
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x06061D86u, thor::game::P70_2_FUNC_0600E384);
    const int16_t t = static_cast<int16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P70_2_OFF_OBJ_WORD80, static_cast<uint16_t>(t));
    if (t <= 0) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P70_2_FUNC_06061A5A);
    }
}

/// @brief Native override for `0x06047B64`.
inline void p70_2_f_06047B64(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_2_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        if (static_cast<int16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80)) < 0) {
            st16(obj + thor::game::P70_2_OFF_OBJ_WORD4C, 14u);
            st16(obj + thor::game::P70_2_OFF_OBJ_WORD7E, 9u);
            st32(obj + thor::game::P70_2_OFF_OBJ_VEL_Z, 0x00050000u);
        } else {
            st8(obj + thor::game::P70_2_OFF_OBJ_BYTE5,
                static_cast<uint8_t>(ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 0xFCu));
            st16(obj + thor::game::P70_2_OFF_OBJ_WORD52, 16u);
            st16(obj + thor::game::P70_2_OFF_OBJ_WORD50, 1u);
            st32(obj + thor::game::P70_2_OFF_OBJ_VEL_Z, 0x00028000u);
        }
    }
    if ((ld8(obj + thor::game::P70_2_OFF_OBJ_BYTE5) & 4u) != 0u &&
        static_cast<int16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD52)) == 32) {
        c.r[6] = 30u;
        c.r[5] = 79u;
        c.r[4] = obj;
        native_jsr(c, 0x06047BDCu, thor::game::P70_2_FUNC_06013924);
    }
    st16(obj + thor::game::P70_2_OFF_OBJ_WORD80,
         static_cast<uint16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD80) - 1u));
    c.r[4] = obj;
    c.r[5] = (static_cast<int8_t>(ld8(sub + 18u)) != 0) ? 3u : 1u;
    native_jsr(c, 0x06047BFCu, thor::game::P70_2_FUNC_0600E380);
    if (static_cast<int16_t>(ld16(obj + thor::game::P70_2_OFF_OBJ_WORD0C)) > 1) {
        st32(obj + thor::game::P70_2_OFF_OBJ_POS_X32,
             ld32(obj + thor::game::P70_2_OFF_OBJ_POS_X32) +
                 ld32(obj + thor::game::P70_2_OFF_OBJ_VEL_X32));
        st32(obj + thor::game::P70_2_OFF_OBJ_POS_Y32,
             ld32(obj + thor::game::P70_2_OFF_OBJ_POS_Y32) +
                 ld32(obj + thor::game::P70_2_OFF_OBJ_VEL_Y32));
    }
}

/// @brief Dispatch P70 Packet-2 native overrides (`6` wired functions; `0x0607D9E0` excluded).
inline bool handle_p70_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060077ACu: p70_2_f_060077AC(c); return true;
        case 0x0603C63Eu: p70_2_f_0603C63E(c); return true;
        case 0x0603FA12u: p70_2_f_0603FA12(c); return true;
        case 0x06047B64u: p70_2_f_06047B64(c); return true;
        case 0x06061D0Eu: p70_2_f_06061D0E(c); return true;
        case 0x060623A8u: p70_2_f_060623A8(c); return true;
        // case 0x0607D9E0u: p70_2_f_0607D9E0(c); return true; // excluded: route11 hash
        default: return false;
    }
}

} // namespace thor::probe
