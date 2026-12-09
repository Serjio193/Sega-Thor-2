#pragma once
/**
 * @file p157_set07_ops_50.hpp
 * @brief Mechanical SH-2 AOT implementations for SET07 packet-50 entries.
 * Scope: 0x060E29C4, 0x060DDCC8, 0x060E109E, 0x060DD2C4 (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_50.hpp"

namespace thor::game::set07 {

/// @brief 0x060E29C4: read stream chunk into R4/R5/R6 and optionally adjust *R13 remaining count.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E29C4(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[6];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 24u;
    m.st32(c.r[15] + 16u, c.r[4]);
    m.st32(c.r[15] + 20u, c.r[5]);
    c.r[14] = m.ld32(c.r[15] + 16u) + 28u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[6]);
    c.r[7] = c.r[15];
    c.r[6] = m.ld32(c.r[15] + 24u);
    c.r[5] = m.ld32(c.r[14] + 36u);
    c.r[3] = P157_SET07_50_TARGET_060E33C6;
    c.r[7] += 4u;
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_50_RET_060E29E8;
        c.r[4] = m.ld32(c.r[14] + 4u);
        poll();
        call(c, P157_SET07_50_RET_060E29E8, x);
    }
    c.r[4] = c.r[0];
    c.t = (c.r[4] == 0u);
    c.r[15] += 4u;
    if (!c.t) {
        c.r[0] = 0u;
    } else {
        c.r[3] = P157_SET07_50_TARGET_060E3B52;
        c.pr = P157_SET07_50_RET_060E2A12;
        poll();
        call(c, P157_SET07_50_RET_060E2A12, c.r[3]);
        if (c.r[0] != 0u) {
            c.r[0] = 0u;
        } else {
            if (c.r[13] != 0u) {
                c.r[12] = 0u;
                c.r[6] = c.r[12];
                c.r[5] = c.r[12];
                c.r[15] -= 4u;
                m.st32(c.r[15], c.r[12]);
                c.r[15] -= 4u;
                m.st32(c.r[15], c.r[12]);
                c.r[3] = c.r[15] + 12u;
                c.r[15] -= 4u;
                m.st32(c.r[15], c.r[3]);
                c.r[2] = c.r[15] + 24u;
                c.r[15] -= 4u;
                m.st32(c.r[15], c.r[2]);
                c.r[7] = c.r[15] + 24u;
                c.r[3] = P157_SET07_50_TARGET_060E2240;
                {
                    const uint32_t x = c.r[3];
                    c.pr = P157_SET07_50_RET_060E2A3E;
                    c.r[4] = m.ld32(c.r[15] + 32u);
                    poll();
                    call(c, P157_SET07_50_RET_060E2A3E, x);
                }
                c.r[15] += 16u;
                {
                    c.pr = P157_SET07_50_RET_060E2A44;
                    c.r[4] = c.r[14];
                    poll();
                    call(c, P157_SET07_50_RET_060E2A44, P157_SET07_50_TARGET_060E2AD4);
                }
                c.r[2] = m.ld32(c.r[15]);
                c.r[3] = m.ld32(c.r[15] + 12u);
                c.r[0] += c.r[2];
                c.t = static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[3]);
                if (c.t && m.ld32(c.r[15] + 4u) != 0u && static_cast<int32_t>(m.ld32(c.r[15])) > 0) {
                    c.r[2] = m.ld32(c.r[15] + 8u) - m.ld32(c.r[15] + 4u);
                    c.r[1] = m.ld32(c.r[13]) - c.r[2];
                    m.st32(c.r[13], c.r[1]);
                }
            }
            c.r[0] = m.ld32(c.r[15]);
        }
    }
    c.r[15] += 24u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060DDCC8: populate an 8-byte stack command packet, optionally delay-spin, and submit via 0x060E0DA2.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DDCC8(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 28u;
    m.st32(c.r[15] + 4u, c.r[4]);
    m.st32(c.r[15] + 12u, c.r[5]);
    c.r[4] = c.r[15];
    m.st32(c.r[15] + 16u, c.r[6]);
    m.st32(c.r[15] + 8u, c.r[7]);
    c.r[3] = P157_SET07_50_TARGET_060E0D8C;
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_50_RET_060DDCDE;
        c.r[4] += 20u;
        poll();
        call(c, P157_SET07_50_RET_060DDCDE, x);
    }
    m.st8(c.r[15] + 20u, 4u);
    m.st8(c.r[15] + 21u, m.ld32(c.r[15] + 4u) & 0xFFu);
    m.st16(c.r[15] + 22u, m.ld32(c.r[15] + 12u) & 0xFFFFu);
    m.st8(c.r[15] + 26u, m.ld32(c.r[15] + 16u) & 0xFFu);
    m.st8(c.r[15] + 27u, m.ld32(c.r[15] + 8u) & 0xFFu);
    c.r[0] = m.ld32(c.r[15] + 4u) & 0x81u;
    if (c.r[0] == 1u) {
        c.r[2] = 0x2904u;
        for (;;) {
            m.st32(c.r[15], c.r[2]);
            c.r[3] = m.ld32(c.r[15]);
            if (static_cast<int32_t>(c.r[3]) <= 0) {
                break;
            }
            poll();
            c.r[2] = m.ld32(c.r[15]) - 1u;
        }
        c.r[3] = P157_SET07_50_TARGET_060DDE9A;
        c.pr = P157_SET07_50_RET_060DDD32;
        c.r[4] = 0x41u;
        poll();
        call(c, P157_SET07_50_RET_060DDD32, c.r[3]);
        c.r[5] = c.r[15] + 20u;
        c.r[3] = P157_SET07_50_TARGET_060E0DA2;
        c.pr = P157_SET07_50_RET_060DDD3C;
        c.r[4] = 0x40u;
        poll();
        call(c, P157_SET07_50_RET_060DDD3C, c.r[3]);
        c.r[14] = c.r[0];
        if (c.r[14] == 0u) {
            c.r[3] = P157_SET07_50_TARGET_060DDE88;
            c.pr = P157_SET07_50_RET_060DDD48;
            poll();
            call(c, P157_SET07_50_RET_060DDD48, c.r[3]);
        }
    } else {
        c.r[5] = c.r[15] + 20u;
        c.r[3] = P157_SET07_50_TARGET_060E0DA2;
        c.pr = P157_SET07_50_RET_060DDD56;
        c.r[4] = 0u;
        poll();
        call(c, P157_SET07_50_RET_060DDD56, c.r[3]);
        c.r[14] = c.r[0];
    }
    c.r[0] = c.r[14];
    c.r[15] += 28u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060E109E: enumerate up to R6 directory entries from stream R4 into 24-byte records at R5.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E109E(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[5] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[12] = 2u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[11] = c.r[6];
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 52u;
    c.r[10] = P157_SET07_50_TARGET_060D9B10;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 32u;
    c.pr = P157_SET07_50_RET_060E10BE;
    poll();
    call(c, P157_SET07_50_RET_060E10BE, P157_SET07_50_TARGET_060E1144);
    c.r[13] = 0u;
    bool early_err = false;
    while (static_cast<int32_t>(c.r[11]) > 0) {
        poll(); // Taken bt at 0x060E1128.
        c.r[5] = c.r[15] + 4u;
        c.r[4] = c.r[15] + 32u;
        c.pr = P157_SET07_50_RET_060E10D2;
        poll();
        call(c, P157_SET07_50_RET_060E10D2, P157_SET07_50_TARGET_060E1398);
        c.r[4] = c.r[0];
        if (c.r[4] != 0u) {
            c.r[0] = c.r[4];
            early_err = true;
            break;
        }
        c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 12u))) & 0xFFu;
        if (c.r[2] == 0u) {
            break;
        }
        bool do_copy = true;
        if (static_cast<int32_t>(c.r[13]) > static_cast<int32_t>(c.r[12])) {
            c.r[6] = 12u;
            c.r[5] = c.r[15] + 16u;
            c.r[4] = c.r[14] - 12u;
            c.r[3] = P157_SET07_50_TARGET_060D9AD0;
            c.pr = P157_SET07_50_RET_060E1102;
            poll();
            call(c, P157_SET07_50_RET_060E1102, c.r[3]);
            if (c.r[0] == 0u) {
                do_copy = false;
            }
        }
        if (do_copy) {
            c.r[5] = c.r[15] + 4u;
            c.r[4] = c.r[14];
            c.pr = P157_SET07_50_RET_060E1112;
            poll();
            call(c, P157_SET07_50_RET_060E1112, P157_SET07_50_TARGET_060E16BE);
            c.r[6] = 12u;
            c.r[5] = c.r[15] + 16u;
            c.r[4] = c.r[14] + 12u;
            c.pr = P157_SET07_50_RET_060E1120;
            poll();
            call(c, P157_SET07_50_RET_060E1120, c.r[10]);
        }
        c.r[14] += 24u;
        c.r[13] += 1u;
        c.r[11] -= 1u;
    }
    if (!early_err) {
        c.r[14] -= 24u;
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 11u))) | 1u;
        m.st8(c.r[14] + 11u, c.r[0]);
        c.r[0] = c.r[13];
    }
    c.r[15] += 52u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060DD2C4: mask/clear 16-bit fields at 0x060E6F3E..0x060E6F44 interleaved with 0x060D936C sync calls.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DD2C4(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[6] = 1u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[6];
    c.r[7] = 0xFF00u;
    c.r[5] = P157_SET07_50_ADDR_SYNC_ARG_060E6F58;
    c.r[4] = P157_SET07_50_ADDR_REG_BASE_060E6F3E;
    auto sync_step = [&](uint32_t ret_pc) {
        c.r[1] = 0x401u;
        c.r[3] = P157_SET07_50_TARGET_060D936C;
        c.pr = ret_pc;
        c.r[2] = c.r[5];
        poll();
        call(c, ret_pc, c.r[3]);
    };
    sync_step(P157_SET07_50_RET_060DD2DA);
    c.r[0] = c.r[6];
    m.st16(c.r[4], static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4]))) & 0xFFFFu & c.r[7]);
    c.r[14] = 0xFFu;
    sync_step(P157_SET07_50_RET_060DD2EE);
    c.r[0] = c.r[6];
    m.st16(c.r[4], static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4]))) & 0xFFFFu & c.r[14]);
    sync_step(P157_SET07_50_RET_060DD300);
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 2u))) & 0xFFFFu & c.r[7];
    c.r[0] = c.r[2] & 0xFFFFu;
    m.st16(c.r[4] + 2u, c.r[0]);
    c.r[0] = c.r[6];
    sync_step(P157_SET07_50_RET_060DD316);
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 2u))) & 0xFFFFu & c.r[14];
    c.r[0] = c.r[2] & 0xFFFFu;
    m.st16(c.r[4] + 2u, c.r[0]);
    c.r[0] = c.r[6];
    sync_step(P157_SET07_50_RET_060DD32C);
    c.r[0] = 0u;
    m.st16(c.r[4] + 4u, c.r[0]);
    c.r[0] = c.r[6];
    sync_step(P157_SET07_50_RET_060DD33A);
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 6u))) & 0xFFFFu & c.r[7];
    c.r[0] = c.r[2] & 0xFFFFu;
    m.st16(c.r[4] + 6u, c.r[0]);
    c.r[0] = c.r[6];
    sync_step(P157_SET07_50_RET_060DD350);
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 6u))) & 0xFFFFu & c.r[14];
    c.r[0] = c.r[2] & 0xFFFFu;
    m.st16(c.r[4] + 6u, c.r[0]);
    c.r[0] = c.r[6];
    sync_step(P157_SET07_50_RET_060DD366);
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::game::set07
