#pragma once
/**
 * @file oth2_native_game_p48_5.hpp
 * @brief Direct-call native overrides for P48 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06004F00`, `0x0602CBC4`, `0x06041EDC`, `0x06048640`, `0x060582AC`,
 * `0x060624D6`, `0x060647BE`, `0x0606BC6A`, `0x0606EE58`, `0x06078A72`,
 * `0x060790BC`, `0x06081130`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p48_0th2_5.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x06004F00` (VDP2 VRAM rectangular 32-bit fill).
 */
inline void p48_5_f_06004F00(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = ld32(c.r[15]);
    c.r[5] = thor::game::p48_5_vdp2_addr(c.r[4], c.r[5]);
    c.r[4] &= 0xFFFFu;
    c.r[3] = thor::game::P48_5_VDP2_VRAM_BASE;
    c.r[0] = thor::game::P48_5_VDP2_ROW_STRIDE;
    c.r[1] = c.r[7] & 0xFFFFu;
    while (static_cast<int32_t>(c.r[1]) > 0) {
        c.r[4] = c.r[6] & 0xFFFFu;
        c.r[7] = c.r[5];
        if (static_cast<int32_t>(c.r[4]) > 0) {
            do {
                st32(c.r[7], c.r[13]);
                c.r[4] -= 1;
                c.r[7] += 4;
                c.t = static_cast<int32_t>(c.r[4]) > 0;
                if (c.t) { SH2_POLL(c); }
            } while (c.t);
        }
        c.r[5] += c.r[0];
        c.r[1] -= 1;
        c.t = static_cast<int32_t>(c.r[1]) > 0;
        if (c.t) { SH2_POLL(c); }
    }
    c.r[13] = saved_r13;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0602CBC4` (5-stage predicate chain + tail-call `0x0602B804`).
 */
inline void p48_5_f_0602CBC4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];

    static constexpr uint32_t kStages[5][2] = {
        { thor::game::P48_5_FUNC_0602B678, thor::game::P48_5_RET_0602CBCE },
        { thor::game::P48_5_FUNC_0602B75C, thor::game::P48_5_RET_0602CBD8 },
        { thor::game::P48_5_FUNC_0602B6FE, thor::game::P48_5_RET_0602CBE2 },
        { thor::game::P48_5_FUNC_0602BB40, thor::game::P48_5_RET_0602CBEC },
        { thor::game::P48_5_FUNC_0602BD24, thor::game::P48_5_RET_0602CBF4 },
    };

    for (const auto& stage : kStages) {
        c.r[4] = c.r[14];
        native_jsr(c, stage[1], stage[0]);
        c.t = (c.r[0] == 0u);
        if (!c.t) {
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }

    c.r[4] = c.r[14];
    c.r[3] = thor::game::P48_5_FUNC_0602B804;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06041EDC` (conditional sub-struct `+0xD4/+16` update).
 */
inline void p48_5_f_06041EDC(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];

    const int8_t guard = static_cast<int8_t>(ld8(c.r[14] + thor::game::P48_5_OFF_OBJ_BYTE1D));
    if (guard != 0) {
        c.r[13] = c.r[14] + thor::game::P48_5_OFF_SUBSTRUCT_D4;
        c.r[4] = ld32(c.r[14] + thor::game::P48_5_OFF_OBJ_LONGC4);
        c.r[5] = c.r[14];
        native_jsr(c, thor::game::P48_5_RET_06041F00, thor::game::P48_5_FUNC_0601B488);

        c.r[5] = c.r[0];
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(ld16(c.r[13] + thor::game::P48_5_OFF_D4_WORD6))));
        native_jsr(c, thor::game::P48_5_RET_06041F0A, thor::game::P48_5_FUNC_0601B568);
        st16(c.r[13] + thor::game::P48_5_OFF_D4_WORD16, c.r[0]);
    }

    c.r[0] = 0u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06048640` (conditional sub-struct `+0xD4/+0` update).
 */
inline void p48_5_f_06048640(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r5 = c.r[5];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P48_5_OFF_SUBSTRUCT_D4;

    c.r[5] = thor::game::P48_5_PARAM_06048640_R5;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P48_5_RET_06048658, thor::game::P48_5_FUNC_0601A4C6);

    c.r[5] = c.r[0];
    c.t = (c.r[5] == 0u);
    if (!c.t) {
        c.r[15] -= 4;
        st32(c.r[15], thor::game::P48_5_STACK_ARG_90);
        c.r[7] = saved_r5;
        c.r[6] = ld32(c.r[13]);
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_5_RET_0604866C, thor::game::P48_5_FUNC_0601A28C);
        c.r[15] += 4;
        st32(c.r[13], c.r[0]);
    }

    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060582AC` (timer80 sign check + state dispatch).
 */
