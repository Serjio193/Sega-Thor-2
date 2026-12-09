#pragma once
/**
 * @file p157_set07_ops_54.hpp
 * @brief Mechanical SH-2 AOT implementations for SET07 packet-54 entries.
 * Scope: 0x060DB6BC, 0x060DB8CE, 0x060DB56A, 0x060E22B6 (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_54.hpp"

namespace thor::game::set07 {

/// @brief 0x060DB6BC: compute inverse scale via 0x060E0D28 and store to selected plane/tail-jump 0x060DFD54.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DB6BC(Context& c, Memory& m, CallFn&& call, TailFn&& tail_jmp, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[9] = 0x00FF0000u;
    c.r[10] = P157_SET07_54_TARGET_060E0D28;
    c.r[11] = 0x4000u;
    c.r[12] = 0x00010000u;
    c.r[14] = c.r[4];
    c.r[13] = c.r[5];
    c.r[0] = m.ld32(P157_SET07_54_ADDR_SEL_060E5FB0);
    auto clamp_scale = [&](uint32_t& v) {
        if (static_cast<int32_t>(v) > static_cast<int32_t>(c.r[9])) v = c.r[9];
        else if (static_cast<int32_t>(v) < static_cast<int32_t>(c.r[11])) v = c.r[11];
        else if (v == 0u) v = c.r[12];
    };
    if (c.r[0] == 1u || c.r[0] == 2u || c.r[0] == 4u || c.r[0] == 8u) {
        poll();
        if (c.r[0] == 4u || c.r[0] == 8u) {
            clamp_scale(c.r[14]);
            clamp_scale(c.r[13]);
        }
        c.r[5] = c.r[14];
        c.pr = P157_SET07_54_RET_060DB70E;
        c.r[4] = c.r[12];
        poll();
        call(c, P157_SET07_54_RET_060DB70E, c.r[10]);
        c.r[14] = c.r[0];
        c.r[5] = c.r[13];
        c.pr = P157_SET07_54_RET_060DB716;
        c.r[4] = c.r[12];
        poll();
        call(c, P157_SET07_54_RET_060DB716, c.r[10]);
        c.r[13] = c.r[0];
    }
    c.r[6] = P157_SET07_54_ADDR_BASE3_060E60CC;
    c.r[5] = P157_SET07_54_ADDR_BASE1_060E60FC;
    c.r[4] = P157_SET07_54_ADDR_BASE0_060E608C;
    c.r[0] = m.ld32(P157_SET07_54_ADDR_SEL_060E5FB0);
    bool did_tail = false;
    auto pop_all = [&]() {
        c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[9] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    };
    if (c.r[0] == 1u) {
        poll();
        c.r[4] = c.r[5];
        m.st32(c.r[4] + 76u, c.r[14]);
        m.st32(c.r[4] + 80u, c.r[13]);
        if ((static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[6] + 4u))) & 0xFFu) != 0u) {
            c.r[6] = 0u; c.r[5] = 0u; c.r[4] = 0u;
            pop_all();
            tail_jmp(c, P157_SET07_54_TARGET_060DFD54);
            did_tail = true;
        }
    } else if (c.r[0] == 2u) {
        poll();
        c.r[4] = c.r[5] + 0x80u;
        m.st32(c.r[4] + 76u, c.r[14]);
        m.st32(c.r[4] + 80u, c.r[13]);
        if ((static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[6] + 4u))) & 0xFF00u) != 0u) {
            c.r[6] = 0u; c.r[5] = 0u; c.r[4] = 0u;
            pop_all();
            tail_jmp(c, P157_SET07_54_TARGET_060DFD54);
            did_tail = true;
        }
    } else if (c.r[0] == 4u) {
        poll();
        m.st32(c.r[4] + 8u, c.r[14]);
        m.st32(c.r[4] + 12u, c.r[13]);
    } else if (c.r[0] == 8u) {
        poll();
        m.st32(c.r[4] + 24u, c.r[14]);
        m.st32(c.r[4] + 28u, c.r[13]);
    }
    if (!did_tail) {
        pop_all();
        c.pc = c.pr;
    }
}

/// @brief 0x060DB8CE: flush VDP2 CRAM/VRAM dirty buffers and sync dirty register blocks via 0x060D936C.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DB8CE(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[14] = P157_SET07_54_ADDR_MODE_060E5FB4;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14]))) & 0xFFFFu;
    if (c.r[0] == 1u) {
        poll();
        c.pr = P157_SET07_54_RET_060DB8DE;
        poll();
        call(c, P157_SET07_54_RET_060DB8DE, P157_SET07_54_TARGET_060DB7E8);
        m.st16(c.r[14], 0u);
    } else if (c.r[0] == 2u) {
        poll();
        c.r[6] = (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(P157_SET07_54_ADDR_LEN_A_060E5FA8))) & 0xFFFFu) << 2;
        c.r[5] = m.ld32(P157_SET07_54_ADDR_VDP_S0_060E6008);
        c.r[4] = m.ld32(P157_SET07_54_ADDR_VDP_D0_060E6004);
        c.pr = P157_SET07_54_RET_060DB8F4;
        poll();
        call(c, P157_SET07_54_RET_060DB8F4, P157_SET07_54_TARGET_060DB968);
        c.r[6] = (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(P157_SET07_54_ADDR_LEN_B_060E5FAA))) & 0xFFFFu) << 2;
        c.r[5] = m.ld32(P157_SET07_54_ADDR_VDP_S1_060E6010);
        c.r[4] = m.ld32(P157_SET07_54_ADDR_VDP_D1_060E600C);
        c.pr = P157_SET07_54_RET_060DB906;
        poll();
        call(c, P157_SET07_54_RET_060DB906, P157_SET07_54_TARGET_060DB968);
        c.pr = P157_SET07_54_RET_060DB90A;
        poll();
        call(c, P157_SET07_54_RET_060DB90A, P157_SET07_54_TARGET_060DB7E8);
        m.st16(c.r[14], 0u);
    }
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    // Tail-continues directly into 0x060DB9E8.
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[14] = P157_SET07_54_ADDR_DIRTY_060E6F58;
    c.r[13] = 0u;
    c.pr = P157_SET07_54_RET_060DB9F6;
    poll();
    call(c, P157_SET07_54_RET_060DB9F6, P157_SET07_54_TARGET_060DC464);
    auto sync_block = [&](uint32_t mask, uint32_t len, uint32_t src, uint32_t dst_ptr, uint32_t r1_cmd, uint32_t ret1, uint32_t ret2) {
        if ((static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14]))) & mask) != 0u) {
            c.r[6] = len;
            c.r[5] = src;
            c.r[4] = m.ld32(dst_ptr);
            c.pr = ret1;
            poll();
            call(c, ret1, P157_SET07_54_TARGET_060DB968);
            c.r[0] = c.r[13];
            c.r[2] = c.r[14];
            c.r[1] = r1_cmd;
            c.pr = ret2;
            poll();
            call(c, ret2, P157_SET07_54_TARGET_060D936C);
        }
    };
    sync_block(0x80u, 16u, P157_SET07_54_ADDR_REG0_060E6F18, P157_SET07_54_ADDR_DST0_060E5FBC, 1u, P157_SET07_54_RET_060DBA08, P157_SET07_54_RET_060DBA12);
    sync_block(0x40u, 8u, P157_SET07_54_ADDR_REG1_060E6F28, P157_SET07_54_ADDR_DST1_060E5FC0, 0x101u, P157_SET07_54_RET_060DBA24, P157_SET07_54_RET_060DBA2E);
    sync_block(0x20u, 6u, P157_SET07_54_ADDR_REG2_060E6F30, P157_SET07_54_ADDR_DST2_060E5FC4, 0x201u, P157_SET07_54_RET_060DBA40, P157_SET07_54_RET_060DBA4A);
    sync_block(0x10u, 8u, P157_SET07_54_ADDR_REG3_060E6F36, P157_SET07_54_ADDR_DST3_060E5FC8, 0x301u, P157_SET07_54_RET_060DBA5C, P157_SET07_54_RET_060DBA66);
    sync_block(0x08u, 8u, P157_SET07_54_ADDR_REG4_060E6F3E, P157_SET07_54_ADDR_DST4_060E5FCC, 0x401u, P157_SET07_54_RET_060DBA78, P157_SET07_54_RET_060DBA82);
    sync_block(0x04u, 16u, P157_SET07_54_ADDR_REG5_060E6F46, P157_SET07_54_ADDR_DST5_060E5FD0, 0x501u, P157_SET07_54_RET_060DBADC, P157_SET07_54_RET_060DBAE6);
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060DB56A: add deltas to plane coordinates by *0x060E5FB0 and tail-jump 0x060DFD54 if active.
template <class Context, class Memory, class TailFn, class PollFn>
inline void op_060DB56A(Context& c, Memory& m, TailFn&& tail_jmp, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = P157_SET07_54_ADDR_FLAG_060E6F0C;
    c.r[7] = P157_SET07_54_ADDR_BASE0_060E608C;
    c.r[0] = m.ld32(P157_SET07_54_ADDR_SEL_060E5FB0);
    bool did_tail = false;
    auto add_plane = [&](uint32_t base, uint32_t ptr_a, uint32_t ptr_b, uint32_t ptr_c, uint32_t flag_off) {
        m.st32(base + 68u, m.ld32(base + 68u) + c.r[4]);
        m.st32(base + 72u, m.ld32(base + 72u) + c.r[5]);
        const bool active = (m.ld32(ptr_a) != 0u) && (m.ld32(ptr_b) == 0u || m.ld32(ptr_c) == 0u);
        m.st32(c.r[14] + flag_off, active ? (m.ld32(c.r[14] + flag_off) + c.r[6]) : 0u);
        if (m.ld32(c.r[14] + flag_off) != 0u) {
            c.r[6] = 0u; c.r[5] = 0u; c.r[4] = 0u;
            c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
            tail_jmp(c, P157_SET07_54_TARGET_060DFD54);
            did_tail = true;
        }
    };
    if (c.r[0] == 1u) {
        poll();
        add_plane(P157_SET07_54_ADDR_BASE1_060E60FC, P157_SET07_54_ADDR_PTR0_060E6ED8,
                  P157_SET07_54_ADDR_PTR2_060E6EE0, P157_SET07_54_ADDR_PTR4_060E6F04, 0u);
    } else if (c.r[0] == 2u) {
        poll();
        add_plane(P157_SET07_54_ADDR_BASE2_060E617C, P157_SET07_54_ADDR_PTR1_060E6EDC,
                  P157_SET07_54_ADDR_PTR3_060E6EE4, P157_SET07_54_ADDR_PTR5_060E6F08, 4u);
    } else if (c.r[0] == 4u) {
        poll();
        m.st32(c.r[7], m.ld32(c.r[7]) + c.r[4]);
        m.st32(c.r[7] + 4u, m.ld32(c.r[7] + 4u) + c.r[5]);
    } else if (c.r[0] == 8u) {
        poll();
        m.st32(c.r[7] + 16u, m.ld32(c.r[7] + 16u) + c.r[4]);
        m.st32(c.r[7] + 20u, m.ld32(c.r[7] + 20u) + c.r[5]);
    } else if (c.r[0] == 16u) {
        poll();
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[4] >> 16)));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[5] >> 16)));
        m.st16(c.r[7] + 32u, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[7] + 32u))) + c.r[4]);
        m.st16(c.r[7] + 34u, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[7] + 34u))) + c.r[5]);
    } else if (c.r[0] == 32u) {
        poll();
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[4] >> 16)));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[5] >> 16)));
        m.st16(c.r[7] + 36u, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[7] + 36u))) + c.r[4]);
        m.st16(c.r[7] + 38u, static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[7] + 38u))) + c.r[5]);
    }
    if (!did_tail) {
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.pc = c.pr;
    }
}

/// @brief 0x060E22B6: step stream playback/transfer state machine (poll, queue chunk, or finalize).
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060E22B6(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[14] += 28u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 36u;
    c.r[5] = c.r[15] + 12u;
    c.pr = P157_SET07_54_RET_060E22D2;
    c.r[4] = c.r[15] + 4u;
    poll();
    call(c, P157_SET07_54_RET_060E22D2, P157_SET07_54_TARGET_060E25E2);
    c.r[11] = c.r[0];
    c.r[6] = c.r[15];
    c.r[5] = c.r[0];
    c.pr = P157_SET07_54_RET_060E22DC;
    c.r[4] = c.r[14];
    poll();
    call(c, P157_SET07_54_RET_060E22DC, P157_SET07_54_TARGET_060E26F2);
    if (c.r[0] == 0u) {
        c.r[0] = m.ld32(c.r[15]);
    } else {
        c.r[12] = P157_SET07_54_ADDR_STATE_060E75B8;
        c.pr = P157_SET07_54_RET_060E22EC;
        c.r[4] = c.r[14];
        poll();
        call(c, P157_SET07_54_RET_060E22EC, P157_SET07_54_TARGET_060E2DDA);
        if (c.r[0] == 0u) {
            c.r[6] = c.r[15];
            c.r[5] = c.r[15] + 8u;
            c.pr = P157_SET07_54_RET_060E22FA;
            c.r[4] = c.r[13];
            poll();
            call(c, P157_SET07_54_RET_060E22FA, P157_SET07_54_TARGET_060E2778);
            if (c.r[0] == 0u) {
                c.r[0] = m.ld32(c.r[15]);
            } else {
                c.pr = P157_SET07_54_RET_060E2308;
                c.r[4] = c.r[14];
                poll();
                call(c, P157_SET07_54_RET_060E2308, P157_SET07_54_TARGET_060E2DA2);
                if (c.r[0] == 0u) {
                    c.r[0] = 8u;
                } else {
                    c.pr = P157_SET07_54_RET_060E2316;
                    c.r[4] = c.r[14];
                    poll();
                    call(c, P157_SET07_54_RET_060E2316, P157_SET07_54_TARGET_060E2D66);
                    if (c.r[0] == 0u) {
                        c.r[0] = 8u;
                    } else {
                        m.st32(c.r[15] + 16u, 1u);
                        m.st32(c.r[15] + 20u, m.ld32(c.r[14] + 40u));
                        m.st32(c.r[15] + 24u, 1u);
                        m.st32(c.r[15] + 28u, m.ld32(c.r[14] + 44u) - m.ld32(c.r[15] + 20u));
                        m.st8(c.r[15] + 32u, 0u);
                        c.r[5] = m.ld32(c.r[14] + 28u);
                        c.pr = P157_SET07_54_RET_060E236A;
                        c.r[4] = c.r[15] + 16u;
                        poll();
                        call(c, P157_SET07_54_RET_060E236A, P157_SET07_54_TARGET_060E335E);
                        m.st32(c.r[15], c.r[0]);
                        if (c.r[0] != 0u) {
                            c.r[0] = 8u;
                        } else {
                            m.st32(c.r[13] + 88u, m.ld32(c.r[13] + 88u) + m.ld32(c.r[15] + 8u));
                            c.r[3] = m.ld32(c.r[12]);
                            m.st32(c.r[3] + 172u, m.ld32(c.r[15] + 20u));
                            m.st32(c.r[3] + 176u, m.ld32(c.r[14] + 44u));
                            c.r[0] = 1u;
                        }
                    }
                }
            }
        } else {
            c.r[0] = 2u;
            if (static_cast<int32_t>(m.ld32(c.r[15] + 4u)) >= static_cast<int32_t>(m.ld32(c.r[14] + 44u)) &&
                (((static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 12u))) & 4u) != 0u) || c.r[11] == 0u)) {
                c.pr = P157_SET07_54_RET_060E23B0;
                c.r[4] = c.r[14];
                poll();
                call(c, P157_SET07_54_RET_060E23B0, P157_SET07_54_TARGET_060E2DE6);
                if (m.ld32(c.r[13] + 84u) == m.ld32(c.r[13] + 88u)) {
                    c.r[3] = m.ld32(m.ld32(P157_SET07_54_ADDR_STATE_060E75B8) + 0xB0u);
                    if (static_cast<int32_t>(c.r[3]) <= static_cast<int32_t>(m.ld32(c.r[15] + 4u))) {
                        c.r[2] = m.ld32(c.r[12]);
                        m.st32(c.r[2] + 0xACu, m.ld32(c.r[2] + 0xB0u));
                        c.r[0] = 4u;
                    }
                }
            }
        }
    }
    c.r[15] += 36u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::game::set07
