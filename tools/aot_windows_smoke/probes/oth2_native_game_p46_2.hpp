#pragma once
/**
 * @file oth2_native_game_p46_2.hpp
 * @brief Direct-call native overrides for P46 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600C944`, `0x0601D714`, `0x06037884`, `0x06040AF4`, `0x06051FFC`,
 * `0x0605DA04`, `0x060611D6`, `0x0606ABA4`, `0x0606E67C`, `0x06078B18`,
 * `0x0607A642`, `0x06080D7C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p46_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x0600C944`: register 4 masks via `0x06075824`, call `0x06075AA4(3,1)`, set bits `0x60` at `0x06087EA4`.
 */
inline void p46_2_func_0600C944(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[5] = 0x4u;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = thor::game::P46_2_ADDR_06075824;
    c.r[4] = 0x8u;
    native_jsr(c, 0x0600C950u, c.r[14]);
    c.r[5] = 0x2u;
    c.r[4] = 0x10u;
    native_jsr(c, 0x0600C956u, c.r[14]);
    c.r[4] = 0x400u;
    c.r[5] = 0x2u;
    native_jsr(c, 0x0600C95Cu, c.r[14]);
    c.r[4] = 0x800u;
    c.r[5] = 0x3u;
    native_jsr(c, 0x0600C962u, c.r[14]);
    c.r[5] = 0x1u;
    c.r[3] = thor::game::P46_2_ADDR_06075AA4;
    c.r[4] = 0x3u;
    native_jsr(c, 0x0600C96Au, c.r[3]);
    c.r[4] = thor::game::P46_2_WRAM_06087EA4;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4])));
    c.r[0] |= 0x20u;
    st8(c.r[4], c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4])));
    c.r[0] |= 0x40u;
    st8(c.r[4], c.r[0]);
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0601D714`: scan 64-entry table at `0x06088D14` (stride `0x114`) for active entry matching `(int8_t)r4`.
 */
inline void p46_2_func_0601D714(SH2Context& c) {
    c.r[5] = thor::game::P46_2_WRAM_06088D14;
    c.r[6] = thor::game::P46_2_TABLE_ENTRIES;
    c.r[7] = 0x0u;
    for (;;) {
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[5])));
        c.t = static_cast<int32_t>(c.r[3]) > 0;
        if (c.t) {
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[5] + 4u)));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[4])));
            c.t = (c.r[0] == c.r[3]);
            if (c.t) {
                c.r[0] = c.r[7];
                c.pc = c.pr;
                return;
            }
        }
        c.r[3] = thor::game::P46_2_ENTRY_STRIDE;
        c.r[6] -= 1u;
        c.r[5] += c.r[3];
        c.t = static_cast<int32_t>(c.r[6]) > 0;
        c.r[7] += 1u;
        if (!c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[0] = 0xFFFFFFFFu;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06037884`: branch on `*(int16_t*)(r4 + 0x80) >= 0` to tail-call `0x06035DAA` or `0x06035D5C`.
 */
inline void p46_2_func_06037884(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P46_2_STRUCT_OFFSET_80;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = 0x27u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P46_2_ADDR_06035D5C;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[2]);
        return;
    }
    c.r[4] = c.r[14];
    native_jsr(c, 0x060378A2u, thor::game::P46_2_ADDR_06036E1C);
    c.r[5] = c.r[0];
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P46_2_ADDR_06035DAA;
    c.r[6] = 0xFFFFFFFFu;
    c.r[7] = 0x23u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06040AF4`: query `0x0601B18C(*(int16_t*)(r4 + 0xE4))`, pass to `0x0601ACF8`, return `r0 >= 3`.
 */
inline void p46_2_func_06040AF4(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[3] = c.r[4];
    c.r[2] = thor::game::P46_2_STRUCT_OFFSET_D4;
    c.r[15] -= 8u;
    st32(c.r[15], c.r[4]);
    c.r[2] += c.r[3];
    st32(c.r[15] + 4u, c.r[2]);
    c.r[4] = c.r[2];
    c.r[3] = thor::game::P46_2_ADDR_0601B18C;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + 16u)));
    c.r[4] = c.r[0];
    native_jsr(c, 0x06040B0Cu, c.r[3]);
    c.r[4] = ld32(c.r[15]);
    c.r[5] = c.r[0];
    c.r[3] = thor::game::P46_2_ADDR_0601ACF8;
    native_jsr(c, 0x06040B16u, c.r[3]);
    c.r[2] = 0x3u;
    c.t = static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[2]);
    c.r[15] += 8u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = c.t ? 1u : 0u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06051FFC`: query `0x06019344(1)`, optionally init via `0x0606DF28`/`0x0601BF98`, tail-call `0x0601BF98`.
 */
