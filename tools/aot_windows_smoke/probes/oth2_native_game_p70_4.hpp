#pragma once
/**
 * @file oth2_native_game_p70_4.hpp
 * @brief Direct-call native overrides for P70 Packet-4 game functions (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0607DC98`, `0x0607E80E`, `0x0607D94A`, `0x06042D48`,
 * `0x002EA75C`, `0x06049EE4`, `0x060712C6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p70_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607DC98`.
inline void p70_4_f_0607DC98(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    if (arg0 == 0u) {
        return;
    }
    const uint32_t arg1 = c.r[5];
    const uint32_t arg2 = c.r[6];
    const uint32_t arg3 = c.r[7];
    const uint32_t saved_sp = c.r[15];
    const uint32_t arg4 = ld32(saved_sp);
    const uint32_t sp = saved_sp - 40u;
    c.r[15] = sp;

    st32(sp + 0u, arg2);
    st32(sp + 4u, arg0);
    st32(sp + 8u, arg4);
    st32(sp + 12u, (arg3 != 0u) ? 0x0100u : 0u);
    st32(sp + 16u, (arg1 != 0u) ? thor::game::p70_4_classify_addr_region(arg0) : 0u);
    st32(sp + 20u, 0u);
    st32(sp + 24u, 0u);
    st32(sp + 28u, 0u);
    st32(sp + 32u, 7u);
    st32(sp + 36u, 3u);

    c.r[5] = 0u;
    c.r[4] = sp;
    native_jsr(c, 0x0607DCF8u, thor::game::P70_4_FUNC_060808A0);
    c.r[4] = 0u;
    native_jsr(c, 0x0607DCFEu, thor::game::P70_4_FUNC_06080900);
    c.r[5] = ld32(saved_sp);
    c.r[4] = arg0;
    native_jsr(c, 0x0607DD06u, thor::game::P70_4_FUNC_06080874);

    c.r[15] = saved_sp;
}

/// @brief Native override for `0x0607E80E`.
inline void p70_4_f_0607E80E(SH2Context& c) {
    const uint32_t mode = c.r[5];
    const uint32_t out_ptr = c.r[6];
    switch (mode) {
        case 0u:
            native_jsr(c, 0x0607E828u, thor::game::P70_4_FUNC_0607FA6E);
            if (c.r[0] != 0u) {
                st32(out_ptr, 1u);
                c.r[0] = 1u;
            } else {
                st32(out_ptr, 3u);
                c.r[0] = 0u;
            }
            return;
        case 1u:
        case 2u:
            st32(out_ptr, 1u);
            c.r[0] = 1u;
            return;
        case 3u:
            st32(out_ptr, 5u);
            c.r[0] = 0u;
            return;
        case 4u:
            st32(out_ptr, 6u);
            c.r[0] = 0u;
            return;
        case 6u:
            st32(out_ptr, 9u);
            c.r[0] = 0u;
            return;
        default:
            st32(out_ptr, 8u);
            c.r[0] = 0u;
            return;
    }
}

/// @brief Native override for `0x0607D94A`.
inline void p70_4_f_0607D94A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t saved_sp = c.r[15];
    const uint32_t sp = saved_sp - 8u;
    c.r[15] = sp;
    st32(sp + 4u, arg1);

    const uint32_t ctx = obj + 108u;
    st32(ld32(thor::game::P70_4_ADDR_06088504) + 0x00C8u, 0u);

    while (true) {
        const uint32_t state = ld32(ctx + 52u);
        if (state == 0u || state == 6u || state == 7u) {
            break;
        }
        c.r[5] = sp;
        c.r[4] = obj;
        native_jsr(c, 0x0607D97Eu, thor::game::P70_4_FUNC_0607DAD6);
        const uint32_t gptr = ld32(thor::game::P70_4_ADDR_06088504);
        const int32_t iter = static_cast<int32_t>(ld32(gptr + 0x00C8u)) + 1;
        st32(gptr + 0x00C8u, static_cast<uint32_t>(iter));
        if (iter > 0x00600000) {
            break;
        }
        SH2_POLL(c);
    }

    const uint32_t f12 = ld32(ctx + 12u);
    if (f12 != 0u) {
        c.r[6] = ld32(sp + 4u);
        c.r[5] = f12;
        c.r[4] = obj;
        native_jsr(c, 0x0607D9B2u, thor::game::P70_4_FUNC_0607D878);
        const uint32_t cur12 = ld32(ctx + 12u);
        st32(ctx + 28u, ld32(ctx + 28u) + ld32(cur12 + 12u));
        st32(ctx + 12u, 0u);
    }

    const uint32_t f16 = ld32(ctx + 16u);
    if (f16 != 0u) {
        c.r[5] = f16;
        c.r[4] = ctx;
        native_jsr(c, 0x0607D9CAu, thor::game::P70_4_FUNC_0607E15C);
        st32(ctx + 16u, 0u);
    }

    st32(ctx + 52u, 6u);
    c.r[15] = saved_sp;
}

/// @brief Native override for `0x06042D48`.
inline void p70_4_f_06042D48(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_4_OFF_SUBSTRUCT_D4;
    const uint32_t mask = ((ld8(obj + thor::game::P70_4_OFF_OBJ_BYTE5C) & 1u) != 0u) ? 0x0480u : 0x0900u;

    if ((ld32(obj + thor::game::P70_4_OFF_OBJ_FLAGS8) & mask) != 0u) {
        const int16_t w12 = static_cast<int16_t>(ld16(sub + 12u));
        const uint32_t thresh = thor::game::p70_4_threshold_from_param(
            ld8(obj + thor::game::P70_4_OFF_OBJ_BYTE61));
        if (w12 > 120 && ld32(sub + 8u) > thresh) {
            c.r[4] = obj;
            native_jsr(c, 0x06042DB0u, thor::game::P70_4_FUNC_0601AAE8);
            const int8_t dir = static_cast<int8_t>(c.r[0]);
            if (dir >= 0) {
                st8(obj + thor::game::P70_4_OFF_OBJ_BYTE5C, static_cast<uint8_t>(dir));
            }
            c.r[6] = thor::game::P70_4_TBL_06085A70;
            c.r[5] = 23u;
            c.r[4] = obj;
            native_jsr(c, 0x06042DC4u, thor::game::P70_4_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
        c.r[6] = 34u;
        c.r[5] = 0x014Au;
        c.r[4] = obj;
        native_jsr(c, 0x06042DD0u, thor::game::P70_4_FUNC_06042506);
        if (c.r[0] != 0u) {
            st16(sub + 28u, 0u);
        }
        st32(sub + 8u, 0u);
    }

    st32(sub + 12u, ld32(sub + 12u) + ld32(sub + 8u));
    const uint16_t w28 = ld16(sub + 28u);
    if (w28 != 0u) {
        st16(sub + 28u, static_cast<uint16_t>(w28 - 1u));
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x002EA75C`.
inline void p70_4_f_002EA75C(SH2Context& c) {
    const uint32_t slot = c.r[4];
    const uint32_t name_buf = thor::game::P70_4_ADDR_002FD504;
    uint32_t status = 1u;

    if (static_cast<uint8_t>(slot) < 3u) {
        st8(name_buf + 10u, static_cast<uint8_t>(slot + 48u));
        const uint32_t tbl = ld32(thor::game::P70_4_PTR_BIOS_06000354);
        c.r[6] = thor::game::P70_4_ADDR_06088680;
        c.r[5] = name_buf;
        c.r[4] = 0u;
        native_jsr(c, 0x002EA780u, ld32(tbl + 20u));
        status = c.r[0];
    } else if (static_cast<int8_t>(ld8(thor::game::P70_4_ADDR_002FDF58)) != 0) {
        st8(name_buf + 10u, static_cast<uint8_t>(slot + 45u));
        const uint32_t tbl = ld32(thor::game::P70_4_PTR_BIOS_06000354);
        c.r[6] = thor::game::P70_4_ADDR_06088680;
        c.r[5] = name_buf;
        c.r[4] = 1u;
        native_jsr(c, 0x002EA79Eu, ld32(tbl + 20u));
        status = c.r[0];
    }

    if (status != 0u) {
        c.r[0] = 1u;
        return;
    }

    uint32_t ptr = thor::game::P70_4_ADDR_06088684;
    uint32_t sum = 0u;
    uint32_t xsum = thor::game::P70_4_XOR_SEED;
    int32_t count = static_cast<int32_t>(thor::game::P70_4_BUF_BYTES >> 2);
    while (count > 0) {
        --count;
        const uint32_t word = ld32(ptr);
        sum += word;
        ptr += 4u;
        xsum ^= word;
        if (count > 0) {
            SH2_POLL(c);
        }
    }

    if (sum == ld32(thor::game::P70_4_ADDR_06088680) &&
        xsum == ld32(thor::game::P70_4_ADDR_06088934)) {
        c.r[0] = 0u;
    } else {
        c.r[0] = 2u;
    }
}

/// @brief Native override for `0x06049EE4`.
inline void p70_4_f_06049EE4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P70_4_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P70_4_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P70_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));

    if (timer == 0) {
        st16(obj + thor::game::P70_4_OFF_OBJ_WORD7E, 2u);
        st16(obj + thor::game::P70_4_OFF_OBJ_WORD4C, 78u);
        st32(obj + thor::game::P70_4_OFF_OBJ_AUX_B0, 0u);
        st32(obj + thor::game::P70_4_OFF_OBJ_AUX_B4, 0u);
        st16(ld32(sub + 24u) - 2u, 0u);
        return;
    }

    c.r[5] = 4u;
    c.r[4] = ld32(sub + 24u);
    native_jsr(c, 0x06049F24u, thor::game::P70_4_FUNC_0601C558);

    c.r[5] = 1u;
    c.r[4] = ld32(sub + 24u);
    native_jsr(c, 0x06049F2Cu, thor::game::P70_4_FUNC_0601C594);

    if ((ld16(obj + thor::game::P70_4_OFF_OBJ_WORD80) & 15u) == 0u) {
        c.r[5] = 8u;
        c.r[4] = ld32(sub + 24u);
        native_jsr(c, 0x06049F3Cu, thor::game::P70_4_FUNC_0601C638);
    }

    const uint16_t next_w20 = ((ld16(obj + thor::game::P70_4_OFF_OBJ_WORD80) & 3u) == 0u)
        ? 0x2237u
        : static_cast<uint16_t>(ld16(sub + 32u) + 1u);
    st16(sub + 32u, next_w20);

    const uint16_t w28 = ld16(sub + 28u);
    if (w28 != 0u) {
        const int16_t next_w30 = static_cast<int16_t>(ld16(sub + 30u) - 1u);
        st16(sub + 30u, static_cast<uint16_t>(next_w30));
        if (next_w30 == 0) {
            c.r[6] = 0xFFFFFFD3u;
            c.r[5] = 0u;
            c.r[4] = ld32(sub + 24u);
            native_jsr(c, 0x06049F94u, thor::game::P70_4_FUNC_0601C53A);
            st16(sub + 28u, static_cast<uint16_t>(ld16(sub + 28u) - 1u));
            st16(sub + 30u, 16u);
        }
    }
}

/// @brief Native override for `0x060712C6`.
inline void p70_4_f_060712C6(SH2Context& c) {
    const uint32_t saved_macl = c.macl;
    const uint32_t base = ld32(c.r[4]);
    const uint32_t ctx = base + 52u;
    const uint32_t mode = ld32(ctx + 4u);

    if (mode == 0xFFFFFFFFu || mode == 0u) {
        c.r[0] = 0xFFFFFFFFu;
        c.macl = saved_macl;
        return;
    }

    uint32_t p5 = 0u;
    if (mode >= 2u && mode <= 5u) {
        c.r[5] = base;
        c.r[0] = mode;
        native_jsr(c, 0x060712E4u, thor::game::P70_4_FUNC_0607127C);
        p5 = c.r[0];
    }

    uint32_t acc = ld32(ctx + 0x0080u) << 12;
    c.r[4] = ld32(ctx + 0x0098u);
    c.r[1] = p5;
    c.r[0] = c.r[4];
    native_jsr(c, 0x06071322u, thor::game::P70_4_FUNC_0606DD04);

    const uint32_t k = ld32(ctx + 124u);
    acc += c.r[0] * k;
    c.r[1] = k;
    c.r[0] = c.r[4];
    native_jsr(c, 0x06071334u, thor::game::P70_4_FUNC_0606DDB8);

    const uint32_t t0 = c.r[0];
    c.r[1] = p5;
    c.r[0] = c.r[4];
    native_jsr(c, 0x0607133Eu, thor::game::P70_4_FUNC_0606DE60);
    acc += c.r[0] * t0;

    c.r[1] = k;
    c.r[0] = c.r[4];
    native_jsr(c, 0x0607134Cu, thor::game::P70_4_FUNC_060719C4);

    const uint32_t t1 = c.r[0];
    c.r[1] = p5;
    c.r[0] = c.r[4];
    native_jsr(c, 0x06071356u, thor::game::P70_4_FUNC_0606DE60);

    c.r[1] = c.r[0] * t1;
    c.r[0] = c.r[4];
    native_jsr(c, 0x06071360u, thor::game::P70_4_FUNC_0606DDB8);

    c.r[0] = (acc + c.r[0]) & 0xFFFFFFFCu;
    c.macl = saved_macl;
}

/// @brief Dispatch P70 Packet-4 native overrides (`6` wired functions; `0x0607E80E` excluded).
inline bool handle_p70_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0607DC98u: p70_4_f_0607DC98(c); return true;
        // case 0x0607E80Eu: p70_4_f_0607E80E(c); return true; // excluded: route11 parity
        case 0x0607D94Au: p70_4_f_0607D94A(c); return true;
        case 0x06042D48u: p70_4_f_06042D48(c); return true;
        case 0x002EA75Cu: p70_4_f_002EA75C(c); return true;
        case 0x06049EE4u: p70_4_f_06049EE4(c); return true;
        case 0x060712C6u: p70_4_f_060712C6(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