inline void p48_5_f_060582AC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int16_t timer80 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P48_5_OFF_OBJ_TIMER80));
    if (timer80 < 0) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_5_RET_060582C2, thor::game::P48_5_FUNC_0600B1E6);
        const uint8_t f7 = static_cast<uint8_t>(ld8(c.r[14] + thor::game::P48_5_OFF_OBJ_BYTE7));
        st8(c.r[14] + thor::game::P48_5_OFF_OBJ_BYTE7, f7 | thor::game::P48_5_MASK_SET_BYTE7_11);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_5_RET_060582CE, thor::game::P48_5_FUNC_06058294);
        const uint8_t f5 = static_cast<uint8_t>(ld8(c.r[14] + thor::game::P48_5_OFF_OBJ_BYTE5));
        if ((f5 & thor::game::P48_5_MASK_TST_BYTE5_01) != 0u) {
            c.r[6] = thor::game::P48_5_ADDR_06085F40;
            c.r[5] = 1u;
            c.r[4] = c.r[14];
            c.r[3] = thor::game::P48_5_FUNC_0601BF98;
            c.r[14] = saved_r14;
            native_tail_jmp(c, c.r[3]);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060624D6` (timer80 sign check -> reload 120 or `0x0601A854`).
 */
inline void p48_5_f_060624D6(SH2Context& c) {
    const uint32_t sub = c.r[4] + thor::game::P48_5_OFF_SUBSTRUCT_D4;
    const int16_t timer80 = static_cast<int16_t>(ld16(c.r[4] + thor::game::P48_5_OFF_OBJ_TIMER80));
    if (timer80 < 0) {
        const uint8_t f7 = static_cast<uint8_t>(ld8(c.r[4] + thor::game::P48_5_OFF_OBJ_BYTE7));
        st8(c.r[4] + thor::game::P48_5_OFF_OBJ_BYTE7, f7 | thor::game::P48_5_MASK_SET_BYTE7_10);
        st16(c.r[4] + thor::game::P48_5_OFF_OBJ_TIMER80, thor::game::P48_5_TIMER_RELOAD_120);
    } else {
        c.r[6] = 0u;
        c.r[5] = 2u;
        native_jsr(c, thor::game::P48_5_RET_0606251C, thor::game::P48_5_FUNC_0601A854);
        const int16_t cnt = static_cast<int16_t>(ld16(sub + thor::game::P48_5_OFF_D4_WORD8));
        st16(sub + thor::game::P48_5_OFF_D4_WORD8, static_cast<uint16_t>(cnt + 1));
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060647BE` (sub-struct `+0xD4` wrap-add 20 mod 40 + `0x0601C17E`).
 */
inline void p48_5_f_060647BE(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[13] = c.r[4] + thor::game::P48_5_OFF_SUBSTRUCT_D4;

    const int16_t w12 = static_cast<int16_t>(ld16(c.r[13] + thor::game::P48_5_OFF_D4_WORD12));
    c.r[14] = static_cast<uint32_t>(thor::game::p48_5_wrap_add20_mod40(w12));

    c.r[15] -= 4;
    st32(c.r[15], thor::game::P48_5_STACK_ARG_2000);
    const int16_t w16 = static_cast<int16_t>(ld16(c.r[13] + thor::game::P48_5_OFF_D4_WORD16));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(w16)) + c.r[14];
    c.r[15] -= 4;
    st32(c.r[15], c.r[0]);

    c.r[7] = 0u;
    c.r[6] = 0u;
    c.r[5] = 0u;
    native_jsr(c, thor::game::P48_5_RET_060647EA, thor::game::P48_5_FUNC_0601C17E);
    c.r[15] += 8;

    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606BC6A` (timer80 sign check + `0x0606BDF2` / `0x0601BF98`).
 */
inline void p48_5_f_0606BC6A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int16_t timer80 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P48_5_OFF_OBJ_TIMER80));
    if (timer80 < 0) {
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P48_5_FUNC_0600B1E6;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[2]);
        return;
    }

    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P48_5_RET_0606BC88, thor::game::P48_5_FUNC_0606BDF2);
    if (c.r[0] == 0u) {
        const uint8_t f5 = static_cast<uint8_t>(ld8(c.r[14] + thor::game::P48_5_OFF_OBJ_BYTE5));
        if ((f5 & thor::game::P48_5_MASK_TST_BYTE5_01) != 0u) {
            c.r[5] = 3u;
            c.r[4] = c.r[14];
            c.r[3] = thor::game::P48_5_FUNC_0601BF98;
            c.r[6] = thor::game::P48_5_ADDR_060864A4;
            c.r[14] = saved_r14;
            native_tail_jmp(c, c.r[3]);
            return;
        }
    }

    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606EE58` (bounded byte-array comparison `memcmp`).
 */
inline void p48_5_f_0606EE58(SH2Context& c) {
    if (c.r[6] == 0u) {
        c.r[7] = c.r[4];
        c.r[0] = 0u;
        c.pc = c.pr;
        return;
    }

    c.r[7] = c.r[4];
    c.r[4] = 0u;
    while (c.r[4] < c.r[6]) {
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[7]))));
        c.r[7] += 1;
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[5]))));
        c.r[5] += 1;
        if (c.r[3] != c.r[2]) {
            break;
        }
        c.r[4] += 1;
        if (c.r[4] < c.r[6]) {
            SH2_POLL(c);
        }
    }

    const uint8_t b0 = static_cast<uint8_t>(ld8(c.r[7] - 1));
    const uint8_t b1 = static_cast<uint8_t>(ld8(c.r[5] - 1));
    c.r[0] = static_cast<uint32_t>(b0) - static_cast<uint32_t>(b1);
    c.r[3] = static_cast<uint32_t>(b1);
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06078A72` (null-checked descriptor init).
 */
inline void p48_5_f_06078A72(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (c.r[14] == 0u) {
        c.r[4] = thor::game::P48_5_ERR_NULL_DESC;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P48_5_FUNC_0607907E);
        return;
    }

    c.r[13] = 0u;
    st32(c.r[14] + 4, 0u);
    st32(c.r[14] + 8, 0u);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P48_5_RET_06078A96, thor::game::P48_5_FUNC_06079128);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P48_5_RET_06078A9A, thor::game::P48_5_FUNC_06079002);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P48_5_RET_06078A9E, thor::game::P48_5_FUNC_0607855C);

    const uint32_t result_r0 = c.r[0];
    c.r[4] = c.r[13];
    native_jsr(c, thor::game::P48_5_RET_06078AA4, thor::game::P48_5_FUNC_0607907E);
    c.r[0] = result_r0;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060790BC` (linear search in global table).
 */
