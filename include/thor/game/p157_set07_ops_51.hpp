#pragma once
/**
 * @file p157_set07_ops_51.hpp
 * @brief Mechanical SH-2 AOT implementations for SET07 packet-51 entries.
 * Scope: 0x060DB7E8, 0x060E25E2, 0x060E1E5E, 0x060E2BF0 (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_51.hpp"

namespace thor::game::set07 {

/// @brief 0x060DB7E8: copy up to 8 WRAM source blocks to guest destinations via 0x060DB968.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DB7E8(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[13] = P157_SET07_51_ADDR_FLAG_060E6ED4;
    if ((static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13]))) & 0xFFFFu) != 0u &&
        m.ld32(P157_SET07_51_ADDR_PTR0_060E6ED8) != 0u) {
        c.r[6] = m.ld32(P157_SET07_51_ADDR_LEN0_060E6ECC);
        c.r[5] = P157_SET07_51_ADDR_SRC6_060E61FC;
        c.r[4] = P157_SET07_51_ADDR_PTR0_060E6ED8;
        c.t = c.r[6] >> 31;
        c.r[6] <<= 1;
        c.pr = P157_SET07_51_RET_060DB80E;
        c.r[4] = m.ld32(c.r[4]);
        poll();
        call(c, P157_SET07_51_RET_060DB80E, P157_SET07_51_TARGET_060DB968);
        c.r[2] = 0u;
        m.st16(c.r[13], c.r[2]);
    }
    if ((static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 2u))) & 0xFFFFu) != 0u &&
        m.ld32(P157_SET07_51_ADDR_PTR1_060E6EDC) != 0u) {
        c.r[6] = m.ld32(P157_SET07_51_ADDR_LEN1_060E6ED0);
        c.r[5] = P157_SET07_51_ADDR_SRC7_060E6864;
        c.r[4] = P157_SET07_51_ADDR_PTR1_060E6EDC;
        c.t = c.r[6] >> 31;
        c.r[6] <<= 1;
        c.pr = P157_SET07_51_RET_060DB830;
        c.r[4] = m.ld32(c.r[4]);
        poll();
        call(c, P157_SET07_51_RET_060DB830, P157_SET07_51_TARGET_060DB968);
        c.r[2] = 0u;
        c.r[0] = c.r[2];
        m.st16(c.r[13] + 2u, c.r[0]);
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(P157_SET07_51_ADDR_MODE_060E5FBA))) & 0xFFFFu;
    if (c.r[0] == 1u) {
        poll();
        c.r[6] = 0x80u;
        c.r[5] = P157_SET07_51_ADDR_SRC5_060E60FC;
        c.r[4] = m.ld32(P157_SET07_51_ADDR_PTR2_060E6EF0);
        c.pr = P157_SET07_51_RET_060DB856;
        poll();
        call(c, P157_SET07_51_RET_060DB856, P157_SET07_51_TARGET_060DB968);
    } else if (c.r[0] == 2u) {
        poll();
        c.r[6] = 0x100u;
        c.r[5] = P157_SET07_51_ADDR_SRC5_060E60FC;
        c.r[4] = m.ld32(P157_SET07_51_ADDR_PTR2_060E6EF0);
        c.pr = P157_SET07_51_RET_060DB848;
        poll();
        call(c, P157_SET07_51_RET_060DB848, P157_SET07_51_TARGET_060DB968);
    }
    c.r[14] = P157_SET07_51_ADDR_DST0_060E6018;
    auto copy_seg = [&](uint32_t len, uint32_t src, uint32_t off, uint32_t ret_pc) {
        c.r[6] = len;
        c.r[5] = src;
        c.r[4] = m.ld32(c.r[14]) + off;
        c.pr = ret_pc;
        poll();
        call(c, ret_pc, P157_SET07_51_TARGET_060DB968);
    };
    copy_seg(0x28u, P157_SET07_51_ADDR_SRC0_060E601C, 0u, P157_SET07_51_RET_060DB89A);
    copy_seg(0x48u, P157_SET07_51_ADDR_SRC1_060E6044, 40u, P157_SET07_51_RET_060DB8A4);
    copy_seg(0x40u, P157_SET07_51_ADDR_SRC2_060E608C, 112u, P157_SET07_51_RET_060DB8AE);
    copy_seg(0x10u, P157_SET07_51_ADDR_SRC3_060E60CC, 0xB0u, P157_SET07_51_RET_060DB8BA);
    copy_seg(0x20u, P157_SET07_51_ADDR_SRC4_060E60DC, 0xC0u, P157_SET07_51_RET_060DB8C6);
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060E25E2: poll status via 0x060E3548, store optional R5/R4 out-params, and map status nibble.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E25E2(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 20u;
    m.st32(c.r[15], c.r[4]);
    m.st32(c.r[15] + 4u, c.r[5]);
    c.r[4] = c.r[15];
    c.r[3] = P157_SET07_51_TARGET_060E3548;
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_51_RET_060E25F2;
        c.r[4] += 8u;
        poll();
        call(c, P157_SET07_51_RET_060E25F2, x);
    }
    c.r[4] = c.r[0];
    if (m.ld32(c.r[15] + 4u) != 0u) {
        m.st16(m.ld32(c.r[15] + 4u), c.r[4]);
    }
    if (m.ld32(c.r[15]) != 0u) {
        m.st32(m.ld32(c.r[15]), m.ld32(c.r[15] + 16u));
    }
    c.r[0] = c.r[4] & 0xFFFFu;
    if ((c.r[0] & 0x20u) != 0u) {
        c.r[0] = 3u;
    } else {
        c.r[0] = (static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 8u))) & 0xFFu) & 0xFu;
        poll(); // Switch dispatch branch at 0x060E267C..0x060E26A8.
        switch (c.r[0]) {
            case 0u: c.r[0] = 2u; break;
            case 1u:
            case 2u: c.r[0] = 0u; break;
            case 3u:
            case 8u: c.r[0] = 1u; break;
            case 4u: c.r[0] = 2u; break;
            case 5u: c.r[0] = 1u; break;
            case 6u: c.r[0] = 3u; break;
            case 7u: c.r[0] = 4u; break;
            case 10u: c.r[0] = 6u; break;
            default: c.r[0] = 5u; break;
        }
    }
    c.r[15] += 20u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060E1E5E: handle mode-4 size query or address-range-classified vtable transfer via 0x060E5F24.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E1E5E(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[14] += 108u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; m.st32(c.r[15], c.macl);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[4]);
    c.r[13] = m.ld32(c.r[14] + 12u);
    c.r[4] = m.ld32(c.r[14] + 56u);
    c.r[0] = c.r[4];
    c.r[12] = m.ld32(c.r[14] + 16u);
    if (c.r[0] == 4u) {
        c.r[2] = m.ld32(c.r[14] + 40u);
        c.r[5] = m.ld32(c.r[13] + 12u);
        {
            const uint32_t x = c.r[2];
            c.pr = P157_SET07_51_RET_060E1E84;
            c.r[4] = m.ld32(c.r[14] + 36u);
            poll();
            call(c, P157_SET07_51_RET_060E1E84, x);
        }
        c.r[4] = c.r[0];
        if (static_cast<int32_t>(c.r[4]) >= 0) {
            m.st32(c.r[13] + 12u, c.r[4]);
            m.st32(c.r[12] + 12u, c.r[4]);
            c.r[2] = m.ld32(c.r[14] + 44u);
            c.macl = c.r[4] * c.r[2];
            c.r[4] = c.macl;
            m.st32(c.r[13] + 8u, c.r[4]);
            m.st32(c.r[12] + 8u, c.r[4]);
            m.st32(c.r[14] + 32u, c.r[4]);
            c.r[0] = 1u;
        } else {
            m.st32(c.r[13] + 8u, c.r[4]);
            c.r[0] = 0u;
        }
    } else {
        bool ok = true;
        if (m.ld32(c.r[14] + 32u) == 0u) {
            c.r[5] = m.ld32(c.r[15]) + 12u;
            c.r[3] = P157_SET07_51_TARGET_060E1734;
            c.pr = P157_SET07_51_RET_060E1EB2;
            c.r[4] = c.r[13];
            poll();
            call(c, P157_SET07_51_RET_060E1EB2, c.r[3]);
            if (c.r[0] == 0u) {
                ok = false;
            }
        }
        if (!ok) {
            c.r[0] = 0u;
        } else {
            c.r[7] = m.ld32(c.r[13] + 4u);
            c.r[6] = m.ld32(c.r[14] + 32u);
            c.r[3] = m.ld32(c.r[13]);
            c.r[5] = m.ld32(c.r[12] + 4u);
            c.r[4] = m.ld32(c.r[12]);
            c.macl = c.r[7] * c.r[6];
            c.r[13] = 0x0FFFFFFFu;
            c.r[6] = c.macl + c.r[3];
            c.r[13] &= c.r[4];
            c.r[12] = m.ld32(c.r[12] + 8u);
            if ((c.r[13] >= 0x00200000u && c.r[13] < 0x00300000u) ||
                (c.r[13] >= 0x02000000u && c.r[13] < 0x05900000u)) {
                c.r[13] = 3u;
            } else {
                c.r[13] = m.ld32(c.r[14] + 56u);
            }
            c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[13])));
            c.r[3] = P157_SET07_51_ADDR_VTBL_060E5F24;
            c.r[2] = c.r[13] << 3;
            c.r[13] = (c.r[13] << 2) + c.r[2];
            c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[13]))) + c.r[3];
            c.r[2] = m.ld32(c.r[13] + 4u);
            {
                const uint32_t x = c.r[2];
                c.pr = P157_SET07_51_RET_060E1F28;
                c.r[15] -= 4u;
                m.st32(c.r[15], c.r[12]);
                poll();
                call(c, P157_SET07_51_RET_060E1F28, x);
            }
            c.r[15] += 4u;
            m.st32(c.r[14] + 32u, m.ld32(c.r[14] + 32u) + c.r[12]);
            c.r[0] = 1u;
        }
    }
    c.r[15] += 4u;
    c.macl = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060E2BF0: allocate secondary stream slot at *0x060E75B8+0x438 and initialize via 0x060DDE54.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E2BF0(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[13] = 0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 28u;
    m.st32(c.r[15] + 20u, c.r[4]);
    m.st32(c.r[15] + 24u, c.r[5]);
    c.r[12] = m.ld32(c.r[15] + 20u);
    c.r[14] = m.ld32(P157_SET07_51_ADDR_STATE_060E75B8) + 0x438u;
    if (m.ld32(c.r[14] + 16u) != 0u) {
        c.r[0] = 0u;
    } else {
        c.r[12] += 28u;
        c.r[3] = c.r[15] + 4u;
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[3]);
        c.r[7] = c.r[15] + 4u;
        c.r[6] = m.ld32(c.r[15] + 28u);
        c.r[5] = m.ld32(c.r[12] + 36u);
        c.r[3] = P157_SET07_51_TARGET_060E33C6;
        c.pr = P157_SET07_51_RET_060E2C2A;
        c.r[4] = m.ld32(c.r[12] + 4u);
        poll();
        call(c, P157_SET07_51_RET_060E2C2A, c.r[3]);
        c.r[15] += 4u;
        if (c.r[0] != 0u) {
            c.r[0] = 0u;
        } else {
            c.pr = P157_SET07_51_RET_060E2C3A;
            poll();
            call(c, P157_SET07_51_RET_060E2C3A, P157_SET07_51_TARGET_060E3B52);
            if (c.r[0] != 0u || static_cast<int32_t>(m.ld32(c.r[15] + 4u)) <= 0) {
                c.r[0] = 0u;
            } else {
                c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
                c.r[6] = c.r[13];
                c.r[5] = c.r[13];
                c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
                c.r[2] = c.r[15] + 16u;
                c.r[15] -= 4u; m.st32(c.r[15], c.r[2]);
                c.r[3] = c.r[15] + 28u;
                c.r[15] -= 4u; m.st32(c.r[15], c.r[3]);
                c.r[7] = c.r[15] + 28u;
                c.r[3] = P157_SET07_51_TARGET_060E2240;
                c.pr = P157_SET07_51_RET_060E2C7A;
                c.r[4] = m.ld32(c.r[15] + 36u);
                poll();
                call(c, P157_SET07_51_RET_060E2C7A, c.r[3]);
                c.r[15] += 16u;
                c.pr = P157_SET07_51_RET_060E2C80;
                c.r[4] = c.r[12];
                poll();
                call(c, P157_SET07_51_RET_060E2C80, P157_SET07_51_TARGET_060E2AD4);
                c.r[2] = m.ld32(c.r[15]);
                c.r[3] = m.ld32(c.r[15] + 16u);
                c.r[0] += c.r[2];
                if (static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[3]) &&
                    m.ld32(c.r[15] + 8u) != 0u && static_cast<int32_t>(m.ld32(c.r[15])) > 0) {
                    c.r[2] = m.ld32(c.r[15] + 12u) - m.ld32(c.r[15] + 8u);
                    m.st32(c.r[15] + 4u, m.ld32(c.r[15] + 4u) - c.r[2]);
                }
                c.pr = P157_SET07_51_RET_060E2CA8;
                poll();
                call(c, P157_SET07_51_RET_060E2CA8, P157_SET07_51_TARGET_060DDE54);
                m.st32(c.r[14], c.r[0]);
                m.st32(c.r[14] + 4u, c.r[13]);
                m.st32(c.r[14] + 8u, m.ld32(c.r[15] + 4u));
                m.st32(c.r[14] + 12u, m.ld32(c.r[15]));
                m.st32(c.r[14] + 16u, 1u);
                c.r[0] = c.r[14];
            }
        }
    }
    c.r[15] += 28u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::game::set07
