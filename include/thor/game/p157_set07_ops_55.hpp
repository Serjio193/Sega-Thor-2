#pragma once
/**
 * @file p157_set07_ops_55.hpp
 * @brief Mechanical SH-2 AOT implementations for SET07 packet-55 entries.
 * Scope: 0x060E2778, 0x060E0B90, 0x060E0A1C (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_55.hpp"

namespace thor::game::set07 {

/// @brief 0x060E2778: query ring buffer space, optionally read via 0x060E29C4, and advance *0x060E75B8+0xAC.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E2778(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[11] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[10] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[9] = c.r[6];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[12] = P157_SET07_55_ADDR_STATE_060E75B8;
    c.r[3] = m.ld32(c.r[14] + 84u) - m.ld32(c.r[14] + 88u);
    m.st32(c.r[11], c.r[3]);
    c.r[5] = c.r[3];
    c.r[4] = m.ld32(c.r[14] + 92u);
    c.r[13] += 28u;
    m.st32(c.r[11], (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[4])) ? c.r[4] : c.r[5]);
    c.pr = P157_SET07_55_RET_060E27B8;
    c.r[4] = c.r[13];
    poll();
    call(c, P157_SET07_55_RET_060E27B8, P157_SET07_55_TARGET_060E2AD4);
    c.r[5] = c.r[0];
    c.pr = P157_SET07_55_RET_060E27BE;
    c.r[4] = c.r[10];
    poll();
    call(c, P157_SET07_55_RET_060E27BE, P157_SET07_55_TARGET_060E2598);
    c.r[8] = m.ld32(c.r[10] + 4u) + c.r[0];
    if (m.ld32(c.r[14] + 76u) == 1u) {
        c.r[6] = 0u;
        c.r[5] = 0x7FFFFFFFu;
        c.pr = P157_SET07_55_RET_060E27D4;
        c.r[4] = c.r[14];
        poll();
        call(c, P157_SET07_55_RET_060E27D4, P157_SET07_55_TARGET_060E29C4);
        c.r[4] = (static_cast<int32_t>(c.r[0]) >= 0) ? c.r[0] : 0u;
        if (static_cast<int32_t>(c.r[4]) > 0) {
            c.r[3] = m.ld32(m.ld32(P157_SET07_55_ADDR_STATE_060E75B8) + 0xACu);
            if (static_cast<int32_t>(c.r[8]) < static_cast<int32_t>(c.r[3])) {
                c.r[4] -= (c.r[3] - c.r[8]);
            }
        }
    } else {
        c.r[4] = 0u;
    }
    if (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(m.ld32(c.r[11]))) {
        m.st32(c.r[14] + 88u, m.ld32(c.r[14] + 88u) + m.ld32(c.r[11]));
        c.r[3] = m.ld32(c.r[12]);
        if (m.ld32(c.r[14] + 84u) == m.ld32(c.r[14] + 88u)) {
            m.st32(c.r[9], 4u);
            m.st32(c.r[3] + 0xACu, m.ld32(c.r[3] + 0xB0u));
        } else {
            m.st32(c.r[9], 2u);
            m.st32(c.r[3] + 0xACu, c.r[8]);
        }
        c.r[0] = 0u;
    } else {
        m.st32(c.r[11], m.ld32(c.r[11]) - c.r[4]);
        m.st32(c.r[13] + 40u, c.r[8]);
        c.pr = P157_SET07_55_RET_060E285E;
        c.r[4] = c.r[13];
        poll();
        call(c, P157_SET07_55_RET_060E285E, P157_SET07_55_TARGET_060E2AD4);
        c.r[5] = m.ld32(c.r[11]) + c.r[0];
        c.pr = P157_SET07_55_RET_060E2866;
        c.r[4] = c.r[10];
        poll();
        call(c, P157_SET07_55_RET_060E2866, P157_SET07_55_TARGET_060E2598);
        m.st32(c.r[13] + 44u, c.r[0] + m.ld32(c.r[10] + 4u));
        c.r[4] = m.ld32(m.ld32(c.r[12]) + 0xACu);
        c.r[5] = m.ld32(c.r[13] + 40u);
        c.r[3] = m.ld32(m.ld32(c.r[12]) + 0xB0u);
        c.r[2] = m.ld32(c.r[13] + 44u);
        if (static_cast<int32_t>(c.r[4]) <= static_cast<int32_t>(c.r[5]) &&
            static_cast<int32_t>(c.r[5]) < static_cast<int32_t>(c.r[3]) &&
            static_cast<int32_t>(c.r[4]) < static_cast<int32_t>(c.r[2]) &&
            static_cast<int32_t>(c.r[2]) <= static_cast<int32_t>(c.r[3])) {
            m.st32(m.ld32(c.r[12]) + 0xACu, c.r[5]);
            m.st32(c.r[9], 1u);
            c.r[0] = 0u;
        } else {
            c.r[0] = 1u;
        }
    }
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060E0B90: accumulate rotation R4 in [0, 360deg) and project plane matrix at 0x060E60FC.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E0B90(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 12u;
    c.r[8] = 0u;
    c.r[11] = P157_SET07_55_ADDR_ANG_060E6F04;
    c.r[0] = m.ld32(P157_SET07_55_ADDR_SEL_060E5FB0);
    poll();
    if (c.r[0] == 1u || c.r[0] == 2u) {
        c.r[14] = (c.r[0] == 1u) ? 0u : 1u;
        const uint32_t off4 = (c.r[14] & 0xFFFFu) << 2;
        if (m.ld32(P157_SET07_55_ADDR_PTR2_060E6EE0 + off4) != 0u &&
            (m.ld32(P157_SET07_55_ADDR_PTR6_060E6EF4 + off4) != 0u ||
             m.ld32(P157_SET07_55_ADDR_FLAG_060E6F0C + off4) != 0u)) {
            m.st32(c.r[11] + off4, 0u);
        } else {
            uint32_t ang = m.ld32(c.r[11] + off4) + c.r[4];
            if (static_cast<int32_t>(ang) >= 0x01680000) ang -= 0x01680000u;
            if (static_cast<int32_t>(ang) < 0) ang += 0x01680000u;
            m.st32(c.r[11] + off4, ang);
            c.r[12] = P157_SET07_55_ADDR_PLANE_060E60FC + ((c.r[14] & 0xFFFFu) << 7);
            c.r[9] = off4;
            c.r[13] = c.r[11] + off4;
            c.r[10] = P157_SET07_55_TARGET_060E0D14;
            m.st32(c.r[15] + 4u, P157_SET07_55_ADDR_OX_060E75CC + off4);
            m.st32(c.r[15] + 8u, m.ld32(P157_SET07_55_ADDR_OX_060E75CC + off4));
            auto mul_fix = [&](uint32_t ret_pc, uint32_t lhs, uint32_t rhs) -> uint32_t {
                c.r[4] = lhs; c.r[5] = rhs; c.pr = ret_pc; poll(); call(c, ret_pc, c.r[10]); return c.r[0];
            };
            auto trig = [&](uint32_t ret_pc, uint32_t target) -> uint32_t {
                c.r[4] = m.ld32(c.r[13]); c.pr = ret_pc; poll(); call(c, ret_pc, target); return c.r[0];
            };
            uint32_t t0 = trig(P157_SET07_55_RET_060E0C62, P157_SET07_55_TARGET_060DF9E0);
            uint32_t ox = m.ld32(c.r[15] + 8u);
            uint32_t m0 = ox - mul_fix(P157_SET07_55_RET_060E0C68, t0, ox);
            m.st32(c.r[15] + 4u, P157_SET07_55_ADDR_OY_060E75D4 + off4);
            uint32_t oy = m.ld32(P157_SET07_55_ADDR_OY_060E75D4 + off4);
            uint32_t t1 = trig(P157_SET07_55_RET_060E0C7E, P157_SET07_55_TARGET_060DF944);
            m.st32(c.r[12], m0 - mul_fix(P157_SET07_55_RET_060E0C84, 0u - t1, oy));
            uint32_t ox2 = m.ld32(m.ld32(c.r[15] + 4u));
            uint32_t t2 = trig(P157_SET07_55_RET_060E0C9C, P157_SET07_55_TARGET_060DF944);
            uint32_t m2 = ox2 - mul_fix(P157_SET07_55_RET_060E0CA2, t2, ox2);
            uint32_t oy2 = m.ld32(P157_SET07_55_ADDR_OX_060E75CC + off4);
            uint32_t t3 = trig(P157_SET07_55_RET_060E0CB4, P157_SET07_55_TARGET_060DF9E0);
            m.st32(c.r[12] + 4u, m2 - mul_fix(P157_SET07_55_RET_060E0CBA, t3, oy2));
            m.st32(c.r[12] + 8u, 0u);
            m.st32(c.r[12] + 12u, 0u - trig(P157_SET07_55_RET_060E0CC8, P157_SET07_55_TARGET_060DF944));
            m.st32(c.r[12] + 16u, trig(P157_SET07_55_RET_060E0CD2, P157_SET07_55_TARGET_060DF9E0));
            m.st32(c.r[12] + 20u, trig(P157_SET07_55_RET_060E0CDA, P157_SET07_55_TARGET_060DF9E0));
            m.st32(c.r[12] + 24u, trig(P157_SET07_55_RET_060E0CE2, P157_SET07_55_TARGET_060DF944));
        }
    }
    c.r[15] += 12u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060E0A1C: rotate 2D basis vectors in 0x060E75DC by R4 and update 0x060E60FC plane fields.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E0A1C(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 36u;
    m.st32(c.r[15], c.r[4]);
    c.r[0] = m.ld32(P157_SET07_55_ADDR_SEL_060E5FB0);
    poll();
    if (c.r[0] == 1u || c.r[0] == 2u) {
        c.r[10] = (c.r[0] == 1u) ? 0u : 1u;
        c.pr = P157_SET07_55_RET_060E0A5E; c.r[4] = m.ld32(c.r[15]); poll(); call(c, P157_SET07_55_RET_060E0A5E, P157_SET07_55_TARGET_060DF944);
        c.r[13] = c.r[0];
        c.pr = P157_SET07_55_RET_060E0A66; c.r[4] = m.ld32(c.r[15]); poll(); call(c, P157_SET07_55_RET_060E0A66, P157_SET07_55_TARGET_060DF9E0);
        c.r[11] = c.r[0];
        c.r[12] = P157_SET07_55_ADDR_BASIS_060E75DC + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>((c.r[10] & 0xFFu) * 36u)));
        c.r[9] = m.ld32(c.r[12]);
        c.r[8] = c.r[12] + 4u;
        const uint32_t b4 = m.ld32(c.r[8]);
        const uint32_t b12 = m.ld32(c.r[12] + 12u);
        const uint32_t b16 = m.ld32(c.r[12] + 16u);
        const uint32_t b24 = m.ld32(c.r[12] + 24u);
        const uint32_t b28 = m.ld32(c.r[12] + 28u);
        auto mul_fix = [&](uint32_t ret_pc, uint32_t a, uint32_t b) -> uint32_t {
            c.r[4] = a; c.r[5] = b; c.pr = ret_pc; poll(); call(c, ret_pc, P157_SET07_55_TARGET_060E0D14); return c.r[0];
        };
        m.st32(c.r[12], mul_fix(P157_SET07_55_RET_060E0AB6, c.r[9], c.r[11]) + mul_fix(P157_SET07_55_RET_060E0ABE, b4, c.r[13]));
        m.st32(c.r[8], (0u - mul_fix(P157_SET07_55_RET_060E0ACA, c.r[9], c.r[13])) + mul_fix(P157_SET07_55_RET_060E0AD4, b4, c.r[11]));
        m.st32(c.r[12] + 12u, mul_fix(P157_SET07_55_RET_060E0AE4, b12, c.r[11]) + mul_fix(P157_SET07_55_RET_060E0AEC, b16, c.r[13]));
        m.st32(c.r[12] + 16u, (0u - mul_fix(P157_SET07_55_RET_060E0AFE, b12, c.r[13])) + mul_fix(P157_SET07_55_RET_060E0B08, b16, c.r[11]));
        m.st32(c.r[12] + 24u, mul_fix(P157_SET07_55_RET_060E0B1A, b24, c.r[11]) + mul_fix(P157_SET07_55_RET_060E0B22, b28, c.r[13]));
        m.st32(c.r[12] + 28u, (0u - mul_fix(P157_SET07_55_RET_060E0B34, b24, c.r[13])) + mul_fix(P157_SET07_55_RET_060E0B3E, b28, c.r[11]));
        c.r[4] = P157_SET07_55_ADDR_PLANE_060E60FC + ((c.r[10] & 0xFFFFu) << 7);
        m.st32(c.r[4] + 28u, m.ld32(c.r[12]));
        m.st32(c.r[4] + 32u, m.ld32(c.r[8]));
        m.st32(c.r[4] + 40u, m.ld32(c.r[12] + 12u));
        m.st32(c.r[4] + 44u, m.ld32(c.r[12] + 16u));
    }
    c.r[15] += 36u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::game::set07
