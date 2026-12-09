#pragma once
/**
 * @file oth2_native_game_p110_5b.hpp
 * @brief Direct-call native override for `0x0607BBB8` (and internal tail targets `0x0607BE0C`, `0x0607C374`) in Batch P110 Packet-5.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607BBB8` (`0x0607BE0C`, `0x0607C374`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p110_0th2_5.hpp"

namespace thor::probe {

/// @brief Execute the SH-2 software-float `(int32_t(val) * 65536.0) -> int32_t` sequence (`0x06071C0C` -> `0x06071D04` -> `0x06071B80`).
inline int32_t p110_5_float_mul_65536_to_int(
    SH2Context& c, uint32_t ret0, uint32_t ret1, uint32_t ret2, int32_t val) {
    using namespace thor::game;
    c.r[15] -= 16u;
    const uint32_t tmp_ptr = c.r[15];
    c.r[15] -= 4u;
    st32(c.r[15], tmp_ptr);
    c.r[0] = static_cast<uint32_t>(val);
    native_jsr(c, ret0, P110_5_FUNC_06071C0C);

    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[15] -= 4u;
    st32(c.r[15], P110_5_DOUBLE_65536_HI);
    const uint32_t arg_ptr = c.r[15] + 16u;
    c.r[15] -= 4u;
    st32(c.r[15], arg_ptr);
    native_jsr(c, ret1, P110_5_FUNC_06071D04);
    native_jsr(c, ret2, P110_5_FUNC_06071B80);
    return static_cast<int32_t>(c.r[0]);
}

/// @brief Compute `0x0607CB78(a, b)` via `native_jsr`.
inline uint32_t p110_5_call_0607cb78(SH2Context& c, uint32_t ret_pc, uint32_t a, uint32_t b) {
    c.r[4] = a;
    c.r[5] = b;
    native_jsr(c, ret_pc, thor::game::P110_5_FUNC_0607CB78);
    return c.r[0];
}

/// @brief Fill depth table via `0x0606DD04` + `0x0607CB8C` loop (`0x0607C0FC`/`0x0607C2B0`/`0x0607C66E`/`0x0607C7A8`).
inline void p110_5_fill_depth_table(
    SH2Context& c,
    uint32_t count,
    uint32_t mat_vec_ptr,
    uint32_t obj_base,
    uint32_t step_off,
    int32_t bias,
    int32_t acc,
    uint32_t base_z,
    uint32_t out_table,
    bool always_second_check,
    uint32_t ret_dd04,
    uint32_t ret_cb8c_a,
    uint32_t ret_cb8c_b,
    uint32_t ret_cb8c_c) {
    using namespace thor::game;
    const int32_t step_base = static_cast<int32_t>(static_cast<int16_t>(ld16(obj_base + step_off)));
    const int32_t vec_val = static_cast<int32_t>(ld32(mat_vec_ptr));

    for (uint32_t i = 0u; i < count; ++i) {
        const int32_t idx = static_cast<int32_t>(i) - step_base + bias;
        const uint32_t z_val = base_z + static_cast<uint32_t>(idx * vec_val);

        c.r[0] = 0x0100u;
        native_jsr(c, ret_dd04, P110_5_FUNC_0606DD04);
        if (c.r[0] == 0u) {
            st16(out_table + i * 2u, 0x8000u);
        } else {
            c.r[4] = static_cast<uint32_t>(acc);
            c.r[5] = z_val;
            native_jsr(c, ret_cb8c_a, P110_5_FUNC_0607CB8C);
            const int32_t neg_d0 = -static_cast<int32_t>(c.r[0]);
            const bool gt_limit = neg_d0 > static_cast<int32_t>(P110_5_PARAM_00040000);

            bool out_of_range = gt_limit;
            if (!gt_limit || always_second_check) {
                c.r[4] = static_cast<uint32_t>(acc);
                c.r[5] = z_val;
                native_jsr(c, ret_cb8c_b, P110_5_FUNC_0607CB8C);
                const int32_t neg_d1 = -static_cast<int32_t>(c.r[0]);
                out_of_range = out_of_range || (neg_d1 < 0);
            }

            if (out_of_range) {
                st16(out_table + i * 2u, 0x8000u);
            } else {
                c.r[4] = static_cast<uint32_t>(acc);
                c.r[5] = z_val;
                native_jsr(c, ret_cb8c_c, P110_5_FUNC_0607CB8C);
                const int32_t neg_d2 = -static_cast<int32_t>(c.r[0]);
                st16(out_table + i * 2u, p110_5_quantize_depth_u16(neg_d2));
            }
        }
        if (i + 1u < count) {
            SH2_POLL(c);
        }
    }
}

/// @brief Internal tail target `0x0607BE0C` reached from `0x0607BBB8`.
inline void native_0607BE0C_tail(SH2Context& c) {
    using namespace thor::game;
    const uint32_t arg_r4 = c.r[4];
    const uint32_t mode = ld32(P110_5_DATA_06086AFC);
    const uint32_t hdr_ptr = P110_5_DATA_06087018;
    uint16_t slot = 0u;
    if (mode == 1u) {
        slot = 0u;
        st16(hdr_ptr + 4u, static_cast<uint16_t>((ld16(hdr_ptr + 4u) & 0xFF00u) | 0x0003u));
    } else if (mode == 2u) {
        slot = 1u;
        st16(hdr_ptr + 4u, static_cast<uint16_t>((ld16(hdr_ptr + 4u) & 0x00FFu) | 0x0300u));
    } else {
        return;
    }

    c.r[4] = arg_r4;
    native_jsr(c, 0x0607BE8Cu, P110_5_FUNC_0607B7A8);
    const uint32_t c0 = c.r[0];

    c.r[4] = arg_r4;
    native_jsr(c, 0x0607BE92u, P110_5_FUNC_0607B844);
    const uint32_t s1 = c.r[0];

    const uint32_t mat = P110_5_DATA_060885F4 + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(slot * 36u)));
    const uint32_t m4 = ld32(mat + 4u);
    const uint32_t m8 = ld32(mat + 8u);
    const uint32_t m16 = ld32(mat + 16u);
    const uint32_t m20 = ld32(mat + 20u);
    const uint32_t m28 = ld32(mat + 28u);
    const uint32_t m32 = ld32(mat + 32u);

    st32(mat + 4u, p110_5_call_0607cb78(c, 0x0607BEF0u, m4, s1) + p110_5_call_0607cb78(c, 0x0607BEF8u, m8, c0));
    st32(mat + 8u, (0u - p110_5_call_0607cb78(c, 0x0607BF0Au, m4, c0)) + p110_5_call_0607cb78(c, 0x0607BF14u, m8, s1));
    st32(mat + 16u, p110_5_call_0607cb78(c, 0x0607BF26u, m16, s1) + p110_5_call_0607cb78(c, 0x0607BF2Eu, m20, c0));
    st32(mat + 20u, (0u - p110_5_call_0607cb78(c, 0x0607BF40u, m16, c0)) + p110_5_call_0607cb78(c, 0x0607BF4Au, m20, s1));
    st32(mat + 28u, p110_5_call_0607cb78(c, 0x0607BF5Cu, m28, s1) + p110_5_call_0607cb78(c, 0x0607BF70u, m32, c0));
    st32(mat + 32u, (0u - p110_5_call_0607cb78(c, 0x0607BF82u, m28, c0)) + p110_5_call_0607cb78(c, 0x0607BF8Cu, m32, s1));

    const uint32_t obj = P110_5_DATA_06087048 + (static_cast<uint32_t>(slot) << 7);
    st32(obj + 28u, ld32(mat + 0u));
    st32(obj + 32u, ld32(mat + 4u));
    st32(obj + 36u, ld32(mat + 8u));
    st32(obj + 44u, ld32(mat + 16u));
    st32(obj + 48u, ld32(mat + 20u));

    const int32_t dx0 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 52u)));
    const int32_t dx1 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 60u)));
    const int32_t dy0 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 54u)));
    const int32_t dy1 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 62u)));
    const int32_t dz0 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 56u)));
    const int32_t dz1 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 64u)));
    const int32_t m24 = static_cast<int32_t>(ld32(mat + 24u));
    const int32_t n28 = static_cast<int32_t>(ld32(mat + 28u));
    const int32_t n32 = static_cast<int32_t>(ld32(mat + 32u));

    int32_t acc = (dx0 - dx1) * m24 + (dy0 - dy1) * n28 + (dz0 - dz1) * n32;
    acc += p110_5_float_mul_65536_to_int(c, 0x0607C00Au, 0x0607C01Cu, 0x0607C022u, dz1);
    const uint32_t idx4 = static_cast<uint32_t>(slot) << 2;
    acc += static_cast<int32_t>(ld32(P110_5_DATA_06087E58 + idx4));
    const uint32_t base_z = static_cast<uint32_t>(-(dx0 * m24) - (dz0 * n32));

    if (ld32(P110_5_DATA_06087E50 + idx4) != 0u) {
        st32(obj + 84u, ld32(obj + 4u) + P110_5_PARAM_012C0000);
        const uint32_t e50 = ld32(P110_5_DATA_06087E50 + idx4);
        c.r[4] = e50;
        native_jsr(c, 0x0607C09Eu, P110_5_FUNC_0607B844);
        st32(obj + 88u, c.r[0]);
        c.r[4] = e50;
        native_jsr(c, 0x0607C0AAu, P110_5_FUNC_0607B7A8);
        st32(obj + 92u, c.r[0]);

        st32(P110_5_DATA_06087E18 + idx4, 0x0333u);
        const uint32_t count = ld32(P110_5_DATA_06087E18 + idx4);
        const uint32_t out_tbl = P110_5_DATA_06087148 + static_cast<uint32_t>(static_cast<int16_t>(slot * 0x0668u));
        p110_5_fill_depth_table(
            c, count, mat + 28u, obj, 54u, -300, acc, base_z, out_tbl, false,
            0x0607C11Eu, 0x0607C128u, 0x0607C134u, 0x0607C156u);
    } else {
        const uint32_t e2c = ld32(P110_5_DATA_06087E2C + idx4);
        if (e2c != 0xFFFFFFFFu && e2c != 0u) {
            const int32_t half_e2c = p110_5_div2_trunc_zero(static_cast<int32_t>(e2c));
            const int32_t scaled = p110_5_float_mul_65536_to_int(c, 0x0607C1E0u, 0x0607C1F0u, 0x0607C1F6u, half_e2c);
            st32(obj + 84u, ld32(obj + 4u) + static_cast<uint32_t>(scaled));
        } else {
            st32(obj + 84u, ld32(obj + 4u));
        }

        c.r[4] = 0u;
        native_jsr(c, 0x0607C24Au, P110_5_FUNC_0607B844);
        st32(obj + 88u, c.r[0]);
        c.r[4] = 0u;
        native_jsr(c, 0x0607C25Au, P110_5_FUNC_0607B7A8);
        st32(obj + 92u, c.r[0]);

        st32(P110_5_DATA_06087E18 + idx4, ld16(P110_5_DATA_06086B04));
        const uint32_t count = ld32(P110_5_DATA_06087E18 + idx4);
        const uint32_t out_tbl = P110_5_DATA_06087148 + static_cast<uint32_t>(static_cast<int16_t>(slot * 0x0668u));
        p110_5_fill_depth_table(
            c, count, mat + 28u, obj, 54u, 0, acc, base_z, out_tbl, false,
            0x0607C2CEu, 0x0607C2D8u, 0x0607C2E4u, 0x0607C320u);
    }

    st16(P110_5_DATA_06087E20 + (static_cast<uint32_t>(slot) << 1), 1u);
}

/// @brief Internal tail target `0x0607C374` reached from `0x0607BBB8`.
inline void native_0607C374_tail(SH2Context& c) {
    using namespace thor::game;
    const uint32_t arg_r4 = c.r[4];
    const uint32_t mode = ld32(P110_5_DATA_06086AFC);
    const uint32_t hdr_ptr = P110_5_DATA_06087018;
    uint16_t slot = 0u;
    if (mode == 1u) {
        slot = 0u;
        st16(hdr_ptr + 4u, static_cast<uint16_t>((ld16(hdr_ptr + 4u) & 0xFF00u) | 0x0003u));
    } else if (mode == 2u) {
        slot = 1u;
        st16(hdr_ptr + 4u, static_cast<uint16_t>((ld16(hdr_ptr + 4u) & 0x00FFu) | 0x0300u));
    } else {
        return;
    }

    c.r[4] = arg_r4;
    native_jsr(c, 0x0607C3F8u, P110_5_FUNC_0607B7A8);
    const uint32_t c0 = c.r[0];

    c.r[4] = arg_r4;
    native_jsr(c, 0x0607C3FEu, P110_5_FUNC_0607B844);
    const uint32_t s1 = c.r[0];

    const uint32_t mat = P110_5_DATA_060885F4 + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(slot * 36u)));
    const uint32_t m0 = ld32(mat + 0u);
    const uint32_t m8 = ld32(mat + 8u);
    const uint32_t m12 = ld32(mat + 12u);
    const uint32_t m20 = ld32(mat + 20u);
    const uint32_t m24 = ld32(mat + 24u);
    const uint32_t m32 = ld32(mat + 32u);

    st32(mat + 0u, p110_5_call_0607cb78(c, 0x0607C452u, m0, s1) - p110_5_call_0607cb78(c, 0x0607C45Au, m8, c0));
    st32(mat + 8u, p110_5_call_0607cb78(c, 0x0607C46Au, m0, c0) + p110_5_call_0607cb78(c, 0x0607C472u, m8, s1));
    st32(mat + 12u, p110_5_call_0607cb78(c, 0x0607C484u, m12, s1) - p110_5_call_0607cb78(c, 0x0607C48Cu, m20, c0));
    st32(mat + 20u, p110_5_call_0607cb78(c, 0x0607C49Eu, m12, c0) + p110_5_call_0607cb78(c, 0x0607C4A6u, m20, s1));
    st32(mat + 24u, p110_5_call_0607cb78(c, 0x0607C4B8u, m24, s1) - p110_5_call_0607cb78(c, 0x0607C4C0u, m32, c0));
    st32(mat + 32u, p110_5_call_0607cb78(c, 0x0607C4E0u, m24, c0) + p110_5_call_0607cb78(c, 0x0607C4E8u, m32, s1));

    const uint32_t obj = P110_5_DATA_06087048 + (static_cast<uint32_t>(slot) << 7);
    st32(obj + 28u, ld32(mat + 0u));
    st32(obj + 36u, ld32(mat + 8u));
    st32(obj + 40u, ld32(mat + 12u));
    st32(obj + 44u, ld32(mat + 16u));
    st32(obj + 48u, ld32(mat + 20u));

    const int32_t dx0 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 52u)));
    const int32_t dx1 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 60u)));
    const int32_t dy0 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 54u)));
    const int32_t dy1 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 62u)));
    const int32_t dz0 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 56u)));
    const int32_t dz1 = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 64u)));
    const int32_t n24 = static_cast<int32_t>(ld32(mat + 24u));
    const int32_t m28 = static_cast<int32_t>(ld32(mat + 28u));
    const int32_t n32 = static_cast<int32_t>(ld32(mat + 32u));

    int32_t acc = (dx0 - dx1) * n24 + (dy0 - dy1) * m28 + (dz0 - dz1) * n32;
    acc += p110_5_float_mul_65536_to_int(c, 0x0607C56Cu, 0x0607C57Eu, 0x0607C584u, dz1);
    const uint32_t idx4 = static_cast<uint32_t>(slot) << 2;
    acc += static_cast<int32_t>(ld32(P110_5_DATA_06087E58 + idx4));
    const uint32_t base_z = static_cast<uint32_t>(-(dy0 * m28) - (dz0 * n32));

    if (ld32(P110_5_DATA_06087E50 + idx4) != 0u) {
        st32(obj + 84u, ld32(obj + 0u) + P110_5_PARAM_012C0000);
        const uint32_t e50 = ld32(P110_5_DATA_06087E50 + idx4);
        c.r[4] = e50 + P110_5_PARAM_005A0000;
        native_jsr(c, 0x0607C5E0u, P110_5_FUNC_0607B844);
        st32(obj + 88u, c.r[0]);
        c.r[4] = e50 + P110_5_PARAM_005A0000;
        native_jsr(c, 0x0607C61Cu, P110_5_FUNC_0607B7A8);
        st32(obj + 92u, c.r[0]);

        st32(P110_5_DATA_06087E18 + idx4, 0x0333u);
        const uint32_t count = ld32(P110_5_DATA_06087E18 + idx4);
        const uint32_t out_tbl = P110_5_DATA_06087148 + static_cast<uint32_t>(static_cast<int16_t>(slot * 0x0668u));
        p110_5_fill_depth_table(
            c, count, mat + 24u, obj, 52u, -300, acc, base_z, out_tbl, true,
            0x0607C692u, 0x0607C69Cu, 0x0607C6AAu, 0x0607C6D6u);
    } else {
        st32(obj + 84u, ld32(obj + 0u));
        c.r[4] = P110_5_PARAM_005A0000;
        native_jsr(c, 0x0607C746u, P110_5_FUNC_0607B844);
        st32(obj + 88u, c.r[0]);
        c.r[4] = P110_5_PARAM_005A0000;
        native_jsr(c, 0x0607C750u, P110_5_FUNC_0607B7A8);
        st32(obj + 92u, c.r[0]);

        st32(P110_5_DATA_06087E18 + idx4, ld16(P110_5_DATA_06086B02));
        const uint32_t count = ld32(P110_5_DATA_06087E18 + idx4);
        const uint32_t out_tbl = P110_5_DATA_06087148 + static_cast<uint32_t>(static_cast<int16_t>(slot * 0x0668u));
        p110_5_fill_depth_table(
            c, count, mat + 24u, obj, 52u, 0, acc, base_z, out_tbl, true,
            0x0607C7C8u, 0x0607C7D2u, 0x0607C7E0u, 0x0607C82Cu);
    }

    st16(P110_5_DATA_06087E20 + (static_cast<uint32_t>(slot) << 1), 1u);
}

/// @brief Native override for `0x0607BBB8`.
/// @details Entry expects `(r4, r5, r6)`. Initializes the 3x3 fixed-point matrix at `0x060885F4`
///          for the active slot (`0x06086AFC` == 1 or 2), updates `0x06087E40`/`0x06087E48`,
///          invokes `0x0607C9F4(r6)` and `0x0607C880` when non-zero, and dispatches to
///          `0x0607BE0C` or `0x0607C374` when active.
inline void native_0607BBB8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t arg_r4 = c.r[4];
    const uint32_t arg_r5 = c.r[5];
    const uint32_t arg_r6 = c.r[6];

    const uint32_t mode = ld32(P110_5_DATA_06086AFC);
    uint16_t slot = 0u;
    if (mode == 1u) {
        slot = 0u;
    } else if (mode == 2u) {
        slot = 1u;
    } else {
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    const uint32_t mat = P110_5_DATA_060885F4 + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(slot * 36u)));
    st32(mat + 0u, P110_5_FIXED_ONE);
    st32(mat + 4u, 0u);
    st32(mat + 8u, 0u);
    st32(mat + 12u, 0u);
    st32(mat + 16u, P110_5_FIXED_ONE);
    st32(mat + 20u, 0u);
    st32(mat + 24u, 0u);
    st32(mat + 28u, 0u);
    st32(mat + 32u, P110_5_FIXED_ONE);

    const uint32_t idx4 = static_cast<uint32_t>(slot) << 2;
    if (ld32(P110_5_DATA_06087E24 + idx4) != 0u) {
        st32(P110_5_DATA_06087E40 + idx4, ld32(P110_5_DATA_06087E40 + idx4) + arg_r4);
    } else {
        st32(P110_5_DATA_06087E40 + idx4, 0u);
    }

    st32(P110_5_DATA_06087E48 + idx4, ld32(P110_5_DATA_06087E48 + idx4) + arg_r5);

    if (ld32(P110_5_DATA_06087E40 + idx4) == 0u && arg_r4 != 0u) {
        const uint32_t cur_mode = ld32(P110_5_DATA_06086AFC);
        if (cur_mode == 1u) {
            st16(P110_5_DATA_06087018 + 4u, static_cast<uint16_t>(ld16(P110_5_DATA_06087018 + 4u) & 0xFF00u));
        } else if (cur_mode == 2u) {
            st16(P110_5_DATA_06087018 + 4u, static_cast<uint16_t>(ld16(P110_5_DATA_06087018 + 4u) & 0x00FFu));
        }
    }

    if (arg_r6 != 0u) {
        c.r[4] = arg_r6;
        native_jsr(c, 0x0607BCA2u, P110_5_FUNC_0607C9F4);
    }

    if (ld32(P110_5_DATA_06087E2C + idx4) != 0u && ld32(P110_5_DATA_06087E50 + idx4) != 0u) {
        st32(P110_5_DATA_06087E40 + idx4, 0u);
    }

    const uint32_t obj = P110_5_DATA_06087048 + (static_cast<uint32_t>(slot) << 7);
    if (ld32(P110_5_DATA_06087E40 + idx4) != 0u || ld32(P110_5_DATA_06087E58 + idx4) != 0u) {
        st32(mat + 0u, ld32(obj + 76u));
        st32(mat + 16u, ld32(obj + 80u));
    } else {
        const uint16_t flags = ld16(P110_5_DATA_0608701C);
        const bool copy_obj = (slot == 0u && (flags & 0x00FFu) != 0u) ||
                              (slot == 1u && (flags & 0xFF00u) != 0u);
        if (copy_obj) {
            const uint32_t v76 = ld32(obj + 76u);
            const uint32_t v80 = ld32(obj + 80u);
            st32(mat + 0u, v76);
            st32(mat + 16u, v80);
            st32(obj + 28u, v76);
            st32(obj + 44u, v80);
        }
    }

    const uint32_t e48 = ld32(P110_5_DATA_06087E48 + idx4);
    if (e48 != 0u) {
        c.r[4] = e48;
        native_jsr(c, 0x0607BD84u, P110_5_FUNC_0607C880);
    }

    if (ld32(P110_5_DATA_06087E40 + idx4) != 0u || ld32(P110_5_DATA_06087E58 + idx4) != 0u) {
        const uint32_t target_r4 = ld32(P110_5_DATA_06087E40 + idx4);
        const bool use_be0c = (ld16(P110_5_DATA_06087E34 + (static_cast<uint32_t>(slot) << 1)) == 0u) ||
                            (ld32(P110_5_DATA_06087E2C + idx4) != 0u);
        c.r[4] = target_r4;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        if (use_be0c) {
            native_0607BE0C_tail(c);
        } else {
            native_0607C374_tail(c);
        }
        return;
    }

    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::probe
