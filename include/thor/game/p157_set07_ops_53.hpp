#pragma once
/**
 * @file p157_set07_ops_53.hpp
 * @brief Mechanical SH-2 AOT implementations for SET07 packet-53 entries.
 * Scope: 0x060E1C38, 0x060DB464, 0x060E2118, 0x060D8E58 (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_53.hpp"

namespace thor::game::set07 {

/// @brief 0x060E1C38: initialize buffer/ring descriptor, call setup helpers, and store ring globals at 0x060E7630.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E1C38(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[0] = 0x60u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = 0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[12] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[10] = c.r[6];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[8] = 1u;
    c.r[15] -= 4u; m.st32(c.r[15], c.macl);
    c.r[15] -= 60u;
    m.st32(c.r[15], c.r[7]);
    c.r[9] = m.ld32(c.r[0] + c.r[15]);
    c.r[11] = m.ld32(0x64u + c.r[15]);
    {
        c.pr = P157_SET07_53_RET_060E1C66;
        c.r[4] = c.r[13];
        poll();
        call(c, P157_SET07_53_RET_060E1C66, P157_SET07_53_TARGET_060E5E9E);
    }
    m.st32(c.r[15] + 48u, c.r[14]);
    m.st32(c.r[15] + 52u, c.r[8]);
    m.st32(c.r[15] + 56u, 15u);
    {
        c.pr = P157_SET07_53_RET_060E1C76;
        c.r[4] = c.r[15] + 48u;
        poll();
        call(c, P157_SET07_53_RET_060E1C76, P157_SET07_53_TARGET_060E5D50);
    }
    c.r[3] = c.r[11] >> 2;
    m.st32(c.r[15] + 8u, m.ld32(c.r[15]));
    m.st32(c.r[15] + 12u, c.r[12]);
    m.st32(c.r[15] + 4u, c.r[3]);
    m.st32(c.r[15] + 16u, c.r[3]);
    auto sign_code = [](int32_t v) -> uint32_t {
        if (v > 0) return 1u;
        return (v >= 0) ? 0u : 2u;
    };
    m.st32(c.r[15] + 20u, sign_code(static_cast<int32_t>(c.r[10])));
    m.st32(c.r[15] + 24u, sign_code(static_cast<int32_t>(c.r[9])));
    c.r[5] = c.r[13];
    c.r[4] = c.r[15];
    c.r[3] = 0x800u;
    m.st32(c.r[15] + 28u, c.r[3]);
    m.st32(c.r[15] + 32u, c.r[3] >> 2);
    m.st32(c.r[15] + 36u, c.r[14]);
    m.st32(c.r[15] + 44u, 0x2FFu);
    {
        c.pr = P157_SET07_53_RET_060E1CD2;
        c.r[4] += 8u;
        poll();
        call(c, P157_SET07_53_RET_060E1CD2, P157_SET07_53_TARGET_060E5D98);
    }
    {
        c.pr = P157_SET07_53_RET_060E1CD8;
        c.r[4] = c.r[13];
        poll();
        call(c, P157_SET07_53_RET_060E1CD8, P157_SET07_53_TARGET_060E5E8C);
    }
    c.r[4] = m.ld32(c.r[15] + 4u);
    c.r[5] = c.r[11];
    c.r[3] = P157_SET07_53_ADDR_RING_060E7630;
    c.macl = c.r[10] * c.r[4];
    c.r[2] = 3u & c.r[11];
    c.r[10] = c.macl;
    m.st32(c.r[3], c.r[2]);
    c.r[10] = (c.r[10] << 2) + c.r[12];
    c.macl = c.r[9] * c.r[4];
    c.r[9] = c.macl;
    m.st32(c.r[3] + 8u, c.r[10]);
    c.r[9] = (c.r[9] << 2) + m.ld32(c.r[15]);
    m.st32(c.r[3] + 4u, c.r[9]);
    {
        c.pr = P157_SET07_53_RET_060E1D02;
        c.r[4] = c.r[12];
        poll();
        call(c, P157_SET07_53_RET_060E1D02, P157_SET07_53_TARGET_060E4758);
    }
    c.r[15] += 60u;
    c.macl = m.ld32(c.r[15]); c.r[15] += 4u;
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

/// @brief 0x060DB464: write plane coordinates/offsets by *0x060E5FB0 bit and tail-jump 0x060DFD54 if active.
template <class Context, class Memory, class TailFn, class PollFn>
inline void op_060DB464(Context& c, Memory& m, TailFn&& tail_jmp, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = P157_SET07_53_ADDR_FLAG_060E6F0C;
    c.r[7] = P157_SET07_53_ADDR_BASE0_060E608C;
    c.r[0] = m.ld32(P157_SET07_53_ADDR_SEL_060E5FB0);
    bool did_tail = false;
    auto handle_plane = [&](uint32_t base, uint32_t ptr_a, uint32_t ptr_b, uint32_t ptr_c, uint32_t flag_off) {
        m.st32(base + 68u, c.r[4]);
        m.st32(base + 72u, c.r[5]);
        const bool active = (m.ld32(ptr_a) != 0u) && (m.ld32(ptr_b) == 0u || m.ld32(ptr_c) == 0u);
        m.st32(c.r[14] + flag_off, active ? c.r[6] : 0u);
        if (m.ld32(c.r[14] + flag_off) != 0u) {
            c.r[6] = 0u; c.r[5] = 0u; c.r[4] = 0u;
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            tail_jmp(c, P157_SET07_53_TARGET_060DFD54);
            did_tail = true;
        }
    };
    if (c.r[0] == 1u) {
        poll();
        handle_plane(P157_SET07_53_ADDR_BASE1_060E60FC, P157_SET07_53_ADDR_PTR0_060E6ED8,
                     P157_SET07_53_ADDR_PTR2_060E6EE0, P157_SET07_53_ADDR_PTR4_060E6F04, 0u);
    } else if (c.r[0] == 2u) {
        poll();
        handle_plane(P157_SET07_53_ADDR_BASE2_060E617C, P157_SET07_53_ADDR_PTR1_060E6EDC,
                     P157_SET07_53_ADDR_PTR3_060E6EE4, P157_SET07_53_ADDR_PTR5_060E6F08, 4u);
    } else if (c.r[0] == 4u) {
        poll();
        m.st32(c.r[7], c.r[4]);
        m.st32(c.r[7] + 4u, c.r[5]);
    } else if (c.r[0] == 8u) {
        poll();
        m.st32(c.r[7] + 16u, c.r[4]);
        m.st32(c.r[7] + 20u, c.r[5]);
    } else if (c.r[0] == 16u) {
        poll();
        m.st16(c.r[7] + 32u, (c.r[4] >> 16) & 0xFFFFu);
        m.st16(c.r[7] + 34u, (c.r[5] >> 16) & 0xFFFFu);
    } else if (c.r[0] == 32u) {
        poll();
        m.st16(c.r[7] + 36u, (c.r[4] >> 16) & 0xFFFFu);
        m.st16(c.r[7] + 38u, (c.r[5] >> 16) & 0xFFFFu);
    }
    if (!did_tail) {
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.pc = c.pr;
    }
}

/// @brief 0x060E2118: build stream descriptor at R4 from R5/R6 and open via 0x060E28C0.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E2118(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[12] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[9] = 0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[8] = c.r[6];
    c.r[15] -= 4u; m.st32(c.r[15], c.macl);
    c.r[10] = 0x800u;
    c.r[14] = c.r[4];
    bool ok = true;
    if (c.r[13] == 0u) {
        m.st32(c.r[14], c.r[8]);
        c.r[5] = c.r[14] + 4u;
        c.pr = P157_SET07_53_RET_060E2146;
        c.r[4] = c.r[8];
        poll();
        call(c, P157_SET07_53_RET_060E2146, P157_SET07_53_TARGET_060E3884);
        if (c.r[0] != 0u) {
            c.r[0] = 0u;
            ok = false;
        } else {
            c.r[11] = m.ld32(c.r[14] + 8u);
        }
    } else {
        const uint32_t b11 = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[13] + 11u))) & 0xFFu;
        c.r[11] = m.ld32(c.r[13] + 4u);
        if ((b11 & 0x80u) != 0u) {
            c.r[1] = 0x7FFu + c.r[11];
            c.pr = P157_SET07_53_RET_060E2166;
            c.r[0] = c.r[10];
            poll();
            call(c, P157_SET07_53_RET_060E2166, P157_SET07_53_TARGET_060D92B8);
            c.macl = c.r[0] * c.r[10];
            c.r[11] = c.macl;
        }
        m.st32(c.r[14], c.r[8]);
        m.st32(c.r[14] + 4u, m.ld32(c.r[13]));
        m.st32(c.r[14] + 8u, c.r[11]);
        for (uint32_t i = 0u; i < 4u; ++i) {
            m.st8(c.r[14] + 12u + i, m.ld8(c.r[13] + 8u + i));
        }
    }
    if (ok) {
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[13] + 11u))) & 0xFFu;
        c.pr = P157_SET07_53_RET_060E218C;
        poll();
        call(c, P157_SET07_53_RET_060E218C, P157_SET07_53_TARGET_060E26B4);
        m.st32(c.r[14] + 16u, c.r[0]);
        m.st32(c.r[14] + 20u, (0x7FFu + c.r[11]) >> 11);
        if (m.ld32(c.r[14] + 16u) == 0u) {
            m.st32(c.r[14] + 24u, c.r[9]);
        } else {
            c.r[1] = c.r[11];
            c.pr = P157_SET07_53_RET_060E21AC;
            c.r[0] = c.r[10];
            poll();
            call(c, P157_SET07_53_RET_060E21AC, P157_SET07_53_TARGET_060D9674);
            c.r[1] = c.r[10] - c.r[0];
            c.pr = P157_SET07_53_RET_060E21B6;
            c.r[0] = c.r[10];
            poll();
            call(c, P157_SET07_53_RET_060E21B6, P157_SET07_53_TARGET_060D9674);
            m.st32(c.r[14] + 24u, c.r[0]);
        }
        c.pr = P157_SET07_53_RET_060E21BE;
        c.r[4] = c.r[12];
        poll();
        call(c, P157_SET07_53_RET_060E21BE, P157_SET07_53_TARGET_060E28C0);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
        } else {
            m.st32(c.r[12] + 76u, c.r[9]);
            m.st32(c.r[12] + 80u, c.r[9]);
            m.st32(c.r[12] + 88u, c.r[9]);
            m.st32(c.r[12] + 84u, c.r[9]);
            m.st32(c.r[12] + 92u, 0x7FFFFFFFu);
            c.r[0] = 1u;
        }
    }
    c.macl = m.ld32(c.r[15]); c.r[15] += 4u;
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

/// @brief 0x060D8E58: format low 16 bits of R4 as 4 uppercase ASCII hex digits at 0x060E5F66 and draw via 0x060D8C20.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060D8E58(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[7] = c.r[4] & 0xFFFFu;
    c.r[5] = P157_SET07_53_ADDR_HEX_060E5F66;
    c.r[15] -= 8u;
    auto emit_nib = [&](uint32_t nib) {
        const uint8_t ch = static_cast<uint8_t>(nib + ((nib >= 10u) ? 55u : 48u));
        m.st8(c.r[5], ch);
        c.r[5] += 1u;
    };
    emit_nib((c.r[7] >> 12) & 0xFu);
    emit_nib((c.r[7] >> 8) & 0xFu);
    emit_nib((c.r[7] >> 4) & 0xFu);
    emit_nib(c.r[4] & 0xFu);
    m.st8(c.r[5], 0u);
    c.r[6] = 0xFFFFu;
    c.r[7] = 7u;
    c.r[4] = P157_SET07_53_ADDR_HEX_060E5F66;
    c.r[2] = 0u;
    c.r[3] = 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    {
        c.pr = P157_SET07_53_RET_060D8F26;
        c.r[5] = c.r[6];
        poll();
        call(c, P157_SET07_53_RET_060D8F26, P157_SET07_53_TARGET_060D8C20);
    }
    c.r[15] += 12u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::game::set07
