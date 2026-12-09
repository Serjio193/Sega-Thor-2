#pragma once
/**
 * @file p153_set07_ops.hpp
 * @brief Exact SET07 pointer-field operations from audited packet P153.
 * Scope: Master SH-2 registers, PR/PC, MACL and explicit guest-memory accesses.
 */
#include <cstdint>
namespace thor::game::set07 {
/// @brief Load the word at R4+24 into R0 and return through PR.
/// @tparam Context SH-2 state exposing R0, R4, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory load behavior.
/// @param c SH-2 register state; R0 and PC are written.
/// @param m Guest-memory adapter; reads one 32-bit word at R4+24.
template <class Context, class Memory> inline void op_060E1810(Context& c, Memory& m) {
    c.r[0] = m.ld32(c.r[4] + 24u); // 060E1810 mov.l @(24,r4),r0
    c.pc = c.pr; // 060E1810 rts ; delay slot completed above
}
/// @brief Load the word at R4+28 into R0 and return through PR.
/// @tparam Context SH-2 state exposing R0, R4, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory load behavior.
/// @param c SH-2 register state; R0 and PC are written.
/// @param m Guest-memory adapter; reads one 32-bit word at R4+28.
template <class Context, class Memory> inline void op_060E1814(Context& c, Memory& m) {
    c.r[0] = m.ld32(c.r[4] + 28u); // 060E1814 mov.l @(28,r4),r0
    c.pc = c.pr; // 060E1814 rts ; delay slot completed above
}
/// @brief Read the word at R4+20 into R0, then store R5 at that address.
/// @tparam Context SH-2 state exposing R0, R4, R5, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory access order.
/// @param c SH-2 register state; R0 and PC are written.
/// @param m Guest-memory adapter; reads and then writes R4+20.
template <class Context, class Memory> inline void op_060E181C(Context& c, Memory& m) {
    c.r[0] = m.ld32(c.r[4] + 20u); // 060E181C mov.l @(20,r4),r0
    m.st32(c.r[4] + 20u, c.r[5]); // 060E181E rts ; mov.l r5,@(20,r4)
    c.pc = c.pr;
}
/// @brief Store one at R4+48 and return through PR.
/// @tparam Context SH-2 state exposing R3, R4, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory store behavior.
/// @param c SH-2 register state; R3 and PC are written.
/// @param m Guest-memory adapter; writes one 32-bit word at R4+48.
template <class Context, class Memory> inline void op_060E1822(Context& c, Memory& m) {
    c.r[3] = 1u; // 060E1822 mov #1,r3
    m.st32(c.r[4] + 48u, c.r[3]); // 060E1824 rts ; mov.l r3,@(48,r4)
    c.pc = c.pr;
}
/// @brief Store zero at R4+48 and return through PR.
/// @tparam Context SH-2 state exposing R3, R4, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory store behavior.
/// @param c SH-2 register state; R3 and PC are written.
/// @param m Guest-memory adapter; writes one 32-bit word at R4+48.
template <class Context, class Memory> inline void op_060E1828(Context& c, Memory& m) {
    c.r[3] = 0u; // 060E1828 mov #0,r3
    m.st32(c.r[4] + 48u, c.r[3]); // 060E182A rts ; mov.l r3,@(48,r4)
    c.pc = c.pr;
}
/// @brief Replace R4+56 from R5 and clear the two following source fields.
/// @tparam Context SH-2 state exposing R0, R4, R5, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory access order.
/// @param c SH-2 register state; R0, R5 and PC are written.
/// @param m Guest-memory adapter; reads R4+56 and writes fields at +56,+36,+40.
template <class Context, class Memory> inline void op_060E17BA(Context& c, Memory& m) {
    c.r[0] = m.ld32(c.r[4] + 56u); // 060E17BA mov.l @(56,r4),r0
    m.st32(c.r[4] + 56u, c.r[5]); // 060E17BC mov.l r5,@(56,r4)
    c.r[5] = 0u; // 060E17BE mov #0,r5
    m.st32(c.r[4] + 36u, c.r[5]); // 060E17C0 mov.l r5,@(36,r4)
    m.st32(c.r[4] + 40u, c.r[5]); // 060E17C2 rts ; mov.l r5,@(40,r4)
    c.pc = c.pr;
}
/// @brief Store R5 at R4+44 and return through PR.
/// @tparam Context SH-2 state exposing R4, R5, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory store behavior.
/// @param c SH-2 register state; PC is written.
/// @param m Guest-memory adapter; writes one 32-bit word at R4+44.
template <class Context, class Memory> inline void op_060E17C6(Context& c, Memory& m) {
    m.st32(c.r[4] + 44u, c.r[5]); // 060E17C6 rts ; mov.l r5,@(44,r4)
    c.pc = c.pr;
}
/// @brief Add the words at R4+8 and R5+8, then clear the field at R5+16.
/// @tparam Context SH-2 state exposing R2-R5, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory access order.
/// @param c SH-2 register state; R2, R3 and PC are written.
/// @param m Guest-memory adapter; reads +8 from R5 then R4 and writes both outputs.
template <class Context, class Memory> inline void op_060E2040(Context& c, Memory& m) {
    c.r[3] = m.ld32(c.r[5] + 8u); // 060E2040 mov.l @(8,r5),r3
    c.r[2] = m.ld32(c.r[4] + 8u); // 060E2042 mov.l @(8,r4),r2
    c.r[2] += c.r[3]; // 060E2044 add r3,r2
    c.r[3] = 0u; // 060E2046 mov #0,r3
    m.st32(c.r[4] + 8u, c.r[2]); // 060E2048 mov.l r2,@(8,r4)
    m.st32(c.r[5] + 16u, c.r[3]); // 060E204A rts ; mov.l r3,@(16,r5)
    c.pc = c.pr;
}
/// @brief Copy three source words at R4 offsets 0, 4 and 44 to R5, R6 and R7.
/// @tparam Context SH-2 state exposing R2-R7, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory access order.
/// @param c SH-2 register state; R2, R3 and PC are written.
/// @param m Guest-memory adapter; performs each load before its following store.
template <class Context, class Memory> inline void op_060E204E(Context& c, Memory& m) {
    c.r[3] = m.ld32(c.r[4]); // 060E204E mov.l @r4,r3
    m.st32(c.r[5], c.r[3]); // 060E2050 mov.l r3,@r5
    c.r[2] = m.ld32(c.r[4] + 4u); // 060E2052 mov.l @(4,r4),r2
    m.st32(c.r[6], c.r[2]); // 060E2054 mov.l r2,@r6
    c.r[3] = m.ld32(c.r[4] + 44u); // 060E2056 mov.l @(44,r4),r3
    m.st32(c.r[7], c.r[3]); // 060E2058 rts ; mov.l r3,@r7
    c.pc = c.pr;
}
/// @brief Initialize five fields at R4 offsets 0, 4, 44 and 8 in source order.
/// @tparam Context SH-2 state exposing R3-R7, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory store order.
/// @param c SH-2 register state; R3 and PC are written.
/// @param m Guest-memory adapter; writes R5, R6, R7, zero to R4 fields.
template <class Context, class Memory> inline void op_060E205C(Context& c, Memory& m) {
    m.st32(c.r[4], c.r[5]); // 060E205C mov.l r5,@r4
    c.r[3] = 0u; // 060E205E mov #0,r3
    m.st32(c.r[4] + 4u, c.r[6]); // 060E2060 mov.l r6,@(4,r4)
    m.st32(c.r[4] + 44u, c.r[7]); // 060E2062 mov.l r7,@(44,r4)
    m.st32(c.r[4] + 8u, c.r[3]); // 060E2064 rts ; mov.l r3,@(8,r4)
    c.pc = c.pr;
}
/// @brief Advance R4 by 108 and store R6, R5 and four in three fields.
/// @tparam Context SH-2 state exposing R3-R6, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory store order.
/// @param c SH-2 register state; R3, R4 and PC are written.
/// @param m Guest-memory adapter; writes at the adjusted R4 offsets 36, 40, 56.
template <class Context, class Memory> inline void op_060E2068(Context& c, Memory& m) {
    c.r[4] += 108u; // 060E2068 add #108,r4
    c.r[3] = 4u; // 060E206A mov #4,r3
    m.st32(c.r[4] + 36u, c.r[6]); // 060E206C mov.l r6,@(36,r4)
    m.st32(c.r[4] + 40u, c.r[5]); // 060E206E mov.l r5,@(40,r4)
    m.st32(c.r[4] + 56u, c.r[3]); // 060E2070 rts ; mov.l r3,@(56,r4)
    c.pc = c.pr;
}
/// @brief Add the words at R4+32 and R4+36 into R0.
/// @tparam Context SH-2 state exposing R0, R3, R4, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory load order.
/// @param c SH-2 register state; R0, R3 and PC are written.
/// @param m Guest-memory adapter; reads one word from each source offset.
template <class Context, class Memory> inline void op_060E2AD4(Context& c, Memory& m) {
    c.r[0] = m.ld32(c.r[4] + 32u); // 060E2AD4 mov.l @(32,r4),r0
    c.r[3] = m.ld32(c.r[4] + 36u); // 060E2AD6 mov.l @(36,r4),r3
    c.r[0] += c.r[3]; // 060E2AD8 rts ; add r3,r0
    c.pc = c.pr;
}
/// @brief Load the word at R4+8 into R0 and return through PR.
/// @tparam Context SH-2 state exposing R0, R4, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory load behavior.
/// @param c SH-2 register state; R0 and PC are written.
/// @param m Guest-memory adapter; reads one 32-bit word at R4+8.
template <class Context, class Memory> inline void op_060E1FFC(Context& c, Memory& m) {
    c.r[0] = m.ld32(c.r[4] + 8u); // 060E1FFC rts ; mov.l @(8,r4),r0
    c.pc = c.pr;
}
/// @brief Subtract R4+8 from the product of R4+4 and R4+44, preserving MACL.
/// @tparam Context SH-2 state exposing R0, R2-R4, R15, MACL, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory stack and field access.
/// @param c SH-2 register state; MACL and R15 are restored, R0 and PC are written.
/// @param m Guest-memory adapter; accesses one stack word and three R4 fields.
template <class Context, class Memory> inline void op_060E2000(Context& c, Memory& m) {
    c.r[15] -= 4u; m.st32(c.r[15], c.macl); // 060E2000 sts.l macl,@-r15
    c.r[0] = m.ld32(c.r[4] + 4u); // 060E2002 mov.l @(4,r4),r0
    c.r[3] = m.ld32(c.r[4] + 44u); // 060E2004 mov.l @(44,r4),r3
    c.r[2] = m.ld32(c.r[4] + 8u); // 060E2006 mov.l @(8,r4),r2
    c.macl = c.r[0] * c.r[3]; // 060E2008 mul.l r3,r0
    c.r[0] = c.macl; // 060E200A sts macl,r0
    c.r[0] -= c.r[2]; // 060E200C sub r2,r0
    c.macl = m.ld32(c.r[15]); c.r[15] += 4u; // 060E200E rts ; lds.l @r15+,macl
    c.pc = c.pr;
}
/// @brief Store zero at the guest address in R4 and return through PR.
/// @tparam Context SH-2 state exposing R3, R4, PR and PC.
/// @tparam Memory Adapter preserving Saturn guest-memory store behavior.
/// @param c SH-2 register state; R3 and PC are written.
/// @param m Guest-memory adapter; writes one 32-bit zero at R4.
template <class Context, class Memory> inline void op_060DEF12(Context& c, Memory& m) {
    c.r[3] = 0u; // 060DEF12 mov #0,r3
    m.st32(c.r[4], c.r[3]); // 060DEF14 rts ; mov.l r3,@r4
    c.pc = c.pr;
}
}
