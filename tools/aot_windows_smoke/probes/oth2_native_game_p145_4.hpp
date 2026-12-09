#pragma once
/**
 * @file oth2_native_game_p145_4.hpp
 * @brief Mechanical native translations for P145 packet 4.
 * Master SH-2 scope; big-endian Saturn memory helpers, source polls and guest-PC comments are preserved.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p145_06064E48.hpp"
namespace thor::probe {
/// @brief Execute the exact canonical AOT body at guest PC 0x06061A5A.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_06061A5A(SH2Context& c) {
    c.r[5] = 0xD4u;  // 06061A5A mov.w 0x06061A76,r5
    c.r[5] += c.r[4];  // 06061A5C add r4,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[5] + 28);  // 06061A5E mov.w @(28,r5),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06061A60 tst r0,r0
    if (c.t) { goto L_06061A68; }  // 06061A62 bt 0x06061A68
    goto L_06061CB0;  // 06061A64 bra 0x06061CB0 ; nop
L_06061A68:
    goto L_06061B4E;  // 06061A68 bra 0x06061B4E ; nop
L_06061B4E:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06061B4E mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06061B50 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 06061B52 mov r4,r13
    c.r[14] = 0xD4u;  // 06061B54 mov.w 0x06061BDA,r14
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06061B56 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06061B58 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06061B5A mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 06061B5C mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06061B5E sts.l pr,@-r15
    c.pr = 0x06061B64u; c.r[14] += c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, 0x0606235Au); SH2_RET(c, 0x06061B64u);  // 06061B60 bsr 0x0606235A ; add r13,r14
    c.r[10] = 0x06009F44u;  // 06061B64 mov.l 0x06061BDC,r10
    c.r[4] = c.r[0];  // 06061B66 mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06061B68 tst r4,r4
    if (c.t) { goto L_06061B7A; }  // 06061B6A bt 0x06061B7A
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 26);  // 06061B6C mov.w @(26,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06061B6E tst r0,r0
    if (c.t) { goto L_06061B7A; }  // 06061B70 bt 0x06061B7A
    c.r[0] = 0x7Eu;  // 06061B72 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06061B74 mov.w @(r0,r13),r0
    c.t = c.r[0] == 0xCu;  // 06061B76 cmp/eq #12,r0
    if (!c.t) { goto L_06061B84; }  // 06061B78 bf 0x06061B84
L_06061B7A:
    c.t = (c.r[4] & c.r[4]) == 0;  // 06061B7A tst r4,r4
    if (!c.t) { goto L_06061B8C; }  // 06061B7C bf 0x06061B8C
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 28);  // 06061B7E mov.w @(28,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06061B80 tst r0,r0
    if (!c.t) { goto L_06061B8C; }  // 06061B82 bf 0x06061B8C
L_06061B84:
    c.r[0] = 0x0u;  // 06061B84 mov #0,r0
    st16(c.r[14] + 26, c.r[0]);  // 06061B86 mov.w r0,@(26,r14)
    c.r[11] = 0xAu; goto L_06061C68;  // 06061B88 bra 0x06061C68 ; mov #10,r11
L_06061B8C:
    c.r[0] = 0x7Eu;  // 06061B8C mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06061B8E mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x2u;  // 06061B90 cmp/eq #2,r0
    { const bool k = c.t; c.r[4] = c.r[0]; if (k) { goto L_06061B9C; } }  // 06061B92 bt/s 0x06061B9C ; mov r0,r4
    c.r[0] = c.r[4];  // 06061B96 mov r4,r0
    c.t = c.r[0] == 0xCu;  // 06061B98 cmp/eq #12,r0
    if (!c.t) { goto L_06061C66; }  // 06061B9A bf 0x06061C66
L_06061B9C:
    c.r[0] = 0x20u;  // 06061B9C mov #32,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06061B9E mov.w @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06061BA0 tst r3,r3
    { const bool k = !c.t; c.r[12] = 0xFFFFFFFFu; if (k) { goto L_06061BE0; } }  // 06061BA2 bf/s 0x06061BE0 ; mov #-1,r12
    c.r[2] = 0x06009F44u;  // 06061BA6 mov.l 0x06061BDC,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06061BACu; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x06061BACu); }  // 06061BA8 jsr @r2 ; nop
    c.r[0] &= 0xFu;  // 06061BAC and #15,r0
    c.r[3] = 0x61u;  // 06061BAE mov #97,r3
    c.r[3] += c.r[13];  // 06061BB0 add r13,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06061BB2 mov.b @r3,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06061BB4 extu.b r3,r3
    c.r[3] += 4;  // 06061BB6 add #4,r3
    c.t = c.r[0] > c.r[3];  // 06061BB8 cmp/hi r3,r0
    if (c.t) { goto L_06061BE0; }  // 06061BBA bt 0x06061BE0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 30);  // 06061BBC mov.w @(30,r14),r0
    c.r[4] = 0x5u;  // 06061BBE mov #5,r4
    c.r[12] = c.r[0];  // 06061BC0 mov r0,r12
    c.r[12] += 1;  // 06061BC2 add #1,r12
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[4];  // 06061BC4 cmp/ge r4,r12
    { const bool k = !c.t; c.r[11] = c.r[4]; if (k) { goto L_06061BCC; } }  // 06061BC6 bf/s 0x06061BCC ; mov r4,r11
    c.r[12] -= 5;  // 06061BCA add #-5,r12
L_06061BCC:
    c.r[0] = c.r[12];  // 06061BCC mov r12,r0
    c.r[12] += 22;  // 06061BCE add #22,r12
    st16(c.r[14] + 30, c.r[0]);  // 06061BD0 mov.w r0,@(30,r14)
    c.r[3] = 0x2u;  // 06061BD2 mov #2,r3
    c.r[0] = 0x20u;  // 06061BD4 mov #32,r0
    st16(c.r[0] + c.r[14], c.r[3]); goto L_06061C5C;  // 06061BD6 bra 0x06061C5C ; mov.w r3,@(r0,r14)
L_06061BE0:
    c.r[0] = 0x20u;  // 06061BE0 mov #32,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06061BE2 mov.w @(r0,r14),r1
    c.t = (int32_t)c.r[1] > 0;  // 06061BE4 cmp/pl r1
    if (!c.t) { goto L_06061BF0; }  // 06061BE6 bf 0x06061BF0
    c.r[0] = 0x20u;  // 06061BE8 mov #32,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06061BEA mov.w @(r0,r14),r2
    c.r[2] -= 1;  // 06061BEC add #-1,r2
    st16(c.r[0] + c.r[14], c.r[2]);  // 06061BEE mov.w r2,@(r0,r14)
L_06061BF0:
    { const uint32_t x = c.r[10]; c.pr = 0x06061BF4u; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x06061BF4u); }  // 06061BF0 jsr @r10 ; nop
    c.r[0] &= 0xFu;  // 06061BF4 and #15,r0
    c.r[3] = 0x61u;  // 06061BF6 mov #97,r3
    c.r[3] += c.r[13];  // 06061BF8 add r13,r3
    c.r[2] = 0x0u;  // 06061BFA mov #0,r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06061BFC mov.b @r3,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06061BFE extu.b r3,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 06061C00 cmp/gt r3,r2
    { uint64_t s = (uint64_t)c.r[3] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[3] = (uint32_t)s; }  // 06061C02 addc r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061C04 shar r3
    c.r[3] += 8;  // 06061C06 add #8,r3
    c.t = c.r[0] > c.r[3];  // 06061C08 cmp/hi r3,r0
    if (c.t) { goto L_06061C5A; }  // 06061C0A bt 0x06061C5A
    { const uint32_t x = c.r[10]; c.pr = 0x06061C10u; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x06061C10u); }  // 06061C0C jsr @r10 ; nop
    c.r[0] &= 0x7u;  // 06061C10 and #7,r0
    c.t = c.r[0] == 0x0u;  // 06061C12 cmp/eq #0,r0
    if (c.t) { goto L_06061C36; }  // 06061C14 bt 0x06061C36
    c.t = c.r[0] == 0x1u;  // 06061C16 cmp/eq #1,r0
    if (c.t) { goto L_06061C36; }  // 06061C18 bt 0x06061C36
    c.t = c.r[0] == 0x2u;  // 06061C1A cmp/eq #2,r0
    if (c.t) { goto L_06061C36; }  // 06061C1C bt 0x06061C36
    c.t = c.r[0] == 0x3u;  // 06061C1E cmp/eq #3,r0
    if (c.t) { goto L_06061C52; }  // 06061C20 bt 0x06061C52
    c.t = c.r[0] == 0x4u;  // 06061C22 cmp/eq #4,r0
    if (c.t) { goto L_06061C52; }  // 06061C24 bt 0x06061C52
    c.t = c.r[0] == 0x5u;  // 06061C26 cmp/eq #5,r0
    if (c.t) { goto L_06061C56; }  // 06061C28 bt 0x06061C56
    c.t = c.r[0] == 0x6u;  // 06061C2A cmp/eq #6,r0
    if (c.t) { goto L_06061C56; }  // 06061C2C bt 0x06061C56
    c.t = c.r[0] == 0x7u;  // 06061C2E cmp/eq #7,r0
    if (c.t) { goto L_06061C56; }  // 06061C30 bt 0x06061C56
    goto L_06061C5C;  // 06061C32 bra 0x06061C5C ; nop
L_06061C36:
    { const uint32_t x = c.r[10]; c.pr = 0x06061C3Au; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x06061C3Au); }  // 06061C36 jsr @r10 ; nop
    c.r[12] = 0xFu;  // 06061C3A mov #15,r12
    c.r[12] &= c.r[0];  // 06061C3C and r0,r12
    c.r[0] = 0x61u;  // 06061C3E mov #97,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 06061C40 mov.b @(r0,r13),r3
    c.r[3] = c.r[3] & 0xFFu;  // 06061C42 extu.b r3,r3
    c.r[3] += 6;  // 06061C44 add #6,r3
    c.t = c.r[12] > c.r[3];  // 06061C46 cmp/hi r3,r12
    c.r[12] = c.t;  // 06061C48 movt r12
    c.r[12] -= 1;  // 06061C4A add #-1,r12
    c.r[12] = 0u - c.r[12];  // 06061C4C neg r12,r12
    c.r[11] = 0x6u; goto L_06061C5C;  // 06061C4E bra 0x06061C5C ; mov #6,r11
L_06061C52:
    c.r[11] = 0x7u; goto L_06061C5C;  // 06061C52 bra 0x06061C5C ; mov #7,r11
L_06061C56:
    c.r[11] = 0x8u; goto L_06061C5C;  // 06061C56 bra 0x06061C5C ; mov #8,r11
L_06061C5A:
    c.r[11] = 0x9u;  // 06061C5A mov #9,r11
L_06061C5C:
    c.t = (int32_t)c.r[12] >= 0;  // 06061C5C cmp/pz r12
    if (!c.t) { goto L_06061C68; }  // 06061C5E bf 0x06061C68
    c.r[0] = c.r[12];  // 06061C60 mov r12,r0
    st16(c.r[14] + 18, c.r[0]); goto L_06061C68;  // 06061C62 bra 0x06061C68 ; mov.w r0,@(18,r14)
L_06061C66:
    c.r[11] = 0x2u;  // 06061C66 mov #2,r11
L_06061C68:
    c.r[0] = 0x61u;  // 06061C68 mov #97,r0
    c.r[3] = 0x0u;  // 06061C6A mov #0,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 06061C6C mov.b @(r0,r13),r0
    c.r[0] = c.r[0] & 0xFFu;  // 06061C6E extu.b r0,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06061C70 cmp/gt r0,r3
    { uint64_t s = (uint64_t)c.r[0] + c.r[3] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 06061C72 addc r3,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06061C74 shar r0
    { const uint32_t x = c.r[10]; c.pr = 0x06061C7Au; c.r[8] = c.r[0]; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x06061C7Au); }  // 06061C76 jsr @r10 ; mov r0,r8
    c.r[0] &= 0x3u;  // 06061C7A and #3,r0
    c.r[6] = 0x06086130u;  // 06061C7C mov.l 0x06061CA8,r6
    c.r[5] = c.r[11];  // 06061C7E mov r11,r5
    c.r[3] = 0x0601BF98u;  // 06061C80 mov.l 0x06061CAC,r3
    c.r[4] = c.r[13];  // 06061C82 mov r13,r4
    c.r[0] += c.r[8];  // 06061C84 add r8,r0
    st16(c.r[14] + 20, c.r[0]);  // 06061C86 mov.w r0,@(20,r14)
    c.r[0] = 0x61u;  // 06061C88 mov #97,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 06061C8A mov.b @(r0,r13),r0
    c.r[0] = c.r[0] & 0xFFu;  // 06061C8C extu.b r0,r0
    c.r[0] <<= 2;  // 06061C8E shll2 r0
    c.r[0] = 0u - c.r[0];  // 06061C90 neg r0,r0
    c.r[0] += 30;  // 06061C92 add #30,r0
    st16(c.r[14] + 24, c.r[0]);  // 06061C94 mov.w r0,@(24,r14)
    st16(c.r[14] + 22, c.r[0]);  // 06061C96 mov.w r0,@(22,r14)
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06061C98 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06061C9A mov.l @r15+,r8
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06061C9C mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06061C9E mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06061CA0 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06061CA2 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601BF98u: native_jsr(c, c.pr, 0x0601BF98u); return; default: sh2_call(c, x); return; } }  // 06061CA4 jmp @r3 ; mov.l @r15+,r14
L_06061CB0:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06061CB0 mov.l r14,@-r15
    c.r[0] = 0x7Eu;  // 06061CB2 mov #126,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06061CB4 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 06061CB6 mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06061CB8 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06061CBA sts.l pr,@-r15
    c.r[12] = 0xD4u;  // 06061CBC mov.w 0x06061D9E,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06061CBE mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x2u;  // 06061CC0 cmp/eq #2,r0
    { const bool k = !c.t; c.r[12] += c.r[13]; if (k) { goto L_06061CF6; } }  // 06061CC2 bf/s 0x06061CF6 ; add r13,r12
    c.r[2] = 0x06009F44u;  // 06061CC6 mov.l 0x06061DA8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06061CCCu; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x06061CCCu); }  // 06061CC8 jsr @r2 ; nop
    c.r[0] &= 0xFu;  // 06061CCC and #15,r0
    c.t = c.r[0] == 0x2u;  // 06061CCE cmp/eq #2,r0
    if (c.t) { goto L_06061CE6; }  // 06061CD0 bt 0x06061CE6
    c.t = c.r[0] == 0x3u;  // 06061CD2 cmp/eq #3,r0
    if (c.t) { goto L_06061CE6; }  // 06061CD4 bt 0x06061CE6
    c.t = c.r[0] == 0x4u;  // 06061CD6 cmp/eq #4,r0
    if (c.t) { goto L_06061CEE; }  // 06061CD8 bt 0x06061CEE
    c.t = c.r[0] == 0x5u;  // 06061CDA cmp/eq #5,r0
    if (c.t) { goto L_06061CEE; }  // 06061CDC bt 0x06061CEE
    c.t = c.r[0] == 0x8u;  // 06061CDE cmp/eq #8,r0
    if (c.t) { goto L_06061CE6; }  // 06061CE0 bt 0x06061CE6
    goto L_06061CF2;  // 06061CE2 bra 0x06061CF2 ; nop
L_06061CE6:
    c.r[0] = 0x0u;  // 06061CE6 mov #0,r0
    st16(c.r[12] + 18, c.r[0]);  // 06061CE8 mov.w r0,@(18,r12)
    c.r[14] = 0x6u; goto L_06061CF8;  // 06061CEA bra 0x06061CF8 ; mov #6,r14
L_06061CEE:
    c.r[14] = 0x8u; goto L_06061CF8;  // 06061CEE bra 0x06061CF8 ; mov #8,r14
L_06061CF2:
    c.r[14] = 0x9u; goto L_06061CF8;  // 06061CF2 bra 0x06061CF8 ; mov #9,r14
L_06061CF6:
    c.r[14] = 0x2u;  // 06061CF6 mov #2,r14
L_06061CF8:
    c.r[6] = 0x06086130u;  // 06061CF8 mov.l 0x06061DAC,r6
    c.r[5] = c.r[14];  // 06061CFA mov r14,r5
    c.r[3] = 0x0601BF98u;  // 06061CFC mov.l 0x06061DB0,r3
    c.r[0] = 0x0u;  // 06061CFE mov #0,r0
    st16(c.r[12] + 20, c.r[0]);  // 06061D00 mov.w r0,@(20,r12)
    c.r[4] = c.r[13];  // 06061D02 mov r13,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06061D04 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06061D06 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06061D08 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601BF98u: native_jsr(c, c.pr, 0x0601BF98u); return; default: sh2_call(c, x); return; } }  // 06061D0A jmp @r3 ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x060621C8.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_060621C8(SH2Context& c) {
    c.r[0] = 0x80u;  // 060621C8 mov.w 0x0606228E,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 060621CA mov.w @(r0,r4),r3
    c.t = (int32_t)c.r[3] >= 0;  // 060621CC cmp/pz r3
    if (c.t) { goto L_060621EE; }  // 060621CE bt 0x060621EE
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4] + 6);  // 060621D0 mov.b @(6,r4),r0
    c.r[0] |= 0x40u;  // 060621D2 or #64,r0
    st8(c.r[4] + 6, c.r[0]);  // 060621D4 mov.b r0,@(6,r4)
    c.r[0] = 0x61u;  // 060621D6 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 060621D8 mov.b @(r0,r4),r3
    c.r[0] += 31;  // 060621DA add #31,r0
    c.r[3] = c.r[3] & 0xFFu;  // 060621DC extu.b r3,r3
    c.r[2] = c.r[3];  // 060621DE mov r3,r2
    c.r[3] <<= 2;  // 060621E0 shll2 r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 060621E2 shll r3
    c.r[3] -= c.r[2];  // 060621E4 sub r2,r3
    c.r[3] = 0u - c.r[3];  // 060621E6 neg r3,r3
    c.r[3] += 80;  // 060621E8 add #80,r3
    st16(c.r[0] + c.r[4], c.r[3]); goto L_060621FC;  // 060621EA bra 0x060621FC ; mov.w r3,@(r0,r4)
L_060621EE:
    c.r[0] = 0x80u;  // 060621EE mov.w 0x0606228E,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 060621F0 mov.w @(r0,r4),r3
    c.r[3] -= 1;  // 060621F2 add #-1,r3
    st16(c.r[0] + c.r[4], c.r[3]);  // 060621F4 mov.w r3,@(r0,r4)
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 060621F6 exts.w r3,r3
    c.t = (int32_t)c.r[3] > 0;  // 060621F8 cmp/pl r3
    if (!c.t) { goto L_06062200; }  // 060621FA bf 0x06062200
L_060621FC:
    { const uint32_t x = c.pr; c.pc = x; return; }  // 060621FC rts ; nop
L_06062200:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06062200 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06062202 mov r4,r14
    c.r[3] = 0xD4u;  // 06062204 mov.w 0x06062290,r3
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06062206 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06062208 mov.l r12,@-r15
    c.r[3] += c.r[14];  // 0606220A add r14,r3
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0606220C mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0606220E mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06062210 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 06062212 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06062214 sts.l pr,@-r15
    c.r[15] -= 8;  // 06062216 add #-8,r15
    st32(c.r[15] + 4, c.r[3]);  // 06062218 mov.l r3,@(4,r15)
    c.pr = 0x0606221Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0606235Au); SH2_RET(c, 0x0606221Eu);  // 0606221A bsr 0x0606235A ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606221E tst r0,r0
    if (c.t) { goto L_060622FE; }  // 06062220 bt 0x060622FE
    c.r[3] = 0x0601BCE4u;  // 06062222 mov.l 0x0606229C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06062228u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BCE4u) native_jsr(c, c.pr, 0x0601BCE4u); else sh2_call(c, x); SH2_RET(c, 0x06062228u); }  // 06062224 jsr @r3 ; mov r14,r4
    c.r[2] = 0x0601B488u;  // 06062228 mov.l 0x060622A0,r2
    c.r[4] = c.r[0];  // 0606222A mov r0,r4
    { const uint32_t x = c.r[2]; c.pr = 0x06062230u; c.r[5] = c.r[14]; SH2_POLL(c); if (x == 0x0601B488u) native_jsr(c, c.pr, 0x0601B488u); else sh2_call(c, x); SH2_RET(c, 0x06062230u); }  // 0606222C jsr @r2 ; mov r14,r5
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06062230 exts.w r0,r11
    c.r[9] = 0x6u;  // 06062232 mov #6,r9
    st32(c.r[15], c.r[11]);  // 06062234 mov.l r11,@r15
    c.r[8] = 0x4u;  // 06062236 mov #4,r8
    c.r[12] = 0x1u;  // 06062238 mov #1,r12
L_0606223A:
    c.r[5] = 0x3Cu;  // 0606223A mov #60,r5
    c.r[3] = 0x0601B544u;  // 0606223C mov.l 0x060622A4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06062242u; c.r[4] = c.r[11]; SH2_POLL(c); if (x == 0x0601B544u) native_jsr(c, c.pr, 0x0601B544u); else sh2_call(c, x); SH2_RET(c, 0x06062242u); }  // 0606223E jsr @r3 ; mov r11,r4
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06062242 exts.w r0,r11
    c.r[2] = 0x060647F4u;  // 06062244 mov.l 0x060622A8,r2
    c.r[4] = c.r[14];  // 06062246 mov r14,r4
    c.r[5] = c.r[11];  // 06062248 mov r11,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0606224Eu; c.r[6] = 0x60u; SH2_POLL(c); if (x == 0x060647F4u) native_jsr(c, c.pr, 0x060647F4u); else sh2_call(c, x); SH2_RET(c, 0x0606224Eu); }  // 0606224A jsr @r2 ; mov #96,r6
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606224E tst r0,r0
    { const bool k = c.t; c.r[13] = c.r[0]; if (k) { goto L_060622BA; } }  // 06062250 bt/s 0x060622BA ; mov r0,r13
    c.r[10] = 0xD4u;  // 06062254 mov.w 0x06062290,r10
    c.r[0] = 0x20u;  // 06062256 mov #32,r0
    c.r[3] = 0xFFu;  // 06062258 mov.w 0x06062292,r3
    c.r[5] = c.r[11];  // 0606225A mov r11,r5
    st16(c.r[13] + 2, c.r[0]);  // 0606225C mov.w r0,@(2,r13)
    c.r[10] += c.r[13];  // 0606225E add r13,r10
    c.r[0] = 0x76u;  // 06062260 mov #118,r0
    st16(c.r[0] + c.r[13], c.r[3]);  // 06062262 mov.w r3,@(r0,r13)
    c.r[3] = 0x0601B526u;  // 06062264 mov.l 0x060622AC,r3
    c.r[0] = c.r[12];  // 06062266 mov r12,r0
    st16(c.r[10] + 28, c.r[0]);  // 06062268 mov.w r0,@(28,r10)
    { const uint32_t x = c.r[3]; c.pr = 0x0606226Eu; c.r[4] = 0xFFFFFFA6u; SH2_POLL(c); if (x == 0x0601B526u) native_jsr(c, c.pr, 0x0601B526u); else sh2_call(c, x); SH2_RET(c, 0x0606226Eu); }  // 0606226A jsr @r3 ; mov #-90,r4
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0606226E exts.w r0,r1
    c.r[2] = 0x0606DD04u;  // 06062270 mov.l 0x060622B0,r2
    c.r[3] = c.r[1];  // 06062272 mov r1,r3
    c.r[1] <<= 2;  // 06062274 shll2 r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 06062276 shll r1
    c.r[1] -= c.r[3];  // 06062278 sub r3,r1
    { const uint32_t x = c.r[2]; c.pr = 0x0606227Eu; c.r[0] = c.r[8]; SH2_POLL(c); if (x == 0x0606DD04u) native_jsr(c, c.pr, 0x0606DD04u); else sh2_call(c, x); SH2_RET(c, 0x0606227Eu); }  // 0606227A jsr @r2 ; mov r8,r0
    c.r[5] = 0xFu;  // 0606227E mov #15,r5
    c.r[3] = 0x0601BF98u;  // 06062280 mov.l 0x06062298,r3
    st16(c.r[10] + 16, c.r[0]);  // 06062282 mov.w r0,@(16,r10)
    c.r[6] = 0x06086130u;  // 06062284 mov.l 0x06062294,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0606228Au; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x0606228Au); }  // 06062286 jsr @r3 ; mov r13,r4
    goto L_060622B4;  // 0606228A bra 0x060622B4 ; nop
L_060622B4:
    c.r[9] -= 1;  // 060622B4 add #-1,r9
    c.t = (int32_t)c.r[9] > (int32_t)c.r[12];  // 060622B6 cmp/gt r12,r9
    if (c.t) { SH2_POLL(c); goto L_0606223A; }  // 060622B8 bt 0x0606223A
L_060622BA:
    c.r[6] = 0x00600000u;  // 060622BA mov.l 0x060623D8,r6
    c.r[5] = ld32(c.r[15]);  // 060622BC mov.l @r15,r5
    c.r[3] = 0x0601B6E2u;  // 060622BE mov.l 0x060623DC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060622C4u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601B6E2u) native_jsr(c, c.pr, 0x0601B6E2u); else sh2_call(c, x); SH2_RET(c, 0x060622C4u); }  // 060622C0 jsr @r3 ; mov r14,r4
    c.r[2] = ld32(c.r[14] + 16);  // 060622C4 mov.l @(16,r14),r2
    c.r[0] = 0x40u;  // 060622C6 mov #64,r0
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 060622C8 mov.l @(r0,r14),r3
    c.r[0] = 0x44u;  // 060622CA mov #68,r0
    c.r[2] += c.r[3];  // 060622CC add r3,r2
    st32(c.r[14] + 16, c.r[2]);  // 060622CE mov.l r2,@(16,r14)
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 060622D0 mov.l @(r0,r14),r3
    c.r[1] = ld32(c.r[14] + 20);  // 060622D2 mov.l @(20,r14),r1
    c.r[1] += c.r[3];  // 060622D4 add r3,r1
    c.r[3] = 0x10u;  // 060622D6 mov #16,r3
    st32(c.r[14] + 20, c.r[1]);  // 060622D8 mov.l r1,@(20,r14)
    c.r[2] = ld32(c.r[15] + 4);  // 060622DA mov.l @(4,r15),r2
    c.r[3] += c.r[2];  // 060622DC add r2,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 060622DE mov.l r3,@-r15
    c.r[5] = ld32(c.r[15] + 4);  // 060622E0 mov.l @(4,r15),r5
    c.r[3] = 0x0601B526u;  // 060622E2 mov.l 0x060623E0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060622E8u; c.r[4] = 0xFFFFFFA6u; SH2_POLL(c); if (x == 0x0601B526u) native_jsr(c, c.pr, 0x0601B526u); else sh2_call(c, x); SH2_RET(c, 0x060622E8u); }  // 060622E4 jsr @r3 ; mov #-90,r4
    c.r[2] = 0x0606DD04u;  // 060622E8 mov.l 0x060623E4,r2
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060622EA exts.w r0,r1
    c.r[3] = c.r[1];  // 060622EC mov r1,r3
    c.r[1] <<= 2;  // 060622EE shll2 r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 060622F0 shll r1
    c.r[1] -= c.r[3];  // 060622F2 sub r3,r1
    { const uint32_t x = c.r[2]; c.pr = 0x060622F8u; c.r[0] = c.r[8]; SH2_POLL(c); if (x == 0x0606DD04u) native_jsr(c, c.pr, 0x0606DD04u); else sh2_call(c, x); SH2_RET(c, 0x060622F8u); }  // 060622F4 jsr @r2 ; mov r8,r0
    c.r[1] = ld32(c.r[15]); c.r[15] += 4;  // 060622F8 mov.l @r15+,r1
    st16(c.r[1], c.r[0]); goto L_06062338;  // 060622FA bra 0x06062338 ; mov.w r0,@r1
L_060622FE:
    c.r[4] = 0x06096A52u;  // 060622FE mov.l 0x060623E8,r4
    c.r[3] = 0x06096A54u;  // 06062300 mov.l 0x060623EC,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06062302 mov.w @r3,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06062304 mov.w @r4,r2
    c.r[0] -= c.r[2];  // 06062306 sub r2,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06062308 mov.w @r4,r1
    c.r[2] = 0x0u;  // 0606230A mov #0,r2
    c.r[3] = 0x0606DD04u;  // 0606230C mov.l 0x060623E4,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0606230E cmp/gt r0,r2
    c.r[4] = 0x06096A56u;  // 06062310 mov.l 0x060623F0,r4
    { uint64_t s = (uint64_t)c.r[0] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 06062312 addc r2,r0
    c.r[2] = 0x06096A58u;  // 06062314 mov.l 0x060623F4,r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06062316 shar r0
    c.r[0] += c.r[1];  // 06062318 add r1,r0
    st16(c.r[14] + 16, c.r[0]);  // 0606231A mov.w r0,@(16,r14)
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[2]);  // 0606231C mov.w @r2,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4]);  // 0606231E mov.w @r4,r0
    c.r[1] -= c.r[0];  // 06062320 sub r0,r1
    c.r[0] = c.r[1];  // 06062322 mov r1,r0
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 06062324 shll r1
    c.r[1] += c.r[0];  // 06062326 add r0,r1
    { const uint32_t x = c.r[3]; c.pr = 0x0606232Cu; c.r[0] = 0x5u; SH2_POLL(c); if (x == 0x0606DD04u) native_jsr(c, c.pr, 0x0606DD04u); else sh2_call(c, x); SH2_RET(c, 0x0606232Cu); }  // 06062328 jsr @r3 ; mov #5,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[4]);  // 0606232C mov.w @r4,r1
    c.r[0] += c.r[1];  // 0606232E add r1,r0
    st16(c.r[14] + 20, c.r[0]);  // 06062330 mov.w r0,@(20,r14)
    c.r[0] = 0x0u;  // 06062332 mov #0,r0
    c.r[3] = ld32(c.r[15] + 4);  // 06062334 mov.l @(4,r15),r3
    st16(c.r[3] + 16, c.r[0]);  // 06062336 mov.w r0,@(16,r3)
L_06062338:
    c.r[6] = 0x06086130u;  // 06062338 mov.l 0x060623F8,r6
    c.r[5] = 0xFu;  // 0606233A mov #15,r5
    c.r[3] = 0x0u;  // 0606233C mov #0,r3
    c.r[0] = 0x76u;  // 0606233E mov #118,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 06062340 mov.w r3,@(r0,r14)
    c.r[4] = c.r[14];  // 06062342 mov r14,r4
    c.r[3] = 0x0601BF98u;  // 06062344 mov.l 0x060623FC,r3
    c.r[15] += 8;  // 06062346 add #8,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06062348 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0606234A mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0606234C mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0606234E mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06062350 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06062352 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06062354 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601BF98u: native_jsr(c, c.pr, 0x0601BF98u); return; default: sh2_call(c, x); return; } }  // 06062356 jmp @r3 ; mov.l @r15+,r14
}
} // namespace thor::probe
