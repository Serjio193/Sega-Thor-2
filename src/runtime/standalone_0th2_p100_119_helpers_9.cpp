/// @file standalone_0th2_p100_119_helpers_9.cpp
/// @brief Shared P100..P119 helpers chunk 9.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p100_0th2_1.hpp"
#include "thor/game/p100_0th2_2.hpp"
#include "thor/game/p101_0th2_3.hpp"
#include "thor/game/p105_0th2_4.hpp"
#include "thor/game/p110_0th2_5.hpp"

namespace thor::runtime::detail {

/// @brief Native helper for `0x0605EFB4` (tail of states 3 and 5).
/// @details If `ld32(r4 + 8) & 0x0180`, sets `r4 + 76 = 11`, `r4 + 126 = 27` and returns.
///          Otherwise calls `0x06061180(r4, 0x00060000)`, updates X/Y velocities scaled by
///          `(41, 35) >> 4`, and integrates into `r4 + 56`/`60`.
void native_0605EFB4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P105_4_STATE_OFFSET;

    if ((m.ld32(r14 + 8u) & 0x0180u) != 0u) {
        m.st16(r14 + 76u, 11u);
        m.st16(r14 + 126u, 27u);
        c.macl = saved_macl;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    c.r[5] = P105_4_VEL_Z_060000;
    call(c, 0x0605F004u, P105_4_FUNC_06061180);

    c.r[4] = m.ld32(r13);
    call(c, 0x0605F00Au, P105_4_FUNC_06077988);
    m.st32(r14 + 64u, static_cast<uint32_t>(p105_4_scale_shr4_i32(static_cast<int32_t>(c.r[0]), 41)));

    c.r[4] = m.ld32(r13);
    call(c, 0x0605F024u, P105_4_FUNC_06077948);
    m.st32(r14 + 68u, static_cast<uint32_t>(p105_4_scale_shr4_i32(static_cast<int32_t>(c.r[0]), 35)));

    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));

    c.macl = saved_macl;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Internal tail target `0x0607BE0C` reached from `0x0607BBB8`.
