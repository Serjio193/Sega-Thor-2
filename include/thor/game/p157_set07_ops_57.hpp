#pragma once
/**
 * @file p157_set07_ops_57.hpp
 * @brief Mechanical SH-2 AOT implementations for SET07 packet-57 entries.
 * Scope: 0x060DBB74, 0x060DD560 (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_57.hpp"

namespace thor::game::set07 {

/// @brief 0x060DBB74: update nibble/byte/word fields at 0x060E6F28..0x060E6F34 selected by mask r4.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DBB74(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[7] = 1u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[9] = 0xFF00u;
    c.r[10] = 0xFFu;
    c.r[11] = 0xF0FFu;
    c.r[12] = 0xFFF0u;
    c.r[13] = P157_SET07_57_ADDR_REG_BASE_060E6F30;
    c.r[14] = P157_SET07_57_ADDR_SYNC_ARG_060E6F58;
    c.r[6] = P157_SET07_57_ADDR_REG_BASE_060E6F28;
    c.r[5] &= 0xFFu;

    auto sync_field = [&](uint32_t ret_pc, uint32_t r1_val, uint32_t addr, uint32_t mask, uint32_t shift) {
        c.r[0] = c.r[7];
        c.r[1] = r1_val;
        c.r[3] = P157_SET07_57_TARGET_060D936C;
        c.pr = ret_pc;
        c.r[2] = c.r[14];
        poll();
        call(c, ret_pc, c.r[3]);
        const uint32_t v = ((static_cast<uint32_t>(static_cast<int16_t>(m.ld16(addr))) & 0xFFFFu) & mask)
                         | ((c.r[5] & 0xFFFFu) << shift);
        m.st16(addr, v & 0xFFFFu);
    };

    if ((c.r[4] & 0x100u) != 0u) sync_field(P157_SET07_57_RET_060DBBA6, 0x101u, c.r[6], c.r[12], 0u);
    if ((c.r[4] & 0x200u) != 0u) sync_field(P157_SET07_57_RET_060DBBC6, 0x101u, c.r[6], c.r[11], 8u);
    if ((c.r[4] & 0x400u) != 0u) sync_field(P157_SET07_57_RET_060DBBE8, 0x101u, c.r[6] + 2u, c.r[12], 0u);
    if ((c.r[4] & 0x800u) != 0u) sync_field(P157_SET07_57_RET_060DBC0C, 0x101u, c.r[6] + 2u, c.r[11], 8u);
    if ((c.r[4] & 0x1000u) != 0u) sync_field(P157_SET07_57_RET_060DBC32, 0x101u, c.r[6] + 4u, c.r[12], 0u);
    if ((c.r[4] & 0x2000u) != 0u) sync_field(P157_SET07_57_RET_060DBC56, 0x101u, c.r[6] + 4u, c.r[11], 8u);
    if ((c.r[4] & 0x4000u) != 0u) sync_field(P157_SET07_57_RET_060DBCAC, 0x101u, c.r[6] + 6u, c.r[12], 0u);
    if ((c.r[4] & 0x8000u) != 0u) sync_field(P157_SET07_57_RET_060DBCD0, 0x101u, c.r[6] + 6u, c.r[11], 8u);
    if ((c.r[4] & 0x4u) != 0u) sync_field(P157_SET07_57_RET_060DBCF6, 0x201u, c.r[13], c.r[9], 0u);
    if ((c.r[4] & 0x2u) != 0u) sync_field(P157_SET07_57_RET_060DBD16, 0x201u, c.r[13], c.r[9], 0u);
    if ((c.r[4] & 0x8u) != 0u) sync_field(P157_SET07_57_RET_060DBD36, 0x201u, c.r[13], c.r[10], 8u);
    if ((c.r[4] & 0x80u) != 0u) sync_field(P157_SET07_57_RET_060DBD58, 0x201u, c.r[13], c.r[10], 8u);
    if ((c.r[4] & 0x10u) != 0u) sync_field(P157_SET07_57_RET_060DBD7A, 0x201u, c.r[13] + 2u, c.r[9], 0u);
    if ((c.r[4] & 0x20u) != 0u) sync_field(P157_SET07_57_RET_060DBD9E, 0x201u, c.r[13] + 2u, c.r[10], 8u);
    c.r[4] &= c.r[7];
    if (c.r[4] != 0u) {
        c.r[0] = c.r[7];
        c.r[1] = 0x201u;
        c.r[3] = P157_SET07_57_TARGET_060D936C;
        c.pr = P157_SET07_57_RET_060DBDD8;
        c.r[2] = c.r[14];
        poll();
        call(c, P157_SET07_57_RET_060DBDD8, c.r[3]);
        c.r[0] = c.r[5];
        m.st16(c.r[13] + 4u, c.r[0] & 0xFFFFu);
    }

    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060DD560: clear then conditionally set bitfields in *(uint16_t*)(0x060E6F18 + 2).
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DD560(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[6] = 1u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = 2u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[12] = 0xFFFEu;
    c.r[7] = P157_SET07_57_ADDR_SYNC_ARG_060E6F58;
    c.r[5] = P157_SET07_57_ADDR_REG_BASE_060E6F18;
    c.r[13] = 0xFFFDu;

    auto update_bits = [&](uint32_t ret_pc, uint32_t and_mask, uint32_t or_mask) {
        c.r[0] = c.r[6];
        c.r[1] = 1u;
        c.r[2] = c.r[7];
        c.r[3] = P157_SET07_57_TARGET_060D936C;
        c.pr = ret_pc;
        poll();
        call(c, ret_pc, c.r[3]);
        const uint32_t v = ((static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[5] + 2u))) & 0xFFFFu) & and_mask) | or_mask;
        c.r[0] = v & 0xFFFFu;
        m.st16(c.r[5] + 2u, c.r[0]);
    };

    update_bits(P157_SET07_57_RET_060DD580, 0xFEFFu, 0u);
    update_bits(P157_SET07_57_RET_060DD598, c.r[12], 0u);
    update_bits(P157_SET07_57_RET_060DD5AE, c.r[13], 0u);
    update_bits(P157_SET07_57_RET_060DD5C4, 0xFFFBu, 0u);
    update_bits(P157_SET07_57_RET_060DD5DC, 0xFFF7u, 0u);
    update_bits(P157_SET07_57_RET_060DD5F4, 0xFFEFu, 0u);
    update_bits(P157_SET07_57_RET_060DD60C, 0xFFDFu, 0u);

    if (c.r[4] != 0u) {
        update_bits(P157_SET07_57_RET_060DD62E, 0xFEFFu, 0x100u);
        if ((c.r[4] & 0x4u) != 0u) update_bits(P157_SET07_57_RET_060DD654, c.r[12], c.r[6]);
        if ((c.r[4] & c.r[14]) != 0u) update_bits(P157_SET07_57_RET_060DD6A2, c.r[12], c.r[6]);
        if ((c.r[4] & 0x8u) != 0u) update_bits(P157_SET07_57_RET_060DD6C4, c.r[13], c.r[14]);
        if ((c.r[4] & 0x80u) != 0u) update_bits(P157_SET07_57_RET_060DD6E6, c.r[13], c.r[14]);
        if ((c.r[4] & 0x10u) != 0u) update_bits(P157_SET07_57_RET_060DD708, 0xFFFBu, 4u);
        if ((c.r[4] & 0x20u) != 0u) update_bits(P157_SET07_57_RET_060DD728, 0xFFF7u, 8u);
        if ((c.r[4] & c.r[6]) != 0u) update_bits(P157_SET07_57_RET_060DD748, 0xFFEFu, 16u);
        if ((c.r[4] & 0x00080000u) != 0u) update_bits(P157_SET07_57_RET_060DD768, 0xFFDFu, 32u);
    }

    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::game::set07
