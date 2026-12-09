#pragma once
/**
 * @file p157_set07_ops_58.hpp
 * @brief Mechanical SH-2 AOT implementations for SET07 packet-58 entries.
 * Scope: 0x060DFA80, 0x060E1398 (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_58.hpp"

namespace thor::game::set07 {

/// @brief 0x060DFA80: initialize 3D viewport/projection matrix and flags from TVMD resolution.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DFA80(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 12u;
    c.r[10] = P157_SET07_58_ADDR_W_060E6F14;
    m.st32(c.r[15], c.r[4]);
    m.st16(c.r[15] + 4u, c.r[0] & 0xFFFFu);
    c.r[13] = 0u;
    const bool r6_ok = (c.r[6] == 1u) || (c.r[6] == 0u) || (c.r[6] == 0x100u && c.r[7] == 1u);
    const bool r7_ok = (c.r[7] == 1u) || (c.r[7] == 2u) || (c.r[7] == 0u);
    if (!r6_ok || !r7_ok) {
        c.r[0] = 2u;
    } else {
        m.st8(P157_SET07_58_ADDR_B0_060E6EEC, c.r[6] & 0xFFu);
        m.st8(P157_SET07_58_ADDR_B1_060E6EED, c.r[7] & 0xFFu);
        uint32_t mode_w = c.r[13];
        if (c.r[6] == 1u && c.r[7] == 1u) mode_w = 2u;
        else if (c.r[6] == 0u && c.r[7] == 1u) mode_w = 1u;
        m.st16(c.r[10], mode_w & 0xFFFFu);
        m.st16(P157_SET07_58_ADDR_MODE_060E60CC, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[10]))) & 0xFFFFu);
        m.st32(P157_SET07_58_ADDR_Z2_060E6F04, 0u);
        m.st32(P157_SET07_58_ADDR_Z2_060E6F04 + 4u, 0u);
        m.st32(P157_SET07_58_ADDR_Z0_060E6EF4, 0u);
        m.st32(P157_SET07_58_ADDR_Z1_060E6EFC, 0u);
        m.st32(P157_SET07_58_ADDR_Z0_060E6EF4 + 4u, 0u);
        m.st32(P157_SET07_58_ADDR_Z1_060E6EFC + 4u, 0u);

        auto invoke = [&](uint32_t ret_pc, uint32_t target) {
            c.pr = ret_pc;
            poll();
            call(c, ret_pc, target);
        };
        auto conv_half = [&](uint32_t res_addr, uint32_t dst_addr, uint32_t r_a, uint32_t r_b, uint32_t r_c) {
            c.r[0] = (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(res_addr))) & 0xFFFFu) >> 1u;
            c.r[15] -= 16u;
            c.r[15] -= 4u; m.st32(c.r[15], c.r[15]);
            invoke(r_a, P157_SET07_58_TARGET_060D9868);
            c.r[15] -= 4u; m.st32(c.r[15], 0u);
            c.r[15] -= 4u; m.st32(c.r[15], 0x40F00000u);
            c.r[3] = c.r[15] + 16u;
            c.r[15] -= 4u; m.st32(c.r[15], c.r[3]);
            invoke(r_b, P157_SET07_58_TARGET_060D9960);
            invoke(r_c, P157_SET07_58_TARGET_060D97DC);
            m.st32(dst_addr, c.r[0]);
        };

        c.r[11] = P157_SET07_58_ADDR_HALF_W_060E75CC;
        conv_half(P157_SET07_58_ADDR_HRES_060E5FB6, c.r[11], P157_SET07_58_RET_060DFB34, P157_SET07_58_RET_060DFB46, P157_SET07_58_RET_060DFB4C);
        c.r[12] = P157_SET07_58_ADDR_HALF_H_060E75D4;
        c.r[9] = P157_SET07_58_ADDR_VRES_060E5FB8;
        conv_half(c.r[9], c.r[12], P157_SET07_58_RET_060DFB62, P157_SET07_58_RET_060DFB74, P157_SET07_58_RET_060DFB7A);

        m.st32(P157_SET07_58_ADDR_Z2_060E6F04 + 4u, m.ld32(c.r[11]));
        m.st32(P157_SET07_58_ADDR_Z0_060E6EF4 + 4u, m.ld32(c.r[12]));
        m.st32(P157_SET07_58_ADDR_L_060E6EF0, m.ld32(c.r[15]));
        m.st16(P157_SET07_58_ADDR_FLAG_060E5FBA, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 4u))) & 0xFFFFu);

        c.r[8] = P157_SET07_58_TARGET_060E0D14;
        c.r[14] = P157_SET07_58_ADDR_CTX0_060E60FC;
        m.st32(c.r[15] + 8u, m.ld32(c.r[11]));

        c.r[4] = c.r[13]; invoke(P157_SET07_58_RET_060DFB9E, P157_SET07_58_TARGET_060DF9E0);
        c.r[4] = c.r[0]; c.r[5] = m.ld32(c.r[15] + 8u); invoke(P157_SET07_58_RET_060DFBA4, c.r[8]);
        c.r[15] -= 4u; m.st32(c.r[15], m.ld32(c.r[15] + 8u) - c.r[0]);
        c.r[4] = c.r[13]; invoke(P157_SET07_58_RET_060DFBAE, P157_SET07_58_TARGET_060DF944);
        c.r[4] = 0u - c.r[0]; c.r[5] = m.ld32(c.r[12]); invoke(P157_SET07_58_RET_060DFBB4, c.r[8]);
        c.r[2] = m.ld32(c.r[15]); c.r[15] += 4u;
        m.st32(c.r[14], c.r[2] - c.r[0]);

        c.r[4] = c.r[13]; invoke(P157_SET07_58_RET_060DFBBE, P157_SET07_58_TARGET_060DF944);
        c.r[4] = c.r[0]; c.r[5] = m.ld32(c.r[11]); invoke(P157_SET07_58_RET_060DFBC4, c.r[8]);
        c.r[15] -= 4u; m.st32(c.r[15], m.ld32(c.r[12]) - c.r[0]);
        c.r[4] = c.r[13]; invoke(P157_SET07_58_RET_060DFBCE, P157_SET07_58_TARGET_060DF9E0);
        c.r[4] = c.r[0]; c.r[5] = m.ld32(c.r[12]); invoke(P157_SET07_58_RET_060DFBD4, c.r[8]);
        c.r[2] = m.ld32(c.r[15]); c.r[15] += 4u;
        m.st32(c.r[14] + 4u, c.r[2] - c.r[0]);

        m.st32(c.r[14] + 8u, c.r[13]);
        c.r[4] = c.r[13]; invoke(P157_SET07_58_RET_060DFBE0, P157_SET07_58_TARGET_060DF944);
        m.st32(c.r[14] + 12u, 0u - c.r[0]);
        c.r[4] = c.r[13]; invoke(P157_SET07_58_RET_060DFBE8, P157_SET07_58_TARGET_060DF9E0);
        m.st32(c.r[14] + 16u, c.r[0]);
        c.r[4] = c.r[13]; invoke(P157_SET07_58_RET_060DFBEE, P157_SET07_58_TARGET_060DF9E0);
        m.st32(c.r[14] + 20u, c.r[0]);
        c.r[4] = c.r[13]; invoke(P157_SET07_58_RET_060DFBF4, P157_SET07_58_TARGET_060DF944);
        m.st32(c.r[14] + 24u, c.r[0]);
        c.r[4] = 0x00010000u;
        m.st32(c.r[14] + 28u, c.r[4]);
        m.st32(c.r[14] + 32u, c.r[13]);
        m.st32(c.r[14] + 36u, c.r[13]);
        m.st32(c.r[14] + 40u, c.r[13]);
        m.st32(c.r[14] + 44u, c.r[4]);
        m.st32(c.r[14] + 48u, c.r[13]);

        const uint32_t hw = (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(P157_SET07_58_ADDR_HRES_060E5FB6))) & 0xFFFFu) >> 1u;
        const uint32_t hh = (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[9]))) & 0xFFFFu) >> 1u;
        m.st16(c.r[14] + 52u, hw & 0xFFFFu);
        m.st16(c.r[14] + 54u, hh & 0xFFFFu);
        m.st16(c.r[14] + 56u, 0x190u);
        m.st16(c.r[14] + 60u, hw & 0xFFFFu);
        m.st16(c.r[14] + 62u, hh & 0xFFFFu);
        m.st16(c.r[14] + 64u, 0u);
        m.st32(c.r[14] + 68u, 0u);
        m.st32(c.r[14] + 72u, 0u);
        m.st32(c.r[14] + 76u, c.r[4]);
        m.st32(c.r[14] + 80u, c.r[4]);

        if ((static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 4u))) & 0xFFFFu) == 2u) {
            const uint32_t dst = P157_SET07_58_ADDR_CTX1_060E617C;
            const uint32_t src = c.r[14];
            for (uint32_t off = 0u; off <= 48u; off += 4u) m.st32(dst + off, m.ld32(src + off));
            for (uint32_t off : {52u, 54u, 56u, 60u, 62u, 64u}) m.st16(dst + off, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(src + off))) & 0xFFFFu);
            for (uint32_t off : {68u, 72u, 76u, 80u}) m.st32(dst + off, m.ld32(src + off));
        }

        const uint32_t raw_r4 = m.ld32(c.r[15]);
        c.r[4] = ((raw_r4 & 0x0007FF80u) >> 1u) + ((raw_r4 & 62u) >> 2u);
        m.st32(P157_SET07_58_ADDR_MASK_060E60D8, c.r[4]);
        c.r[0] = 0u;
    }
    c.r[15] += 12u;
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

/// @brief 0x060E1398: parse ISO/directory record header from stream descriptor r4 into struct r5.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E1398(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]); c.r[9] = 8u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]); c.r[8] = 12u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    c.r[12] = c.r[5];

    auto stream_call = [&](uint32_t ret_pc, uint32_t target) -> bool {
        c.r[5] = c.r[15]; c.r[4] = c.r[14]; c.pr = ret_pc;
        poll(); call(c, ret_pc, target);
        return m.ld32(c.r[15]) == 0u;
    };
    auto finish = [&](uint32_t ret_val) {
        c.r[0] = ret_val;
        c.r[15] += 16u;
        c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[8] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[9] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.pc = c.pr;
    };

    if (m.ld32(c.r[14]) == 0u) { m.st8(c.r[12] + 8u, 0u); finish(0u); return; }
    if (!stream_call(P157_SET07_58_RET_060E13C4, P157_SET07_58_TARGET_060E1320)) { m.st8(c.r[12] + 8u, c.r[0] & 0xFFu); finish(m.ld32(c.r[15])); return; }
    m.st8(c.r[12] + 8u, c.r[0] & 0xFFu);
    if ((static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[12] + 8u))) & 0xFFu) == 0u) { finish(0u); return; }
    if (!stream_call(P157_SET07_58_RET_060E13EC, P157_SET07_58_TARGET_060E1240)) { finish(m.ld32(c.r[15])); return; }
    if (!stream_call(P157_SET07_58_RET_060E13FC, P157_SET07_58_TARGET_060E12C0)) { m.st32(c.r[12], c.r[0] + 0x96u); finish(m.ld32(c.r[15])); return; }
    m.st32(c.r[12], c.r[0] + 0x96u);
    if (!stream_call(P157_SET07_58_RET_060E1412, P157_SET07_58_TARGET_060E12C0)) { m.st32(c.r[12] + 4u, c.r[0]); finish(m.ld32(c.r[15])); return; }
    m.st32(c.r[12] + 4u, c.r[0]);

    for (c.r[13] = 0u; ; ) {
        if (!stream_call(P157_SET07_58_RET_060E1426, P157_SET07_58_TARGET_060E1240)) { finish(m.ld32(c.r[15])); return; }
        ++c.r[13];
        if (static_cast<int32_t>(c.r[13]) >= 7) break;
        poll();
    }
    if (!stream_call(P157_SET07_58_RET_060E143E, P157_SET07_58_TARGET_060E1240)) { m.st8(c.r[15] + 12u, c.r[0] & 0xFFu); finish(m.ld32(c.r[15])); return; }
    m.st8(c.r[15] + 12u, c.r[0] & 0xFFu);
    if (!stream_call(P157_SET07_58_RET_060E1452, P157_SET07_58_TARGET_060E1240)) { m.st8(c.r[12] + 10u, c.r[0] & 0xFFu); finish(m.ld32(c.r[15])); return; }
    m.st8(c.r[12] + 10u, c.r[0] & 0xFFu);
    if (!stream_call(P157_SET07_58_RET_060E1464, P157_SET07_58_TARGET_060E1240)) { m.st8(c.r[12] + 11u, c.r[0] & 0xFFu); finish(m.ld32(c.r[15])); return; }
    m.st8(c.r[12] + 11u, c.r[0] & 0xFFu);
    if (!stream_call(P157_SET07_58_RET_060E1476, P157_SET07_58_TARGET_060E127C)) { finish(m.ld32(c.r[15])); return; }
    if (!stream_call(P157_SET07_58_RET_060E1486, P157_SET07_58_TARGET_060E1240)) { finish(m.ld32(c.r[15])); return; }

    c.r[11] = c.r[0] & 0xFFu;
    m.st32(c.r[15] + 4u, c.r[11] + 33u);
    c.r[10] = c.r[12] + 12u;
    c.r[13] = 0u;
    c.r[4] = 0u;
    auto name_limit = [&]() -> int32_t { return static_cast<int32_t>(c.r[11]) > static_cast<int32_t>(c.r[9]) ? static_cast<int32_t>(c.r[9]) : static_cast<int32_t>(c.r[11]); };
    while (static_cast<int32_t>(c.r[13]) < name_limit()) {
        if (c.r[13] != 0u) poll();
        if (!stream_call(P157_SET07_58_RET_060E14A8, P157_SET07_58_TARGET_060E1240)) { ++c.r[13]; finish(m.ld32(c.r[15])); return; }
        c.r[4] = c.r[0]; ++c.r[13];
        const int8_t ch = static_cast<int8_t>(c.r[4]);
        if (ch == 0x3B) break;
        m.st8(c.r[10]++, c.r[4] & 0xFFu);
        if (ch == 0x2E) { m.st32(c.r[15] + 8u, c.r[10]); break; }
    }
    if (static_cast<int8_t>(c.r[4]) == 0x3B) {
        while (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(c.r[11])) {
            if (!stream_call(P157_SET07_58_RET_060E14EE, P157_SET07_58_TARGET_060E1240)) { ++c.r[13]; finish(m.ld32(c.r[15])); return; }
            ++c.r[13];
            if (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(c.r[11])) poll();
        }
    } else if (static_cast<int8_t>(c.r[4]) == 0x2E) {
        while (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(c.r[11])) {
            if (!stream_call(P157_SET07_58_RET_060E153E, P157_SET07_58_TARGET_060E1240)) { ++c.r[13]; finish(m.ld32(c.r[15])); return; }
            c.r[4] = c.r[0]; ++c.r[13];
            if (static_cast<int8_t>(c.r[4]) == 0x3B) {
                while (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(c.r[11])) {
                    if (!stream_call(P157_SET07_58_RET_060E155C, P157_SET07_58_TARGET_060E1240)) { ++c.r[13]; finish(m.ld32(c.r[15])); return; }
                    ++c.r[13];
                    if (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(c.r[11])) poll();
                }
                break;
            }
            const int32_t ext_len = static_cast<int32_t>(c.r[10] - m.ld32(c.r[15] + 8u));
            const int32_t tot_len = static_cast<int32_t>(c.r[10] - (c.r[12] + 12u));
            if (ext_len <= 3 && tot_len < static_cast<int32_t>(c.r[8])) m.st8(c.r[10]++, c.r[4] & 0xFFu);
            if (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(c.r[11])) poll();
        }
    } else {
        while (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(c.r[11])) {
            if (!stream_call(P157_SET07_58_RET_060E1512, P157_SET07_58_TARGET_060E1240)) { ++c.r[13]; finish(m.ld32(c.r[15])); return; }
            c.r[4] = c.r[0]; ++c.r[13];
            if (static_cast<int8_t>(c.r[4]) == 0x2E) {
                m.st8(c.r[10]++, c.r[4] & 0xFFu);
                m.st32(c.r[15] + 8u, c.r[10]);
                while (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(c.r[11])) {
                    poll();
                    if (!stream_call(P157_SET07_58_RET_060E153E, P157_SET07_58_TARGET_060E1240)) { ++c.r[13]; finish(m.ld32(c.r[15])); return; }
                    c.r[4] = c.r[0]; ++c.r[13];
                    if (static_cast<int8_t>(c.r[4]) == 0x3B) {
                        while (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(c.r[11])) {
                            if (!stream_call(P157_SET07_58_RET_060E155C, P157_SET07_58_TARGET_060E1240)) { ++c.r[13]; finish(m.ld32(c.r[15])); return; }
                            ++c.r[13];
                            if (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(c.r[11])) poll();
                        }
                        break;
                    }
                    const int32_t ext_len = static_cast<int32_t>(c.r[10] - m.ld32(c.r[15] + 8u));
                    const int32_t tot_len = static_cast<int32_t>(c.r[10] - (c.r[12] + 12u));
                    if (ext_len <= 3 && tot_len < static_cast<int32_t>(c.r[8])) m.st8(c.r[10]++, c.r[4] & 0xFFu);
                }
                break;
            }
            if (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(c.r[11])) poll();
        }
    }
    if (static_cast<int32_t>(c.r[10] - (c.r[12] + 12u)) < static_cast<int32_t>(c.r[8])) m.st8(c.r[10], 0u);
    if (((c.r[11] + 1u) & 1u) != 0u) {
        if (!stream_call(P157_SET07_58_RET_060E16B4, P157_SET07_58_TARGET_060E1240)) { finish(m.ld32(c.r[15])); return; }
        m.st32(c.r[15] + 4u, m.ld32(c.r[15] + 4u) + 1u);
    }
    const int8_t first_ch = static_cast<int8_t>(m.ld8(c.r[12] + 12u));
    if (first_ch == 0) { c.r[0] = c.r[12] + 12u; c.r[1] = P157_SET07_58_ADDR_STR_060E5EEC; c.pr = P157_SET07_58_RET_060E15D6; poll(); call(c, P157_SET07_58_RET_060E15D6, P157_SET07_58_TARGET_060D9774); }
    else if (first_ch == 1) { c.r[0] = c.r[12] + 12u; c.r[1] = P157_SET07_58_ADDR_STR_060E5EF0; c.pr = P157_SET07_58_RET_060E15F4; poll(); call(c, P157_SET07_58_RET_060E15F4, P157_SET07_58_TARGET_060D9774); }

    const uint32_t rec_len = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[12] + 8u))) & 0xFFu;
    if (static_cast<int32_t>(m.ld32(c.r[15] + 4u)) < static_cast<int32_t>(rec_len)) {
        if (!stream_call(P157_SET07_58_RET_060E1606, P157_SET07_58_TARGET_060E1304)) { finish(m.ld32(c.r[15])); return; }
        if (!stream_call(P157_SET07_58_RET_060E1616, P157_SET07_58_TARGET_060E1240)) { m.st8(c.r[12] + 9u, c.r[0] & 0xF8u); finish(m.ld32(c.r[15])); return; }
        m.st8(c.r[12] + 9u, c.r[0] & 0xF8u);
        if (!stream_call(P157_SET07_58_RET_060E162E, P157_SET07_58_TARGET_060E1240)) { finish(m.ld32(c.r[15])); return; }
        if (!stream_call(P157_SET07_58_RET_060E163E, P157_SET07_58_TARGET_060E125C)) { finish(m.ld32(c.r[15])); return; }
        if (!stream_call(P157_SET07_58_RET_060E164E, P157_SET07_58_TARGET_060E1240)) { m.st8(c.r[12] + 25u, c.r[0] & 0xFFu); finish(m.ld32(c.r[15])); return; }
        m.st8(c.r[12] + 25u, c.r[0] & 0xFFu);
        c.r[13] = m.ld32(c.r[15] + 4u) + 9u;
        while (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[12] + 8u))) & 0xFFu)) {
            poll();
            if (!stream_call(P157_SET07_58_RET_060E1672, P157_SET07_58_TARGET_060E1240)) { finish(m.ld32(c.r[15])); return; }
            ++c.r[13];
        }
    } else {
        const uint32_t flags = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 12u))) & 0xFFu;
        m.st8(c.r[12] + 9u, (flags & 2u) != 0u ? 0x80u : 0u);
        m.st8(c.r[12] + 25u, 0u);
    }
    finish(0u);
}

} // namespace thor::game::set07
