#pragma once
/**
 * @file p157_set07_ops_52.hpp
 * @brief Mechanical SH-2 AOT implementations for SET07 packet-52 entries.
 * Scope: 0x060DCA28, 0x060DD07C, 0x060DD1E8, 0x060E3984 (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_52.hpp"

namespace thor::game::set07 {

/// @brief 0x060DCA28: mask/offset 16-bit fields at 0x060E6F46+4..+14 interleaved with 0x060D936C sync.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DCA28(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[11] = P157_SET07_52_ADDR_SYNC_ARG_060E6F58;
    c.r[13] = 0x1FFu;
    c.r[14] = P157_SET07_52_ADDR_REG_BASE_060E6F46;
    c.r[12] = 1u;
    auto step = [&](uint32_t ret_pc, uint32_t off, uint32_t& reg) {
        c.r[0] = c.r[12];
        c.r[1] = 0x501u;
        c.r[3] = P157_SET07_52_TARGET_060D936C;
        c.pr = ret_pc;
        c.r[2] = c.r[11];
        poll();
        call(c, ret_pc, c.r[3]);
        reg = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(reg)));
        c.r[2] = (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + off))) & 0xFFFFu & c.r[13]) + reg;
        c.r[0] = c.r[2] & 0xFFFFu;
        m.st16(c.r[14] + off, c.r[0]);
    };
    if (c.r[4] == 0u) {
        step(P157_SET07_52_RET_060DCA48, 4u, c.r[5]);
        step(P157_SET07_52_RET_060DCA62, 6u, c.r[6]);
        step(P157_SET07_52_RET_060DCA7C, 8u, c.r[7]);
    } else {
        step(P157_SET07_52_RET_060DCAB2, 10u, c.r[5]);
        step(P157_SET07_52_RET_060DCACC, 12u, c.r[6]);
        step(P157_SET07_52_RET_060DCAE6, 14u, c.r[7]);
    }
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060DD07C: mask 16-bit fields at 0x060E6F28..0x060E6F2E interleaved with 0x060D936C sync.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DD07C(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[6] = 1u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[6];
    c.r[7] = 0xFFF0u;
    c.r[5] = P157_SET07_52_ADDR_SYNC_ARG_060E6F58;
    c.r[4] = P157_SET07_52_ADDR_REG_BASE_060E6F28;
    c.r[14] = 0xF0FFu;
    auto sync_mask = [&](uint32_t ret_pc, uint32_t off, uint32_t mask) {
        c.r[1] = 0x101u;
        c.r[3] = P157_SET07_52_TARGET_060D936C;
        c.pr = ret_pc;
        c.r[2] = c.r[5];
        poll();
        call(c, ret_pc, c.r[3]);
        c.r[0] = c.r[6];
        c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + off))) & 0xFFFFu & mask;
        c.r[0] = c.r[2] & 0xFFFFu;
        m.st16(c.r[4] + off, c.r[0]);
    };
    sync_mask(P157_SET07_52_RET_060DD092, 0u, c.r[7]);
    sync_mask(P157_SET07_52_RET_060DD0A6, 0u, c.r[14]);
    sync_mask(P157_SET07_52_RET_060DD0B8, 2u, c.r[7]);
    sync_mask(P157_SET07_52_RET_060DD0CE, 2u, c.r[14]);
    sync_mask(P157_SET07_52_RET_060DD0E4, 4u, c.r[7]);
    sync_mask(P157_SET07_52_RET_060DD0FA, 4u, c.r[14]);
    sync_mask(P157_SET07_52_RET_060DD110, 6u, c.r[7]);
    sync_mask(P157_SET07_52_RET_060DD126, 6u, c.r[14]);
    c.r[1] = 0x101u;
    c.r[3] = P157_SET07_52_TARGET_060D936C;
    c.pr = P157_SET07_52_RET_060DD13C;
    c.r[2] = c.r[5];
    poll();
    call(c, P157_SET07_52_RET_060DD13C, c.r[3]);
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060DD1E8: mask 16-bit fields at 0x060E6F36..0x060E6F3C interleaved with 0x060D936C sync.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DD1E8(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[6] = 1u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[6];
    c.r[7] = 0xFF00u;
    c.r[5] = P157_SET07_52_ADDR_SYNC_ARG_060E6F58;
    c.r[4] = P157_SET07_52_ADDR_REG_BASE_060E6F36;
    c.r[14] = 0xFFu;
    auto sync_mask = [&](uint32_t ret_pc, uint32_t off, uint32_t mask) {
        c.r[1] = 0x301u;
        c.r[3] = P157_SET07_52_TARGET_060D936C;
        c.pr = ret_pc;
        c.r[2] = c.r[5];
        poll();
        call(c, ret_pc, c.r[3]);
        c.r[0] = c.r[6];
        c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + off))) & 0xFFFFu & mask;
        c.r[0] = c.r[2] & 0xFFFFu;
        m.st16(c.r[4] + off, c.r[0]);
    };
    sync_mask(P157_SET07_52_RET_060DD1FE, 0u, c.r[7]);
    sync_mask(P157_SET07_52_RET_060DD212, 0u, c.r[14]);
    sync_mask(P157_SET07_52_RET_060DD224, 2u, c.r[7]);
    sync_mask(P157_SET07_52_RET_060DD23A, 2u, c.r[14]);
    sync_mask(P157_SET07_52_RET_060DD250, 4u, c.r[7]);
    sync_mask(P157_SET07_52_RET_060DD266, 4u, c.r[14]);
    sync_mask(P157_SET07_52_RET_060DD27C, 6u, c.r[7]);
    sync_mask(P157_SET07_52_RET_060DD292, 4u, c.r[14]); // Matches 060DD292 mov.w @(4,r4),r0.
    c.r[1] = 0x301u;
    c.r[3] = P157_SET07_52_TARGET_060D936C;
    c.pr = P157_SET07_52_RET_060DD2A8;
    c.r[2] = c.r[5];
    poll();
    call(c, P157_SET07_52_RET_060DD2A8, c.r[3]);
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060E3984: check drive/timeout state and scan 8 channels via 0x060E3A76 and 0x060E3AEE.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E3984(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[11] = 30u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[10] = 8u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[9] = 0u;
    c.r[15] -= 16u;
    c.r[13] = P157_SET07_52_ADDR_STATE_060E763C;
    m.st32(c.r[15], c.r[9]);
    c.r[3] = m.ld32(c.r[13]);
    c.r[12] = c.r[9];
    bool done = false;
    if (m.ld32(c.r[3] + 60u) != 0u) {
        c.r[3] = m.ld32(c.r[13]);
        c.r[2] = m.ld32(c.r[3] + 60u) - 1u;
        m.st32(c.r[3] + 60u, c.r[2]);
        if (static_cast<int32_t>(c.r[2]) <= 0) {
            c.pr = P157_SET07_52_RET_060E39B8;
            poll();
            call(c, P157_SET07_52_RET_060E39B8, P157_SET07_52_TARGET_060E4568);
            c.r[0] = 3u;
            done = true;
        }
    }
    if (!done) {
        c.r[4] = 0x400u;
        c.pr = P157_SET07_52_RET_060E39C2;
        poll();
        call(c, P157_SET07_52_RET_060E39C2, P157_SET07_52_TARGET_060E4538);
        if (c.r[0] == 1u) {
            c.r[4] = 0xFBFFu;
            c.pr = P157_SET07_52_RET_060E39CE;
            poll();
            call(c, P157_SET07_52_RET_060E39CE, P157_SET07_52_TARGET_060DDE60);
            c.r[4] = m.ld32(c.r[13]) + 64u;
            c.pr = P157_SET07_52_RET_060E39D4;
            poll();
            call(c, P157_SET07_52_RET_060E39D4, P157_SET07_52_TARGET_060E3548);
            c.r[2] = m.ld32(c.r[13]);
            if (m.ld32(c.r[2] + 76u) != 0u) {
                c.r[3] = m.ld32(c.r[13]);
                const uint32_t fn = m.ld32(c.r[3] + 76u);
                c.pr = P157_SET07_52_RET_060E39EC;
                c.r[4] = m.ld32(c.r[3] + 80u);
                poll();
                call(c, P157_SET07_52_RET_060E39EC, fn);
            }
        } else {
            c.r[4] = c.r[15] + 4u;
            c.pr = P157_SET07_52_RET_060E39F6;
            poll();
            call(c, P157_SET07_52_RET_060E39F6, P157_SET07_52_TARGET_060E3548);
            c.r[0] = (static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 4u))) & 0xFFu) & 0xFu;
            if (c.r[0] == 0xAu) {
                c.r[0] = 2u;
                done = true;
            } else {
                c.r[1] = m.ld32(c.r[13]) + 64u;
                c.r[2] = c.r[15] + 4u;
                c.pr = P157_SET07_52_RET_060E3A16;
                c.r[0] = 12u;
                poll();
                call(c, P157_SET07_52_RET_060E3A16, P157_SET07_52_TARGET_060D947C);
            }
        }
    }
    if (!done) {
        c.r[14] = c.r[9];
        while (static_cast<int32_t>(c.r[14]) < static_cast<int32_t>(c.r[10])) {
            poll();
            c.pr = P157_SET07_52_RET_060E3A1E;
            c.r[4] = c.r[14];
            poll();
            call(c, P157_SET07_52_RET_060E3A1E, P157_SET07_52_TARGET_060E3A76);
            if (c.r[0] == 0u) {
                c.r[5] = c.r[15];
                c.pr = P157_SET07_52_RET_060E3A3E;
                c.r[4] = c.r[14];
                poll();
                call(c, P157_SET07_52_RET_060E3A3E, P157_SET07_52_TARGET_060E3AEE);
                c.r[4] = c.r[0];
                if (static_cast<int32_t>(c.r[4]) < 0) {
                    c.r[0] = c.r[4];
                    done = true;
                    break;
                }
                c.r[12] += c.r[4];
                if (static_cast<int32_t>(m.ld32(c.r[15])) > static_cast<int32_t>(c.r[11])) {
                    c.r[0] = 1u;
                    done = true;
                    break;
                }
            }
            c.r[14] += 1u;
        }
        if (!done) {
            c.r[0] = (static_cast<int32_t>(c.r[12]) > 0) ? 1u : 0u;
        }
    }
    c.r[15] += 16u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::game::set07
