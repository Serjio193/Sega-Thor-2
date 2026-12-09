#pragma once
/**
 * @file p157_set07_ops_49.hpp
 * @brief Mechanical SH-2 AOT implementations for SET07 packet-49 entries.
 * Scope: 0x060D9216, 0x060D9194, 0x060DD158, 0x060D8FB6 (Master SH-2, SET07 @ 0x060D8000).
 */
#include <cstdint>
#include "thor/game/p157_set07_49.hpp"

namespace thor::game::set07 {

/// @brief 0x060D9216: save R4, run debug draw setup, wait on *0x060EB252, and tail-jump via *0x0600026C.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D9216(Context& c, Memory& m, CallFn&& call, TailFn&& tail_jmp, PollFn&& poll) {
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[3] = P157_SET07_49_TARGET_060D87B8;
    c.r[15] -= 4u;
    m.st16(c.r[15], c.r[4]);
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_49_RET_060D9222;
        poll();
        call(c, P157_SET07_49_RET_060D9222, x);
    }
    c.r[2] = 0x63u;
    c.r[3] = P157_SET07_49_ADDR_FLAG_BYTE_060EB22F;
    c.r[1] = P157_SET07_49_TARGET_060D8686;
    {
        const uint32_t x = c.r[1];
        c.pr = P157_SET07_49_RET_060D922C;
        m.st8(c.r[3], c.r[2]); // Delay slot: write 0x63 to 0x060EB22F before JSR.
        poll();
        call(c, P157_SET07_49_RET_060D922C, x);
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15])));
    c.t = (c.r[0] == 4u);
    if (c.t) {
        c.r[3] = 0u;
        c.r[4] = P157_SET07_49_ADDR_STR_B_060EBA34;
        c.r[7] = 7u;
        c.r[2] = P157_SET07_49_TARGET_060D8C20;
        c.r[6] = 0x68u;
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[3]);
        const uint32_t x = c.r[2];
        c.pr = P157_SET07_49_RET_060D9246;
        c.r[5] = 0x58u;
        poll();
        call(c, P157_SET07_49_RET_060D9246, x);
    } else {
        c.r[2] = 0u;
        c.r[4] = P157_SET07_49_ADDR_STR_C_060EBA48;
        c.r[7] = 7u;
        c.r[3] = P157_SET07_49_TARGET_060D8C20;
        c.r[6] = 0x68u;
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[2]);
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_49_RET_060D925A;
        c.r[5] = 0x70u;
        poll();
        call(c, P157_SET07_49_RET_060D925A, x);
    }
    c.r[3] = P157_SET07_49_TARGET_060D879A;
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_49_RET_060D9260;
        c.r[15] += 4u;
        poll();
        call(c, P157_SET07_49_RET_060D9260, x);
    }
    c.r[4] = 0xF0u;
    for (;;) {
        c.r[2] = P157_SET07_49_ADDR_POLL_WORD_060EB252;
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[2])));
        c.t = (c.r[3] == c.r[4]);
        if (c.t) {
            break;
        }
        c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[2])));
        c.r[3] = 0x780u;
        c.t = (c.r[1] == c.r[3]);
        if (c.t) {
            break;
        }
        poll(); // Taken loop backedge at 0x060D9270.
    }
    c.r[1] = P157_SET07_49_ADDR_TAIL_FN_0600026C;
    c.r[2] = m.ld32(c.r[1]);
    c.r[15] += 4u;
    const uint32_t x = c.r[2];
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail_jmp(c, x);
}

