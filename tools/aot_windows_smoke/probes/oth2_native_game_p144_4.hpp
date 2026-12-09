#pragma once
/**
 * @file oth2_native_game_p144_4.hpp
 * @brief Mechanical native translations for P144 packet 4.
 * Master SH-2 scope; big-endian Saturn memory helpers, source polls and guest-PC comments are preserved.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the exact canonical AOT body at guest PC 0x0606A93C.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0606A93C(SH2Context& c) {
    goto L_0606A93C;
L_0606A89C:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0606A89C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606A89E mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0606A8A0 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0606A8A2 sts.l pr,@-r15
    c.r[3] = ld32(c.r[14] + 48);  // 0606A8A4 mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 0606A8A6 cmp/pl r3
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_0606A8AE; } }  // 0606A8A8 bf/s 0x0606A8AE ; mov #0,r13
    st32(c.r[14] + 48, c.r[13]);  // 0606A8AC mov.l r13,@(48,r14)
L_0606A8AE:
    c.r[0] = 0x62u;  // 0606A8AE mov #98,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A8B0 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606A8B2 tst r0,r0
    if (c.t) { goto L_0606A8D0; }  // 0606A8B4 bt 0x0606A8D0
    c.r[0] = 0x50u;  // 0606A8B6 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A8B8 mov.w @(r0,r14),r3
    c.r[3] += 1;  // 0606A8BA add #1,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0606A8BC mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;  // 0606A8BE mov #98,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A8C0 mov.b @(r0,r14),r2
    c.r[2] -= 1;  // 0606A8C2 add #-1,r2
    st8(c.r[0] + c.r[14], c.r[2]);  // 0606A8C4 mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2];  // 0606A8C6 exts.b r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0606A8C8 tst r2,r2
    if (c.t) { goto L_0606A8D0; }  // 0606A8CA bt 0x0606A8D0
    c.r[0] = 0xFFFFFFFFu; goto L_0606A934;  // 0606A8CC bra 0x0606A934 ; mov #-1,r0
L_0606A8D0:
    c.r[0] = 0x66u;  // 0606A8D0 mov #102,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A8D2 mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0606A8D4 tst r1,r1
    if (c.t) { goto L_0606A932; }  // 0606A8D6 bt 0x0606A932
    c.r[3] = 0x060180B8u;  // 0606A8D8 mov.l 0x0606A9AC,r3
    c.r[5] = 0x8u;  // 0606A8DA mov #8,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0606A8E0u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x060180B8u) native_jsr(c, c.pr, 0x060180B8u); else sh2_call(c, x); SH2_RET(c, 0x0606A8E0u); }  // 0606A8DC jsr @r3 ; mov r14,r4
    c.r[0] = 0x66u;  // 0606A8E0 mov #102,r0
    c.r[5] = 0x20u;  // 0606A8E2 mov #32,r5
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A8E4 mov.b @(r0,r14),r0
    c.r[6] = 0x2u;  // 0606A8E6 mov #2,r6
    c.r[5] &= c.r[0];  // 0606A8E8 and r0,r5
    c.r[0] = 0x64u;  // 0606A8EA mov #100,r0
    c.r[7] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A8EC mov.b @(r0,r14),r7
    c.t = (c.r[5] & c.r[5]) == 0;  // 0606A8EE tst r5,r5
    c.r[7] &= c.r[6];  // 0606A8F0 and r6,r7
    c.r[0] = 0x68u;  // 0606A8F2 mov #104,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A8F4 mov.w @(r0,r14),r4
    c.r[0] = 0x66u;  // 0606A8F6 mov #102,r0
    st8(c.r[0] + c.r[14], c.r[13]);  // 0606A8F8 mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;  // 0606A8FA mov #104,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0606A8FC mov.w r13,@(r0,r14)
    c.r[0] = 0x64u;  // 0606A8FE mov #100,r0
    { const bool k = c.t; st8(c.r[0] + c.r[14], c.r[13]); if (k) { goto L_0606A932; } }  // 0606A900 bt/s 0x0606A932 ; mov.b r13,@(r0,r14)
    c.t = (c.r[4] & c.r[4]) == 0;  // 0606A904 tst r4,r4
    if (c.t) { goto L_0606A932; }  // 0606A906 bt 0x0606A932
    c.t = (c.r[7] & c.r[7]) == 0;  // 0606A908 tst r7,r7
    if (!c.t) { goto L_0606A932; }  // 0606A90A bf 0x0606A932
    c.r[0] = 0x72u;  // 0606A90C mov #114,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A90E mov.w @(r0,r14),r3
    c.r[3] -= c.r[4];  // 0606A910 sub r4,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0606A912 mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A914 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] > 0;  // 0606A916 cmp/pl r2
    if (c.t) { goto L_0606A922; }  // 0606A918 bt 0x0606A922
    c.r[0] = 0x72u;  // 0606A91A mov #114,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0606A91C mov.w r13,@(r0,r14)
    c.r[13] = c.r[6]; goto L_0606A924;  // 0606A91E bra 0x0606A924 ; mov r6,r13
L_0606A922:
    c.r[13] = 0x1u;  // 0606A922 mov #1,r13
L_0606A924:
    c.r[6] = 0x06086434u;  // 0606A924 mov.l 0x0606A9B0,r6
    c.r[5] = c.r[13];  // 0606A926 mov r13,r5
    c.r[2] = 0x0601BF98u;  // 0606A928 mov.l 0x0606A9B4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0606A92Eu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x0606A92Eu); }  // 0606A92A jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0606A934;  // 0606A92E bra 0x0606A934 ; mov #1,r0
L_0606A932:
    c.r[0] = 0x0u;  // 0606A932 mov #0,r0
L_0606A934:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A934 lds.l @r15+,pr
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0606A936 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606A938 rts ; mov.l @r15+,r14
L_0606A93C:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0606A93C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606A93E mov r4,r14
    c.r[0] = 0x80u;  // 0606A940 mov.w 0x0606A9AA,r0
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0606A942 sts.l pr,@-r15
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A944 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] >= 0;  // 0606A946 cmp/pz r3
    if (c.t) { goto L_0606A95C; }  // 0606A948 bt 0x0606A95C
    c.r[5] = 0x0u;  // 0606A94A mov #0,r5
    c.r[2] = 0x0600B1E6u;  // 0606A94C mov.l 0x0606A9B8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0606A952u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B1E6u) native_jsr(c, c.pr, 0x0600B1E6u); else sh2_call(c, x); SH2_RET(c, 0x0606A952u); }  // 0606A94E jsr @r2 ; mov r14,r4
    c.r[4] = c.r[14];  // 0606A952 mov r14,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A954 lds.l @r15+,pr
    c.r[3] = 0x060180C8u;  // 0606A956 mov.l 0x0606A9BC,r3
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x060180C8u: native_jsr(c, c.pr, 0x060180C8u); return; default: sh2_call(c, x); return; } }  // 0606A958 jmp @r3 ; mov.l @r15+,r14
L_0606A95C:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A95C lds.l @r15+,pr
    c.r[4] = c.r[14];  // 0606A95E mov r14,r4
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); goto L_0606A89C;  // 0606A960 bra 0x0606A89C ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x0605AA5C.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0605AA5C(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0605AA5C mov.l r14,@-r15
    c.r[0] = 0x10u;  // 0605AA5E mov #16,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0605AA60 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 0605AA62 mov r4,r13
    c.r[14] = 0xD4u;  // 0605AA64 mov.w 0x0605AB9E,r14
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0605AA66 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0605AA68 sts.l pr,@-r15
    c.r[14] += c.r[13];  // 0605AA6A add r13,r14
    c.r[15] -= 4;  // 0605AA6C add #-4,r15
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605AA6E mov.b @(r0,r14),r0
    c.r[0] = c.r[0] & 0xFFu;  // 0605AA70 extu.b r0,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0605AA72 tst #16,r0
    if (c.t) { goto L_0605AABE; }  // 0605AA74 bt 0x0605AABE
    c.r[12] = ld32(c.r[14] + 8);  // 0605AA76 mov.l @(8,r14),r12
    c.r[3] = 0x0601C68Cu;  // 0605AA78 mov.l 0x0605ABA4,r3
    c.r[12] += 2;  // 0605AA7A add #2,r12
    c.r[4] = c.r[12];  // 0605AA7C mov r12,r4
    c.r[4] += 8;  // 0605AA7E add #8,r4
    st32(c.r[15], c.r[4]);  // 0605AA80 mov.l r4,@r15
    { const uint32_t x = c.r[3]; c.pr = 0x0605AA86u; SH2_POLL(c); if (x == 0x0601C68Cu) native_jsr(c, c.pr, 0x0601C68Cu); else sh2_call(c, x); SH2_RET(c, 0x0605AA86u); }  // 0605AA82 jsr @r3 ; nop
    c.r[3] = 0x7Cu;  // 0605AA86 mov #124,r3
    c.r[2] = 0x200Bu;  // 0605AA88 mov.w 0x0605ABA0,r2
    c.r[3] += c.r[13];  // 0605AA8A add r13,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0605AA8C mov.w @(16,r13),r0
    c.r[0] -= 22;  // 0605AA8E add #-22,r0
    st16(c.r[13] + 16, c.r[0]);  // 0605AA90 mov.w r0,@(16,r13)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0605AA92 mov.w @(20,r13),r0
    c.r[0] -= 36;  // 0605AA94 add #-36,r0
    st16(c.r[13] + 20, c.r[0]);  // 0605AA96 mov.w r0,@(20,r13)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 6);  // 0605AA98 mov.w @(6,r12),r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0605AA9A mov.w @r3,r3
    c.r[0] += c.r[3];  // 0605AA9C add r3,r0
    c.r[0] += c.r[2];  // 0605AA9E add r2,r0
    c.r[3] = 0x0601CA3Au;  // 0605AAA0 mov.l 0x0605ABA8,r3
    c.r[15] -= 4; st32(c.r[15], c.r[0]);  // 0605AAA2 mov.l r0,@-r15
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[12]);  // 0605AAA4 mov.w @r12,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 2);  // 0605AAA6 mov.w @(2,r12),r0
    c.r[5] = ld32(c.r[15] + 4);  // 0605AAA8 mov.l @(4,r15),r5
    c.r[6] = c.r[0];  // 0605AAAA mov r0,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0605AAB0u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601CA3Au) native_jsr(c, c.pr, 0x0601CA3Au); else sh2_call(c, x); SH2_RET(c, 0x0605AAB0u); }  // 0605AAAC jsr @r3 ; mov r13,r4
    c.r[15] += 4;  // 0605AAB0 add #4,r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0605AAB2 mov.w @(16,r13),r0
    c.r[0] += 22;  // 0605AAB4 add #22,r0
    st16(c.r[13] + 16, c.r[0]);  // 0605AAB6 mov.w r0,@(16,r13)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0605AAB8 mov.w @(20,r13),r0
    c.r[0] += 36;  // 0605AABA add #36,r0
    st16(c.r[13] + 20, c.r[0]);  // 0605AABC mov.w r0,@(20,r13)
L_0605AABE:
    c.r[0] = 0x10u;  // 0605AABE mov #16,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605AAC0 mov.b @(r0,r14),r0
    c.r[0] = c.r[0] & 0xFFu;  // 0605AAC2 extu.b r0,r0
    c.t = (c.r[0] & 0x2u) == 0;  // 0605AAC4 tst #2,r0
    if (c.t) { goto L_0605AADE; }  // 0605AAC6 bt 0x0605AADE
    c.r[0] = 0x15u;  // 0605AAC8 mov #21,r0
    c.r[2] = 0x38u;  // 0605AACA mov #56,r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605AACC mov.b @(r0,r14),r3
    c.r[3] = c.r[3] & 0xFFu;  // 0605AACE extu.b r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0605AAD0 cmp/ge r2,r3
    if (c.t) { goto L_0605AAEE; }  // 0605AAD2 bt 0x0605AAEE
    c.r[0] = 0x15u;  // 0605AAD4 mov #21,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605AAD6 mov.b @(r0,r14),r1
    c.r[1] += 8;  // 0605AAD8 add #8,r1
    st8(c.r[0] + c.r[14], c.r[1]); goto L_0605AAEE;  // 0605AADA bra 0x0605AAEE ; mov.b r1,@(r0,r14)
L_0605AADE:
    c.r[0] = 0x15u;  // 0605AADE mov #21,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605AAE0 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605AAE2 tst r0,r0
    if (c.t) { goto L_0605AAEE; }  // 0605AAE4 bt 0x0605AAEE
    c.r[0] = 0x15u;  // 0605AAE6 mov #21,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605AAE8 mov.b @(r0,r14),r3
    c.r[3] -= 1;  // 0605AAEA add #-1,r3
    st8(c.r[0] + c.r[14], c.r[3]);  // 0605AAEC mov.b r3,@(r0,r14)
L_0605AAEE:
    c.r[0] = 0x15u;  // 0605AAEE mov #21,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605AAF0 mov.b @(r0,r14),r2
    c.r[2] = c.r[2] & 0xFFu;  // 0605AAF2 extu.b r2,r2
    c.r[2] >>= 2;  // 0605AAF4 shlr2 r2
    c.t = c.r[2] & 1; c.r[2] >>= 1;  // 0605AAF6 shlr r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0605AAF8 tst r2,r2
    if (c.t) { goto L_0605AB22; }  // 0605AAFA bt 0x0605AB22
    c.r[7] = 0x3400u;  // 0605AAFC mov.w 0x0605ABA2,r7
    c.r[0] = 0x15u;  // 0605AAFE mov #21,r0
    c.r[5] = ld32(c.r[14] + 4);  // 0605AB00 mov.l @(4,r14),r5
    c.r[6] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605AB02 mov.b @(r0,r14),r6
    c.r[3] = 0x0601D11Eu;  // 0605AB04 mov.l 0x0605ABAC,r3
    c.r[6] = c.r[6] & 0xFFu;  // 0605AB06 extu.b r6,r6
    c.r[6] >>= 2;  // 0605AB08 shlr2 r6
    c.t = c.r[6] & 1; c.r[6] >>= 1;  // 0605AB0A shlr r6
    { const uint32_t x = c.r[3]; c.pr = 0x0605AB10u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601D11Eu) native_jsr(c, c.pr, 0x0601D11Eu); else sh2_call(c, x); SH2_RET(c, 0x0605AB10u); }  // 0605AB0C jsr @r3 ; mov r13,r4
    c.r[5] = ld32(c.r[14] + 4);  // 0605AB10 mov.l @(4,r14),r5
    c.r[4] = c.r[13];  // 0605AB12 mov r13,r4
    c.r[2] = 0x0601D1CCu;  // 0605AB14 mov.l 0x0605ABB0,r2
    c.r[15] += 4;  // 0605AB16 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605AB18 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0605AB1A mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0605AB1C mov.l @r15+,r13
    { const uint32_t x = c.r[2]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601D1CCu: native_jsr(c, c.pr, 0x0601D1CCu); return; default: sh2_call(c, x); return; } }  // 0605AB1E jmp @r2 ; mov.l @r15+,r14
L_0605AB22:
    c.r[15] += 4;  // 0605AB22 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605AB24 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0605AB26 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0605AB28 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605AB2A rts ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x06032A32.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_06032A32(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06032A32 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06032A34 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 06032A36 mov r4,r14
    c.r[0] = 0x80u;  // 06032A38 mov.w 0x06032A74,r0
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06032A3A mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06032A3C mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06032A3E sts.l pr,@-r15
    c.r[11] = 0xD4u;  // 06032A40 mov.w 0x06032A76,r11
    c.r[15] -= 4;  // 06032A42 add #-4,r15
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06032A44 mov.w @(r0,r14),r3
    c.r[11] += c.r[14];  // 06032A46 add r14,r11
    c.t = (int32_t)c.r[3] >= 0;  // 06032A48 cmp/pz r3
    { const bool k = !c.t; c.r[12] = 0x0u; if (k) { goto L_06032A52; } }  // 06032A4A bf/s 0x06032A52 ; mov #0,r12
    goto L_06032B8E;  // 06032A4E bra 0x06032B8E ; nop
L_06032A52:
    c.r[5] = 0x6u;  // 06032A52 mov #6,r5
    c.r[2] = 0x0600B1E6u;  // 06032A54 mov.l 0x06032A80,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06032A5Au; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B1E6u) native_jsr(c, c.pr, 0x0600B1E6u); else sh2_call(c, x); SH2_RET(c, 0x06032A5Au); }  // 06032A56 jsr @r2 ; mov r14,r4
    c.r[13] = ld32(c.r[11] + 12);  // 06032A5A mov.l @(12,r11),r13
    c.r[3] = 0x060193A6u;  // 06032A5C mov.l 0x06032A84,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06032A62u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x060193A6u) native_jsr(c, c.pr, 0x060193A6u); else sh2_call(c, x); SH2_RET(c, 0x06032A62u); }  // 06032A5E jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032A62 tst r0,r0
    if (!c.t) { goto L_06032A6A; }  // 06032A64 bf 0x06032A6A
    goto L_06032B78;  // 06032A66 bra 0x06032B78 ; nop
L_06032A6A:
    c.r[6] = 0x2Bu;  // 06032A6A mov #43,r6
    c.r[4] = 0x06089278u;  // 06032A6C mov.l 0x06032A88,r4
    c.r[7] = 0x4u;  // 06032A6E mov #4,r7
    c.r[5] = 0xFFFFFFFFu; goto L_06032B34;  // 06032A70 bra 0x06032B34 ; mov #-1,r5
L_06032A8C:
    c.t = c.r[4] == c.r[14];  // 06032A8C cmp/eq r14,r4
    if (c.t) { goto L_06032AB0; }  // 06032A8E bt 0x06032AB0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06032A90 mov.w @r4,r0
    c.t = c.r[0] == 0x4Fu;  // 06032A92 cmp/eq #79,r0
    if (!c.t) { goto L_06032AB0; }  // 06032A94 bf 0x06032AB0
    c.r[0] = 0x61u;  // 06032A96 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 06032A98 mov.b @(r0,r4),r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06032A9A mov.b @(r0,r14),r3
    c.t = c.r[2] > c.r[3];  // 06032A9C cmp/hi r3,r2
    if (c.t) { goto L_06032AB0; }  // 06032A9E bt 0x06032AB0
    c.r[12] = 0xD4u;  // 06032AA0 mov.w 0x06032B74,r12
    c.r[12] += c.r[4];  // 06032AA2 add r4,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 2);  // 06032AA4 mov.w @(2,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032AA6 tst r0,r0
    if (!c.t) { goto L_06032AB0; }  // 06032AA8 bf 0x06032AB0
    c.r[0] = c.r[5];  // 06032AAA mov r5,r0
    st16(c.r[12] + 2, c.r[0]);  // 06032AAC mov.w r0,@(2,r12)
    st32(c.r[12] + 12, c.r[13]);  // 06032AAE mov.l r13,@(12,r12)
L_06032AB0:
    c.r[3] = 0x114u;  // 06032AB0 mov.w 0x06032B76,r3
    c.r[4] += c.r[3];  // 06032AB2 add r3,r4
    c.t = c.r[4] == c.r[14];  // 06032AB4 cmp/eq r14,r4
    { const bool k = c.t; c.r[6] -= 1; if (k) { goto L_06032ADA; } }  // 06032AB6 bt/s 0x06032ADA ; add #-1,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06032ABA mov.w @r4,r0
    c.t = c.r[0] == 0x4Fu;  // 06032ABC cmp/eq #79,r0
    if (!c.t) { goto L_06032ADA; }  // 06032ABE bf 0x06032ADA
    c.r[0] = 0x61u;  // 06032AC0 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 06032AC2 mov.b @(r0,r4),r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06032AC4 mov.b @(r0,r14),r3
    c.t = c.r[2] > c.r[3];  // 06032AC6 cmp/hi r3,r2
    if (c.t) { goto L_06032ADA; }  // 06032AC8 bt 0x06032ADA
    c.r[12] = 0xD4u;  // 06032ACA mov.w 0x06032B74,r12
    c.r[12] += c.r[4];  // 06032ACC add r4,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 2);  // 06032ACE mov.w @(2,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032AD0 tst r0,r0
    if (!c.t) { goto L_06032ADA; }  // 06032AD2 bf 0x06032ADA
    c.r[0] = c.r[5];  // 06032AD4 mov r5,r0
    st16(c.r[12] + 2, c.r[0]);  // 06032AD6 mov.w r0,@(2,r12)
    st32(c.r[12] + 12, c.r[13]);  // 06032AD8 mov.l r13,@(12,r12)
L_06032ADA:
    c.r[3] = 0x114u;  // 06032ADA mov.w 0x06032B76,r3
    c.r[4] += c.r[3];  // 06032ADC add r3,r4
    c.t = c.r[4] == c.r[14];  // 06032ADE cmp/eq r14,r4
    { const bool k = c.t; c.r[6] -= 1; if (k) { goto L_06032B04; } }  // 06032AE0 bt/s 0x06032B04 ; add #-1,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06032AE4 mov.w @r4,r0
    c.t = c.r[0] == 0x4Fu;  // 06032AE6 cmp/eq #79,r0
    if (!c.t) { goto L_06032B04; }  // 06032AE8 bf 0x06032B04
    c.r[0] = 0x61u;  // 06032AEA mov #97,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 06032AEC mov.b @(r0,r4),r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06032AEE mov.b @(r0,r14),r3
    c.t = c.r[2] > c.r[3];  // 06032AF0 cmp/hi r3,r2
    if (c.t) { goto L_06032B04; }  // 06032AF2 bt 0x06032B04
    c.r[12] = 0xD4u;  // 06032AF4 mov.w 0x06032B74,r12
    c.r[12] += c.r[4];  // 06032AF6 add r4,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 2);  // 06032AF8 mov.w @(2,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032AFA tst r0,r0
    if (!c.t) { goto L_06032B04; }  // 06032AFC bf 0x06032B04
    c.r[0] = c.r[5];  // 06032AFE mov r5,r0
    st16(c.r[12] + 2, c.r[0]);  // 06032B00 mov.w r0,@(2,r12)
    st32(c.r[12] + 12, c.r[13]);  // 06032B02 mov.l r13,@(12,r12)
L_06032B04:
    c.r[3] = 0x114u;  // 06032B04 mov.w 0x06032B76,r3
    c.r[4] += c.r[3];  // 06032B06 add r3,r4
    c.t = c.r[4] == c.r[14];  // 06032B08 cmp/eq r14,r4
    { const bool k = c.t; c.r[6] -= 1; if (k) { goto L_06032B2E; } }  // 06032B0A bt/s 0x06032B2E ; add #-1,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06032B0E mov.w @r4,r0
    c.t = c.r[0] == 0x4Fu;  // 06032B10 cmp/eq #79,r0
    if (!c.t) { goto L_06032B2E; }  // 06032B12 bf 0x06032B2E
    c.r[0] = 0x61u;  // 06032B14 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 06032B16 mov.b @(r0,r4),r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06032B18 mov.b @(r0,r14),r3
    c.t = c.r[2] > c.r[3];  // 06032B1A cmp/hi r3,r2
    if (c.t) { goto L_06032B2E; }  // 06032B1C bt 0x06032B2E
    c.r[12] = 0xD4u;  // 06032B1E mov.w 0x06032B74,r12
    c.r[12] += c.r[4];  // 06032B20 add r4,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 2);  // 06032B22 mov.w @(2,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032B24 tst r0,r0
    if (!c.t) { goto L_06032B2E; }  // 06032B26 bf 0x06032B2E
    c.r[0] = c.r[5];  // 06032B28 mov r5,r0
    st16(c.r[12] + 2, c.r[0]);  // 06032B2A mov.w r0,@(2,r12)
    st32(c.r[12] + 12, c.r[13]);  // 06032B2C mov.l r13,@(12,r12)
L_06032B2E:
    c.r[6] -= 1;  // 06032B2E add #-1,r6
    c.r[3] = 0x114u;  // 06032B30 mov.w 0x06032B76,r3
    c.r[4] += c.r[3];  // 06032B32 add r3,r4
L_06032B34:
    c.t = (int32_t)c.r[6] > (int32_t)c.r[7];  // 06032B34 cmp/gt r7,r6
    if (c.t) { SH2_POLL(c); goto L_06032A8C; }  // 06032B36 bt 0x06032A8C
    c.t = (int32_t)c.r[6] > 0;  // 06032B38 cmp/pl r6
    if (!c.t) { goto L_06032B6A; }  // 06032B3A bf 0x06032B6A
L_06032B3C:
    c.t = c.r[4] == c.r[14];  // 06032B3C cmp/eq r14,r4
    if (c.t) { goto L_06032B60; }  // 06032B3E bt 0x06032B60
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06032B40 mov.w @r4,r0
    c.t = c.r[0] == 0x4Fu;  // 06032B42 cmp/eq #79,r0
    if (!c.t) { goto L_06032B60; }  // 06032B44 bf 0x06032B60
    c.r[0] = 0x61u;  // 06032B46 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 06032B48 mov.b @(r0,r4),r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06032B4A mov.b @(r0,r14),r3
    c.t = c.r[2] > c.r[3];  // 06032B4C cmp/hi r3,r2
    if (c.t) { goto L_06032B60; }  // 06032B4E bt 0x06032B60
    c.r[7] = 0xD4u;  // 06032B50 mov.w 0x06032B74,r7
    c.r[7] += c.r[4];  // 06032B52 add r4,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 2);  // 06032B54 mov.w @(2,r7),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032B56 tst r0,r0
    if (!c.t) { goto L_06032B60; }  // 06032B58 bf 0x06032B60
    c.r[0] = c.r[5];  // 06032B5A mov r5,r0
    st16(c.r[7] + 2, c.r[0]);  // 06032B5C mov.w r0,@(2,r7)
    st32(c.r[7] + 12, c.r[13]);  // 06032B5E mov.l r13,@(12,r7)
L_06032B60:
    c.r[3] = 0x114u;  // 06032B60 mov.w 0x06032B76,r3
    c.r[6] -= 1;  // 06032B62 add #-1,r6
    c.t = (int32_t)c.r[6] > 0;  // 06032B64 cmp/pl r6
    { const bool k = c.t; c.r[4] += c.r[3]; if (k) { SH2_POLL(c); goto L_06032B3C; } }  // 06032B66 bt/s 0x06032B3C ; add r3,r4
L_06032B6A:
    c.r[0] = c.r[5];  // 06032B6A mov r5,r0
    c.r[4] = 0xD4u;  // 06032B6C mov.w 0x06032B74,r4
    c.r[4] += c.r[14];  // 06032B6E add r14,r4
    st16(c.r[4] + 2, c.r[0]); goto L_06032BBC;  // 06032B70 bra 0x06032BBC ; mov.w r0,@(2,r4)
L_06032B78:
    c.r[3] = 0x06030BD8u;  // 06032B78 mov.l 0x06032C6C,r3
    c.r[0] = c.r[12];  // 06032B7A mov r12,r0
    st16(c.r[11] + 2, c.r[0]);  // 06032B7C mov.w r0,@(2,r11)
    c.r[4] = c.r[14];  // 06032B7E mov r14,r4
    c.r[15] += 4;  // 06032B80 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06032B82 lds.l @r15+,pr
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06032B84 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06032B86 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06032B88 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06030BD8u: native_jsr(c, c.pr, 0x06030BD8u); return; default: sh2_call(c, x); return; } }  // 06032B8A jmp @r3 ; mov.l @r15+,r14
L_06032B8E:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 06032B8E mov.b @(5,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 06032B90 tst #1,r0
    if (c.t) { goto L_06032BBC; }  // 06032B92 bt 0x06032BBC
    c.r[3] = 0x0603111Eu;  // 06032B94 mov.l 0x06032C70,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06032B9Au; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0603111Eu) native_jsr(c, c.pr, 0x0603111Eu); else sh2_call(c, x); SH2_RET(c, 0x06032B9Au); }  // 06032B96 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06032B9A tst r0,r0
    if (c.t) { goto L_06032BA4; }  // 06032B9C bt 0x06032BA4
    c.r[0] = 0x1E0u;  // 06032B9E mov.w 0x06032C64,r0
    st16(c.r[11] + 2, c.r[0]); goto L_06032BBC;  // 06032BA0 bra 0x06032BBC ; mov.w r0,@(2,r11)
L_06032BA4:
    c.r[6] = 0x060856ECu;  // 06032BA4 mov.l 0x06032C74,r6
    c.r[5] = c.r[12];  // 06032BA6 mov r12,r5
    c.r[0] = c.r[12];  // 06032BA8 mov r12,r0
    c.r[3] = 0x12u;  // 06032BAA mov #18,r3
    st16(c.r[11] + 2, c.r[0]);  // 06032BAC mov.w r0,@(2,r11)
    st16(c.r[15], c.r[3]);  // 06032BAE mov.w r3,@r15
    c.r[3] = 0x0601BF98u;  // 06032BB0 mov.l 0x06032C78,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06032BB6u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x06032BB6u); }  // 06032BB2 jsr @r3 ; mov r14,r4
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06032BB6 mov.w @r15,r2
    c.r[0] = 0x80u;  // 06032BB8 mov.w 0x06032C66,r0
    st16(c.r[0] + c.r[14], c.r[2]);  // 06032BBA mov.w r2,@(r0,r14)
L_06032BBC:
    c.r[15] += 4;  // 06032BBC add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06032BBE lds.l @r15+,pr
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06032BC0 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06032BC2 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06032BC4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06032BC6 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
