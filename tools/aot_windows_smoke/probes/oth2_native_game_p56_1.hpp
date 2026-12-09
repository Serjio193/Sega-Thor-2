#pragma once
/**
 * @file oth2_native_game_p56_1.hpp
 * @brief Direct-call native overrides for P56 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601DDC4`, `0x06022B56`, `0x06022FF0`, `0x0602AB5A`, `0x0602ABFE`,
 * `0x0602ACAC`, `0x0602E7AC`, `0x06034462`, `0x06036EFA`, `0x0604833A`,
 * `0x06048466`, `0x0605CF08`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p56_0th2_1.hpp"

namespace thor::probe {

namespace detail {

/// @brief Snapshot primary actor (`0x06088D14`) into a 24-byte trail ring entry.
inline void p56_1_write_trail_entry(uint32_t entry, uint32_t actor) {
    st16(entry + 0u, ld16(actor + thor::game::P56_1_OFF_OBJ_POS_X));
    st16(entry + 2u, ld16(actor + thor::game::P56_1_OFF_OBJ_POS_Z));
    st32(entry + 4u, ld32(actor + thor::game::P56_1_OFF_OBJ_POS_Y));
    st16(entry + 8u, ld16(actor + thor::game::P56_1_OFF_OBJ_WORD58));
    st16(entry + 10u, ld16(actor + thor::game::P56_1_OFF_OBJ_WORD5A));
    st32(entry + 12u, ld32(actor + thor::game::P56_1_OFF_OBJ_LONG98));
    st32(entry + 16u, ld32(actor + thor::game::P56_1_OFF_OBJ_LONG9C));
    st16(entry + 20u, ld16(actor + thor::game::P56_1_OFF_OBJ_WORD54));
    st8(entry + 22u, ld8(actor + thor::game::P56_1_OFF_OBJ_BYTE5C));
    st8(entry + 23u, ld8(actor + thor::game::P56_1_OFF_OBJ_BYTE6));
}

/// @brief Sync `obj->byte6` bit 6 (`0x40`) with `src_flags & 0x40`.
inline void p56_1_sync_bit6(uint32_t obj, uint8_t src_flags) {
    uint8_t b6 = ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE6);
    b6 = ((src_flags & 0x40u) != 0u) ? (b6 | 0x40u) : (b6 & 0xBFu);
    st8(obj + thor::game::P56_1_OFF_OBJ_BYTE6, b6);
}

} // namespace detail

/// @brief Native override for `0x0601DDC4`.
inline void p56_1_f_0601DDC4(SH2Context& c) {
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        native_jsr(c, 0x0601DDE0u, thor::game::P56_1_FUNC_0600B70C);
        native_jsr(c, 0x0601DDE6u, thor::game::P56_1_FUNC_0600C97E);
        st8(thor::game::P56_1_PTR_06096A46, 0u);
        return;
    }
    if (mode == 1u) {
        native_jsr(c, 0x0601DE3Au, thor::game::P56_1_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            if (static_cast<int16_t>(ld16(thor::game::P56_1_PTR_06096A48)) == 7 &&
                static_cast<int8_t>(ld8(thor::game::P56_1_PTR_06088D14 + 0x93u)) == 3) {
                st16(thor::game::P56_1_PTR_06096A50, 0x03D8u);
            }
            return;
        }
        c.r[4] = 0u;
        c.r[5] = 3u;
        c.r[6] = 0u;
        c.r[7] = 0x00019999u;
        native_jsr(c, 0x0601DE6Au, thor::game::P56_1_FUNC_0600C684);
        c.r[4] = 0u;
        c.r[5] = 4u;
        c.r[6] = 0u;
        c.r[7] = 0x00022222u;
        native_jsr(c, 0x0601DE74u, thor::game::P56_1_FUNC_0600C684);
        c.r[4] = 0u;
        c.r[5] = 5u;
        c.r[6] = 0u;
        c.r[7] = 0x0002AAAAu;
        native_jsr(c, 0x0601DE7Eu, thor::game::P56_1_FUNC_0600C684);
        return;
    }
    if (mode == 2u) {
        c.r[4] = 1u;
        c.r[5] = 78u;
        c.r[6] = 48u;
        c.r[7] = 0u;
        native_tail_jmp(c, thor::game::P56_1_FUNC_0600C8AE);
    }
}

/// @brief Native override for `0x06022B56`.
inline void p56_1_f_06022B56(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P56_1_OFF_SUBSTRUCT_D4;
    const uint32_t actor = thor::game::P56_1_PTR_06088D14;
    const uint32_t trail = actor + thor::game::P56_1_OFF_TRAIL_BUF;
    if (static_cast<int8_t>(ld8(thor::game::P56_1_PTR_06088B08)) != 0) {
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD7E, 15u);
        st8(obj + thor::game::P56_1_OFF_OBJ_BYTE5, ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) | 8u);
        st8(obj + thor::game::P56_1_OFF_OBJ_BYTE6, ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE6) | 64u);
        return;
    }
    st16(trail, 0xFFFEu);
    st16(sub + 16u, 0u);
    for (uint32_t i = 0u; i < 8u; ++i) {
        if (i == 4u) {
            SH2_POLL(c);
        }
        detail::p56_1_write_trail_entry(trail + thor::game::p56_1_trail_entry_offset(i), actor);
    }
    st32(obj + thor::game::P56_1_OFF_OBJ_POS_X, ld32(actor + thor::game::P56_1_OFF_OBJ_POS_X));
    const int32_t y_w = static_cast<int16_t>(ld16(actor + thor::game::P56_1_OFF_OBJ_POS_Y));
    st32(obj + thor::game::P56_1_OFF_OBJ_POS_Y, static_cast<uint32_t>(y_w - 256));
    st32(obj + thor::game::P56_1_OFF_OBJ_POS_Z, ld32(actor + thor::game::P56_1_OFF_OBJ_POS_Z));
    st16(obj + thor::game::P56_1_OFF_OBJ_WORD58, ld16(actor + thor::game::P56_1_OFF_OBJ_WORD58));
    st16(obj + thor::game::P56_1_OFF_OBJ_WORD5A, ld16(actor + thor::game::P56_1_OFF_OBJ_WORD5A));
    st32(obj + thor::game::P56_1_OFF_OBJ_LONG98, ld32(actor + thor::game::P56_1_OFF_OBJ_LONG98));
    st32(obj + thor::game::P56_1_OFF_OBJ_LONG9C, ld32(actor + thor::game::P56_1_OFF_OBJ_LONG9C));
    st16(obj + thor::game::P56_1_OFF_OBJ_WORD54, ld16(actor + thor::game::P56_1_OFF_OBJ_WORD54));
    st16(obj + thor::game::P56_1_OFF_OBJ_WORD56, 0xFFFFu);
    st8(obj + thor::game::P56_1_OFF_OBJ_BYTE5C, ld8(actor + thor::game::P56_1_OFF_OBJ_BYTE5C));
    detail::p56_1_sync_bit6(obj, ld8(actor + thor::game::P56_1_OFF_OBJ_BYTE6));
    st8(obj + thor::game::P56_1_OFF_OBJ_BYTE6, ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE6) | 32u);
    st8(obj + thor::game::P56_1_OFF_OBJ_BYTE5, ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) | 8u);
    st16(obj + thor::game::P56_1_OFF_OBJ_WORD7C, 0x02E0u);
    st16(obj + thor::game::P56_1_OFF_OBJ_WORD7E, 3u);
    st8(thor::game::P56_1_PTR_060917C1, 1u);
    native_tail_jmp(c, thor::game::P56_1_FUNC_0600DEDC);
}

/// @brief Native override for `0x06022FF0`.
inline void p56_1_f_06022FF0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P56_1_OFF_SUBSTRUCT_D4;
    const uint32_t actor = thor::game::P56_1_PTR_06088D14;
    const uint32_t trail = actor + thor::game::P56_1_OFF_TRAIL_BUF;
    if (static_cast<int8_t>(ld8(thor::game::P56_1_PTR_06088B08)) != 0) {
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD7E, 15u);
        st8(obj + thor::game::P56_1_OFF_OBJ_BYTE5, ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) | 8u);
        st8(obj + thor::game::P56_1_OFF_OBJ_BYTE6, ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE6) | 64u);
        return;
    }
    const uint32_t next_idx = (static_cast<uint32_t>(ld16(sub + 16u)) + 1u) & 7u;
    st16(sub + 16u, static_cast<uint16_t>(next_idx));
    const uint32_t cur_idx = ld16(sub + 16u);
    detail::p56_1_write_trail_entry(trail + thor::game::p56_1_trail_entry_offset(cur_idx), actor);
    const uint32_t src = trail + thor::game::p56_1_trail_entry_offset(cur_idx + 3u);
    st16(obj + thor::game::P56_1_OFF_OBJ_POS_X, ld16(src + 0u));
    st16(obj + thor::game::P56_1_OFF_OBJ_POS_Z, ld16(src + 2u));
    st32(obj + thor::game::P56_1_OFF_OBJ_POS_Y, ld32(src + 4u) + 0xFFFFFF00u);
    st16(obj + thor::game::P56_1_OFF_OBJ_WORD58, ld16(src + 8u));
    st16(obj + thor::game::P56_1_OFF_OBJ_WORD5A, ld16(src + 10u));
    st32(obj + thor::game::P56_1_OFF_OBJ_LONG98, ld32(src + 12u));
    st32(obj + thor::game::P56_1_OFF_OBJ_LONG9C, ld32(src + 16u));
    st16(obj + thor::game::P56_1_OFF_OBJ_WORD54, ld16(src + 20u));
    st8(obj + thor::game::P56_1_OFF_OBJ_BYTE5C, ld8(src + 22u));
    detail::p56_1_sync_bit6(obj, ld8(src + 23u));
    st16(obj + thor::game::P56_1_OFF_OBJ_WORD56, 0xFFFFu);
    native_tail_jmp(c, thor::game::P56_1_FUNC_0600DEDC);
}

/// @brief Native override for `0x0602AB5A`.
inline void p56_1_f_0602AB5A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x0602AB62u, thor::game::P56_1_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = 1u;
    c.r[4] = obj;
    native_jsr(c, 0x0602AB6Eu, thor::game::P56_1_FUNC_0600E380);
    if ((ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_1_FUNC_0602A254);
    }
}

/// @brief Native override for `0x0602ABFE`.
inline void p56_1_f_0602ABFE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x0602AC06u, thor::game::P56_1_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0602AC12u, thor::game::P56_1_FUNC_0600E380);
    if ((ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_1_FUNC_0602A254);
    }
}

/// @brief Native override for `0x0602ACAC`.
inline void p56_1_f_0602ACAC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x0602ACB4u, thor::game::P56_1_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD4C)) == 0) {
        const int16_t timer = static_cast<int16_t>(
            static_cast<int16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD80)) - 1);
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer != 0) {
            return;
        }
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD4C, 23u);
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x0602ACE2u, thor::game::P56_1_FUNC_0600E380);
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD4C)) == 23 &&
        (ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_1_FUNC_0602A254);
    }
}

/// @brief Native override for `0x0602E7AC`.
inline void p56_1_f_0602E7AC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((ld16(thor::game::P56_1_PTR_06088B0A) & 15u) == 0u) {
        c.r[6] = 32u;
        c.r[5] = 105u;
        c.r[4] = obj;
        native_jsr(c, 0x0602E7C4u, thor::game::P56_1_FUNC_06013924);
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602E7CAu, thor::game::P56_1_FUNC_0602D426);
    if (c.r[0] == 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_1_FUNC_0602D990);
    }
}

/// @brief Native override for `0x06034462`.
inline void p56_1_f_06034462(SH2Context& c) {
    const uint32_t obj = c.r[13];
    const uint32_t sub = obj + c.r[14];
    c.r[5] = ld32(sub);
    native_jsr(c, 0x0603446Cu, thor::game::P56_1_FUNC_0601B488);
    st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
    const uint8_t param = ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE61);
    st32(sub + 4u, thor::game::p56_1_speed_from_param(param));
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x06036EFA`.
inline void p56_1_f_06036EFA(SH2Context& c) {
    const uint32_t obj = c.r[14];
    const int16_t val = static_cast<int16_t>(ld16(obj + c.r[0]));
    if (val < 0) {
        c.r[5] = 32u;
        c.r[4] = obj;
        native_jsr(c, 0x06036F08u, thor::game::P56_1_FUNC_06035F96);
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD58,
             static_cast<uint16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD58) << 1));
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD5A,
             static_cast<uint16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD5A) << 1));
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }
    c.r[4] = obj;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, thor::game::P56_1_FUNC_06036042);
}

/// @brief Native override for `0x0604833A`.
inline void p56_1_f_0604833A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x06048346u, thor::game::P56_1_FUNC_0600E380);
    if ((ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD4C, 0u);
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD7E, 5u);
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD8A, 0u);
        st32(obj + thor::game::P56_1_OFF_OBJ_VEL_X, 0u);
        st32(obj + thor::game::P56_1_OFF_OBJ_VEL_Y, 0u);
        return;
    }
    if ((ld16(thor::game::P56_1_PTR_06088B0A) & 15u) == 0u) {
        c.r[6] = 32u;
        c.r[5] = 102u;
        c.r[4] = obj;
        native_jsr(c, 0x0604837Cu, thor::game::P56_1_FUNC_06013924);
    }
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P56_1_FUNC_06048608);
}

/// @brief Native override for `0x06048466`.
inline void p56_1_f_06048466(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD4C, 0u);
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD7E, 6u);
        st8(obj + thor::game::P56_1_OFF_OBJ_BYTE7, ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE7) & 0xEFu);
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD8A, 0u);
        st32(obj + thor::game::P56_1_OFF_OBJ_VEL_X, 0u);
        st32(obj + thor::game::P56_1_OFF_OBJ_VEL_Y, 0u);
        return;
    }
    c.r[4] = 0x00FAu;
    c.r[5] = 4u;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD72)));
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD74)));
    c.r[0] = 4u;
    native_jsr(c, 0x060484C6u, thor::game::P56_1_FUNC_0606DD04);
    const int32_t scaled3 = static_cast<int32_t>(c.r[0] * 3u);
    if (static_cast<int32_t>(c.r[3]) < scaled3) {
        c.r[4] = 0x00C8u;
    }
    const int32_t w114 = static_cast<int16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD72));
    const int16_t w116 = static_cast<int16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD74));
    if (w114 < thor::game::p56_1_signed_half_trunc(w116)) {
        c.r[4] = 0x0096u;
    }
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD72)));
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD74)));
    c.r[0] = c.r[5];
    native_jsr(c, 0x060484F6u, thor::game::P56_1_FUNC_0606DD04);
    if (static_cast<int32_t>(c.r[2]) < static_cast<int32_t>(c.r[0])) {
        c.r[4] = 100u;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD58)) > static_cast<int32_t>(c.r[4])) {
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD58,
             static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD58)) - 1));
        st16(obj + thor::game::P56_1_OFF_OBJ_WORD5A,
             static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P56_1_OFF_OBJ_WORD5A)) - 1));
    }
    c.r[4] = obj;
    native_jsr(c, 0x0604851Au, thor::game::P56_1_FUNC_06048608);
    st32(obj + thor::game::P56_1_OFF_OBJ_ACC_X,
         ld32(obj + thor::game::P56_1_OFF_OBJ_ACC_X) + ld32(obj + thor::game::P56_1_OFF_OBJ_VEL_X));
    st32(obj + thor::game::P56_1_OFF_OBJ_ACC_Y,
         ld32(obj + thor::game::P56_1_OFF_OBJ_ACC_Y) + ld32(obj + thor::game::P56_1_OFF_OBJ_VEL_Y));
}

/// @brief Native override for `0x0605CF08`.
inline void p56_1_f_0605CF08(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P56_1_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P56_1_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    st16(sub + 32u, 1u);
    c.r[4] = obj;
    native_jsr(c, 0x0605CF22u, thor::game::P56_1_FUNC_0605D4C8);
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P56_1_FUNC_0605D6C8);
}

/// @brief Dispatch P56 Packet-1 native overrides (`12` functions).
inline bool handle_p56_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601DDC4u: p56_1_f_0601DDC4(c); return true;
        case 0x06022B56u: p56_1_f_06022B56(c); return true;
        case 0x06022FF0u: p56_1_f_06022FF0(c); return true;
        case 0x0602AB5Au: p56_1_f_0602AB5A(c); return true;
        case 0x0602ABFEu: p56_1_f_0602ABFE(c); return true;
        case 0x0602ACACu: p56_1_f_0602ACAC(c); return true;
        case 0x0602E7ACu: p56_1_f_0602E7AC(c); return true;
        case 0x06034462u: p56_1_f_06034462(c); return true;
        case 0x06036EFAu: p56_1_f_06036EFA(c); return true;
        case 0x0604833Au: p56_1_f_0604833A(c); return true;
        case 0x06048466u: p56_1_f_06048466(c); return true;
        case 0x0605CF08u: p56_1_f_0605CF08(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