/// @brief 0x060D9194: allocate 12-byte stack buffer, render dual counters, wait on *0x060EB252, call *0x0600026C.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060D9194(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u;
    c.r[3] = P157_SET07_49_TARGET_060D87B8;
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_49_RET_060D919E;
        poll();
        call(c, P157_SET07_49_RET_060D919E, x);
    }
    c.r[2] = 0x63u;
    c.r[3] = P157_SET07_49_ADDR_FLAG_BYTE_060EB22F;
    c.r[4] = c.r[15];
    m.st8(c.r[3], c.r[2]);
    c.r[2] = P157_SET07_49_TARGET_060DED1C;
    {
        const uint32_t x = c.r[2];
        c.pr = P157_SET07_49_RET_060D91AC;
        poll();
        call(c, P157_SET07_49_RET_060D91AC, x);
    }
    c.r[3] = P157_SET07_49_TARGET_060D8686;
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_49_RET_060D91B2;
        poll();
        call(c, P157_SET07_49_RET_060D91B2, x);
    }
    c.r[2] = 0u;
    c.r[4] = P157_SET07_49_ADDR_STR_A_060EBA24;
    c.r[7] = 7u;
    c.r[3] = P157_SET07_49_TARGET_060D8C20;
    c.r[6] = 0x68u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[2]);
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_49_RET_060D91C2;
        c.r[5] = 0x58u;
        poll();
        call(c, P157_SET07_49_RET_060D91C2, x);
    }
    c.r[15] += 4u;
    c.r[2] = P157_SET07_49_TARGET_060D8F70;
    c.r[5] = 0x68u;
    c.r[4] = c.r[5];
    {
        const uint32_t x = c.r[2];
        c.pr = P157_SET07_49_RET_060D91CE;
        c.r[4] += 80u;
        poll();
        call(c, P157_SET07_49_RET_060D91CE, x);
    }
    c.r[4] = m.ld32(c.r[15] + 8u);
    c.r[3] = P157_SET07_49_TARGET_060D8FB6;
    c.r[4] = 0u - c.r[4];
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_49_RET_060D91D8;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[4])));
        poll();
        call(c, P157_SET07_49_RET_060D91D8, x);
    }
    c.r[2] = P157_SET07_49_TARGET_060D8F70;
    c.r[5] = 0x70u;
    c.r[4] = c.r[5];
    {
        const uint32_t x = c.r[2];
        c.pr = P157_SET07_49_RET_060D91E2;
        c.r[4] += 72u;
        poll();
        call(c, P157_SET07_49_RET_060D91E2, x);
    }
    c.r[3] = P157_SET07_49_ADDR_WAIT_WORD_060EB206;
    c.r[2] = P157_SET07_49_TARGET_060D8FB6;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3])));
    c.r[4] = 0u - c.r[4];
    {
        const uint32_t x = c.r[2];
        c.pr = P157_SET07_49_RET_060D91EE;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[4])));
        poll();
        call(c, P157_SET07_49_RET_060D91EE, x);
    }
    c.r[3] = P157_SET07_49_TARGET_060D879A;
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_49_RET_060D91F4;
        poll();
        call(c, P157_SET07_49_RET_060D91F4, x);
    }
    c.r[4] = 0xF0u;
    for (;;) {
        c.r[2] = P157_SET07_49_ADDR_POLL_WORD_060EB252;
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[2])));
        c.t = (c.r[3] == c.r[4]);
        if (c.t) {
            break;
        }
        c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[2])));
        c.r[3] = 0x780u;
        c.t = (c.r[1] == c.r[3]);
        if (c.t) {
            break;
        }
        poll();
    }
    c.r[1] = P157_SET07_49_ADDR_TAIL_FN_0600026C;
    c.r[2] = m.ld32(c.r[1]);
    {
        const uint32_t x = c.r[2];
        c.pr = P157_SET07_49_RET_060D920E;
        poll();
        call(c, P157_SET07_49_RET_060D920E, x);
    }
    c.r[15] += 12u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060DD158: update 16-bit fields at 0x060E6F30..0x060E6F34 interleaved with 0x060D936C sync calls.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060DD158(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[5] = 1u;
    c.r[7] = 0xFF00u;
    c.r[6] = P157_SET07_49_ADDR_SYNC_ARG_060E6F58;
    c.r[4] = P157_SET07_49_ADDR_REG_BASE_060E6F30;
    c.r[1] = 0x201u;
    c.r[3] = P157_SET07_49_TARGET_060D936C;
    c.r[0] = c.r[5];
    auto sync_step = [&](uint32_t ret_pc) {
        const uint32_t x = c.r[3];
        c.pr = ret_pc;
        c.r[2] = c.r[6];
        poll();
        call(c, ret_pc, x);
    };
    sync_step(P157_SET07_49_RET_060DD16C);
    c.r[0] = (static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4]))) & 0xFFFFu & c.r[7]) | 3u;
    m.st16(c.r[4], c.r[0]);
    c.r[0] = c.r[5];
    c.r[1] = 0x201u;
    c.r[3] = P157_SET07_49_TARGET_060D936C;
    sync_step(P157_SET07_49_RET_060DD180);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4]))) & 0xFFu;
    c.r[3] = 0x200u;
    c.r[0] |= c.r[3];
    m.st16(c.r[4], c.r[0]);
    c.r[0] = c.r[5];
    c.r[1] = 0x201u;
    c.r[3] = P157_SET07_49_TARGET_060D936C;
    sync_step(P157_SET07_49_RET_060DD196);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 2u)));
    c.r[2] = ((c.r[0] & 0xFFFFu) & c.r[7]) | c.r[5];
    c.r[0] = c.r[2] & 0xFFFFu;
    m.st16(c.r[4] + 2u, c.r[0]);
    c.r[0] = c.r[5];
    c.r[1] = 0x201u;
    c.r[3] = P157_SET07_49_TARGET_060D936C;
    sync_step(P157_SET07_49_RET_060DD1AE);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 2u))) & 0xFFu;
    m.st16(c.r[4] + 2u, c.r[0]);
    c.r[0] = c.r[5];
    c.r[1] = 0x201u;
    c.r[3] = P157_SET07_49_TARGET_060D936C;
    sync_step(P157_SET07_49_RET_060DD1C0);
    c.r[0] = 4u;
    m.st16(c.r[4] + 4u, c.r[0]);
    c.r[0] = c.r[5];
    c.r[1] = 0x201u;
    c.r[3] = P157_SET07_49_TARGET_060D936C;
    sync_step(P157_SET07_49_RET_060DD1CE);
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief 0x060D8FB6: convert R4 (low 16 bits) into 5 ASCII digits at 0x060E5F66 via 0x060D92B8, then draw via 0x060D8C20.
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060D8FB6(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.macl);
    c.r[5] = P157_SET07_49_ADDR_DIGITS_060E5F66;
    c.r[0] = 0x2710u;
    c.r[2] = P157_SET07_49_TARGET_060D92B8;
    {
        const uint32_t x = c.r[2];
        c.pr = P157_SET07_49_RET_060D8FC4;
        c.r[1] = c.r[4] & 0xFFFFu;
        poll();
        call(c, P157_SET07_49_RET_060D8FC4, x);
    }
    c.r[3] = 0x2710u;
    c.r[6] = c.r[0];
    c.macl = (c.r[6] & 0xFFFFu) * (c.r[3] & 0xFFFFu);
    c.r[1] = c.r[0] + 48u;
    c.r[3] = P157_SET07_49_TARGET_060D92B8;
    c.r[6] = c.macl;
    c.r[0] = 0x3E8u;
    m.st8(c.r[5], c.r[1]);
    c.r[4] -= c.r[6];
    c.r[5] += 1u;
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_49_RET_060D8FDE;
        c.r[1] = c.r[4] & 0xFFFFu;
        poll();
        call(c, P157_SET07_49_RET_060D8FDE, x);
    }
    c.r[6] = c.r[0];
    c.r[3] = 0x3E8u;
    c.r[1] = c.r[0] + 48u;
    c.macl = (c.r[6] & 0xFFFFu) * (c.r[3] & 0xFFFFu);
    c.r[3] = P157_SET07_49_TARGET_060D92B8;
    c.r[6] = c.macl;
    m.st8(c.r[5], c.r[1]);
    c.r[4] -= c.r[6];
    c.r[5] += 1u;
    c.r[1] = c.r[4] & 0xFFFFu;
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_49_RET_060D8FF8;
        c.r[0] = 0x64u;
        poll();
        call(c, P157_SET07_49_RET_060D8FF8, x);
    }
    c.r[6] = c.r[0];
    c.r[1] = c.r[0] + 48u;
    c.r[3] = 0x64u;
    m.st8(c.r[5], c.r[1]);
    c.r[5] += 1u;
    c.macl = (c.r[6] & 0xFFFFu) * (c.r[3] & 0xFFFFu);
    c.r[3] = P157_SET07_49_TARGET_060D92B8;
    c.r[6] = c.macl;
    c.r[4] -= c.r[6];
    c.r[1] = c.r[4] & 0xFFFFu;
    {
        const uint32_t x = c.r[3];
        c.pr = P157_SET07_49_RET_060D9012;
        c.r[0] = 0xAu;
        poll();
        call(c, P157_SET07_49_RET_060D9012, x);
    }
    c.r[6] = c.r[0];
    c.r[1] = c.r[0] + 48u;
    m.st8(c.r[5], c.r[1]);
    c.r[2] = c.r[6];
    c.r[5] += 1u;
    c.r[6] <<= 2;
    c.r[6] += c.r[2];
    c.t = c.r[6] >> 31;
    c.r[6] <<= 1;
    c.r[4] -= c.r[6];
    c.r[4] += 48u;
    c.r[6] = 0xFFFFu;
    c.r[3] = 0u;
    m.st8(c.r[5], c.r[4]);
    c.r[7] = 7u;
    c.r[4] = P157_SET07_49_ADDR_DIGITS_060E5F66;
    c.r[5] += 1u;
    m.st8(c.r[5], c.r[3]);
    c.r[2] = c.r[3];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);
    {
        c.pr = P157_SET07_49_RET_060D903E;
        c.r[5] = c.r[6];
        poll();
        call(c, P157_SET07_49_RET_060D903E, P157_SET07_49_TARGET_060D8C20);
    }
    c.r[15] += 4u;
    c.macl = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::game::set07
