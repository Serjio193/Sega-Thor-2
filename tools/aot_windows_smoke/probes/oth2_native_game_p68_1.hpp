#pragma once
/**
 * @file oth2_native_game_p68_1.hpp
 * @brief Direct-call native overrides for P68 Packet-1 game functions (5 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602F052`, `0x0601D0F6`, `0x0600A916`, `0x0607D43C`, `0x0604E968`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p68_0th2_1.hpp"

namespace thor::probe {

/// @brief Shared velocity-bounce step for `0x0604E968` (`sub + 24` or `sub + 28`).
inline void p68_1_bounce_vel(uint32_t sub, uint32_t vel_off, uint32_t& ret) {
    const int32_t vel = static_cast<int32_t>(ld32(sub + vel_off));
    const uint32_t abs_vel = (vel < 0)
        ? (0u - static_cast<uint32_t>(vel))
        : static_cast<uint32_t>(vel);
    st32(sub + vel_off, 0u - static_cast<uint32_t>(vel));
    if ((abs_vel >> 16) != 0u) {
        const uint32_t val13 = abs_vel >> 13;
        const int32_t cur = static_cast<int8_t>(ld8(sub + 23u));
        st8(sub + 23u, static_cast<uint8_t>(cur + thor::game::p68_1_bounce_delta(abs_vel)));
        st8(sub + 12u, static_cast<uint8_t>(val13));
        ret = 1u;
    }
}

/// @brief Native override for `0x0602F052` (conditional object state/flag reset).
inline void p68_1_f_0602F052(SH2Context& c) {
    c.r[5] = 1u;
    if ((c.r[0] & 1u) == 0u) {
        return;
    }
    const uint32_t obj = c.r[4];
    st8(obj + thor::game::P68_1_OFF_OBJ_BYTE7,
        static_cast<uint8_t>(ld8(obj + thor::game::P68_1_OFF_OBJ_BYTE7) & 0xEEu));
    st8(obj + thor::game::P68_1_OFF_OBJ_BYTE5C, 2u);
    st16(obj + thor::game::P68_1_OFF_OBJ_WORD7E, 13u);
    st16(obj + thor::game::P68_1_OFF_OBJ_WORD4C, 1u);
}

/// @brief Native override for `0x0601D0F6` (write object X and Y-Z/2 pairs into 16-bit buffer).
inline void p68_1_f_0601D0F6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    uint32_t dst = c.r[5];
    st16(dst, static_cast<uint16_t>(c.r[2]));
    dst += 2u;
    int32_t count = static_cast<int32_t>(c.r[7]);
    while (count > 0) {
        st16(dst, ld16(obj + thor::game::P68_1_OFF_OBJ_POS_X));
        count -= 1;
        dst += 2u;
        const int32_t z_half = static_cast<int16_t>(ld16(obj + thor::game::P68_1_OFF_OBJ_POS_Z)) >> 1;
        const int16_t y_adj = static_cast<int16_t>(
            static_cast<int16_t>(ld16(obj + thor::game::P68_1_OFF_OBJ_POS_Y)) - z_half);
        st16(dst, static_cast<uint16_t>(y_adj));
        dst += 2u;
        if (count > 0) {
            SH2_POLL(c);
        }
    }
}

/// @brief Native override for `0x0600A916` (word/byte copy with alignment mask in `r7`).
inline void p68_1_f_0600A916(SH2Context& c) {
    uint32_t dst = c.r[4];
    uint32_t src = c.r[5];
    uint32_t len = c.r[6];
    const uint32_t mask = c.r[7];
    if ((mask & c.r[2]) == 0u && (mask & len) == 0u) {
        while (len > 0u) {
            st16(dst, ld16(src));
            src += 2u;
            dst += 2u;
            len -= 2u;
            if (len > 0u) {
                SH2_POLL(c);
            }
        }
        return;
    }
    while (len > 0u) {
        st8(dst, ld8(src));
        src += 1u;
        dst += 1u;
        len -= 1u;
        if (len > 0u) {
            SH2_POLL(c);
        }
    }
}

/// @brief Native override for `0x0607D43C` (stream poll/refill step).
inline void p68_1_f_0607D43C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t out_ptr = c.r[5];
    native_jsr(c, 0x0607D448u, thor::game::P68_1_FUNC_0607D35C);
    uint32_t val = c.r[0] & 0xFFu;
    if (ld32(out_ptr) != 0u) {
        c.r[0] = 0u;
        return;
    }
    if (val != 0u) {
        c.r[0] = val;
        return;
    }
    const uint32_t cnt = ld32(obj + 12u) + 1u;
    st32(obj + 12u, cnt);
    if (static_cast<int32_t>(cnt) >= static_cast<int32_t>(ld32(obj + 16u))) {
        c.r[0] = val;
        return;
    }
    c.r[5] = 1u;
    c.r[7] = 0x0800u;
    c.r[6] = ld32(obj + 4u);
    c.r[4] = ld32(obj);
    native_jsr(c, 0x0607D47Au, thor::game::P68_1_FUNC_060787A4);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    if (res != 0x0800) {
        st32(out_ptr, (res > 0) ? 0xFFFFFFFFu : static_cast<uint32_t>(res));
        c.r[0] = 0u;
        return;
    }
    st32(obj + 8u, 0u);
    c.r[5] = out_ptr;
    c.r[4] = obj;
    native_jsr(c, 0x0607D49Eu, thor::game::P68_1_FUNC_0607D35C);
    val = c.r[0] & 0xFFu;
    c.r[0] = (ld32(out_ptr) != 0u) ? 0u : val;
}

/// @brief Native override for `0x0604E968` (2D wall-bounce velocity/angle reflection).
inline void p68_1_f_0604E968(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P68_1_OFF_SUBSTRUCT_D4;
    const uint32_t flags = ld32(obj + thor::game::P68_1_OFF_OBJ_FLAGS8);
    uint32_t ret = 0u;
    if ((flags & 0x0480u) != 0u) {
        p68_1_bounce_vel(sub, 24u, ret);
        const int16_t cur_ang = static_cast<int16_t>(ld16(sub + 16u));
        st16(sub + 16u, static_cast<uint16_t>(thor::game::p68_1_reflect_angle_x(cur_ang)));
    }
    if ((flags & 0x0900u) != 0u) {
        p68_1_bounce_vel(sub, 28u, ret);
        const int16_t cur_ang = static_cast<int16_t>(ld16(sub + 16u));
        st16(sub + 16u, static_cast<uint16_t>(-cur_ang));
    }
    c.r[0] = ret;
}

/// @brief Dispatch P68 Packet-1 native overrides (`5` functions).
inline bool handle_p68_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0602F052u: p68_1_f_0602F052(c); return true;
        case 0x0601D0F6u: p68_1_f_0601D0F6(c); return true;
        case 0x0600A916u: p68_1_f_0600A916(c); return true;
        case 0x0607D43Cu: p68_1_f_0607D43C(c); return true;
        case 0x0604E968u: p68_1_f_0604E968(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
