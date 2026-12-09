#pragma once
/**
 * @file oth2_native_game_p146_060488AC.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x060488AC.
 * Source-PC sequence, Saturn guest accesses, control flow, and scheduler polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x060488AC.
/// @param c Master SH-2 state, Saturn guest memory, and poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_060488AC(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060488AC mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060488AE mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060488B0 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 060488B2 mov r4,r13
    c.r[14] = 0xD4u;  // 060488B4 mov.w 0x06048920,r14
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 060488B6 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 060488B8 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 060488BA mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 060488BC mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060488BE sts.l pr,@-r15
    c.r[11] = 0x06088D14u;  // 060488C0 mov.l 0x06048928,r11
    c.pr = 0x060488C6u; c.r[14] += c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, 0x06048AD4u); SH2_RET(c, 0x060488C6u);  // 060488C2 bsr 0x06048AD4 ; add r13,r14
    c.t = (c.r[0] & c.r[0]) == 0;  // 060488C6 tst r0,r0
    if (c.t) { goto L_060488CE; }  // 060488C8 bt 0x060488CE
    goto L_06048AC2;  // 060488CA bra 0x06048AC2 ; nop
L_060488CE:
    c.r[3] = 0x060917B6u;  // 060488CE mov.l 0x0604892C,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[3]);  // 060488D0 mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060488D2 tst r0,r0
    { const bool k = c.t; c.r[12] = 0x0u; if (k) { goto L_060488E8; } }  // 060488D4 bt/s 0x060488E8 ; mov #0,r12
    c.r[0] = 0x7Eu;  // 060488D8 mov #126,r0
    c.r[4] = 0x14u;  // 060488DA mov #20,r4
    st16(c.r[0] + c.r[13], c.r[12]);  // 060488DC mov.w r12,@(r0,r13)
    c.r[0] = 0x4Cu;  // 060488DE mov #76,r0
    st16(c.r[0] + c.r[13], c.r[4]);  // 060488E0 mov.w r4,@(r0,r13)
    c.r[0] += 52;  // 060488E2 add #52,r0
    st16(c.r[0] + c.r[13], c.r[4]); goto L_06048AC2;  // 060488E4 bra 0x06048AC2 ; mov.w r4,@(r0,r13)
L_060488E8:
    c.r[2] = 0x0606DD04u;  // 060488E8 mov.l 0x06048930,r2
    c.r[8] = 0x3u;  // 060488EA mov #3,r8
    c.r[9] = 0x2u;  // 060488EC mov #2,r9
    c.r[10] = 0x1u;  // 060488EE mov #1,r10
    c.r[0] = 0x72u;  // 060488F0 mov #114,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 060488F2 mov.w @(r0,r11),r3
    c.r[0] = 0x74u;  // 060488F4 mov #116,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 060488F6 mov.w @(r0,r11),r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 060488F8 shll r1
    { const uint32_t x = c.r[2]; c.pr = 0x060488FEu; c.r[0] = c.r[8]; SH2_POLL(c); if (x == 0x0606DD04u) native_jsr(c, c.pr, 0x0606DD04u); else sh2_call(c, x); SH2_RET(c, 0x060488FEu); }  // 060488FA jsr @r2 ; mov r8,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 060488FE cmp/ge r0,r3
    if (!c.t) { goto L_06048908; }  // 06048900 bf 0x06048908
    c.r[0] = c.r[8];  // 06048902 mov r8,r0
    st16(c.r[14] + 8, c.r[0]); goto L_06048938;  // 06048904 bra 0x06048938 ; mov.w r0,@(8,r14)
L_06048908:
    c.r[3] = 0x0606DD04u;  // 06048908 mov.l 0x06048930,r3
    c.r[0] = 0x72u;  // 0604890A mov #114,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 0604890C mov.w @(r0,r11),r2
    c.r[0] = 0x74u;  // 0604890E mov #116,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 06048910 mov.w @(r0,r11),r1
    { const uint32_t x = c.r[3]; c.pr = 0x06048916u; c.r[0] = c.r[8]; SH2_POLL(c); if (x == 0x0606DD04u) native_jsr(c, c.pr, 0x0606DD04u); else sh2_call(c, x); SH2_RET(c, 0x06048916u); }  // 06048912 jsr @r3 ; mov r8,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06048916 cmp/ge r0,r2
    if (!c.t) { goto L_06048934; }  // 06048918 bf 0x06048934
    c.r[0] = c.r[9]; goto L_06048936;  // 0604891A bra 0x06048936 ; mov r9,r0
L_06048934:
    c.r[0] = c.r[10];  // 06048934 mov r10,r0
L_06048936:
    st16(c.r[14] + 8, c.r[0]);  // 06048936 mov.w r0,@(8,r14)
L_06048938:
    c.r[11] = 0x06009F44u;  // 06048938 mov.l 0x06048A60,r11
    { const uint32_t x = c.r[11]; c.pr = 0x0604893Eu; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x0604893Eu); }  // 0604893A jsr @r11 ; nop
    c.r[3] = 0x60000000u;  // 0604893E mov.l 0x06048A64,r3
    c.t = c.r[0] >= c.r[3];  // 06048940 cmp/hs r3,r0
    if (c.t) { goto L_0604897E; }  // 06048942 bt 0x0604897E
    c.r[1] = 0x0601A4C6u;  // 06048944 mov.l 0x06048A68,r1
    c.r[5] = 0x2u;  // 06048946 mov #2,r5
    { const uint32_t x = c.r[1]; c.pr = 0x0604894Cu; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601A4C6u) native_jsr(c, c.pr, 0x0601A4C6u); else sh2_call(c, x); SH2_RET(c, 0x0604894Cu); }  // 06048948 jsr @r1 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604894C tst r0,r0
    { const bool k = c.t; st32(c.r[14], c.r[0]); if (k) { goto L_0604897E; } }  // 0604894E bt/s 0x0604897E ; mov.l r0,@r14
    c.r[3] = 0x11u;  // 06048952 mov #17,r3
    c.r[0] = 0x7Eu;  // 06048954 mov #126,r0
    c.r[2] = 0x22u;  // 06048956 mov #34,r2
    st16(c.r[0] + c.r[13], c.r[3]);  // 06048958 mov.w r3,@(r0,r13)
    c.r[6] = 0x20u;  // 0604895A mov #32,r6
    c.r[3] = 0xF0u;  // 0604895C mov.w 0x06048A5A,r3
    c.r[5] = 0x32u;  // 0604895E mov #50,r5
    c.r[0] = 0x4Cu;  // 06048960 mov #76,r0
    c.r[4] = c.r[13];  // 06048962 mov r13,r4
    st16(c.r[0] + c.r[13], c.r[2]);  // 06048964 mov.w r2,@(r0,r13)
    c.r[0] += 52;  // 06048966 add #52,r0
    st16(c.r[0] + c.r[13], c.r[3]);  // 06048968 mov.w r3,@(r0,r13)
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604896A lds.l @r15+,pr
    c.r[3] = 0x06013924u;  // 0604896C mov.l 0x06048A6C,r3
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0604896E mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06048970 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06048972 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06048974 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06048976 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06048978 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06013924u: native_tail_jmp(c, 0x06013924u); return; default: sh2_call(c, x); return; } }  // 0604897A jmp @r3 ; mov.l @r15+,r14
L_0604897E:
    c.r[5] = 0x5u;  // 0604897E mov #5,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 10);  // 06048980 mov.w @(10,r14),r0
    c.t = c.r[0] == 0x0u;  // 06048982 cmp/eq #0,r0
    { const bool k = c.t; c.r[4] = 0x23u; if (k) { goto L_06048994; } }  // 06048984 bt/s 0x06048994 ; mov #35,r4
    c.t = c.r[0] == 0x1u;  // 06048988 cmp/eq #1,r0
    if (c.t) { goto L_06048A02; }  // 0604898A bt 0x06048A02
    c.t = c.r[0] == 0x2u;  // 0604898C cmp/eq #2,r0
    if (c.t) { goto L_06048A70; }  // 0604898E bt 0x06048A70
    goto L_06048AC2;  // 06048990 bra 0x06048AC2 ; nop
L_06048994:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 12);  // 06048994 mov.w @(12,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048996 tst r0,r0
    if (!c.t) { goto L_060489C6; }  // 06048998 bf 0x060489C6
    c.r[0] = 0x7Eu;  // 0604899A mov #126,r0
    st16(c.r[0] + c.r[13], c.r[5]);  // 0604899C mov.w r5,@(r0,r13)
    c.r[0] = 0x4Cu;  // 0604899E mov #76,r0
    st16(c.r[0] + c.r[13], c.r[4]);  // 060489A0 mov.w r4,@(r0,r13)
    c.r[0] = c.r[12];  // 060489A2 mov r12,r0
    st16(c.r[14] + 16, c.r[0]);  // 060489A4 mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 14);  // 060489A6 mov.w @(14,r14),r0
    c.r[0] -= 1;  // 060489A8 add #-1,r0
    st16(c.r[14] + 14, c.r[0]);  // 060489AA mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060489AC exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060489AE tst r0,r0
    if (c.t) { goto L_060489B6; }  // 060489B0 bt 0x060489B6
    goto L_06048AC2;  // 060489B2 bra 0x06048AC2 ; nop
L_060489B6:
    { const uint32_t x = c.r[11]; c.pr = 0x060489BAu; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x060489BAu); }  // 060489B6 jsr @r11 ; nop
    c.r[0] &= 0x1u;  // 060489BA and #1,r0
    c.r[0] += 2;  // 060489BC add #2,r0
    st16(c.r[14] + 14, c.r[0]);  // 060489BE mov.w r0,@(14,r14)
    c.r[0] = 0x1u;  // 060489C0 mov #1,r0
    st16(c.r[14] + 12, c.r[0]); goto L_06048AC2;  // 060489C2 bra 0x06048AC2 ; mov.w r0,@(12,r14)
L_060489C6:
    c.r[2] = 0xEu;  // 060489C6 mov #14,r2
    c.r[0] = 0x7Eu;  // 060489C8 mov #126,r0
    c.r[3] = 0x1Au;  // 060489CA mov #26,r3
    st16(c.r[0] + c.r[13], c.r[2]);  // 060489CC mov.w r2,@(r0,r13)
    c.r[0] = 0x4Cu;  // 060489CE mov #76,r0
    { const uint32_t x = c.r[11]; c.pr = 0x060489D4u; st16(c.r[0] + c.r[13], c.r[3]); SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x060489D4u); }  // 060489D0 jsr @r11 ; mov.w r3,@(r0,r13)
    c.r[1] = 0x80u;  // 060489D4 mov.w 0x06048A5C,r1
    c.r[0] &= 0x7u;  // 060489D6 and #7,r0
    c.r[0] += 8;  // 060489D8 add #8,r0
    c.r[1] += c.r[13];  // 060489DA add r13,r1
    st16(c.r[1], c.r[0]);  // 060489DC mov.w r0,@r1
    c.r[0] = c.r[10];  // 060489DE mov r10,r0
    st16(c.r[14] + 16, c.r[0]);  // 060489E0 mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 14);  // 060489E2 mov.w @(14,r14),r0
    c.r[0] -= 1;  // 060489E4 add #-1,r0
    st16(c.r[14] + 14, c.r[0]);  // 060489E6 mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060489E8 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060489EA tst r0,r0
    if (!c.t) { goto L_06048AC2; }  // 060489EC bf 0x06048AC2
    { const uint32_t x = c.r[11]; c.pr = 0x060489F2u; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x060489F2u); }  // 060489EE jsr @r11 ; nop
    c.r[0] &= 0x2u;  // 060489F2 and #2,r0
    c.r[0] += 1;  // 060489F4 add #1,r0
    st16(c.r[14] + 14, c.r[0]);  // 060489F6 mov.w r0,@(14,r14)
    c.r[0] = c.r[12];  // 060489F8 mov r12,r0
    st16(c.r[14] + 12, c.r[0]);  // 060489FA mov.w r0,@(12,r14)
    c.r[0] = 0x1u;  // 060489FC mov #1,r0
    st16(c.r[14] + 10, c.r[0]); goto L_06048AC2;  // 060489FE bra 0x06048AC2 ; mov.w r0,@(10,r14)
L_06048A02:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 12);  // 06048A02 mov.w @(12,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048A04 tst r0,r0
    if (!c.t) { goto L_06048A32; }  // 06048A06 bf 0x06048A32
    c.r[0] = 0x7Eu;  // 06048A08 mov #126,r0
    c.r[3] = 0x15u;  // 06048A0A mov #21,r3
    st16(c.r[0] + c.r[13], c.r[9]);  // 06048A0C mov.w r9,@(r0,r13)
    c.r[0] = 0x4Cu;  // 06048A0E mov #76,r0
    st16(c.r[0] + c.r[13], c.r[3]);  // 06048A10 mov.w r3,@(r0,r13)
    c.r[0] = c.r[9];  // 06048A12 mov r9,r0
    st16(c.r[14] + 16, c.r[0]);  // 06048A14 mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 14);  // 06048A16 mov.w @(14,r14),r0
    c.r[0] -= 1;  // 06048A18 add #-1,r0
    st16(c.r[14] + 14, c.r[0]);  // 06048A1A mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06048A1C exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048A1E tst r0,r0
    if (!c.t) { goto L_06048AC2; }  // 06048A20 bf 0x06048AC2
    { const uint32_t x = c.r[11]; c.pr = 0x06048A26u; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x06048A26u); }  // 06048A22 jsr @r11 ; nop
    c.r[0] &= 0x1u;  // 06048A26 and #1,r0
    c.r[0] += 1;  // 06048A28 add #1,r0
    st16(c.r[14] + 14, c.r[0]);  // 06048A2A mov.w r0,@(14,r14)
    c.r[0] = 0x1u;  // 06048A2C mov #1,r0
    st16(c.r[14] + 12, c.r[0]); goto L_06048AC2;  // 06048A2E bra 0x06048AC2 ; mov.w r0,@(12,r14)
L_06048A32:
    c.r[2] = 0xBu;  // 06048A32 mov #11,r2
    c.r[0] = 0x7Eu;  // 06048A34 mov #126,r0
    st16(c.r[0] + c.r[13], c.r[2]);  // 06048A36 mov.w r2,@(r0,r13)
    c.r[0] = 0x4Cu;  // 06048A38 mov #76,r0
    st16(c.r[0] + c.r[13], c.r[4]);  // 06048A3A mov.w r4,@(r0,r13)
    c.r[0] = c.r[8];  // 06048A3C mov r8,r0
    st16(c.r[14] + 16, c.r[0]);  // 06048A3E mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 14);  // 06048A40 mov.w @(14,r14),r0
    c.r[0] -= 1;  // 06048A42 add #-1,r0
    st16(c.r[14] + 14, c.r[0]);  // 06048A44 mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06048A46 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048A48 tst r0,r0
    if (!c.t) { goto L_06048AC2; }  // 06048A4A bf 0x06048AC2
    c.r[0] = c.r[10];  // 06048A4C mov r10,r0
    st16(c.r[14] + 14, c.r[0]);  // 06048A4E mov.w r0,@(14,r14)
    c.r[0] = c.r[12];  // 06048A50 mov r12,r0
    st16(c.r[14] + 12, c.r[0]);  // 06048A52 mov.w r0,@(12,r14)
    c.r[0] = c.r[9];  // 06048A54 mov r9,r0
    st16(c.r[14] + 10, c.r[0]); goto L_06048AC2;  // 06048A56 bra 0x06048AC2 ; mov.w r0,@(10,r14)
L_06048A70:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 12);  // 06048A70 mov.w @(12,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048A72 tst r0,r0
    if (!c.t) { goto L_06048A9E; }  // 06048A74 bf 0x06048A9E
    c.r[0] = 0x7Eu;  // 06048A76 mov #126,r0
    st16(c.r[0] + c.r[13], c.r[5]);  // 06048A78 mov.w r5,@(r0,r13)
    c.r[0] = 0x4Cu;  // 06048A7A mov #76,r0
    st16(c.r[0] + c.r[13], c.r[4]);  // 06048A7C mov.w r4,@(r0,r13)
    c.r[0] = 0x4u;  // 06048A7E mov #4,r0
    st16(c.r[14] + 16, c.r[0]);  // 06048A80 mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 14);  // 06048A82 mov.w @(14,r14),r0
    c.r[0] -= 1;  // 06048A84 add #-1,r0
    st16(c.r[14] + 14, c.r[0]);  // 06048A86 mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06048A88 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048A8A tst r0,r0
    if (!c.t) { goto L_06048AC2; }  // 06048A8C bf 0x06048AC2
    { const uint32_t x = c.r[11]; c.pr = 0x06048A92u; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x06048A92u); }  // 06048A8E jsr @r11 ; nop
    c.r[0] &= 0x1u;  // 06048A92 and #1,r0
    c.r[0] += 1;  // 06048A94 add #1,r0
    st16(c.r[14] + 14, c.r[0]);  // 06048A96 mov.w r0,@(14,r14)
    c.r[0] = 0x1u;  // 06048A98 mov #1,r0
    st16(c.r[14] + 12, c.r[0]); goto L_06048AC2;  // 06048A9A bra 0x06048AC2 ; mov.w r0,@(12,r14)
L_06048A9E:
    c.r[2] = 0x8u;  // 06048A9E mov #8,r2
    c.r[0] = 0x7Eu;  // 06048AA0 mov #126,r0
    st16(c.r[0] + c.r[13], c.r[2]);  // 06048AA2 mov.w r2,@(r0,r13)
    c.r[0] = 0x4Cu;  // 06048AA4 mov #76,r0
    st16(c.r[0] + c.r[13], c.r[4]);  // 06048AA6 mov.w r4,@(r0,r13)
    c.r[0] = c.r[5];  // 06048AA8 mov r5,r0
    st16(c.r[14] + 16, c.r[0]);  // 06048AAA mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 14);  // 06048AAC mov.w @(14,r14),r0
    c.r[0] -= 1;  // 06048AAE add #-1,r0
    st16(c.r[14] + 14, c.r[0]);  // 06048AB0 mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06048AB2 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06048AB4 tst r0,r0
    if (!c.t) { goto L_06048AC2; }  // 06048AB6 bf 0x06048AC2
    c.r[0] = c.r[10];  // 06048AB8 mov r10,r0
    st16(c.r[14] + 14, c.r[0]);  // 06048ABA mov.w r0,@(14,r14)
    c.r[0] = c.r[12];  // 06048ABC mov r12,r0
    st16(c.r[14] + 12, c.r[0]);  // 06048ABE mov.w r0,@(12,r14)
    st16(c.r[14] + 10, c.r[0]);  // 06048AC0 mov.w r0,@(10,r14)
L_06048AC2:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06048AC2 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06048AC4 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06048AC6 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06048AC8 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06048ACA mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06048ACC mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06048ACE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06048AD0 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
