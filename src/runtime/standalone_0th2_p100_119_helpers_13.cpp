/// @file standalone_0th2_p100_119_helpers_13.cpp
/// @brief Shared P100..P119 helpers chunk 13.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p107_0th2_4.hpp"
#include "thor/game/p110_0th2_4.hpp"
#include "thor/game/p110_0th2_5.hpp"
#include "thor/game/p115_0th2_1.hpp"

namespace thor::runtime::detail {

/// @brief Initialize one ring projectile spawned during active phase (`0x0605B166..0x0605B468`).
void p107_4_spawn_ring_proj(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r13,
    uint32_t r12,
    uint32_t r10,
    uint32_t angle,
    uint32_t link_pc,
    uint32_t init_pc,
    uint32_t cos_pc,
    uint32_t sin_pc) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    c.r[4] = r13;
    c.r[5] = r10;
    call(c, link_pc, P107_4_FUNC_06019386);
    if (static_cast<int16_t>(m.ld16(r13 + 126u)) == 29) {
        m.st32(r10 + 0x00B4u, 0u);
        m.st32(r10 + 0x00B0u, 0u);
    }
    m.st8(r10 + 30u, 1u);
    m.st32(r10 + 0x00B0u, 0u);
    m.st16(r10 + 126u, 37u);
    m.st16(r10 + 76u, 29u);
    m.st8(r10 + 7u, static_cast<uint8_t>(m.ld8(r10 + 7u) | 16u));
    m.st16(r10 + 38u, 1u);
    m.st16(r10 + 40u, 1u);
    m.st8(r10 + 7u, static_cast<uint8_t>(m.ld8(r10 + 7u) | 9u));
    m.st8(r10 + 6u, static_cast<uint8_t>(m.ld8(r10 + 6u) | 28u));
    m.st16(r10 + 16u, m.ld16(r12 + 34u));
    m.st16(r10 + 20u, m.ld16(r12 + 36u));
    m.st32(r10 + 24u, 0u);
    c.r[4] = r10;
    call(c, init_pc, P107_4_FUNC_0600DEDC);
    m.st32(r10 + 48u, 0u);
    c.r[4] = angle;
    call(c, cos_pc, P107_4_FUNC_06077988);
    m.st32(r10 + 64u, static_cast<uint32_t>(p107_4_ring_vel(static_cast<int32_t>(c.r[0]))));
    c.r[4] = angle;
    call(c, sin_pc, P107_4_FUNC_06077948);
    m.st32(r10 + 68u, static_cast<uint32_t>(p107_4_ring_vel(static_cast<int32_t>(c.r[0]))));
    m.st16(r10 + 88u, 0x0154u);
    m.st16(r10 + 90u, 0x0154u);
}

/// @brief Push the 17-word `0x06071D04` stack frame and tail-jump to a special-case handler (`0x06071C60..0x06071CF2`).
void p110_4_dmul_fallback(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t target_addr,
    uint32_t r0,
    uint32_t r1,
    uint32_t r2,
    uint32_t r3,
    uint32_t r4,
    uint32_t r5,
    uint32_t r6,
    uint32_t r7,
    uint32_t r8,
    uint32_t r9,
    uint32_t r10) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    auto push32 = [&](uint32_t v) {
        c.r[15] -= 4u;
        m.st32(c.r[15], v);
    };
    push32(c.r[0]);
    push32(c.r[1]);
    push32(c.r[4]);
    push32(c.r[5]);
    push32(c.r[6]);
    push32(c.r[7]);
    push32(c.r[2]);
    push32(c.r[3]);
    push32(c.r[8]);
    push32(c.r[9]);
    push32(c.r[10]);
    push32(c.r[11]);
    push32(c.r[12]);
    push32(c.r[13]);
    push32(c.r[14]);
    push32(c.macl);
    push32(c.mach);

    c.r[0] = r0;
    c.r[1] = r1;
    c.r[2] = r2;
    c.r[3] = r3;
    c.r[4] = r4;
    c.r[5] = r5;
    c.r[6] = r6;
    c.r[7] = r7;
    c.r[8] = r8;
    c.r[9] = r9;
    c.r[10] = r10;
    c.t = 1u; // All special-case branches in 0x06071D04 enter via `bt` (except `bra 0x6071cf2`).
    tail(c, target_addr);
}

/// @brief Tail-call helper for `0x0602A50C` to `0x0602A6AA` (child attach & position update).
void p110_5_0602a50c_update_child(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r14,
    uint32_t r13,
    uint32_t r12) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[4] = r14;
    c.r[5] = r12;
    c.r[6] = m.ld32(r13 + 4u);
    c.r[7] = P110_5_PARAM_00040000;
    call(c, 0x0602A6BAu, P110_5_FUNC_0601A28C);
    c.r[15] += 4u;
    m.st32(r13 + 4u, c.r[0]);

    const int16_t timer16 = static_cast<int16_t>(m.ld16(r13 + 16u));
    if (timer16 == 0) {
        m.st16(r13 + 16u, 8u);
        c.r[4] = m.ld32(r13 + 4u);
        call(c, 0x0602A6CEu, P110_5_FUNC_060193CC);
        m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0] & 0xFFu));
    } else {
        m.st16(r13 + 16u, static_cast<uint16_t>(timer16 - 1));
    }

    c.r[4] = m.ld32(r13 + 4u);
    call(c, 0x0602A6E2u, P110_5_FUNC_06077988);
    const int32_t dx = p110_5_scale_x_24_div_16(static_cast<int32_t>(c.r[0]));
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + static_cast<uint32_t>(dx));

    c.r[4] = m.ld32(r13 + 4u);
    call(c, 0x0602A700u, P110_5_FUNC_06077948);
    const int32_t dy = p110_5_scale_y_20_div_16(static_cast<int32_t>(c.r[0]));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + static_cast<uint32_t>(dy));
}