inline void p48_5_f_060790BC(SH2Context& c) {
    c.r[6] = ld32(thor::game::P48_5_ADDR_06088504) + thor::game::P48_5_OFF_TBL_ENTRIES;
    c.r[5] = 0u;
    const uint32_t count = ld32(c.r[6] + thor::game::P48_5_OFF_TBL_COUNT);
    while (static_cast<int32_t>(c.r[5]) < static_cast<int32_t>(count)) {
        c.r[2] = ld32(c.r[6] + (c.r[5] << 2));
        if (c.r[4] == c.r[2]) {
            break;
        }
        c.r[5] += 1;
        if (static_cast<int32_t>(c.r[5]) < static_cast<int32_t>(count)) {
            SH2_POLL(c);
        }
    }
    if (c.r[5] == count) {
        c.r[5] = 0xFFFFFFFFu;
    }
    c.r[0] = c.r[5];
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06081130` (stack-framed query via `0x06081898` and `0x060818AA`).
 */
inline void p48_5_f_06081130(SH2Context& c) {
    c.r[15] -= thor::game::P48_5_STACK_FRAME_20;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 12;
    native_jsr(c, thor::game::P48_5_RET_0608113E, thor::game::P48_5_FUNC_06081898);

    st8(c.r[15] + 12, thor::game::P48_5_TAG_BYTE_67);
    c.r[6] = c.r[15] + 4;
    c.r[5] = c.r[15] + 12;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P48_5_RET_06081154, thor::game::P48_5_FUNC_060818AA);

    c.r[4] = c.r[0];
    const uint32_t out_ptr = ld32(c.r[15]);
    const uint8_t val = static_cast<uint8_t>(ld8(c.r[15] + 5));
    st32(out_ptr, static_cast<uint32_t>(val));
    c.r[15] += thor::game::P48_5_STACK_FRAME_20;
    c.r[0] = c.r[4];
    c.pc = c.pr;
}

/**
 * @brief Dispatch P48 Packet-5 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p48_5_game_func(SH2Context& c, uint32_t addr) {
    // 0x060790BC stays on SaturnKit fallback.
    switch (addr) {
        case 0x06004F00u: p48_5_f_06004F00(c); return true;
        case 0x0602CBC4u: p48_5_f_0602CBC4(c); return true;
        case 0x06041EDCu: p48_5_f_06041EDC(c); return true;
        case 0x06048640u: p48_5_f_06048640(c); return true;
        case 0x060582ACu: p48_5_f_060582AC(c); return true;
        case 0x060624D6u: p48_5_f_060624D6(c); return true;
        case 0x060647BEu: p48_5_f_060647BE(c); return true;
        case 0x0606BC6Au: p48_5_f_0606BC6A(c); return true;
        case 0x0606EE58u: p48_5_f_0606EE58(c); return true;
        case 0x06078A72u: p48_5_f_06078A72(c); return true;
        case 0x06081130u: p48_5_f_06081130(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