inline void p46_2_func_06051FFC(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] = thor::game::P46_2_ADDR_06019344;
    st32(c.r[15], c.r[4]);
    c.r[4] = 0x1u;
    native_jsr(c, 0x06052008u, c.r[3]);
    c.t = (c.r[0] == 0u);
    c.r[4] = c.r[0]; // Delay slot of `bt/s 0x06052020`.
    if (!c.t) {
        c.r[2] = ld32(c.r[15]);
        c.r[0] = thor::game::P46_2_ENTRY_STRIDE;
        c.r[3] = thor::game::P46_2_ADDR_0606DF28;
        c.r[1] = c.r[4];
        native_jsr(c, 0x06052018u, c.r[3]);
        c.r[6] = thor::game::P46_2_WRAM_06085E34;
        c.r[2] = thor::game::P46_2_ADDR_0601BF98;
        c.r[5] = 0x1Fu;
        native_jsr(c, 0x06052020u, c.r[2]);
    }
    c.r[6] = thor::game::P46_2_WRAM_06085E34;
    c.r[5] = 0x1Fu;
    c.r[4] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = thor::game::P46_2_ADDR_0601BF98;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0605DA04`: if `0x0601A4C6(r4, 2) != 0`, store `0x0601C4E4(r4, r0)` at `*(r4 + 0xD4)`.
 */
inline void p46_2_func_0605DA04(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[5] = 0x2u;
    c.r[3] = thor::game::P46_2_STRUCT_OFFSET_D4;
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[8]);
    c.r[3] += c.r[14];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[3]);
    c.r[3] = thor::game::P46_2_ADDR_0601A4C6;
    c.r[4] = c.r[14];
    native_jsr(c, 0x0605DA1Cu, c.r[3]);
    c.r[5] = c.r[0];
    c.t = (c.r[5] == 0u);
    if (!c.t) {
        c.r[8] = ld32(c.r[15]);
        c.r[3] = thor::game::P46_2_ADDR_0601C4E4;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0605DA2Au, c.r[3]);
        st32(c.r[8], c.r[0]);
    }
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060611D6`: if `0x0601A4C6(r4, 2) != 0`, resolve `0x0601C4E4` to `r4+0xD4` and `0x060193CC` byte to `r4+0x5C`.
 */
