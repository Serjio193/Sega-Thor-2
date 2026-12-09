#pragma once
/**
 * @file oth2_native_game_p51_1.hpp
 * @brief Direct-call native overrides for P51 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06014A74`, `0x0603F496`, `0x06052C88`, `0x06059574`, `0x0605A8D8`,
 * `0x06068EB4`, `0x0606E5B8`, `0x06074348`, `0x06079F62`, `0x0607CD20`,
 * `0x0607CD70`, `0x06080F90`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p51_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x06014A74` (poll/countdown loop on `0x06096504`, zero `0x06094F58` words, tail-call `0x0601522C`).
 */
inline void p51_1_f_06014A74(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = thor::game::P51_1_ADDR_06083C44;
    c.r[14] = thor::game::P51_1_INIT_COUNT_512;
    for (;;) {
        c.r[5] = c.r[13];
        c.r[4] = 1u;
        native_jsr(c, thor::game::P51_1_RET_06014A9A, thor::game::P51_1_FUNC_06014A34);
        if (c.r[0] != 1u) {
            break;
        }
        c.r[4] = c.r[14];
        for (;;) {
            st32(thor::game::P51_1_ADDR_06096504, c.r[4]);
            c.r[4] -= 1u;
            st32(thor::game::P51_1_ADDR_06096504, c.r[4]);
            c.r[4] -= 1u;
            if (static_cast<int32_t>(c.r[4]) <= 0) {
                break;
            }
            SH2_POLL(c);
        }
        SH2_POLL(c);
    }
    uint32_t cur = thor::game::P51_1_ADDR_06094F58;
    const uint32_t end = cur + thor::game::P51_1_SPAN_06094F58;
    while (cur < end) {
        st16(cur, 0u);
        cur += 4u;
        if (cur < end) {
            SH2_POLL(c);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P51_1_FUNC_0601522C);
}

/**
 * @brief Native override for `0x0603F496` (transform `+0xD4` fields via `0x0601B4C8`/`0x0601B18C`, tail-call `0x0601B6EC`).
 */
inline void p51_1_f_0603F496(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t d4  = obj + thor::game::P51_1_OFF_SUBSTRUCT_D4;
    c.r[6] = static_cast<uint32_t>(static_cast<uint8_t>(ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE61))) + 4u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(d4 + 14u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(d4 + 12u)));
    native_jsr(c, thor::game::P51_1_RET_0603F4B8, thor::game::P51_1_FUNC_0601B4C8);
    const uint32_t w12_sext = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    st16(d4 + 12u, w12_sext);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(d4 + 14u)));
    native_jsr(c, thor::game::P51_1_RET_0603F4C6, thor::game::P51_1_FUNC_0601B18C);
    st8(obj + thor::game::P51_1_OFF_OBJ_BYTE5C, c.r[0]);
    c.r[4] = obj;
    c.r[5] = w12_sext;
    c.r[6] = ld32(d4 + 16u);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(d4 + 20u)));
    native_tail_jmp(c, thor::game::P51_1_FUNC_0601B6EC);
}

/**
 * @brief Native override for `0x06052C88` (countdown `+0x62`/`+0x50` or clear `+0x66` and call `0x0601BF98`).
 */
