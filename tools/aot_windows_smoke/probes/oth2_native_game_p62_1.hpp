#pragma once
/**
 * @file oth2_native_game_p62_1.hpp
 * @brief Direct-call native overrides for P62 Packet-1 game functions (11 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0602E2D4`, `0x0602F6FE`, `0x0602F804`, `0x060469C4`, `0x06046A38`,
 * `0x0605CD1A`, `0x0605D4EA`, `0x0605E50A`, `0x060619A6`, `0x06066C0A`, `0x0606D2CC`.
 * Excluded: `0x06052C1E` (mid-function entry with unbalanced stack pops `r13`/`r14`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p62_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0602F6FE`.
inline void p62_1_f_0602F6FE(SH2Context& c) {
    const uint32_t obj = c.r[4];
    uint32_t ptr = ld32(obj + thor::game::P62_1_OFF_OBJ_PTR_C8);
    if (ptr == 0u) {
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int16_t>(ld16(ptr)) == 1) {
        c.r[4] = ptr;
        native_jsr(c, 0x0602F722u, thor::game::P62_1_FUNC_060193A6);
        if (c.r[0] != 0u) {
            goto trigger;
        }
        ptr = ld32(obj + thor::game::P62_1_OFF_OBJ_PTR_C8);
    }
    if ((static_cast<int16_t>(ld16(ptr + 2u)) & 4) == 0) {
        c.r[0] = 0u;
        return;
    }
trigger:
    c.r[5] = 0x00018000u;
    c.r[4] = obj;
    native_jsr(c, 0x0602F738u, thor::game::P62_1_FUNC_0601980E);
    st16(obj + thor::game::P62_1_OFF_OBJ_WORD7E, 6u);
    st16(obj + thor::game::P62_1_OFF_OBJ_WORD4C, 6u);
    c.r[4] = obj;
    native_jsr(c, 0x0602F748u, thor::game::P62_1_FUNC_06018AE0);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060469C4`.
inline void p62_1_f_060469C4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_1_OFF_SUBSTRUCT_D4;
    if ((ld8(sub + thor::game::P62_1_OFF_SUB_BYTE04) & 1u) != 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = 20u;
    c.r[5] = 70u;
    c.r[4] = obj;
    native_jsr(c, 0x060469E0u, thor::game::P62_1_FUNC_06046506);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t target = ld32(sub);
    c.r[5] = obj;
    c.r[4] = target;
    native_jsr(c, 0x060469EEu, thor::game::P62_1_FUNC_0601B23A);
    const int8_t dir = static_cast<int8_t>(c.r[0]);
    if (dir != static_cast<int8_t>(ld8(target + thor::game::P62_1_OFF_OBJ_BYTE5C)) ||
        static_cast<int32_t>(dir) != (static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE5C))) ^ 2) ||
        static_cast<int8_t>(ld8(target + thor::game::P62_1_OFF_SUB_BYTE_DF)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P62_1_TBL_06085A70;
    c.r[5] = 16u;
    c.r[4] = obj;
    native_jsr(c, 0x06046A14u, thor::game::P62_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060619A6`.
inline void p62_1_f_060619A6(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_1_OFF_SUBSTRUCT_D4;
    int32_t count = static_cast<int32_t>(c.r[5]);
    c.r[5] = 0u;
    c.r[4] = obj;
    native_jsr(c, 0x060619C8u, thor::game::P62_1_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u || count <= 0) {
        return;
    }
    while (true) {
        c.r[7] = 0x00010000u;
        c.r[15] -= 4u;
        st32(c.r[15], 0u);
        c.r[5] = target;
        c.r[6] = ld32(sub);
        c.r[4] = obj;
        native_jsr(c, 0x060619E6u, thor::game::P62_1_FUNC_0601A28C);
        c.r[15] += 4u;
        st32(sub, c.r[0]);
        --count;
        if (count <= 0) {
            break;
        }
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x0605CD1A`.
inline void p62_1_f_0605CD1A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_1_OFF_SUBSTRUCT_D4;
    c.r[5] = ld32(sub);
    c.r[4] = obj;
    native_jsr(c, 0x0605CD30u, thor::game::P62_1_FUNC_0601AA98);
    const int16_t dist = static_cast<int16_t>(c.r[0]);
    uint32_t state = 16u;
    uint16_t w12 = 16u;
    if (!thor::game::p62_1_select_state_from_dist(dist, state, w12)) {
        c.r[5] = ld32(sub);
        c.r[4] = obj;
        native_jsr(c, 0x0605CD50u, thor::game::P62_1_FUNC_0605D3E0);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
    }
    c.r[6] = thor::game::P62_1_TBL_06085F40;
    c.r[5] = state;
    c.r[4] = obj;
    native_jsr(c, 0x0605CD68u, thor::game::P62_1_FUNC_0601BF98);
    st16(sub + thor::game::P62_1_OFF_SUB_WORD12, w12);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0605D4EA`.
inline void p62_1_f_0605D4EA(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_1_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x0605D4FEu, thor::game::P62_1_FUNC_060583DA);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0605D510u, thor::game::P62_1_FUNC_0605D574);
    if (c.r[0] == 0u) {
        c.r[6] = thor::game::P62_1_TBL_06085F40;
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x0605D51Eu, thor::game::P62_1_FUNC_0601BF98);
        st16(sub + thor::game::P62_1_OFF_SUB_WORD12, 0u);
        c.r[0] = 1u;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0605D532u, thor::game::P62_1_FUNC_0605D666);
    c.r[0] = (c.r[0] != 0u) ? 1u : 0u;
}

/// @brief Native override for `0x0606D2CC`.
inline void p62_1_f_0606D2CC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int8_t>(ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE62)) != 0) {
        const int16_t w50 = static_cast<int16_t>(ld16(obj + thor::game::P62_1_OFF_OBJ_WORD50));
        st16(obj + thor::game::P62_1_OFF_OBJ_WORD50, static_cast<uint16_t>(w50 + 1));
        const int8_t next_b62 = static_cast<int8_t>(static_cast<int8_t>(ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE62)) - 1);
        st8(obj + thor::game::P62_1_OFF_OBJ_BYTE62, static_cast<uint8_t>(next_b62));
        if (next_b62 != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x0606D308u, thor::game::P62_1_FUNC_060180B8);
    const int32_t flags = static_cast<int8_t>(ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE66)) & 0x7E;
    st8(obj + thor::game::P62_1_OFF_OBJ_BYTE66, 0u);
    c.r[0] = ((flags & 0x40) != 0) ? 1u : 0u;
}

/// @brief Native override for `0x0602E2D4`.
inline void p62_1_f_0602E2D4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x0602E2E0u, thor::game::P62_1_FUNC_06018F74);
    if (static_cast<int16_t>(c.r[0]) != 8) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t gmask = ld32(thor::game::P62_1_ADDR_060917CC);
    if ((gmask & 0x00800000u) == 0u) {
        if ((ld32(obj + thor::game::P62_1_OFF_OBJ_LONG48) & 0x000FFFFFu) != (gmask & 0x000FFFFFu)) {
            c.r[0] = 0u;
            return;
        }
    }
    st16(obj + thor::game::P62_1_OFF_OBJ_WORD7E, 14u);
    st16(obj + thor::game::P62_1_OFF_OBJ_WORD4C, 19u);
    st8(obj + thor::game::P62_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE5C) ^ 2u));
    c.r[5] = 0x00040000u;
    c.r[4] = obj;
    native_jsr(c, 0x0602E31Cu, thor::game::P62_1_FUNC_0601980E);
    st8(obj + thor::game::P62_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE5C) ^ 2u));
    c.r[0] = 1u;
}

/// @brief Native override for `0x0602F804`.
inline void p62_1_f_0602F804(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_1_OFF_SUBSTRUCT_D4;
    const uint32_t checkers[2] = {thor::game::P62_1_FUNC_0602F866, thor::game::P62_1_FUNC_0602F8C0};
    const uint32_t ret_pcs[2] = {0x0602F81Eu, 0x0602F840u};
    const uint32_t bind_pcs[2] = {0x0602F828u, 0x0602F84Au};
    for (int pass = 0; pass < 2; ++pass) {
        uint32_t slot = thor::game::P62_1_ADDR_06088D14;
        for (int i = 0; i < 2; ++i) {
            if (i != 0) {
                SH2_POLL(c);
            }
            c.r[5] = slot;
            c.r[4] = obj;
            native_jsr(c, ret_pcs[pass], checkers[pass]);
            if (c.r[0] != 0u) {
                st32(sub, slot);
                c.r[4] = obj;
                native_jsr(c, bind_pcs[pass], thor::game::P62_1_FUNC_0602F61E);
                c.r[0] = 1u;
                return;
            }
            slot += thor::game::P62_1_STRIDE_0114;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06046A38`.
inline void p62_1_f_06046A38(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[6] = 20u;
    c.r[5] = 70u;
    c.r[4] = obj;
    native_jsr(c, 0x06046A50u, thor::game::P62_1_FUNC_06046506);
    if (c.r[0] != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x06046A5Au, thor::game::P62_1_FUNC_0601BCE4);
        const uint32_t target = c.r[0];
        c.r[5] = obj;
        c.r[4] = target;
        native_jsr(c, 0x06046A64u, thor::game::P62_1_FUNC_0601B23A);
        const int8_t dir = static_cast<int8_t>(c.r[0]);
        if (dir == static_cast<int8_t>(ld8(target + thor::game::P62_1_OFF_OBJ_BYTE5C)) &&
            static_cast<int32_t>(dir) == (static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE5C))) ^ 2) &&
            static_cast<int8_t>(ld8(target + thor::game::P62_1_OFF_SUB_BYTE_DF)) != 0) {
            c.r[0] = 0u;
            return;
        }
    }
    c.r[6] = thor::game::P62_1_TBL_06085A70;
    c.r[5] = 19u;
    c.r[4] = obj;
    native_jsr(c, 0x06046A8Eu, thor::game::P62_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0605E50A`.
inline void p62_1_f_0605E50A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    uint32_t out_ptr = c.r[5];
    c.r[15] -= 12u;
    const uint32_t buf0 = c.r[15];
    const uint32_t buf1 = c.r[15] + 4u;
    c.r[5] = 0u;
    c.r[4] = buf0;
    native_jsr(c, 0x0605E526u, thor::game::P62_1_FUNC_0601B792);
    st32(buf0, ld32(buf0) + ld32(obj + thor::game::P62_1_OFF_OBJ_POS_X));
    st32(buf1, ld32(buf1) + ld32(obj + thor::game::P62_1_OFF_OBJ_POS_Y));
    st16(out_ptr, ld16(buf0));
    out_ptr += 2u;
    st16(out_ptr, ld16(buf1));
    out_ptr += 2u;
    c.r[4] = obj;
    native_jsr(c, 0x0605E54Eu, thor::game::P62_1_FUNC_060182CA);
    c.r[6] = c.r[0] & 1u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(buf1)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(buf0)));
    native_jsr(c, 0x0605E55Au, thor::game::P62_1_FUNC_0601BE92);
    st16(out_ptr, static_cast<uint16_t>(c.r[0]));
    c.r[15] += 12u;
}

/// @brief Native override for `0x06066C0A`.
inline void p62_1_f_06066C0A(SH2Context& c) {
    const uint32_t orig_r4 = c.r[4];
    c.r[4] = 1u;
    native_jsr(c, 0x06066C18u, thor::game::P62_1_FUNC_06019344);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t sub = obj + thor::game::P62_1_OFF_SUBSTRUCT_D4;
    c.r[5] = obj;
    c.r[4] = orig_r4;
    native_jsr(c, 0x06066C2Cu, thor::game::P62_1_FUNC_06019386);
    c.r[5] = 16u;
    c.r[4] = obj;
    native_jsr(c, 0x06066C34u, thor::game::P62_1_FUNC_0601A920);
    c.r[4] = obj;
    native_jsr(c, 0x06066C3Cu, thor::game::P62_1_FUNC_0600DEDC);
    const uint8_t param = ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE61);
    st16(sub + thor::game::P62_1_OFF_SUB_WORD0E, thor::game::p62_1_sub_word0e_from_param(param));
    c.r[6] = thor::game::P62_1_TBL_06086130;
    c.r[5] = 12u;
    c.r[4] = obj;
    native_jsr(c, 0x06066C58u, thor::game::P62_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Dispatch P62 Packet-1 native overrides (`11` wired, `1` excluded).
inline bool handle_p62_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0602E2D4u: p62_1_f_0602E2D4(c); return true;
        case 0x0602F6FEu: p62_1_f_0602F6FE(c); return true;
        case 0x0602F804u: p62_1_f_0602F804(c); return true;
        case 0x060469C4u: p62_1_f_060469C4(c); return true;
        case 0x06046A38u: p62_1_f_06046A38(c); return true;
        // 0x06052C1E excluded to SaturnKit AOT fallback (mid-function entry with unbalanced stack pops).
        case 0x0605CD1Au: p62_1_f_0605CD1A(c); return true;
        case 0x0605D4EAu: p62_1_f_0605D4EA(c); return true;
        case 0x0605E50Au: p62_1_f_0605E50A(c); return true;
        case 0x060619A6u: p62_1_f_060619A6(c); return true;
        case 0x06066C0Au: p62_1_f_06066C0A(c); return true;
        case 0x0606D2CCu: p62_1_f_0606D2CC(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
