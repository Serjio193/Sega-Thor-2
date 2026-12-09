#pragma once
/**
 * @file oth2_native_game_p146_5.hpp
 * @brief Mechanical native translations for P146 packet 5.
 * Master SH-2 scope; preserves Saturn big-endian accesses, source-PC order, and AOT polls.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p146_06026D32.hpp"
#include "oth2_native_game_p146_0602F12C.hpp"
#include "oth2_native_game_p146_060488AC.hpp"
namespace thor::probe {
/// @brief Execute canonical AOT entry 0x0607E9DC from p_0th2_030.cpp.
/// @param c Master SH-2 registers, guest memory, and scheduler poll budget.
/// @return Applies source register, memory, PC, and return effects.
inline void native_0607E9DC(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0607E9DC mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0607E9DE mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0607E9E0 sts.l pr,@-r15
    c.r[15] -= 16;  // 0607E9E2 add #-16,r15
    c.r[5] = c.r[4];  // 0607E9E4 mov r4,r5
    c.r[14] = c.r[4];  // 0607E9E6 mov r4,r14
    c.r[14] += 28;  // 0607E9E8 add #28,r14
    c.r[13] = 0x0u;  // 0607E9EA mov #0,r13
    st32(c.r[14], c.r[13]);  // 0607E9EC mov.l r13,@r14
    c.r[3] = 0x1u;  // 0607E9EE mov #1,r3
    st32(c.r[14] + 24, c.r[3]);  // 0607E9F0 mov.l r3,@(24,r14)
    c.r[2] = c.r[15];  // 0607E9F2 mov r15,r2
    c.r[2] += 8;  // 0607E9F4 add #8,r2
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5] + 14);  // 0607E9F6 mov.b @(14,r5),r0
    c.r[3] = c.r[0];  // 0607E9F8 mov r0,r3
    st8(c.r[2], c.r[3]);  // 0607E9FA mov.b r3,@r2
    c.r[3] = c.r[15];  // 0607E9FC mov r15,r3
    c.r[3] += 8;  // 0607E9FE add #8,r3
    c.r[0] = c.r[13] & 0xFFu;  // 0607EA00 extu.b r13,r0
    st8(c.r[3] + 1, c.r[0]);  // 0607EA02 mov.b r0,@(1,r3)
    c.r[3] = c.r[15];  // 0607EA04 mov r15,r3
    c.r[3] += 8;  // 0607EA06 add #8,r3
    c.r[0] = c.r[13] & 0xFFu;  // 0607EA08 extu.b r13,r0
    st8(c.r[3] + 2, c.r[0]);  // 0607EA0A mov.b r0,@(2,r3)
    c.r[3] = c.r[15];  // 0607EA0C mov r15,r3
    c.r[3] += 8;  // 0607EA0E add #8,r3
    c.r[0] = c.r[13] & 0xFFu;  // 0607EA10 extu.b r13,r0
    st8(c.r[3] + 3, c.r[0]);  // 0607EA12 mov.b r0,@(3,r3)
    c.r[3] = c.r[15];  // 0607EA14 mov r15,r3
    c.r[3] += 8;  // 0607EA16 add #8,r3
    c.r[0] = c.r[13] & 0xFFu;  // 0607EA18 extu.b r13,r0
    st8(c.r[3] + 4, c.r[0]);  // 0607EA1A mov.b r0,@(4,r3)
    c.r[2] = c.r[13] & 0xFFu;  // 0607EA1C extu.b r13,r2
    c.r[1] = c.r[14];  // 0607EA1E mov r14,r1
    c.r[3] = c.r[15];  // 0607EA20 mov r15,r3
    c.r[0] = c.r[2];  // 0607EA22 mov r2,r0
    c.r[1] += 16;  // 0607EA24 add #16,r1
    c.r[3] += 8;  // 0607EA26 add #8,r3
    c.r[2] = c.r[15];  // 0607EA28 mov r15,r2
    st8(c.r[3] + 5, c.r[0]);  // 0607EA2A mov.b r0,@(5,r3)
    c.r[2] += 8;  // 0607EA2C add #8,r2
    c.r[3] = 0x06071AE4u;  // 0607EA2E mov.l 0x0607EA88,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EA34u; c.r[0] = 0x6u; SH2_POLL(c); if (x == 0x06071AE4u) native_jsr(c, c.pr, 0x06071AE4u); else sh2_call(c, x); SH2_RET(c, 0x0607EA34u); }  // 0607EA30 jsr @r3 ; mov #6,r0
    c.r[2] = 0xFFFFFFFFu;  // 0607EA34 mov #-1,r2
    c.r[3] = c.r[13];  // 0607EA36 mov r13,r3
    c.r[4] = c.r[15];  // 0607EA38 mov r15,r4
    st32(c.r[14] + 28, c.r[2]);  // 0607EA3A mov.l r2,@(28,r14)
    st32(c.r[14] + 36, c.r[13]);  // 0607EA3C mov.l r13,@(36,r14)
    st32(c.r[14] + 32, c.r[13]);  // 0607EA3E mov.l r13,@(32,r14)
    st32(c.r[14] + 44, c.r[13]);  // 0607EA40 mov.l r13,@(44,r14)
    st32(c.r[14] + 40, c.r[13]);  // 0607EA42 mov.l r13,@(40,r14)
    c.r[3] = 0x0607F1D6u;  // 0607EA44 mov.l 0x0607EA8C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EA4Au; c.r[4] += 4; SH2_POLL(c); if (x == 0x0607F1D6u) native_jsr(c, c.pr, 0x0607F1D6u); else sh2_call(c, x); SH2_RET(c, 0x0607EA4Au); }  // 0607EA46 jsr @r3 ; add #4,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EA4A tst r0,r0
    if (c.t) { goto L_0607EA52; }  // 0607EA4C bt 0x0607EA52
    c.r[0] = 0x0u; goto L_0607EABE;  // 0607EA4E bra 0x0607EABE ; mov #0,r0
L_0607EA52:
    c.r[3] = ld32(c.r[15] + 4);  // 0607EA52 mov.l @(4,r15),r3
    st32(c.r[14] + 4, c.r[3]);  // 0607EA54 mov.l r3,@(4,r14)
    c.r[3] = 0x0607F16Eu;  // 0607EA56 mov.l 0x0607EA90,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EA5Cu; c.r[4] = c.r[15]; SH2_POLL(c); if (x == 0x0607F16Eu) native_jsr(c, c.pr, 0x0607F16Eu); else sh2_call(c, x); SH2_RET(c, 0x0607EA5Cu); }  // 0607EA58 jsr @r3 ; mov r15,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EA5C tst r0,r0
    if (c.t) { goto L_0607EA6A; }  // 0607EA5E bt 0x0607EA6A
    c.r[3] = 0x0607F204u;  // 0607EA60 mov.l 0x0607EA94,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EA66u; c.r[4] = ld32(c.r[15] + 4); SH2_POLL(c); if (x == 0x0607F204u) native_jsr(c, c.pr, 0x0607F204u); else sh2_call(c, x); SH2_RET(c, 0x0607EA66u); }  // 0607EA62 jsr @r3 ; mov.l @(4,r15),r4
    c.r[0] = 0x0u; goto L_0607EABE;  // 0607EA66 bra 0x0607EABE ; mov #0,r0
L_0607EA6A:
    c.r[7] = c.r[13];  // 0607EA6A mov r13,r7
    c.r[2] = ld32(c.r[15]);  // 0607EA6C mov.l @r15,r2
    st32(c.r[14] + 12, c.r[2]);  // 0607EA6E mov.l r2,@(12,r14)
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0607EA70 mov.l r13,@-r15
    c.r[6] = c.r[15];  // 0607EA72 mov r15,r6
    c.r[5] = ld32(c.r[14] + 24);  // 0607EA74 mov.l @(24,r14),r5
    c.r[3] = 0x0607F33Cu;  // 0607EA76 mov.l 0x0607EA98,r3
    c.r[6] += 12;  // 0607EA78 add #12,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0607EA7Eu; c.r[4] = ld32(c.r[15] + 4); SH2_POLL(c); if (x == 0x0607F33Cu) native_jsr(c, c.pr, 0x0607F33Cu); else sh2_call(c, x); SH2_RET(c, 0x0607EA7Eu); }  // 0607EA7A jsr @r3 ; mov.l @(4,r15),r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EA7E tst r0,r0
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_0607EA9C; } }  // 0607EA80 bt/s 0x0607EA9C ; add #4,r15
    c.r[0] = 0x0u; goto L_0607EABE;  // 0607EA84 bra 0x0607EABE ; mov #0,r0
L_0607EA9C:
    c.r[6] = 0xFFu;  // 0607EA9C mov.w 0x0607EB10,r6
    c.r[5] = ld32(c.r[15] + 4);  // 0607EA9E mov.l @(4,r15),r5
    c.r[3] = 0x0607F8A8u;  // 0607EAA0 mov.l 0x0607EB14,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EAA6u; c.r[4] = ld32(c.r[15]); SH2_POLL(c); if (x == 0x0607F8A8u) native_jsr(c, c.pr, 0x0607F8A8u); else sh2_call(c, x); SH2_RET(c, 0x0607EAA6u); }  // 0607EAA2 jsr @r3 ; mov.l @r15,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EAA6 tst r0,r0
    if (c.t) { goto L_0607EAAE; }  // 0607EAA8 bt 0x0607EAAE
    c.r[0] = 0x0u; goto L_0607EABE;  // 0607EAAA bra 0x0607EABE ; mov #0,r0
L_0607EAAE:
    c.r[3] = 0x0607FC6Eu;  // 0607EAAE mov.l 0x0607EB18,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EAB4u; SH2_POLL(c); if (x == 0x0607FC6Eu) native_jsr(c, c.pr, 0x0607FC6Eu); else sh2_call(c, x); SH2_RET(c, 0x0607EAB4u); }  // 0607EAB0 jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EAB4 tst r0,r0
    if (c.t) { goto L_0607EABC; }  // 0607EAB6 bt 0x0607EABC
    c.r[0] = 0x0u; goto L_0607EABE;  // 0607EAB8 bra 0x0607EABE ; mov #0,r0
L_0607EABC:
    c.r[0] = 0x1u;  // 0607EABC mov #1,r0
L_0607EABE:
    c.r[15] += 16;  // 0607EABE add #16,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607EAC0 lds.l @r15+,pr
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0607EAC2 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607EAC4 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