inline void p46_2_func_060611D6(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P46_2_ADDR_0601A4C6;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[13] = thor::game::P46_2_STRUCT_OFFSET_D4;
    c.r[13] += c.r[14];
    c.r[5] = 0x2u;
    native_jsr(c, 0x060611E8u, c.r[3]);
    c.r[5] = c.r[0];
    c.t = (c.r[5] == 0u);
    if (!c.t) {
        c.r[3] = thor::game::P46_2_ADDR_0601C4E4;
        c.r[4] = c.r[14];
        native_jsr(c, 0x060611F4u, c.r[3]);
        st32(c.r[13], c.r[0]);
        c.r[2] = thor::game::P46_2_ADDR_060193CC;
        c.r[4] = c.r[0];
        native_jsr(c, 0x060611FCu, c.r[2]);
        c.r[1] = thor::game::P46_2_STRUCT_OFFSET_5C;
        c.r[1] += c.r[14];
        st8(c.r[1], c.r[0]);
    }
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606ABA4`: if `*(int16_t*)(r4 + 0x80) < 0`, call `0x0600B1E6(r4, 2)` and copy byte `r4+0xDA` to `r4+0x95`.
 */
inline void p46_2_func_0606ABA4(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[0] = thor::game::P46_2_STRUCT_OFFSET_80;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P46_2_STRUCT_OFFSET_D4;
        c.r[5] = 0x2u;
        c.r[3] = thor::game::P46_2_ADDR_0600B1E6;
        c.r[2] += c.r[14];
        st32(c.r[15], c.r[2]);
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606ABC2u, c.r[3]);
        c.r[2] = ld32(c.r[15]);
        c.r[1] = thor::game::P46_2_STRUCT_OFFSET_95;
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[2] + 6u)));
        c.r[1] += c.r[14];
        st8(c.r[1], c.r[0]);
    }
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E67C`: null-checked wrapper around `0x0606F89C` (or `0x0606F518(0x504)` returning `0`).
 */
inline void p46_2_func_0606E67C(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[13] = c.r[5];
    c.r[15] -= 4u;
    c.t = (c.r[4] == 0u);
    c.r[14] = c.r[6]; // Delay slot of `bf/s 0x0606E698`.
    if (c.t) {
        c.r[4] = thor::game::P46_2_ERROR_CODE_504;
        c.r[3] = thor::game::P46_2_ADDR_0606F518;
        native_jsr(c, 0x0606E694u, c.r[3]);
        c.r[0] = 0x0u;
    } else {
        c.r[7] = c.r[14];
        c.r[6] = c.r[13];
        c.r[3] = thor::game::P46_2_ADDR_0606F89C;
        c.r[5] = c.r[15];
        native_jsr(c, 0x0606E6A2u, c.r[3]);
        c.r[0] = ld32(c.r[15]);
    }
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06078B18`: if `*(r4 + 40) == 0`, call `0x0607E5A0(r4+12, r4+40)` and set `*(r4+8)=1` on `r0==2`.
 */
inline void p46_2_func_06078B18(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[4] += 12u;
    c.r[5] = c.r[4] + 28u;
    c.r[0] = ld32(c.r[5]);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[3] = thor::game::P46_2_ADDR_0607E5A0;
        native_jsr(c, 0x06078B30u, c.r[3]);
        c.t = (c.r[0] == 0x2u);
        c.r[4] = c.r[0]; // Delay slot of `bf/s 0x06078B3A`.
        if (c.t) {
            c.r[3] = 0x1u;
            st32(c.r[14] + 8u, c.r[3]);
        }
    }
    c.r[0] = ld32(c.r[14] + 8u);
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607A642`: `bzero(r4, r5)` tail-jumping into `0x0606EED0` (`memset`).
 */
inline void p46_2_func_0607A642(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[5]);
    c.r[6] = c.r[5];
    c.r[5] = 0x0u;
    c.r[3] = thor::game::P46_2_ADDR_0606EED0;
    c.r[15] += 4u;
    c.r[7] = 0x0u;
    c.r[3] = c.r[7];
    c.t = (c.r[3] >= c.r[6]);
    c.r[0] = c.r[4];
    if (!c.t) {
        for (;;) {
            c.r[7] += 1u;
            st8(c.r[0], c.r[5]);
            c.t = (c.r[7] >= c.r[6]);
            c.r[0] += 1u;
            if (c.t) {
                break;
            }
            SH2_POLL(c);
        }
    }
    c.r[0] = c.r[4];
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06080D7C`: query `0x06077F42(r4, r5)`; if bit `0x40` clear return `-1`, else call `0x060818AA(0, r4, r5)`.
 */
inline void p46_2_func_06080D7C(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 8u;
    st32(c.r[15] + 4u, c.r[4]);
    c.r[3] = thor::game::P46_2_ADDR_06077F42;
    st32(c.r[15], c.r[5]);
    native_jsr(c, 0x06080D88u, c.r[3]);
    c.r[4] = c.r[0];
    c.r[0] = c.r[4] & 0xFFFFu;
    c.t = ((c.r[0] & thor::game::P46_2_STATUS_MASK_40) == 0u);
    if (c.t) {
        c.r[15] += 8u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = 0xFFFFFFFFu;
        c.pc = c.pr;
        return;
    }
    c.r[6] = ld32(c.r[15]);
    c.r[5] = ld32(c.r[15] + 4u);
    c.r[3] = thor::game::P46_2_ADDR_060818AA;
    c.r[4] = 0x0u;
    native_jsr(c, 0x06080DA2u, c.r[3]);
    c.r[15] += 8u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P46 Packet-2 native overrides by guest PC.
 *
 * Preserves exact SH-2 register side effects, `c.t`, `c.r[15]` stack balance,
 * callee-saved registers (`r8..r14`), and `pr`. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p46_2_game_func(SH2Context& c, uint32_t addr) {
    // 0x06080D7C stays on SaturnKit fallback (diverged on route11).
    switch (addr) {
        case 0x0600C944u: p46_2_func_0600C944(c); return true;
        case 0x0601D714u: p46_2_func_0601D714(c); return true;
        case 0x06037884u: p46_2_func_06037884(c); return true;
        case 0x06040AF4u: p46_2_func_06040AF4(c); return true;
        case 0x06051FFCu: p46_2_func_06051FFC(c); return true;
        case 0x0605DA04u: p46_2_func_0605DA04(c); return true;
        case 0x060611D6u: p46_2_func_060611D6(c); return true;
        case 0x0606ABA4u: p46_2_func_0606ABA4(c); return true;
        case 0x0606E67Cu: p46_2_func_0606E67C(c); return true;
        case 0x06078B18u: p46_2_func_06078B18(c); return true;
        case 0x0607A642u: p46_2_func_0607A642(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
