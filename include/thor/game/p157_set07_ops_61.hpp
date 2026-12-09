#pragma once
/**
 * @file p157_set07_ops_61.hpp
 * @brief Mechanical SH-2 AOT implementation for SET07 packet-61 entry 0x060DC464.
 * Scope: 0x060DC464 (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_61.hpp"

namespace thor::game::set07 {

namespace detail_61 {

template <class Memory>
inline void step_channel(Memory& m, uint32_t cur_addr, uint32_t delta_addr) {
    const int32_t delta = static_cast<int16_t>(m.ld16(delta_addr));
    const int32_t next = static_cast<int16_t>(m.ld16(cur_addr)) - delta;
    m.st16(cur_addr, static_cast<uint32_t>(next) & 0xFFFFu);
    const int32_t updated = static_cast<int16_t>(m.ld16(cur_addr));
    if (delta > 0 ? updated <= 0 : updated >= 0) m.st16(delta_addr, 0u);
}

} // namespace detail_61

/// @brief 0x060DC464: 3-state VDP2 palette fade, priority ramp, and color-offset stepper.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DC464(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 32u;
    c.r[8] = P157_SET07_61_ADDR_PRI_CUR_060E6FAA;
    c.r[9] = P157_SET07_61_ADDR_MASK_060E6F84;
    c.r[10] = P157_SET07_61_ADDR_STATE_060E6FAC;
    c.r[11] = 0x500u;
    c.r[12] = 0x300u;
    c.r[13] = 0x400u;
    c.r[14] = 1u;
    m.st32(c.r[15] + 4u, c.r[15] + 28u);
    c.r[4] = P157_SET07_61_ADDR_DELAY_060E6F88;
    const uint32_t state = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[10]))) & 0xFFu;

    auto tick_wait = [&]() -> bool {
        const uint32_t d = m.ld32(P157_SET07_61_ADDR_DELAY_060E6F88);
        const uint32_t t = m.ld32(P157_SET07_61_ADDR_TICK_060E6F8C);
        if (d > t) { m.st32(P157_SET07_61_ADDR_TICK_060E6F8C, t + 1u); return true; }
        return false;
    };

    if (state == 1u) {
        poll();
        if (!tick_wait()) {
            m.st8(c.r[10], 0u);
            m.st32(c.r[15], P157_SET07_61_ADDR_PAL_BUF_060E6FAE);
            for (uint32_t i = 0u; i < m.ld32(P157_SET07_61_ADDR_COUNT_060E6F94); ++i) {
                if (i != 0u) poll();
                const uint32_t base = m.ld32(c.r[15]) + i;
                for (uint32_t ch = 0u; ch < 3u; ++ch) {
                    const uint32_t src_off = ch * 0x100u;
                    const uint32_t dst_off = 0x300u + src_off;
                    const int32_t tgt = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int8_t>(m.ld8(base + src_off))) & 0xFFu);
                    const int32_t cur = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int8_t>(m.ld8(base + dst_off))) & 0xFFu);
                    if (tgt > cur) { m.st8(base + dst_off, (cur + 1) & 0xFFu); m.st8(c.r[10], 1u); }
                    else if (tgt < cur) { m.st8(base + dst_off, (cur - 1) & 0xFFu); m.st8(c.r[10], 1u); }
                }
            }
            m.st32(P157_SET07_61_ADDR_TICK_060E6F8C, 0u);
            const uint32_t tvmd_mode = (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(P157_SET07_61_ADDR_TVMD_060E602A))) & 0x3000u) >> 12u;
            if (tvmd_mode == 2u) {
                m.st32(c.r[15], 0u);
                const uint32_t p0 = m.ld32(c.r[15] + 4u);
                m.st32(c.r[15] + 20u, p0 + 1u); m.st32(c.r[15] + 24u, P157_SET07_61_ADDR_PAL_BUF_060E6FAE);
                m.st32(c.r[15] + 16u, p0 + 2u); m.st32(c.r[15] + 12u, p0 + 3u);
                m.st32(c.r[15] + 8u, c.r[15] + 28u);
                for (uint32_t i = 0u; i < m.ld32(P157_SET07_61_ADDR_COUNT_060E6F94); ++i) {
                    if (i != 0u) poll();
                    m.st32(c.r[15], i);
                    m.st8(m.ld32(c.r[15] + 4u), 0u);
                    const uint32_t b = m.ld32(c.r[15] + 24u) + i;
                    m.st8(m.ld32(c.r[15] + 20u), m.ld8(b + 0x300u));
                    m.st8(m.ld32(c.r[15] + 16u), m.ld8(b + 0x400u));
                    m.st8(m.ld32(c.r[15] + 12u), m.ld8(b + 0x500u));
                    c.r[6] = 1u; c.r[7] = m.ld32(c.r[15] + 8u);
                    c.r[5] = m.ld32(P157_SET07_61_ADDR_CRAM_DST_060E6F90) + i;
                    c.r[4] = m.ld32(c.r[9]); c.pr = P157_SET07_61_RET_060DC666;
                    poll(); call(c, P157_SET07_61_RET_060DC666, P157_SET07_61_TARGET_060DF8A4);
                }
            } else {
                m.st32(c.r[15] + 4u, 0u);
                m.st32(c.r[15], c.r[15] + 28u);
                m.st32(c.r[15] + 8u, P157_SET07_61_ADDR_PAL_BUF_060E6FAE);
                for (uint32_t i = 0u; i < m.ld32(P157_SET07_61_ADDR_COUNT_060E6F94); ++i) {
                    if (i != 0u) poll();
                    m.st32(c.r[15] + 4u, i);
                    const uint32_t b = m.ld32(c.r[15] + 8u) + i;
                    const uint32_t r = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(b + 0x300u))) & 0xFFu;
                    const uint32_t g = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(b + 0x400u))) & 0xFFu;
                    const uint32_t bl = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(b + 0x500u))) & 0xFFu;
                    m.st32(m.ld32(c.r[15]), (((r << 5u) | g) << 5u) | bl);
                    c.r[6] = 1u; c.r[7] = m.ld32(c.r[15]);
                    c.r[5] = m.ld32(P157_SET07_61_ADDR_CRAM_DST_060E6F90) + i;
                    c.r[4] = m.ld32(c.r[9]); c.pr = P157_SET07_61_RET_060DC6DE;
                    poll(); call(c, P157_SET07_61_RET_060DC6DE, P157_SET07_61_TARGET_060DF8A4);
                }
            }
        }
    } else if (state == 2u) {
        poll();
        if (!tick_wait()) {
            const uint32_t tgt = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(P157_SET07_61_ADDR_PRI_TGT_060E6FAB))) & 0xFFu;
            const bool up = (static_cast<uint32_t>(static_cast<int8_t>(m.ld8(P157_SET07_61_ADDR_PRI_DIR_060E6FAD))) & 0xFFu) != 0u;
            uint32_t cur = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[8]))) & 0xFFu;
            cur = up ? ((cur + 1u) & 0xFFu) : ((cur - 1u) & 0xFFu);
            m.st8(c.r[8], cur);
            if (up ? (static_cast<int32_t>(cur) >= static_cast<int32_t>(tgt))
                   : (static_cast<int32_t>(cur) <= static_cast<int32_t>(tgt))) {
                m.st8(c.r[8], tgt);
                m.st8(c.r[10], 0u);
            }
            for (const auto& bit : P157_SET07_61_PRI_BITS) {
                if ((m.ld32(c.r[9]) & bit.mask) == 0u) continue;
                c.r[4] = bit.mask;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[8]))));
                c.pr = bit.ret_pc;
                poll();
                call(c, bit.ret_pc, P157_SET07_61_TARGET_060DBEE4);
            }
            m.st32(P157_SET07_61_ADDR_TICK_060E6F8C, 0u);
        }
    } else if (state == 3u) {
        poll();
        if (!tick_wait()) {
            detail_61::step_channel(m, P157_SET07_61_ADDR_CR_060E6F9E, P157_SET07_61_ADDR_DR_060E6F98);
            detail_61::step_channel(m, P157_SET07_61_ADDR_CG_060E6FA0, P157_SET07_61_ADDR_DG_060E6F9A);
            detail_61::step_channel(m, P157_SET07_61_ADDR_CB_060E6FA2, P157_SET07_61_ADDR_DB_060E6F9C);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(P157_SET07_61_ADDR_CR_060E6F9E + 0u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(P157_SET07_61_ADDR_DB_060E6F9C))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(P157_SET07_61_ADDR_DG_060E6F9A))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(P157_SET07_61_ADDR_DR_060E6F98))));
            c.r[4] = m.ld32(c.r[9]);
            c.pr = P157_SET07_61_RET_060DC93A;
            poll();
            call(c, P157_SET07_61_RET_060DC93A, P157_SET07_61_TARGET_060DCA28);
            if (static_cast<int16_t>(m.ld16(P157_SET07_61_ADDR_DR_060E6F98)) == 0 &&
                static_cast<int16_t>(m.ld16(P157_SET07_61_ADDR_DG_060E6F9A)) == 0 &&
                static_cast<int16_t>(m.ld16(P157_SET07_61_ADDR_DB_060E6F9C)) == 0) {
                m.st8(c.r[10], 0u);
                const uint32_t base_off = (m.ld32(c.r[9]) == 0u) ? 4u : 10u;
                const uint32_t rets[2][3] = {
                    {P157_SET07_61_RET_060DC96E, P157_SET07_61_RET_060DC97C, P157_SET07_61_RET_060DC98C},
                    {P157_SET07_61_RET_060DC9CE, P157_SET07_61_RET_060DC9DC, P157_SET07_61_RET_060DC9EC},
                };
                const uint32_t srcs[3] = {P157_SET07_61_ADDR_TR_060E6FA4, P157_SET07_61_ADDR_TG_060E6FA6, P157_SET07_61_ADDR_TB_060E6FA8};
                const int row = (m.ld32(c.r[9]) == 0u) ? 0 : 1;
                for (int k = 0; k < 3; ++k) {
                    c.r[0] = c.r[14]; c.r[1] = 0x501u; c.r[2] = P157_SET07_61_ADDR_SYNC_ARG_060E6F58;
                    c.r[3] = P157_SET07_61_TARGET_060D936C; c.pr = rets[row][k];
                    poll(); call(c, rets[row][k], c.r[3]);
                    m.st16(P157_SET07_61_ADDR_CLOF_BASE_060E6F46 + base_off + static_cast<uint32_t>(k * 2), m.ld16(srcs[k]));
                }
            }
            m.st32(P157_SET07_61_ADDR_TICK_060E6F8C, 0u);
        }
    }

    c.r[15] += 32u;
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