/// @brief Compute `0x0607CB78(a, b)` via `native_jsr`.
uint32_t p110_5_call_0607cb78(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret_pc,
    uint32_t a,
    uint32_t b) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[4] = a;
    c.r[5] = b;
    call(c, ret_pc, thor::game::P110_5_FUNC_0607CB78);
    return c.r[0];
}

/// @brief Fill depth table via `0x0606DD04` + `0x0607CB8C` loop (`0x0607C0FC`/`0x0607C2B0`/`0x0607C66E`/`0x0607C7A8`).
void p110_5_fill_depth_table(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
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
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const int32_t step_base = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj_base + step_off)));
    const int32_t vec_val = static_cast<int32_t>(m.ld32(mat_vec_ptr));

    for (uint32_t i = 0u; i < count; ++i) {
        const int32_t idx = static_cast<int32_t>(i) - step_base + bias;
        const uint32_t z_val = base_z + static_cast<uint32_t>(idx * vec_val);

        c.r[0] = 0x0100u;
        call(c, ret_dd04, P110_5_FUNC_0606DD04);
        if (c.r[0] == 0u) {
            m.st16(out_table + i * 2u, 0x8000u);
        } else {
            c.r[4] = static_cast<uint32_t>(acc);
            c.r[5] = z_val;
            call(c, ret_cb8c_a, P110_5_FUNC_0607CB8C);
            const int32_t neg_d0 = -static_cast<int32_t>(c.r[0]);
            const bool gt_limit = neg_d0 > static_cast<int32_t>(P110_5_PARAM_00040000);

            bool out_of_range = gt_limit;
            if (!gt_limit || always_second_check) {
                c.r[4] = static_cast<uint32_t>(acc);
                c.r[5] = z_val;
                call(c, ret_cb8c_b, P110_5_FUNC_0607CB8C);
                const int32_t neg_d1 = -static_cast<int32_t>(c.r[0]);
                out_of_range = out_of_range || (neg_d1 < 0);
            }

            if (out_of_range) {
                m.st16(out_table + i * 2u, 0x8000u);
            } else {
                c.r[4] = static_cast<uint32_t>(acc);
                c.r[5] = z_val;
                call(c, ret_cb8c_c, P110_5_FUNC_0607CB8C);
                const int32_t neg_d2 = -static_cast<int32_t>(c.r[0]);
                m.st16(out_table + i * 2u, p110_5_quantize_depth_u16(neg_d2));
            }
        }
        if (i + 1u < count) {
            poll();
        }
    }
}

/// @brief Execute the SH-2 software-float `(int32_t(val) * 65536.0) -> int32_t` sequence (`0x06071C0C` -> `0x06071D04` -> `0x06071B80`).
int32_t p110_5_float_mul_65536_to_int(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t ret0,
    uint32_t ret1,
    uint32_t ret2,
    int32_t val) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    c.r[15] -= 16u;
    const uint32_t tmp_ptr = c.r[15];
    c.r[15] -= 4u;
    m.st32(c.r[15], tmp_ptr);
    c.r[0] = static_cast<uint32_t>(val);
    call(c, ret0, P110_5_FUNC_06071C0C);

    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[15] -= 4u;
    m.st32(c.r[15], P110_5_DOUBLE_65536_HI);
    const uint32_t arg_ptr = c.r[15] + 16u;
    c.r[15] -= 4u;
    m.st32(c.r[15], arg_ptr);
    call(c, ret1, P110_5_FUNC_06071D04);
    call(c, ret2, P110_5_FUNC_06071B80);
    return static_cast<int32_t>(c.r[0]);
}

/// @brief Pop `pr, r12, r13, r14` for `0x060258FA` exit paths.
void p115_1_epilogue_060258FA(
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
    c.pr = p115_1_pop32(c, m, call, tail, poll);
    c.r[12] = p115_1_pop32(c, m, call, tail, poll);
    c.r[13] = p115_1_pop32(c, m, call, tail, poll);
    c.r[14] = p115_1_pop32(c, m, call, tail, poll);
}

/// @brief Pop `pr, r10..r14` for `0x06064BEA` exit paths.
void p115_1_epilogue_06064BEA(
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
    c.pr = p115_1_pop32(c, m, call, tail, poll);
    c.r[10] = p115_1_pop32(c, m, call, tail, poll);
    c.r[11] = p115_1_pop32(c, m, call, tail, poll);
    c.r[12] = p115_1_pop32(c, m, call, tail, poll);
    c.r[13] = p115_1_pop32(c, m, call, tail, poll);
    c.r[14] = p115_1_pop32(c, m, call, tail, poll);
}

/// @brief Pop a 32-bit value from the SH-2 stack (`mov.l @r15+, Rm` / `lds.l @r15+, ...`).
uint32_t p115_1_pop32(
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
    const uint32_t v = m.ld32(c.r[15]);
    c.r[15] += 4u;
    return v;
}

/// @brief Push a 32-bit value onto the SH-2 stack (`mov.l Rm, @-r15` / `sts.l ..., @-r15`).
void p115_1_push32(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t v) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 4u;
    m.st32(c.r[15], v);
}

} // namespace thor::runtime::detail