inline void p51_1_f_06052C88(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int8_t>(ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE62)) != 0) {
        const int16_t w50 = static_cast<int16_t>(ld16(obj + thor::game::P51_1_OFF_OBJ_WORD50));
        st16(obj + thor::game::P51_1_OFF_OBJ_WORD50, static_cast<uint16_t>(w50 + 1));
        const int8_t b62 = static_cast<int8_t>(ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE62)) - 1;
        st8(obj + thor::game::P51_1_OFF_OBJ_BYTE62, static_cast<uint8_t>(b62));
        if (b62 != 0) {
            c.r[0] = 0xFFFFFFFFu;
            c.pc   = c.pr;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE66)) != 0) {
        st8(obj + thor::game::P51_1_OFF_OBJ_BYTE66, 0u);
        c.r[4] = obj;
        c.r[5] = thor::game::P51_1_PARAM_06052C88_R5;
        c.r[6] = thor::game::P51_1_ADDR_06085EE0;
        native_jsr(c, thor::game::P51_1_RET_06052CC4, thor::game::P51_1_FUNC_0601BF98);
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    c.r[0] = 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06059574` (predicate via `0x060595E4`, `0x0600406C` x2, and `0x06018DB4`).
 */
inline void p51_1_f_06059574(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t d4  = obj + thor::game::P51_1_OFF_SUBSTRUCT_D4;
    c.r[5] = ld32(d4);
    c.r[4] = obj;
    native_jsr(c, thor::game::P51_1_RET_06059586, thor::game::P51_1_FUNC_060595E4);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        c.pc   = c.pr;
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P51_1_OFF_OBJ_WORD5A)));
    c.r[4] = thor::game::P51_1_PARAM_06059574_R4_A;
    native_jsr(c, thor::game::P51_1_RET_06059594, thor::game::P51_1_FUNC_0600406C);
    const uint32_t arg6 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P51_1_OFF_OBJ_WORD5A)));
    c.r[4] = thor::game::P51_1_PARAM_06059574_R4_B;
    native_jsr(c, thor::game::P51_1_RET_060595A2, thor::game::P51_1_FUNC_0600406C);
    const uint32_t arg7 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[4] = obj;
    c.r[5] = ld32(d4);
    c.r[6] = arg6;
    c.r[7] = arg7;
    native_jsr(c, thor::game::P51_1_RET_060595B2, thor::game::P51_1_FUNC_06018DB4);
    c.r[0] = (c.r[0] != 0u) ? 1u : 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0605A8D8` (speculative `+0xD4` replacement validated by `0x0605939C`/`0x0605954A`).
 */
inline void p51_1_f_0605A8D8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t d4  = obj + thor::game::P51_1_OFF_SUBSTRUCT_D4;
    c.r[5] = thor::game::P51_1_PARAM_0605A8D8_R5;
    c.r[4] = obj;
    native_jsr(c, thor::game::P51_1_RET_0605A8EC, thor::game::P51_1_FUNC_0601BD50);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        c.pc   = c.pr;
        return;
    }
    const uint32_t prev_d4 = ld32(d4);
    st32(d4, c.r[0]);
    c.r[4] = obj;
    native_jsr(c, thor::game::P51_1_RET_0605A902, thor::game::P51_1_FUNC_0605939C);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, thor::game::P51_1_RET_0605A910, thor::game::P51_1_FUNC_0605954A);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    st32(d4, prev_d4);
    c.r[0] = 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06068EB4` (timer80 / `+0xD4` countdown and `0x0601A7C0` / `0x0601BF98` tail-calls).
 */
inline void p51_1_f_06068EB4(SH2Context& c) {
    const uint32_t obj    = c.r[4];
    const uint32_t d4_ptr = obj + thor::game::P51_1_OFF_SUBSTRUCT_D4;
    const int16_t w80     = static_cast<int16_t>(ld16(obj + thor::game::P51_1_OFF_OBJ_WORD80));
    if (w80 < 0) {
        st8(obj + thor::game::P51_1_OFF_OBJ_BYTE5F, 0u);
        st8(obj + thor::game::P51_1_OFF_OBJ_BYTE6,
            static_cast<uint8_t>(ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE6)) | thor::game::P51_1_FLAG_BYTE6_BIT6);
        st8(obj + thor::game::P51_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE7)) | thor::game::P51_1_FLAG_BYTE7_MASK19);
        st8(obj + thor::game::P51_1_OFF_OBJ_BYTE5,
            static_cast<uint8_t>(ld8(obj + thor::game::P51_1_OFF_OBJ_BYTE5)) | thor::game::P51_1_FLAG_BYTE5_BIT3);
        c.pc = c.pr;
        return;
    }
    const int16_t d4_w0 = static_cast<int16_t>(ld16(d4_ptr));
    if (d4_w0 < 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P51_1_FUNC_0601A7C0);
        return;
    }
    const int16_t dec = static_cast<int16_t>(d4_w0 - 1);
    st16(d4_ptr, static_cast<uint16_t>(dec));
    if (dec <= 0) {
        st16(d4_ptr, ld16(d4_ptr + 2u));
        c.r[6] = thor::game::P51_1_ADDR_060863D4;
        c.r[5] = 1u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P51_1_FUNC_0601BF98);
        return;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E5B8` (32-slot scan via `0x0607041E`/`0x0606FA08` or direct `0x0606FA08` query).
 */
