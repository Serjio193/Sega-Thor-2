#pragma once
/**
 * @file oth2_native_game_p55_4.hpp
 * @brief Direct-call native overrides for P55 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601C5D0`, `0x0601D9EE`, `0x0602AAF0`, `0x0603C92E`, `0x0604051C`,
 * `0x06066902`, `0x06067534`, `0x06068178`, `0x06068C32`, `0x0606EA18`,
 * `0x0606F954`, `0x0607A4B4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p55_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06066902`.
inline void p55_4_f_06066902(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x06066916u, thor::game::P55_4_FUNC_0606624C);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_4_FUNC_060180C8);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06066924u, thor::game::P55_4_FUNC_06066298);
    if (c.r[0] != 0u) {
        c.r[6] = thor::game::P55_4_TBL_060862AC;
        c.r[5] = 2u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_4_FUNC_0601BF98);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0606693Au, thor::game::P55_4_FUNC_06066790);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[6] = thor::game::P55_4_FUNC_060668FC;
    c.r[5] = 0x4800u;
    c.r[4] = obj;
    native_jsr(c, 0x06066946u, thor::game::P55_4_FUNC_06066078);
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x0606694Cu, thor::game::P55_4_FUNC_06066130);
    const uint32_t sub = obj + thor::game::P55_4_OFF_SUBSTRUCT_D4;
    st32(sub + 12u, ld32(obj + thor::game::P55_4_OFF_OBJ_VEL_Z));
    st32(sub + 16u, ld32(obj + thor::game::P55_4_OFF_OBJ_DX));
    st32(sub + 20u, ld32(obj + thor::game::P55_4_OFF_OBJ_DY));
}

/// @brief Native override for `0x06067534`.
inline void p55_4_f_06067534(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P55_4_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x0606754Au, thor::game::P55_4_FUNC_0600B1E6);
        st8(obj + thor::game::P55_4_OFF_OBJ_BYTE5F, 6u);
        st8(obj + thor::game::P55_4_OFF_OBJ_BYTE7, 25u);
        c.r[5] = 31u;
        c.r[4] = obj;
        native_jsr(c, 0x0606755Cu, thor::game::P55_4_FUNC_06017010);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        native_jsr(c, 0x06067564u, thor::game::P55_4_FUNC_060180B8);
        st16(obj + thor::game::P55_4_OFF_OBJ_WORD80, 0xF0u);
        return;
    }
    if (timer == 0) {
        if ((ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
            c.r[6] = thor::game::P55_4_TBL_060862E0;
            c.r[5] = 7u;
            c.r[4] = obj;
            native_jsr(c, 0x06067586u, thor::game::P55_4_FUNC_0601BF98);
        }
    } else {
        st16(obj + thor::game::P55_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
    }
    st32(obj + thor::game::P55_4_OFF_OBJ_VEL_Z2, ld32(obj + thor::game::P55_4_OFF_OBJ_VEL_Z2) + 0x3200u);
}

/// @brief Native override for `0x06068178`.
inline void p55_4_f_06068178(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P55_4_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        native_jsr(c, 0x0606818Eu, thor::game::P55_4_FUNC_0600B1E6);
        st8(obj + thor::game::P55_4_OFF_OBJ_BYTE5F, 0u);
        st8(obj + thor::game::P55_4_OFF_OBJ_BYTE5E, 123u);
        st8(obj + thor::game::P55_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE7) | 1u);
        st8(obj + thor::game::P55_4_OFF_OBJ_BYTE67, 1u);
        c.r[4] = obj;
        native_jsr(c, 0x060681ACu, thor::game::P55_4_FUNC_060180C8);
        c.r[5] = 13u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_4_FUNC_06017010);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060681BCu, thor::game::P55_4_FUNC_060681E6);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    st16(obj + thor::game::P55_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next <= 0) {
        c.r[6] = 32u;
        c.r[5] = 101u;
        c.r[4] = obj;
        native_jsr(c, 0x060681D8u, thor::game::P55_4_FUNC_06013924);
        st16(obj + thor::game::P55_4_OFF_OBJ_WORD80, 14u);
    }
}

/// @brief Native override for `0x06068C32`.
inline void p55_4_f_06068C32(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_4_FUNC_0600B1E6);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06068C54u, thor::game::P55_4_FUNC_06068B8A);
    const uint32_t hit = c.r[0];
    if (hit == 0u) {
        c.r[6] = thor::game::P55_4_TBL_060863B8;
        c.r[5] = 6u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_4_FUNC_0601BF98);
        return;
    }
    if (static_cast<int32_t>(ld32(hit + thor::game::P55_4_OFF_OBJ_VEL_Z)) > 0) {
        c.r[4] = 0x7200u;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P55_4_OFF_OBJ_WORD5A)));
        native_jsr(c, 0x06068C6Au, thor::game::P55_4_FUNC_06004076);
        st32(hit + thor::game::P55_4_OFF_OBJ_VEL_Z, ld32(hit + thor::game::P55_4_OFF_OBJ_VEL_Z) + c.r[0]);
    }
    if ((ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P55_4_TBL_060863B8;
        c.r[5] = 5u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_4_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0606EA18`.
inline void p55_4_f_0606EA18(SH2Context& c) {
    const uint32_t arg = c.r[4];
    const uint32_t info = ld32(arg);
    const int32_t diff = static_cast<int32_t>(ld32(info + 0x158u) - ld32(info + 0x154u));
    if (diff > 0) {
        c.r[4] = ld32(info + 0x144u);
        native_jsr(c, 0x0606EA38u, thor::game::P55_4_FUNC_060789C6);
        if (static_cast<int32_t>(c.r[0]) < 0) {
            c.r[4] = 0x901u;
            native_tail_jmp(c, thor::game::P55_4_FUNC_0606F518);
            return;
        }
    }
    st32(ld32(arg) + 56u, 2u);
}

/// @brief Native override for `0x0606F954`.
inline void p55_4_f_0606F954(SH2Context& c) {
    const uint32_t st = ld32(c.r[4]) + 52u;
    const uint32_t p = c.r[5];
    const uint32_t len = c.r[6];
    const uint32_t limit = ld32(st + 92u);
    if ((p + len) <= limit) {
        return;
    }
    int32_t count = static_cast<int32_t>(((p + len) - limit + 3u) >> 2);
    uint32_t dst = limit + static_cast<uint32_t>(count << 2);
    uint32_t src = ld32(st + 88u) + static_cast<uint32_t>(count << 2);
    while (--count >= 0) {
        SH2_POLL(c);
        src -= 4u;
        dst -= 4u;
        st32(dst, ld32(src));
    }
}

/// @brief Native override for `0x0607A4B4`.
inline void p55_4_f_0607A4B4(SH2Context& c) {
    const uint8_t b0 = static_cast<uint8_t>(c.r[4]);
    const uint8_t b1 = static_cast<uint8_t>(c.r[5]);
    if (ld32(thor::game::P55_4_PTR_06088520) != 0u) {
        c.r[0] = 1u;
        return;
    }
    st32(thor::game::P55_4_PTR_06088520, 1u);
    native_jsr(c, 0x0607A4D8u, thor::game::P55_4_FUNC_0607A70A);
    if ((c.r[0] & 0xFFu) == 0u) {
        st32(thor::game::P55_4_PTR_06088520, 0u);
        c.r[0] = 1u;
        return;
    }
    const uint32_t buf = ld32(thor::game::P55_4_PTR_06088544);
    st8(buf + 2u, static_cast<uint8_t>(b0 << 5));
    st8(buf + 3u, static_cast<uint8_t>(b1 << 5));
    st16(buf, 0x8000u);
    st32(thor::game::P55_4_PTR_06088520, 0u);
    c.r[0] = 0u;
}

/// @brief Native override for `0x0601C5D0`.
inline void p55_4_f_0601C5D0(SH2Context& c) {
    uint32_t ptr = c.r[4];
    const int16_t step = static_cast<int16_t>(c.r[5]);
    const int16_t target = static_cast<int16_t>(c.r[6]);
    while (static_cast<int16_t>(ld16(ptr)) >= 0) {
        SH2_POLL(c);
        const int16_t cur = static_cast<int16_t>(ld16(ptr + 2u));
        const int16_t next = thor::game::p55_4_step_angle_180(cur, step, target);
        if (next != cur || static_cast<int16_t>(target - cur) != 0) {
            st16(ptr + 2u, static_cast<uint16_t>(next));
        }
        ptr += 6u;
    }
}

/// @brief Native override for `0x0601D9EE`.
inline void p55_4_f_0601D9EE(SH2Context& c) {
    if (c.r[4] == 0u) {
        native_jsr(c, 0x0601DA0Au, thor::game::P55_4_FUNC_0600B70C);
        native_jsr(c, 0x0601DA10u, thor::game::P55_4_FUNC_0600C97E);
        st8(thor::game::P55_4_ADDR_06096A46, 0u);
        return;
    }
    if (c.r[4] == 1u) {
        native_jsr(c, 0x0601DA22u, thor::game::P55_4_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[7] = 0x208u; c.r[6] = 0xD0u; c.r[5] = 0xD0u + 52u; c.r[4] = 3u;
        native_jsr(c, 0x0601DA36u, thor::game::P55_4_FUNC_0600C592);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[7] = 0x1E0u; c.r[6] = 56u; c.r[5] = 0x304u; c.r[4] = 4u;
        native_jsr(c, 0x0601DA46u, thor::game::P55_4_FUNC_0600C592);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[7] = 0x170u; c.r[6] = 0x170u - 112u; c.r[5] = 0x304u; c.r[4] = 5u;
        native_jsr(c, 0x0601DA58u, thor::game::P55_4_FUNC_0600C592);
    }
}

/// @brief Native override for `0x0602AAF0`.
inline void p55_4_f_0602AAF0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x0602AAFAu, thor::game::P55_4_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            st16(obj + thor::game::P55_4_OFF_OBJ_WORD50,
                static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P55_4_OFF_OBJ_WORD50)) + 1));
            break;
        case 2u:
            st16(obj + thor::game::P55_4_OFF_OBJ_WORD4C, 18u);
            break;
        case 3u:
            st16(obj + thor::game::P55_4_OFF_OBJ_WORD7E, 22u);
            break;
        case 5u:
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P55_4_FUNC_060294FC);
            break;
        case 6u:
            st32(obj + thor::game::P55_4_OFF_OBJ_DX, 0u);
            st32(obj + thor::game::P55_4_OFF_OBJ_DY, 0u);
            st16(obj + thor::game::P55_4_OFF_OBJ_WORD4C, 10u);
            st16(obj + thor::game::P55_4_OFF_OBJ_WORD4E, 0xFFFFu);
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P55_4_FUNC_06018AE0);
            break;
        default:
            break;
    }
}

/// @brief Native override for `0x0603C92E`.
inline void p55_4_f_0603C92E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 9u;
        c.r[4] = obj;
        native_jsr(c, 0x0603C94Au, thor::game::P55_4_FUNC_0600B1E6);
        st32(sub, ld32(sub) & 0xFFFAFBFEu);
        st8(obj + thor::game::P55_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE7) | 9u);
        return;
    }
    if ((ld32(sub) & 0x00010000u) == 0u) {
        if (static_cast<int16_t>(ld16(obj + thor::game::P55_4_OFF_OBJ_WORD52)) == 12
            && (ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE5) & 4u) != 0u) {
            c.r[4] = obj;
            native_jsr(c, 0x0603C974u, thor::game::P55_4_FUNC_0603C99C);
            st32(sub, ld32(sub) | 0x00010000u);
        }
        return;
    }
    if ((ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P55_4_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P55_4_OFF_OBJ_WORD50)) + 1));
        st32(sub, ld32(sub) | 0x403u);
    }
}

/// @brief Native override for `0x0604051C`.
inline void p55_4_f_0604051C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x06040528u, thor::game::P55_4_FUNC_0601C084);
    if (c.r[0] != 0u) {
        c.r[6] = thor::game::P55_4_TBL_06085A3C;
        c.r[5] = 7u;
        c.r[4] = obj;
        native_jsr(c, 0x06040536u, thor::game::P55_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    st32(obj + thor::game::P55_4_OFF_OBJ_VEL_Z, 0u);
    c.r[4] = obj;
    native_jsr(c, 0x0604056Eu, thor::game::P55_4_FUNC_06018754);
    if (c.r[0] >= 18u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t target = 0x06040580u
        + static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P55_4_TBL_06040584 + (c.r[0] << 1))));
    switch (target) {
        case 0x060405A8u:
            c.r[0] = 0xFFFFFFFFu;
            return;
        case 0x060405ACu:
            st16(obj + thor::game::P55_4_OFF_OBJ_WORD6A, 0u);
            st8(obj + thor::game::P55_4_OFF_OBJ_BYTE5, ld8(obj + thor::game::P55_4_OFF_OBJ_BYTE5) & 0xF7u);
            st16(obj + thor::game::P55_4_OFF_OBJ_WORD8A, 0u);
            c.r[0] = 0u;
            return;
        case 0x060405B6u:
            st16(obj + thor::game::P55_4_OFF_OBJ_WORD8A, 0u);
            c.r[0] = 0u;
            return;
        case 0x060405BAu:
            c.r[0] = 0u;
            return;
        case 0x060405BEu:
            c.r[5] = 5u;
            break;
        case 0x060405C2u:
            c.r[5] = 6u;
            break;
        default:
            c.r[0] = 0u;
            return;
    }
    c.r[6] = thor::game::P55_4_TBL_06085A3C;
    c.r[4] = obj;
    native_jsr(c, 0x060405CEu, thor::game::P55_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Dispatch P55 Packet-4 native overrides (`12` functions).
inline bool handle_p55_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601C5D0u: p55_4_f_0601C5D0(c); return true;
        case 0x0601D9EEu: p55_4_f_0601D9EE(c); return true;
        case 0x0602AAF0u: p55_4_f_0602AAF0(c); return true;
        case 0x0603C92Eu: p55_4_f_0603C92E(c); return true;
        case 0x0604051Cu: p55_4_f_0604051C(c); return true;
        case 0x06066902u: p55_4_f_06066902(c); return true;
        case 0x06067534u: p55_4_f_06067534(c); return true;
        case 0x06068178u: p55_4_f_06068178(c); return true;
        case 0x06068C32u: p55_4_f_06068C32(c); return true;
        case 0x0606EA18u: p55_4_f_0606EA18(c); return true;
        case 0x0606F954u: p55_4_f_0606F954(c); return true;
        case 0x0607A4B4u: p55_4_f_0607A4B4(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
