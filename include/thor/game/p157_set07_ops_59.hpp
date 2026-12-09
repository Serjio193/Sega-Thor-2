#pragma once
/**
 * @file p157_set07_ops_59.hpp
 * @brief Mechanical SH-2 AOT implementation for SET07 packet-59 entry 0x060DCB0C.
 * Scope: 0x060DCB0C (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_59.hpp"

namespace thor::game::set07 {

/// @brief 0x060DCB0C: reset/initialize VDP2 shadow registers at 0x060E6F18..0x060E6F26 with 0x060D936C sync.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DCB0C(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[6] = 1u;
    c.r[0] = c.r[6];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[11] = 0xFFFu;
    c.r[5] = P157_SET07_59_ADDR_SYNC_ARG_060E6F58;
    c.r[4] = P157_SET07_59_ADDR_REG_BASE_060E6F18;

    for (const auto& step : P157_SET07_59_STEPS) {
        c.r[0] = c.r[6];
        c.r[1] = c.r[6];
        c.r[2] = c.r[5];
        c.r[3] = P157_SET07_59_TARGET_060D936C;
        c.pr = step.ret_pc;
        poll();
        call(c, step.ret_pc, c.r[3]);
        const uint32_t addr = c.r[4] + step.reg_offset;
        const uint32_t cur = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(addr))) & 0xFFFFu;
        const uint32_t next = (cur & step.and_mask) | step.or_mask;
        c.r[0] = next & 0xFFFFu;
        m.st16(addr, c.r[0]);
    }

    c.r[0] = c.r[6];
    c.r[1] = c.r[6];
    c.r[2] = c.r[5];
    c.r[3] = P157_SET07_59_TARGET_060D936C;
    c.pr = P157_SET07_59_RET_060DD05E;
    poll();
    call(c, P157_SET07_59_RET_060DD05E, c.r[3]);

    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::game::set07