void native_0607BE0C_tail(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t arg_r4 = c.r[4];
    const uint32_t mode = m.ld32(P110_5_DATA_06086AFC);
    const uint32_t hdr_ptr = P110_5_DATA_06087018;
    uint16_t slot = 0u;
    if (mode == 1u) {
        slot = 0u;
        m.st16(hdr_ptr + 4u, static_cast<uint16_t>((m.ld16(hdr_ptr + 4u) & 0xFF00u) | 0x0003u));
    } else if (mode == 2u) {
        slot = 1u;
        m.st16(hdr_ptr + 4u, static_cast<uint16_t>((m.ld16(hdr_ptr + 4u) & 0x00FFu) | 0x0300u));
    } else {
        return;
    }

    c.r[4] = arg_r4;
    call(c, 0x0607BE8Cu, P110_5_FUNC_0607B7A8);
    const uint32_t c0 = c.r[0];

    c.r[4] = arg_r4;
    call(c, 0x0607BE92u, P110_5_FUNC_0607B844);
    const uint32_t s1 = c.r[0];

    const uint32_t mat = P110_5_DATA_060885F4 + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(slot * 36u)));
    const uint32_t m4 = m.ld32(mat + 4u);
    const uint32_t m8 = m.ld32(mat + 8u);
    const uint32_t m16 = m.ld32(mat + 16u);
    const uint32_t m20 = m.ld32(mat + 20u);
    const uint32_t m28 = m.ld32(mat + 28u);
    const uint32_t m32 = m.ld32(mat + 32u);

    m.st32(mat + 4u, p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607BEF0u, m4, s1) + p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607BEF8u, m8, c0));
    m.st32(mat + 8u, (0u - p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607BF0Au, m4, c0)) + p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607BF14u, m8, s1));
    m.st32(mat + 16u, p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607BF26u, m16, s1) + p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607BF2Eu, m20, c0));
    m.st32(mat + 20u, (0u - p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607BF40u, m16, c0)) + p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607BF4Au, m20, s1));
    m.st32(mat + 28u, p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607BF5Cu, m28, s1) + p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607BF70u, m32, c0));
    m.st32(mat + 32u, (0u - p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607BF82u, m28, c0)) + p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607BF8Cu, m32, s1));

    const uint32_t obj = P110_5_DATA_06087048 + (static_cast<uint32_t>(slot) << 7);
    m.st32(obj + 28u, m.ld32(mat + 0u));
    m.st32(obj + 32u, m.ld32(mat + 4u));
    m.st32(obj + 36u, m.ld32(mat + 8u));
    m.st32(obj + 44u, m.ld32(mat + 16u));
    m.st32(obj + 48u, m.ld32(mat + 20u));

    const int32_t dx0 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 52u)));
    const int32_t dx1 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 60u)));
    const int32_t dy0 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 54u)));
    const int32_t dy1 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 62u)));
    const int32_t dz0 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 56u)));
    const int32_t dz1 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 64u)));
    const int32_t m24 = static_cast<int32_t>(m.ld32(mat + 24u));
    const int32_t n28 = static_cast<int32_t>(m.ld32(mat + 28u));
    const int32_t n32 = static_cast<int32_t>(m.ld32(mat + 32u));

    int32_t acc = (dx0 - dx1) * m24 + (dy0 - dy1) * n28 + (dz0 - dz1) * n32;
    acc += p110_5_float_mul_65536_to_int(c, m, call, tail, poll, 0x0607C00Au, 0x0607C01Cu, 0x0607C022u, dz1);
    const uint32_t idx4 = static_cast<uint32_t>(slot) << 2;
    acc += static_cast<int32_t>(m.ld32(P110_5_DATA_06087E58 + idx4));
    const uint32_t base_z = static_cast<uint32_t>(-(dx0 * m24) - (dz0 * n32));

    if (m.ld32(P110_5_DATA_06087E50 + idx4) != 0u) {
        m.st32(obj + 84u, m.ld32(obj + 4u) + P110_5_PARAM_012C0000);
        const uint32_t e50 = m.ld32(P110_5_DATA_06087E50 + idx4);
        c.r[4] = e50;
        call(c, 0x0607C09Eu, P110_5_FUNC_0607B844);
        m.st32(obj + 88u, c.r[0]);
        c.r[4] = e50;
        call(c, 0x0607C0AAu, P110_5_FUNC_0607B7A8);
        m.st32(obj + 92u, c.r[0]);

        m.st32(P110_5_DATA_06087E18 + idx4, 0x0333u);
        const uint32_t count = m.ld32(P110_5_DATA_06087E18 + idx4);
        const uint32_t out_tbl = P110_5_DATA_06087148 + static_cast<uint32_t>(static_cast<int16_t>(slot * 0x0668u));
        p110_5_fill_depth_table(c, m, call, tail, poll, count, mat + 28u, obj, 54u, -300, acc, base_z, out_tbl, false,
            0x0607C11Eu, 0x0607C128u, 0x0607C134u, 0x0607C156u);
    } else {
        const uint32_t e2c = m.ld32(P110_5_DATA_06087E2C + idx4);
        if (e2c != 0xFFFFFFFFu && e2c != 0u) {
            const int32_t half_e2c = p110_5_div2_trunc_zero(static_cast<int32_t>(e2c));
            const int32_t scaled = p110_5_float_mul_65536_to_int(c, m, call, tail, poll, 0x0607C1E0u, 0x0607C1F0u, 0x0607C1F6u, half_e2c);
            m.st32(obj + 84u, m.ld32(obj + 4u) + static_cast<uint32_t>(scaled));
        } else {
            m.st32(obj + 84u, m.ld32(obj + 4u));
        }

        c.r[4] = 0u;
        call(c, 0x0607C24Au, P110_5_FUNC_0607B844);
        m.st32(obj + 88u, c.r[0]);
        c.r[4] = 0u;
        call(c, 0x0607C25Au, P110_5_FUNC_0607B7A8);
        m.st32(obj + 92u, c.r[0]);

        m.st32(P110_5_DATA_06087E18 + idx4, m.ld16(P110_5_DATA_06086B04));
        const uint32_t count = m.ld32(P110_5_DATA_06087E18 + idx4);
        const uint32_t out_tbl = P110_5_DATA_06087148 + static_cast<uint32_t>(static_cast<int16_t>(slot * 0x0668u));
        p110_5_fill_depth_table(c, m, call, tail, poll, count, mat + 28u, obj, 54u, 0, acc, base_z, out_tbl, false,
            0x0607C2CEu, 0x0607C2D8u, 0x0607C2E4u, 0x0607C320u);
    }

    m.st16(P110_5_DATA_06087E20 + (static_cast<uint32_t>(slot) << 1), 1u);
}

