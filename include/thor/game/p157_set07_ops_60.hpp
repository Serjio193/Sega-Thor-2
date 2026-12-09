#pragma once
/**
 * @file p157_set07_ops_60.hpp
 * @brief Mechanical SH-2 AOT implementation for SET07 packet-60 entry 0x060DBEE4.
 * Scope: 0x060DBEE4 (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_60.hpp"

namespace thor::game::set07 {

/// @brief 0x060DBEE4: configure VDP2 priority/shadow fields at 0x060E6F24 and 0x060E6F36..0x060E6F42.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DBEE4(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[7] = 1u;
    c.r[0] = c.r[7];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[11] = 32u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[9] = 64u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[8] = 0xFF00u;
    c.r[10] = P157_SET07_60_ADDR_EXT_BASE_060E6F3E;
    c.r[12] = 0xFFBFu;
    c.r[13] = P157_SET07_60_ADDR_PRI_BASE_060E6F36;
    c.r[14] = P157_SET07_60_ADDR_SYNC_ARG_060E6F58;
    c.r[6] = P157_SET07_60_ADDR_REG_BASE_060E6F18;

    auto sync = [&](uint32_t ret_pc, uint32_t r1_val) {
        c.r[0] = c.r[7];
        c.r[1] = r1_val;
        c.r[2] = c.r[14];
        c.r[3] = P157_SET07_60_TARGET_060D936C;
        c.pr = ret_pc;
        poll();
        call(c, ret_pc, c.r[3]);
    };

    sync(P157_SET07_60_RET_060DBF10, 1u);
    m.st16(c.r[6] + 12u, (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[6] + 12u))) & 0xFDFFu));
    sync(P157_SET07_60_RET_060DBF28, 1u);
    m.st16(c.r[6] + 12u, (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[6] + 12u))) & 0xFEFFu));

    const uint32_t r5b = c.r[5] & 0xFFu;
    const bool enable = static_cast<int32_t>(r5b) < static_cast<int32_t>(c.r[11]);

    for (const auto& step : P157_SET07_60_STEPS) {
        if ((c.r[4] & step.flag_mask) == 0u) continue;
        if (enable) {
            sync(step.ret_enable, 1u);
            const uint32_t ctrl = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[6] + 12u))) & 0xFFFFu;
            m.st16(c.r[6] + 12u, (ctrl & step.ctrl_and_mask) | step.ctrl_or_mask);
            sync(step.ret_write, step.val_r1);
            const uint32_t vaddr = step.val_base + step.val_offset;
            if (step.val_overwrite) {
                c.r[5] = r5b;
                m.st16(vaddr, r5b);
            } else {
                const uint32_t cur = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(vaddr))) & 0xFFFFu;
                const uint32_t next = step.val_high_byte ? ((cur & 0xFFu) | (r5b << 8u)) : ((cur & 0xFF00u) | r5b);
                m.st16(vaddr, next & 0xFFFFu);
            }
        } else {
            sync(step.ret_disable, 1u);
            const uint32_t ctrl = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[6] + 12u))) & 0xFFFFu;
            m.st16(c.r[6] + 12u, ctrl & step.ctrl_and_mask);
        }
    }
    c.r[4] &= c.r[7];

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