inline void p51_1_f_0606E5B8(SH2Context& c) {
    if (c.r[4] == 0u) {
        for (int32_t idx = 0; idx < thor::game::P51_1_SLOT_SCAN_COUNT; ++idx) {
            c.r[4] = static_cast<uint32_t>(idx);
            native_jsr(c, thor::game::P51_1_RET_0606E5CE, thor::game::P51_1_FUNC_0607041E);
            if (c.r[0] != 0u) {
                c.r[4] = c.r[0];
                native_jsr(c, thor::game::P51_1_RET_0606E5D8, thor::game::P51_1_FUNC_0606FA08);
                if (ld32(c.r[0] + 8u) == 1u) {
                    c.r[0] = 1u;
                    c.pc   = c.pr;
                    return;
                }
            }
            if (idx + 1 < thor::game::P51_1_SLOT_SCAN_COUNT) {
                SH2_POLL(c);
            }
        }
        c.r[0] = 0u;
        c.pc   = c.pr;
        return;
    }
    native_jsr(c, thor::game::P51_1_RET_0606E5F4, thor::game::P51_1_FUNC_0606FA08);
    c.r[0] = ld32(c.r[0] + 8u);
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06074348` (clear 9 bytes, 1 word at `+10`, and 16 longs at `+12`).
 */
inline void p51_1_f_06074348(SH2Context& c) {
    const uint32_t base = c.r[4];
    for (uint32_t i = 0u; i < thor::game::P51_1_CLEAR_BYTE_COUNT; ++i) {
        st8(base + i, 0u);
    }
    st16(base + thor::game::P51_1_CLEAR_WORD_OFF, 0u);
    for (uint32_t i = 0u; i < thor::game::P51_1_CLEAR_LONG_COUNT; ++i) {
        st32(base + thor::game::P51_1_CLEAR_LONG_BASE + (i << 2u), 0u);
        if (i + 1u < thor::game::P51_1_CLEAR_LONG_COUNT) {
            SH2_POLL(c);
        }
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06079F62` (guarded `0x0300` command write via `0x0607A70A`).
 */
inline void p51_1_f_06079F62(SH2Context& c) {
    const uint8_t arg_b = static_cast<uint8_t>(c.r[4] & 0xFFu);
    if (ld32(thor::game::P51_1_ADDR_06088520) != 0u) {
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    st32(thor::game::P51_1_ADDR_06088520, 1u);
    native_jsr(c, thor::game::P51_1_RET_06079F82, thor::game::P51_1_FUNC_0607A70A);
    if ((c.r[0] & 0xFFu) == 0u) {
        st32(thor::game::P51_1_ADDR_06088520, 0u);
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    const uint32_t buf_ptr = ld32(thor::game::P51_1_ADDR_06088544);
    st8(buf_ptr + 2u, arg_b);
    st16(buf_ptr, thor::game::P51_1_VAL_CMD_0300);
    st32(thor::game::P51_1_ADDR_06088520, 0u);
    c.r[0] = 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0607CD20` (stack-buffered `0x01` command query & 5-byte copy).
 */
inline void p51_1_f_0607CD20(SH2Context& c) {
    const uint32_t out_ptr = c.r[4];
    c.r[15] -= thor::game::P51_1_STACK_FRAME_16;
    c.r[4] = c.r[15] + 8u;
    native_jsr(c, thor::game::P51_1_RET_0607CD30, thor::game::P51_1_FUNC_06081898);
    st8(c.r[15] + 8u, thor::game::P51_1_VAL_CMD_01);
    c.r[6] = c.r[15];
    c.r[5] = c.r[15] + 8u;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P51_1_RET_0607CD44, thor::game::P51_1_FUNC_060818AA);
    st8(out_ptr + 0u, ld8(c.r[15] + 2u));
    st8(out_ptr + 1u, ld8(c.r[15] + 3u));
    st8(out_ptr + 2u, ld8(c.r[15] + 5u));
    st8(out_ptr + 3u, ld8(c.r[15] + 6u));
    st8(out_ptr + 4u, ld8(c.r[15] + 7u));
    c.r[15] += thor::game::P51_1_STACK_FRAME_16;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607CD70` (stack-buffered `0x02` command query -> `0x06077FAC`).
 */
inline void p51_1_f_0607CD70(SH2Context& c) {
    c.r[15] -= thor::game::P51_1_STACK_FRAME_24;
    st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15] + 16u;
    native_jsr(c, thor::game::P51_1_RET_0607CD7E, thor::game::P51_1_FUNC_06081898);
    st8(c.r[15] + 16u, thor::game::P51_1_VAL_CMD_02);
    c.r[6] = c.r[15] + 8u;
    c.r[5] = c.r[15] + 16u;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P51_1_RET_0607CD94, thor::game::P51_1_FUNC_060818AA);
    if (c.r[0] != 0u) {
        c.r[15] += thor::game::P51_1_STACK_FRAME_24;
        c.pc = c.pr;
        return;
    }
    const uint32_t val24 = thor::game::p51_1_mask_24bit(ld32(c.r[15] + 8u));
    st32(c.r[15], val24);
    c.r[5] = ld32(c.r[15] + 4u);
    c.r[4] = val24;
    native_jsr(c, thor::game::P51_1_RET_0607CDC0, thor::game::P51_1_FUNC_06077FAC);
    c.r[15] += thor::game::P51_1_STACK_FRAME_24;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06080F90` (stack-buffered `0x62` command dispatch via `0x06081898`/`0x060818AE`).
 */
inline void p51_1_f_06080F90(SH2Context& c) {
    c.r[15] -= thor::game::P51_1_STACK_FRAME_20;
    st32(c.r[15], c.r[4]);
    st32(c.r[15] + 8u, c.r[5]);
    st32(c.r[15] + 4u, c.r[6]);
    c.r[4] = c.r[15] + 12u;
    native_jsr(c, thor::game::P51_1_RET_06080FA2, thor::game::P51_1_FUNC_06081898);
    st8(c.r[15] + 12u, thor::game::P51_1_VAL_CMD_62);
    st16(c.r[15] + 14u, ld32(c.r[15] + 8u) & 0xFFFFu);
    st8(c.r[15] + 16u, ld32(c.r[15]) & 0xFFu);
    st16(c.r[15] + 18u, ld32(c.r[15] + 4u) & 0xFFFFu);
    c.r[5] = c.r[15] + 12u;
    c.r[4] = thor::game::P51_1_PARAM_CMD_R4_80;
    native_jsr(c, thor::game::P51_1_RET_06080FD4, thor::game::P51_1_FUNC_060818AE);
    c.r[15] += thor::game::P51_1_STACK_FRAME_20;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P51 Packet-1 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p51_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06014A74u: p51_1_f_06014A74(c); return true;
        case 0x0603F496u: p51_1_f_0603F496(c); return true;
        case 0x06052C88u: p51_1_f_06052C88(c); return true;
        case 0x06059574u: p51_1_f_06059574(c); return true;
        case 0x0605A8D8u: p51_1_f_0605A8D8(c); return true;
        case 0x06068EB4u: p51_1_f_06068EB4(c); return true;
        case 0x0606E5B8u: p51_1_f_0606E5B8(c); return true;
        case 0x06074348u: p51_1_f_06074348(c); return true;
        case 0x06079F62u: p51_1_f_06079F62(c); return true;
        case 0x0607CD20u: p51_1_f_0607CD20(c); return true;
        case 0x0607CD70u: p51_1_f_0607CD70(c); return true;
        case 0x06080F90u: p51_1_f_06080F90(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