/// @brief Internal tail target `0x0607C374` reached from `0x0607BBB8`.
void native_0607C374_tail(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t arg_r4 = c.r[4];
    const uint32_t mode = m.ld32(P110_5_DATA_06086AFC);
    const uint32_t hdr_ptr = P110_5_DATA_06087018;
    uint16_t slot = 0u;
    if (mode == 1u) {
        slot = 0u;
        m.st16(hdr_ptr + 4u, static_cast<uint16_t>((m.ld16(hdr_ptr + 4u) & 0xFF00u) | 0x0003u));
    } else if (mode == 2u) {
        slot = 1u;
        m.st16(hdr_ptr + 4u, static_cast<uint16_t>((m.ld16(hdr_ptr + 4u) & 0x00FFu) | 0x0300u));
    } else {
        return;
    }

    c.r[4] = arg_r4;
    call(c, 0x0607C3F8u, P110_5_FUNC_0607B7A8);
    const uint32_t c0 = c.r[0];

    c.r[4] = arg_r4;
    call(c, 0x0607C3FEu, P110_5_FUNC_0607B844);
    const uint32_t s1 = c.r[0];

    const uint32_t mat = P110_5_DATA_060885F4 + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(slot * 36u)));
    const uint32_t m0 = m.ld32(mat + 0u);
    const uint32_t m8 = m.ld32(mat + 8u);
    const uint32_t m12 = m.ld32(mat + 12u);
    const uint32_t m20 = m.ld32(mat + 20u);
    const uint32_t m24 = m.ld32(mat + 24u);
    const uint32_t m32 = m.ld32(mat + 32u);

    m.st32(mat + 0u, p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607C452u, m0, s1) - p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607C45Au, m8, c0));
    m.st32(mat + 8u, p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607C46Au, m0, c0) + p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607C472u, m8, s1));
    m.st32(mat + 12u, p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607C484u, m12, s1) - p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607C48Cu, m20, c0));
    m.st32(mat + 20u, p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607C49Eu, m12, c0) + p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607C4A6u, m20, s1));
    m.st32(mat + 24u, p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607C4B8u, m24, s1) - p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607C4C0u, m32, c0));
    m.st32(mat + 32u, p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607C4E0u, m24, c0) + p110_5_call_0607cb78(c, m, call, tail, poll, 0x0607C4E8u, m32, s1));

    const uint32_t obj = P110_5_DATA_06087048 + (static_cast<uint32_t>(slot) << 7);
    m.st32(obj + 28u, m.ld32(mat + 0u));
    m.st32(obj + 36u, m.ld32(mat + 8u));
    m.st32(obj + 40u, m.ld32(mat + 12u));
    m.st32(obj + 44u, m.ld32(mat + 16u));
    m.st32(obj + 48u, m.ld32(mat + 20u));

    const int32_t dx0 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 52u)));
    const int32_t dx1 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 60u)));
    const int32_t dy0 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 54u)));
    const int32_t dy1 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 62u)));
    const int32_t dz0 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 56u)));
    const int32_t dz1 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 64u)));
    const int32_t n24 = static_cast<int32_t>(m.ld32(mat + 24u));
    const int32_t m28 = static_cast<int32_t>(m.ld32(mat + 28u));
    const int32_t n32 = static_cast<int32_t>(m.ld32(mat + 32u));

    int32_t acc = (dx0 - dx1) * n24 + (dy0 - dy1) * m28 + (dz0 - dz1) * n32;
    acc += p110_5_float_mul_65536_to_int(c, m, call, tail, poll, 0x0607C56Cu, 0x0607C57Eu, 0x0607C584u, dz1);
    const uint32_t idx4 = static_cast<uint32_t>(slot) << 2;
    acc += static_cast<int32_t>(m.ld32(P110_5_DATA_06087E58 + idx4));
    const uint32_t base_z = static_cast<uint32_t>(-(dy0 * m28) - (dz0 * n32));

    if (m.ld32(P110_5_DATA_06087E50 + idx4) != 0u) {
        m.st32(obj + 84u, m.ld32(obj + 0u) + P110_5_PARAM_012C0000);
        const uint32_t e50 = m.ld32(P110_5_DATA_06087E50 + idx4);
        c.r[4] = e50 + P110_5_PARAM_005A0000;
        call(c, 0x0607C5E0u, P110_5_FUNC_0607B844);
        m.st32(obj + 88u, c.r[0]);
        c.r[4] = e50 + P110_5_PARAM_005A0000;
        call(c, 0x0607C61Cu, P110_5_FUNC_0607B7A8);
        m.st32(obj + 92u, c.r[0]);

        m.st32(P110_5_DATA_06087E18 + idx4, 0x0333u);
        const uint32_t count = m.ld32(P110_5_DATA_06087E18 + idx4);
        const uint32_t out_tbl = P110_5_DATA_06087148 + static_cast<uint32_t>(static_cast<int16_t>(slot * 0x0668u));
        p110_5_fill_depth_table(c, m, call, tail, poll, count, mat + 24u, obj, 52u, -300, acc, base_z, out_tbl, true,
            0x0607C692u, 0x0607C69Cu, 0x0607C6AAu, 0x0607C6D6u);
    } else {
        m.st32(obj + 84u, m.ld32(obj + 0u));
        c.r[4] = P110_5_PARAM_005A0000;
        call(c, 0x0607C746u, P110_5_FUNC_0607B844);
        m.st32(obj + 88u, c.r[0]);
        c.r[4] = P110_5_PARAM_005A0000;
        call(c, 0x0607C750u, P110_5_FUNC_0607B7A8);
        m.st32(obj + 92u, c.r[0]);

        m.st32(P110_5_DATA_06087E18 + idx4, m.ld16(P110_5_DATA_06086B02));
        const uint32_t count = m.ld32(P110_5_DATA_06087E18 + idx4);
        const uint32_t out_tbl = P110_5_DATA_06087148 + static_cast<uint32_t>(static_cast<int16_t>(slot * 0x0668u));
        p110_5_fill_depth_table(c, m, call, tail, poll, count, mat + 24u, obj, 52u, 0, acc, base_z, out_tbl, true,
            0x0607C7C8u, 0x0607C7D2u, 0x0607C7E0u, 0x0607C82Cu);
    }

    m.st16(P110_5_DATA_06087E20 + (static_cast<uint32_t>(slot) << 1), 1u);
}

