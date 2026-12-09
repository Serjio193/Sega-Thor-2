#pragma once
/**
 * @file p157_set07_ops_62.hpp
 * @brief Mechanical SH-2 AOT implementation for SET07 packet-62 entry 0x060DA6E0.
 * Scope: 0x060DA6E0 (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_62.hpp"

namespace thor::game::set07 {

namespace detail_62 {

template <class Memory>
inline void rmw16(Memory& m, uint32_t addr, uint32_t and_mask, uint32_t or_val) {
    const uint32_t cur = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(addr))) & 0xFFFFu;
    m.st16(addr, (cur & and_mask) | or_val);
}

template <class Memory>
inline uint32_t u8_at(Memory& m, uint32_t addr) {
    return static_cast<uint32_t>(static_cast<int8_t>(m.ld8(addr))) & 0xFFu;
}

template <class Memory>
inline void set_pncn(Memory& m, uint32_t pncn_addr, uint32_t src_addr, uint32_t r11_bit14) {
    m.st16(pncn_addr, m.ld16(src_addr));
    const uint32_t b2 = (u8_at(m, src_addr - 8u) << 15u) & 0x8000u;
    rmw16(m, pncn_addr, 0x7FFFu, b2);
    rmw16(m, pncn_addr, 0xBFFFu, r11_bit14 & 0xFFFFu);
}

} // namespace detail_62

/// @brief 0x060DA6E0: configure VDP2 NBG0..3/RBG0/RBG1 scroll-screen shadow registers.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DA6E0(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 20u;
    c.r[8] = 0xBFFFu;
    c.r[9] = 0x8000u;
    c.r[12] = 0x3F00u;
    c.r[14] = 0x3Fu;
    c.r[7] = P157_SET07_62_ADDR_VRAM_BASE_BIAS;
    c.r[6] = P157_SET07_62_ADDR_SCRN_060E6044;
    m.st32(c.r[15] + 8u, 0u);
    const uint32_t b8 = detail_62::u8_at(m, c.r[5] + 8u);
    m.st16(c.r[15], b8);
    c.r[11] = ((static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15]))) & 0xFFFFu) << 14u) & 0x4000u;
    c.r[10] = 12u;
    c.r[13] = P157_SET07_62_ADDR_VDP2_060E601C;
    const uint32_t plane = c.r[4] & 0xFFFFu;
    const uint32_t r5 = c.r[5];

    if (plane == 4u) {
        poll();
        detail_62::rmw16(m, c.r[13] + 32u, 0xFFFEu, detail_62::u8_at(m, r5) & 1u);
        detail_62::rmw16(m, c.r[6], 0xFFFEu, detail_62::u8_at(m, r5 + 1u) & 1u);
        detail_62::set_pncn(m, c.r[6] + 8u, r5 + 10u, c.r[11]);
        detail_62::rmw16(m, c.r[6] + 18u, 0xFFFCu, detail_62::u8_at(m, r5 + 3u) & 3u);
        detail_62::rmw16(m, c.r[6], 0xFFF3u, (detail_62::u8_at(m, r5 + 4u) << 2u) & 12u);
        detail_62::rmw16(m, c.r[6], 0xFF8Fu, (detail_62::u8_at(m, r5 + 5u) << 4u) & 0x70u);
        detail_62::rmw16(m, c.r[6], 0xFFFDu, (detail_62::u8_at(m, r5 + 6u) << 1u) & 2u);
        detail_62::rmw16(m, c.r[6] + 20u, 0xFFF0u, 0u);
        c.r[4] = c.r[6] + 20u; c.r[11] = 0u; c.r[10] = c.r[6] + 24u; c.r[13] = 2u;
    } else if (plane == 8u) {
        poll();
        detail_62::rmw16(m, c.r[13] + 32u, 0xFFFDu, (detail_62::u8_at(m, r5) << 1u) & 2u);
        detail_62::rmw16(m, c.r[6], 0xFEFFu, (detail_62::u8_at(m, r5 + 1u) << 8u) & 0x100u);
        detail_62::set_pncn(m, c.r[6] + 10u, r5 + 10u, c.r[11]);
        detail_62::rmw16(m, c.r[6] + 18u, 0xFFF3u, (detail_62::u8_at(m, r5 + 3u) << 2u) & 12u);
        detail_62::rmw16(m, c.r[6], 0xF3FFu, (detail_62::u8_at(m, r5 + 4u) << 10u) & 0xC00u);
        detail_62::rmw16(m, c.r[6], 0xCFFFu, (detail_62::u8_at(m, r5 + 5u) << 12u) & 0x3000u);
        detail_62::rmw16(m, c.r[6], 0xFDFFu, (detail_62::u8_at(m, r5 + 6u) << 9u) & 0x200u);
        detail_62::rmw16(m, c.r[6] + 20u, 0xFF0Fu, 0u);
        c.r[4] = c.r[6] + 20u; c.r[11] = 4u; c.r[10] = c.r[6] + 28u; c.r[13] = 2u;
    } else if (plane == 16u) {
        poll();
        detail_62::rmw16(m, c.r[13] + 32u, 0xFFFBu, (detail_62::u8_at(m, r5) << 2u) & 4u);
        detail_62::rmw16(m, c.r[6] + 2u, 0xFFFEu, detail_62::u8_at(m, r5 + 1u) & 1u);
        detail_62::set_pncn(m, c.r[6] + 12u, r5 + 10u, c.r[11]);
        detail_62::rmw16(m, c.r[6] + 18u, 0xFFCFu, (detail_62::u8_at(m, r5 + 3u) << 4u) & 0x30u);
        detail_62::rmw16(m, c.r[6] + 2u, 0xFFFDu, (detail_62::u8_at(m, r5 + 5u) << 1u) & 2u);
        detail_62::rmw16(m, c.r[6] + 20u, 0xF0FFu, 0u);
        c.r[4] = c.r[6] + 20u; c.r[11] = 8u; c.r[10] = c.r[6] + 32u; c.r[13] = 2u;
    } else if (plane == 32u) {
        poll();
        detail_62::rmw16(m, c.r[13] + 32u, 0xFFF7u, (detail_62::u8_at(m, r5) << 3u) & 8u);
        detail_62::rmw16(m, c.r[6] + 2u, 0xFFEFu, (detail_62::u8_at(m, r5 + 1u) << 4u) & 0x10u);
        detail_62::set_pncn(m, c.r[6] + 14u, r5 + 10u, c.r[11]);
        detail_62::rmw16(m, c.r[6] + 18u, 0xFF3Fu, (detail_62::u8_at(m, r5 + 3u) << 6u) & 0xC0u);
        detail_62::rmw16(m, c.r[6] + 2u, 0xFFDFu, (detail_62::u8_at(m, r5 + 5u) << 5u) & 0x20u);
        detail_62::rmw16(m, c.r[6] + 20u, 0x0FFFu, 0u);
        c.r[4] = c.r[6] + 20u; c.r[11] = 12u; c.r[10] = c.r[6] + 36u; c.r[13] = 2u;
    } else if (plane == 1u) {
        poll();
        detail_62::rmw16(m, c.r[13] + 32u, 0xFFEFu, (detail_62::u8_at(m, r5) << 4u) & 0x10u);
        detail_62::rmw16(m, c.r[6] + 2u, 0xFEFFu, (detail_62::u8_at(m, r5 + 1u) << 8u) & 0x100u);
        detail_62::set_pncn(m, c.r[6] + 16u, r5 + 10u, c.r[11]);
        detail_62::rmw16(m, c.r[6] + 2u, 0xFBFFu, (detail_62::u8_at(m, r5 + 4u) << 10u) & 0x400u);
        detail_62::rmw16(m, c.r[6] + 2u, 0x8FFFu, (detail_62::u8_at(m, r5 + 5u) << 12u) & 0x7000u);
        detail_62::rmw16(m, c.r[6] + 2u, 0xFDFFu, (detail_62::u8_at(m, r5 + 6u) << 9u) & 0x200u);
        c.r[13] = 8u;
        const bool ra = detail_62::u8_at(m, P157_SET07_62_ADDR_ROT_A_060E6EEC) == 1u;
        const bool rb = detail_62::u8_at(m, P157_SET07_62_ADDR_ROT_B_060E6EED) == 1u;
        if (ra && rb) {
            detail_62::rmw16(m, c.r[6] + 22u, 0xFFF0u, 0u);
            c.r[4] = c.r[6] + 22u; c.r[11] = 0u; c.r[10] = c.r[6] + 40u;
            m.st32(c.r[15] + 8u, c.r[6] + 56u);
            const uint32_t b3 = detail_62::u8_at(m, r5 + 3u);
            const uint32_t b7 = detail_62::u8_at(m, r5 + 7u);
            detail_62::rmw16(m, c.r[6] + 18u, 0xFCFFu, (b3 << 8u) & 0x300u);
            detail_62::rmw16(m, c.r[6] + 18u, 0xFFFFu, (b3 << 12u) & 0x3000u);
            detail_62::rmw16(m, c.r[6] + 18u, 0x33FFu, ((b7 << 10u) & 0xC00u) | ((b7 << 14u) & 0xC000u));
            m.st16(c.r[15], (((b7 << 10u) & 0xC00u) | ((b7 << 14u) & 0xC000u)) & 0xFFFFu);
        } else if (ra) {
            detail_62::rmw16(m, c.r[6] + 22u, 0xFFF0u, 0u);
            c.r[4] = c.r[6] + 22u; c.r[11] = 0u; c.r[10] = c.r[6] + 40u;
            detail_62::rmw16(m, c.r[6] + 18u, 0xFCFFu, (detail_62::u8_at(m, r5 + 3u) << 8u) & 0x300u);
            const uint32_t b7v = (detail_62::u8_at(m, r5 + 7u) << 10u) & 0xC00u;
            detail_62::rmw16(m, c.r[6] + 18u, 0xF3FFu, b7v);
            m.st16(c.r[15], b7v);
        } else if (rb) {
            detail_62::rmw16(m, c.r[6] + 22u, 0xFF0Fu, 0u);
            c.r[4] = c.r[6] + 22u; c.r[11] = 4u; c.r[10] = c.r[6] + 56u;
            detail_62::rmw16(m, c.r[6] + 18u, 0xCFFFu, (detail_62::u8_at(m, r5 + 3u) << 12u) & 0x3000u);
            const uint32_t b7v = (detail_62::u8_at(m, r5 + 7u) << 14u) & 0xC000u;
            detail_62::rmw16(m, c.r[6] + 18u, 0x3FFFu, b7v);
            m.st16(c.r[15], b7v);
        }
    } else if (plane == 2u) {
        poll();
        if (detail_62::u8_at(m, P157_SET07_62_ADDR_ROT_A_060E6EEC) == 1u &&
            detail_62::u8_at(m, P157_SET07_62_ADDR_ROT_B_060E6EED) == 2u) {
            detail_62::rmw16(m, c.r[13] + 32u, 0xFFDFu, (detail_62::u8_at(m, r5) != 0u) ? 0x20u : 0u);
            detail_62::rmw16(m, c.r[6], 0xFFFEu, detail_62::u8_at(m, r5 + 1u) & 1u);
            detail_62::set_pncn(m, c.r[6] + 8u, r5 + 10u, c.r[11]);
            detail_62::rmw16(m, c.r[6] + 18u, 0xCFFFu, (detail_62::u8_at(m, r5 + 3u) << 12u) & 0x3000u);
            detail_62::rmw16(m, c.r[6] + 18u, 0x3FFFu, (detail_62::u8_at(m, r5 + 7u) << 14u) & 0xC000u);
            detail_62::rmw16(m, c.r[6], 0xFF8Fu, (detail_62::u8_at(m, r5 + 5u) << 4u) & 0x70u);
            detail_62::rmw16(m, c.r[6], 0xFFFDu, 0u);
            c.r[13] = 8u;
            detail_62::rmw16(m, c.r[6] + 22u, 0xFF0Fu, 0u);
            c.r[4] = c.r[6] + 22u; c.r[11] = 4u; c.r[10] = c.r[6] + 56u;
        }
    }

    if (detail_62::u8_at(m, r5 + 6u) == 1u) {
        c.r[0] = ((m.ld32(r5 + 12u) + c.r[7]) >> 17u) & 7u;
        m.st16(c.r[15], c.r[0]);
        c.r[1] = c.r[11] & 0xFFFFu;
        c.pr = P157_SET07_62_RET_060DB080;
        poll(); call(c, P157_SET07_62_RET_060DB080, P157_SET07_62_TARGET_060D955C);
    } else {
        const uint32_t sel = (detail_62::u8_at(m, r5 + 2u) == 1u)
            ? (detail_62::u8_at(m, r5 + 1u) == 0u ? 0x2000u : 0x0800u)
            : (detail_62::u8_at(m, r5 + 1u) == 0u ? 0x4000u : 0x1000u);
        m.st16(c.r[15], sel);
        c.r[0] = sel; c.r[1] = m.ld32(r5 + 12u) + c.r[7]; c.pr = P157_SET07_62_RET_060DB0D0;
        poll(); call(c, P157_SET07_62_RET_060DB0D0, P157_SET07_62_TARGET_060D93D4);
        c.r[0] = (c.r[0] & 0x1C0u) >> 6u;
        m.st16(c.r[15] + 4u, c.r[0]);
        c.r[1] = c.r[11] & 0xFFFFu; c.pr = P157_SET07_62_RET_060DB0E8;
        poll(); call(c, P157_SET07_62_RET_060DB0E8, P157_SET07_62_TARGET_060D955C);
    }

    detail_62::rmw16(m, c.r[4], 0xFFFFu, c.r[0]);
    const int32_t cnt = static_cast<int32_t>(c.r[13] & 0xFFFFu);
    auto fill_map = [&](uint32_t dst_base, uint32_t ret_a, uint32_t ret_b) {
        for (int32_t idx = 0; idx < cnt; ++idx) {
            if (idx != 0) poll();
            const uint32_t dst = dst_base + static_cast<uint32_t>(idx * 2);
            const uint32_t src_off = 12u + static_cast<uint32_t>(idx * 8);
            const uint32_t r0_arg = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15]))) & 0xFFFFu;
            c.r[0] = r0_arg; c.r[1] = m.ld32(r5 + src_off) + c.r[7]; c.pr = ret_a;
            poll(); call(c, ret_a, P157_SET07_62_TARGET_060D93D4);
            m.st16(dst, c.r[0] & c.r[14]);
            c.r[0] = r0_arg; c.r[1] = m.ld32(r5 + src_off + 4u) + c.r[7]; c.pr = ret_b;
            poll(); call(c, ret_b, P157_SET07_62_TARGET_060D93D4);
            detail_62::rmw16(m, dst, 0xFFFFu, ((c.r[0] & c.r[14]) << 8u) & c.r[12]);
        }
    };
    if (cnt > 0) fill_map(c.r[10], P157_SET07_62_RET_060DB11A, P157_SET07_62_RET_060DB132);
    const uint32_t mirror_base = m.ld32(c.r[15] + 8u);
    if (mirror_base != 0u) {
        const uint32_t lo = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4]))) & 0xFu;
        m.st16(c.r[4], lo | (lo << 4u));
        if (cnt > 0) fill_map(mirror_base, P157_SET07_62_RET_060DB19A, P157_SET07_62_RET_060DB1AE);
    }
    if ((static_cast<uint32_t>(static_cast<int16_t>(m.ld16(P157_SET07_62_ADDR_DIRTY_060E5FB4))) & 0xFFFFu) == 0u) {
        m.st16(P157_SET07_62_ADDR_DIRTY_060E5FB4, 1u);
    }

    c.r[15] += 20u;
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
