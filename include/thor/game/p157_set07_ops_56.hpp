#pragma once
/**
 * @file p157_set07_ops_56.hpp
 * @brief Mechanical SH-2 AOT implementations for SET07 packet-56 entries.
 * Scope: 0x060D9F8C, 0x060DD380 (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_56.hpp"

namespace thor::game::set07 {

/// @brief 0x060D9F8C: set VDP2 resolution/interlace/TVMD shadow registers and invoke *0x06000320 if needed.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060D9F8C(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[10] = 0x1E0u;
    c.r[12] = P157_SET07_56_ADDR_HRES_060E5FB6;
    c.r[13] = P157_SET07_56_ADDR_VRES_060E5FB8;
    c.r[14] = P157_SET07_56_ADDR_TVMD_060E601C;
    c.r[7] = m.ld32(P157_SET07_56_ADDR_MODE_FLAG_06000324);
    m.st16(c.r[14], m.ld16(c.r[14]) & 0xFFCFu);
    const uint32_t r5b = c.r[5] & 0xFFu;
    if (r5b == 0u) {
        poll();
        m.st16(c.r[13], 0xE0u);
    } else if (r5b == 1u) {
        poll();
        m.st16(c.r[13], 0xF0u);
        m.st16(c.r[14], m.ld16(c.r[14]) | 0x10u);
    } else if (r5b == 2u) {
        poll();
        m.st16(c.r[13], 0x100u);
        m.st16(c.r[14], m.ld16(c.r[14]) | 0x20u);
    }
    m.st16(c.r[14], m.ld16(c.r[14]) & 0xFF3Fu);
    const uint32_t r4b = c.r[4] & 0xFFu;
    if (r4b == 2u) {
        poll();
        m.st16(c.r[14], m.ld16(c.r[14]) | 0x80u);
    } else if (r4b == 3u) {
        poll();
        m.st16(c.r[13], m.ld16(c.r[13]) + m.ld16(c.r[13]));
        m.st16(c.r[14], m.ld16(c.r[14]) | 0xC0u);
    }
    m.st16(c.r[14], m.ld16(c.r[14]) & 0xFFF0u);
    c.r[11] = P157_SET07_56_ADDR_CB_06000320;
    auto set_h = [&](uint32_t mode_val, uint32_t ret_pc, uint32_t hres, uint32_t tvmd_or, bool hi_vres) {
        poll();
        if (mode_val == 0u && c.r[7] != 0u) {
            c.r[4] = 0u; c.pr = ret_pc; poll(); call(c, ret_pc, m.ld32(c.r[11]));
        } else if (mode_val == 1u && c.r[7] != 1u) {
            c.r[4] = 1u; c.pr = ret_pc; poll(); call(c, ret_pc, m.ld32(c.r[11]));
        }
        m.st16(c.r[12], hres);
        if (hi_vres) m.st16(c.r[13], c.r[10] & 0xFFFFu);
        if (tvmd_or != 0u) m.st16(c.r[14], m.ld16(c.r[14]) | tvmd_or);
    };
    switch (c.r[6] & 0xFFu) {
        case 0u: set_h(0u, P157_SET07_56_RET_060DA01E, 0x140u, 0u, false); break;
        case 1u: set_h(1u, P157_SET07_56_RET_060DA030, 0x160u, 1u, false); break;
        case 2u: set_h(0u, P157_SET07_56_RET_060DA072, 0x280u, 2u, false); break;
        case 3u: set_h(1u, P157_SET07_56_RET_060DA088, 0x2C0u, 3u, false); break;
        case 4u: set_h(0u, P157_SET07_56_RET_060DA09C, 0x140u, 4u, true); break;
        case 5u: set_h(1u, P157_SET07_56_RET_060DA0B6, 0x160u, 5u, true); break;
        case 6u: set_h(0u, P157_SET07_56_RET_060DA0CE, 0x280u, 6u, true); break;
        case 7u: set_h(1u, P157_SET07_56_RET_060DA0E8, 0x2C0u, 7u, true); break;
        default: break;
    }
    if ((static_cast<uint32_t>(static_cast<int16_t>(m.ld16(P157_SET07_56_ADDR_DIRTY_060E5FB4))) & 0xFFFFu) == 0u) {
        m.st16(P157_SET07_56_ADDR_DIRTY_060E5FB4, 1u);
    }
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060DD380: clear bitfields and zero 16-bit fields at 0x060E6F46..0x060E6F54 with 0x060D936C sync.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DD380(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[6] = 1u;
    c.r[7] = 0xFFFEu;
    c.r[5] = P157_SET07_56_ADDR_SYNC_ARG_060E6F58;
    c.r[4] = P157_SET07_56_ADDR_REG_BASE_060E6F46;
    auto sync_step = [&](uint32_t ret_pc) {
        c.r[0] = c.r[6];
        c.r[1] = 0x501u;
        c.r[3] = P157_SET07_56_TARGET_060D936C;
        c.pr = ret_pc;
        c.r[2] = c.r[5];
        poll();
        call(c, ret_pc, c.r[3]);
    };
    auto mask_word = [&](uint32_t ret_pc, uint32_t off, uint32_t mask) {
        sync_step(ret_pc);
        const uint32_t v = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + off))) & 0xFFFFu & mask;
        m.st16(c.r[4] + off, v);
    };
    mask_word(P157_SET07_56_RET_060DD394, 0u, 0xFFFEu);
    mask_word(P157_SET07_56_RET_060DD3A6, 0u, 0xFFFDu);
    mask_word(P157_SET07_56_RET_060DD3BA, 0u, 0xFFFBu);
    mask_word(P157_SET07_56_RET_060DD3CE, 0u, 0xFFF7u);
    mask_word(P157_SET07_56_RET_060DD3E2, 0u, 0xFFEFu);
    mask_word(P157_SET07_56_RET_060DD3F6, 0u, 0xFFDFu);
    mask_word(P157_SET07_56_RET_060DD40A, 0u, 0xFFBFu);
    mask_word(P157_SET07_56_RET_060DD41E, 2u, 0xFFFEu);
    mask_word(P157_SET07_56_RET_060DD434, 2u, 0xFFFDu);
    mask_word(P157_SET07_56_RET_060DD44C, 2u, 0xFFFBu);
    mask_word(P157_SET07_56_RET_060DD464, 2u, 0xFFF7u);
    mask_word(P157_SET07_56_RET_060DD47C, 2u, 0xFFEFu);
    mask_word(P157_SET07_56_RET_060DD4C4, 2u, 0xFFDFu);
    mask_word(P157_SET07_56_RET_060DD4DC, 2u, 0xFFBFu);
    for (uint32_t i = 0u; i < 6u; ++i) {
        static constexpr uint32_t kRets[6] = {
            P157_SET07_56_RET_060DD4F6, P157_SET07_56_RET_060DD504,
            P157_SET07_56_RET_060DD512, P157_SET07_56_RET_060DD520,
            P157_SET07_56_RET_060DD52E, P157_SET07_56_RET_060DD53C,
        };
        sync_step(kRets[i]);
        m.st16(c.r[4] + 4u + i * 2u, 0u);
    }
    sync_step(P157_SET07_56_RET_060DD54A);
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::game::set07