/// @brief Apply one acceleration step away from zero on a signed 32-bit velocity field.
void p100_1_accel_32(
    StandaloneGuestMemory& m,
    uint32_t addr,
    int32_t step) {
    (void)m;
    int32_t v = static_cast<int32_t>(m.ld32(addr));
    if (v > 0) v += step;
    else if (v < 0) v -= step;
    m.st32(addr, static_cast<uint32_t>(v));
}

/// @brief Apply one damping step toward zero on a signed 32-bit velocity field.
void p100_1_damp_32(
    StandaloneGuestMemory& m,
    uint32_t addr,
    int32_t step,
    bool clamp_zero) {
    (void)m;
    int32_t v = static_cast<int32_t>(m.ld32(addr));
    if (clamp_zero) {
        if (v >= 0) {
            v -= step;
            if (v < 0) v = 0;
        } else {
            v += step;
            if (v > 0) v = 0;
        }
    } else {
        if (v > 0) v -= step;
        else if (v < 0) v += step;
    }
    m.st32(addr, static_cast<uint32_t>(v));
}

/// @brief Compute `((v * 20) >> 4)` with SH-2 32-bit wrapping add/shift semantics.
uint32_t p100_2_scale_20_sar4(
    uint32_t v) {
    const uint32_t scaled = ((v << 2) + v) << 2;
    return static_cast<uint32_t>(static_cast<int32_t>(scaled) >> 4);
}

/// @brief Compute `((v * 24) >> 4)` with SH-2 32-bit wrapping add/shift semantics.
uint32_t p100_2_scale_24_sar4(
    uint32_t v) {
    const uint32_t scaled = ((v << 1) + v) << 3;
    return static_cast<uint32_t>(static_cast<int32_t>(scaled) >> 4);
}

/// @brief Apply directional velocity setup when `ld32(r14 + 48) == 0` (`0x06022868..0x06022894`).
void p101_3_apply_dir_vel(
    StandaloneGuestMemory& m,
    uint32_t r14) {
    (void)m;
    switch (static_cast<int8_t>(m.ld8(r14 + 101u))) {
    case 0:
        m.st16(r14 + 60u, 0xFFFFu);
        break;
    case 1:
        m.st16(r14 + 56u, 1u);
        break;
    case 2:
        m.st16(r14 + 60u, 1u);
        break;
    case 3:
        m.st16(r14 + 56u, 0xFFFFu);
        break;
    default:
        break;
    }
}

} // namespace thor::runtime::detail
