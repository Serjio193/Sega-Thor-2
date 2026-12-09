#pragma once
/**
 * @file oth2_native_game_p143_1.hpp
 * @brief Mechanical native translations for P143 packet 1.
 * Master SH-2 scope; big-endian Saturn memory helpers, source polls and guest-PC comments are preserved.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the exact TH2.LOW Master SH-2 body at guest PC 0x002E985C.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_002E985C(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 002E985C mov.l r13,@-r15
    c.r[3] = 0x0112A880u;  // 002E985E mov.l 0x002E9908,r3
    c.t = c.r[4] > c.r[3];  // 002E9860 cmp/hi r3,r4
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_002E9882; } }  // 002E9862 bf/s 0x002E9882 ; mov #0,r13
    c.r[6] = 0x39u;  // 002E9866 mov #57,r6
    st8(c.r[5], c.r[6]);  // 002E9868 mov.b r6,@r5
    c.r[2] = 0x3Au;  // 002E986A mov #58,r2
    c.r[5] += 1;  // 002E986C add #1,r5
    st8(c.r[5], c.r[6]);  // 002E986E mov.b r6,@r5
    c.r[5] += 1;  // 002E9870 add #1,r5
    st8(c.r[5], c.r[2]);  // 002E9872 mov.b r2,@r5
    c.r[5] += 1;  // 002E9874 add #1,r5
    c.r[2] = 0x35u;  // 002E9876 mov #53,r2
    st8(c.r[5], c.r[2]);  // 002E9878 mov.b r2,@r5
    c.r[5] += 1;  // 002E987A add #1,r5
    st8(c.r[5], c.r[6]);  // 002E987C mov.b r6,@r5
    c.r[5] += 1;  // 002E987E add #1,r5
    st8(c.r[5], c.r[13]);  // 002E9880 mov.b r13,@r5
L_002E9882:
    c.r[6] = 0x0002BF20u;  // 002E9882 mov.l 0x002E990C,r6
    c.t = c.r[4] >= c.r[6];  // 002E9884 cmp/hs r6,r4
    { const bool k = !c.t; c.r[7] = c.r[13]; if (k) { goto L_002E9892; } }  // 002E9886 bf/s 0x002E9892 ; mov r13,r7
L_002E988A:
    c.r[4] -= c.r[6];  // 002E988A sub r6,r4
    c.t = c.r[4] >= c.r[6];  // 002E988C cmp/hs r6,r4
    { const bool k = c.t; c.r[7] += 1; if (k) { SH2_POLL(c); goto L_002E988A; } }  // 002E988E bt/s 0x002E988A ; add #1,r7
L_002E9892:
    c.r[6] = 0xAu;  // 002E9892 mov #10,r6
    c.r[3] = c.r[7] & 0xFFu;  // 002E9894 extu.b r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[6];  // 002E9896 cmp/ge r6,r3
    { const bool k = !c.t; c.r[0] = c.r[13]; if (k) { goto L_002E98A6; } }  // 002E9898 bf/s 0x002E98A6 ; mov r13,r0
L_002E989C:
    c.r[7] -= 10;  // 002E989C add #-10,r7
    c.r[3] = c.r[7] & 0xFFu;  // 002E989E extu.b r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[6];  // 002E98A0 cmp/ge r6,r3
    { const bool k = c.t; c.r[0] += 1; if (k) { SH2_POLL(c); goto L_002E989C; } }  // 002E98A2 bt/s 0x002E989C ; add #1,r0
L_002E98A6:
    c.r[0] += 48;  // 002E98A6 add #48,r0
    st8(c.r[5], c.r[0]);  // 002E98A8 mov.b r0,@r5
    c.r[7] += 48;  // 002E98AA add #48,r7
    c.r[0] = 0xBB8u;  // 002E98AC mov.w 0x002E98EC,r0
    c.r[5] += 1;  // 002E98AE add #1,r5
    st8(c.r[5], c.r[7]);  // 002E98B0 mov.b r7,@r5
    c.r[2] = 0x3Au;  // 002E98B2 mov #58,r2
    c.r[5] += 1;  // 002E98B4 add #1,r5
    c.r[7] = c.r[13];  // 002E98B6 mov r13,r7
    st8(c.r[5], c.r[2]);  // 002E98B8 mov.b r2,@r5
    c.t = c.r[4] >= c.r[0];  // 002E98BA cmp/hs r0,r4
    { const bool k = !c.t; c.r[5] += 1; if (k) { goto L_002E98C8; } }  // 002E98BC bf/s 0x002E98C8 ; add #1,r5
L_002E98C0:
    c.r[4] -= c.r[0];  // 002E98C0 sub r0,r4
    c.t = c.r[4] >= c.r[0];  // 002E98C2 cmp/hs r0,r4
    { const bool k = c.t; c.r[7] += 1; if (k) { SH2_POLL(c); goto L_002E98C0; } }  // 002E98C4 bt/s 0x002E98C0 ; add #1,r7
L_002E98C8:
    c.r[3] = c.r[7] & 0xFFu;  // 002E98C8 extu.b r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[6];  // 002E98CA cmp/ge r6,r3
    { const bool k = !c.t; c.r[4] = c.r[13]; if (k) { goto L_002E98DA; } }  // 002E98CC bf/s 0x002E98DA ; mov r13,r4
L_002E98D0:
    c.r[7] -= 10;  // 002E98D0 add #-10,r7
    c.r[3] = c.r[7] & 0xFFu;  // 002E98D2 extu.b r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[6];  // 002E98D4 cmp/ge r6,r3
    { const bool k = c.t; c.r[4] += 1; if (k) { SH2_POLL(c); goto L_002E98D0; } }  // 002E98D6 bt/s 0x002E98D0 ; add #1,r4
L_002E98DA:
    c.r[4] += 48;  // 002E98DA add #48,r4
    st8(c.r[5], c.r[4]);  // 002E98DC mov.b r4,@r5
    c.r[7] += 48;  // 002E98DE add #48,r7
    c.r[5] += 1;  // 002E98E0 add #1,r5
    st8(c.r[5], c.r[7]);  // 002E98E2 mov.b r7,@r5
    c.r[5] += 1;  // 002E98E4 add #1,r5
    st8(c.r[5], c.r[13]);  // 002E98E6 mov.b r13,@r5
    { const uint32_t x = c.pr; c.r[13] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E98E8 rts ; mov.l @r15+,r13
}
/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x06004B1C.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_06004B1C(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06004B1C mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06004B1E mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06004B20 sts.l pr,@-r15
    c.r[3] = 0x0607757Cu;  // 06004B22 mov.l 0x06004C80,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06004B28u; SH2_POLL(c); if (x == 0x0607757Cu) native_jsr(c, c.pr, 0x0607757Cu); else sh2_call(c, x); SH2_RET(c, 0x06004B28u); }  // 06004B24 jsr @r3 ; nop
    c.r[3] = 0x06096520u;  // 06004B28 mov.l 0x06004C84,r3
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06004B2A mov.b @r3,r2
    c.t = (int32_t)c.r[2] > 0;  // 06004B2C cmp/pl r2
    { const bool k = !c.t; c.r[14] = 0x1u; if (k) { goto L_06004B50; } }  // 06004B2E bf/s 0x06004B50 ; mov #1,r14
    c.r[1] = 0x06082E28u;  // 06004B32 mov.l 0x06004C88,r1
    c.r[2] = 0x0609651Cu;  // 06004B34 mov.l 0x06004C8C,r2
    st8(c.r[1], c.r[14]);  // 06004B36 mov.b r14,@r1
    c.r[6] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06004B38 mov.w @r2,r6
    c.r[6] <<= 2;  // 06004B3A shll2 r6
    c.r[5] = 0x06097A70u;  // 06004B3C mov.l 0x06004C90,r5
    c.r[6] <<= 2;  // 06004B3E shll2 r6
    c.r[4] = 0x25C00000u;  // 06004B40 mov.l 0x06004C94,r4
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 06004B42 shll r6
    c.r[3] = 0x06079788u;  // 06004B44 mov.l 0x06004C98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06004B4Au; c.r[6] += 2; SH2_POLL(c); if (x == 0x06079788u) native_jsr(c, c.pr, 0x06079788u); else sh2_call(c, x); SH2_RET(c, 0x06004B4Au); }  // 06004B46 jsr @r3 ; add #2,r6
    c.r[2] = 0xFFFFFFFFu;  // 06004B4A mov #-1,r2
    c.r[3] = 0x06096520u;  // 06004B4C mov.l 0x06004C84,r3
    st8(c.r[3], c.r[2]);  // 06004B4E mov.b r2,@r3
L_06004B50:
    c.r[1] = 0x06096524u;  // 06004B50 mov.l 0x06004C9C,r1
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[1]);  // 06004B52 mov.b @r1,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06004B54 tst r0,r0
    if (c.t) { goto L_06004B5E; }  // 06004B56 bt 0x06004B5E
    c.r[3] = 0x06004F56u;  // 06004B58 mov.l 0x06004CA0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06004B5Eu; SH2_POLL(c); if (x == 0x06004F56u) native_jsr(c, c.pr, 0x06004F56u); else sh2_call(c, x); SH2_RET(c, 0x06004B5Eu); }  // 06004B5A jsr @r3 ; nop
L_06004B5E:
    c.r[1] = 0x060931E8u;  // 06004B5E mov.l 0x06004CA4,r1
    c.r[13] = ld32(c.r[1]);  // 06004B60 mov.l @r1,r13
    c.t = (c.r[13] & c.r[13]) == 0;  // 06004B62 tst r13,r13
    if (c.t) { goto L_06004B6A; }  // 06004B64 bt 0x06004B6A
    { const uint32_t x = c.r[13]; c.pr = 0x06004B6Au; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x06004B6Au); }  // 06004B66 jsr @r13 ; nop
L_06004B6A:
    c.r[5] = 0x06082CECu;  // 06004B6A mov.l 0x06004CA8,r5
    c.r[3] = 0x06096523u;  // 06004B6C mov.l 0x06004CAC,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06004B6E mov.b @r3,r0
    c.t = c.r[0] == 0x2u;  // 06004B70 cmp/eq #2,r0
    { const bool k = !c.t; c.r[4] = 0x0u; if (k) { goto L_06004B88; } }  // 06004B72 bf/s 0x06004B88 ; mov #0,r4
    c.r[2] = 0x06096520u;  // 06004B76 mov.l 0x06004C84,r2
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[2]);  // 06004B78 mov.b @r2,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06004B7A tst r1,r1
    if (!c.t) { goto L_06004B88; }  // 06004B7C bf 0x06004B88
    c.r[3] = 0x1Eu;  // 06004B7E mov #30,r3
    c.r[0] = 0x06096522u;  // 06004B80 mov.l 0x06004CB0,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0]);  // 06004B82 mov.b @r0,r1
    c.t = (int32_t)c.r[1] > (int32_t)c.r[3];  // 06004B84 cmp/gt r3,r1
    if (!c.t) { goto L_06004B8C; }  // 06004B86 bf 0x06004B8C
L_06004B88:
    st8(c.r[5], c.r[14]); goto L_06004B8E;  // 06004B88 bra 0x06004B8E ; mov.b r14,@r5
L_06004B8C:
    st8(c.r[5], c.r[4]);  // 06004B8C mov.b r4,@r5
L_06004B8E:
    c.r[3] = 0x0609651Eu;  // 06004B8E mov.l 0x06004CB4,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06004B90 mov.w @r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06004B92 tst r2,r2
    if (!c.t) { goto L_06004B9A; }  // 06004B94 bf 0x06004B9A
    c.r[1] = 0x06096520u;  // 06004B96 mov.l 0x06004C84,r1
    st8(c.r[1], c.r[4]);  // 06004B98 mov.b r4,@r1
L_06004B9A:
    c.r[3] = 0x0600A0ACu;  // 06004B9A mov.l 0x06004CB8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06004BA0u; SH2_POLL(c); if (x == 0x0600A0ACu) native_jsr(c, c.pr, 0x0600A0ACu); else sh2_call(c, x); SH2_RET(c, 0x06004BA0u); }  // 06004B9C jsr @r3 ; nop
    c.r[2] = 0x06096514u;  // 06004BA0 mov.l 0x06004CBC,r2
    c.r[3] = ld32(c.r[2]);  // 06004BA2 mov.l @r2,r3
    c.r[3] += 1;  // 06004BA4 add #1,r3
    st32(c.r[2], c.r[3]);  // 06004BA6 mov.l r3,@r2
    c.r[2] = 0x06096522u;  // 06004BA8 mov.l 0x06004CB0,r2
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[2]);  // 06004BAA mov.b @r2,r1
    c.r[3] = 0x06096521u;  // 06004BAC mov.l 0x06004CC0,r3
    c.r[1] += 1;  // 06004BAE add #1,r1
    st8(c.r[2], c.r[1]);  // 06004BB0 mov.b r1,@r2
    st8(c.r[3], c.r[14]);  // 06004BB2 mov.b r14,@r3
    c.r[2] = 0x06096518u;  // 06004BB4 mov.l 0x06004CC4,r2
    c.r[0] = ld32(c.r[2]);  // 06004BB6 mov.l @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06004BB8 tst r0,r0
    if (c.t) { goto L_06004BC2; }  // 06004BBA bt 0x06004BC2
    c.r[1] = ld32(c.r[2]);  // 06004BBC mov.l @r2,r1
    c.r[1] -= 1;  // 06004BBE add #-1,r1
    st32(c.r[2], c.r[1]);  // 06004BC0 mov.l r1,@r2
L_06004BC2:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06004BC2 lds.l @r15+,pr
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06004BC4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06004BC6 rts ; mov.l @r15+,r14
}
/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x06004F56.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_06004F56(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06004F56 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06004F58 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06004F5A sts.l pr,@-r15
    c.r[2] = 0x06096524u;  // 06004F5C mov.l 0x06005030,r2
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[2]);  // 06004F5E mov.b @r2,r0
    c.t = c.r[0] == 0x1u;  // 06004F60 cmp/eq #1,r0
    if (c.t) { goto L_06004F6C; }  // 06004F62 bt 0x06004F6C
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06004F64 lds.l @r15+,pr
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06004F66 mov.l @r15+,r13
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; goto L_06004FE2;  // 06004F68 bra 0x06004FE2 ; mov.l @r15+,r14
L_06004F6C:
    c.r[14] = 0x06093200u;  // 06004F6C mov.l 0x06005038,r14
    c.r[1] = 0x06093202u;  // 06004F6E mov.l 0x06005034,r1
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06004F70 mov.w @r14,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[1]);  // 06004F72 mov.w @r1,r3
    c.r[13] = 0xFFFFFF01u;  // 06004F74 mov.w 0x0600502E,r13
    c.r[2] -= c.r[3];  // 06004F76 sub r3,r2
    st16(c.r[14], c.r[2]);  // 06004F78 mov.w r2,@r14
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06004F7A mov.w @r14,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[13];  // 06004F7C cmp/ge r13,r3
    if (c.t) { goto L_06004F82; }  // 06004F7E bt 0x06004F82
    st16(c.r[14], c.r[13]);  // 06004F80 mov.w r13,@r14
L_06004F82:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06004F82 mov.w @r14,r3
    c.r[5] = 0x0008013Du;  // 06004F84 mov.l 0x0600503C,r5
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06004F86 mov.l r3,@-r15
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06004F88 mov.w @r14,r7
    c.r[6] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06004F8A mov.w @r14,r6
    c.r[2] = 0x0607772Cu;  // 06004F8C mov.l 0x06005040,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06004F92u; c.r[4] = 0x0u; SH2_POLL(c); if (x == 0x0607772Cu) native_jsr(c, c.pr, 0x0607772Cu); else sh2_call(c, x); SH2_RET(c, 0x06004F92u); }  // 06004F8E jsr @r2 ; mov #0,r4
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06004F92 mov.w @r14,r3
    c.t = c.r[3] == c.r[13];  // 06004F94 cmp/eq r13,r3
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_06004FA6; } }  // 06004F96 bf/s 0x06004FA6 ; add #4,r15
    c.r[3] = 0x06004AF0u;  // 06004F9A mov.l 0x06005044,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06004FA0u; SH2_POLL(c); if (x == 0x06004AF0u) native_jsr(c, c.pr, 0x06004AF0u); else sh2_call(c, x); SH2_RET(c, 0x06004FA0u); }  // 06004F9C jsr @r3 ; nop
    c.r[3] = 0x06096524u;  // 06004FA0 mov.l 0x06005030,r3
    c.r[2] = 0x0u;  // 06004FA2 mov #0,r2
    st8(c.r[3], c.r[2]);  // 06004FA4 mov.b r2,@r3
L_06004FA6:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06004FA6 lds.l @r15+,pr
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06004FA8 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06004FAA rts ; mov.l @r15+,r14
L_06004FE2:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06004FE2 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06004FE4 sts.l pr,@-r15
    c.r[14] = 0x06093200u;  // 06004FE6 mov.l 0x06005038,r14
    c.r[2] = 0xFFFFFF01u;  // 06004FE8 mov.w 0x0600502E,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06004FEA mov.w @r14,r3
    c.t = c.r[3] == c.r[2];  // 06004FEC cmp/eq r2,r3
    if (!c.t) { goto L_06004FF6; }  // 06004FEE bf 0x06004FF6
    c.r[1] = 0x06004AD2u;  // 06004FF0 mov.l 0x06005048,r1
    { const uint32_t x = c.r[1]; c.pr = 0x06004FF6u; SH2_POLL(c); if (x == 0x06004AD2u) native_jsr(c, c.pr, 0x06004AD2u); else sh2_call(c, x); SH2_RET(c, 0x06004FF6u); }  // 06004FF2 jsr @r1 ; nop
L_06004FF6:
    c.r[0] = 0x06093202u;  // 06004FF6 mov.l 0x06005034,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06004FF8 mov.w @r14,r1
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0]);  // 06004FFA mov.w @r0,r3
    c.r[1] += c.r[3];  // 06004FFC add r3,r1
    st16(c.r[14], c.r[1]);  // 06004FFE mov.w r1,@r14
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06005000 mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 06005002 cmp/pl r2
    if (!c.t) { goto L_0600500A; }  // 06005004 bf 0x0600500A
    c.r[2] = 0x0u;  // 06005006 mov #0,r2
    st16(c.r[14], c.r[2]);  // 06005008 mov.w r2,@r14
L_0600500A:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0600500A mov.w @r14,r3
    c.r[5] = 0x0008013Du;  // 0600500C mov.l 0x0600503C,r5
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 0600500E mov.l r3,@-r15
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06005010 mov.w @r14,r7
    c.r[6] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06005012 mov.w @r14,r6
    c.r[2] = 0x0607772Cu;  // 06005014 mov.l 0x06005040,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0600501Au; c.r[4] = 0x0u; SH2_POLL(c); if (x == 0x0607772Cu) native_jsr(c, c.pr, 0x0607772Cu); else sh2_call(c, x); SH2_RET(c, 0x0600501Au); }  // 06005016 jsr @r2 ; mov #0,r4
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0600501A mov.w @r14,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0600501C tst r3,r3
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_06005028; } }  // 0600501E bf/s 0x06005028 ; add #4,r15
    c.r[2] = 0x0u;  // 06005022 mov #0,r2
    c.r[1] = 0x06096524u;  // 06005024 mov.l 0x06005030,r1
    st8(c.r[1], c.r[2]);  // 06005026 mov.b r2,@r1
L_06005028:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06005028 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600502A rts ; mov.l @r15+,r14
}
/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x0600DD42.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_0600DD42(SH2Context& c) {
    c.r[6] = 0x0u;  // 0600DD42 mov #0,r6
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0600DD44 mov.l r14,@-r15
    c.r[0] = 0x28u;  // 0600DD46 mov #40,r0
    c.r[15] -= 8;  // 0600DD48 add #-8,r15
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0600DD4A mov.w @(r0,r4),r7
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DD4C exts.w r5,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0600DD4E shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0600DD50 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0600DD52 shar r0
    st16(c.r[15] + 4, c.r[0]);  // 0600DD54 mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 20);  // 0600DD56 mov.w @(20,r4),r0
    c.r[5] = c.r[0];  // 0600DD58 mov r0,r5
    c.r[14] = c.r[0];  // 0600DD5A mov r0,r14
    c.r[14] += c.r[7];  // 0600DD5C add r7,r14
    c.r[5] -= c.r[7];  // 0600DD5E sub r7,r5
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DD60 exts.w r5,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DD62 shar r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DD64 shar r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DD66 shar r5
    c.r[14] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600DD68 exts.w r14,r14
    c.t = c.r[14] & 1; c.r[14] = (uint32_t)((int32_t)c.r[14] >> 1);  // 0600DD6A shar r14
    c.t = c.r[14] & 1; c.r[14] = (uint32_t)((int32_t)c.r[14] >> 1);  // 0600DD6C shar r14
    c.t = c.r[14] & 1; c.r[14] = (uint32_t)((int32_t)c.r[14] >> 1);  // 0600DD6E shar r14
    c.r[14] -= c.r[5];  // 0600DD70 sub r5,r14
    c.r[14] += 1;  // 0600DD72 add #1,r14
    st16(c.r[15], c.r[14]);  // 0600DD74 mov.w r14,@r15
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DD76 exts.w r5,r7
    c.r[7] <<= 2;  // 0600DD78 shll2 r7
    c.r[7] <<= 2;  // 0600DD7A shll2 r7
    c.r[7] <<= 2;  // 0600DD7C shll2 r7
    c.t = c.r[7] >> 31; c.r[7] <<= 1;  // 0600DD7E shll r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 0600DD80 mov.w @(4,r15),r0
    c.r[7] <<= 2;  // 0600DD82 shll2 r7
    c.r[3] = 0x0609BAA0u;  // 0600DD84 mov.l 0x0600DDE8,r3
    c.r[0] <<= 2;  // 0600DD86 shll2 r0
    c.r[14] = 0x200u;  // 0600DD88 mov.w 0x0600DDDA,r14
    c.r[7] += c.r[0];  // 0600DD8A add r0,r7
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600DD8C mov.w @r15,r1
    c.r[7] += c.r[3];  // 0600DD8E add r3,r7
    c.t = (int32_t)c.r[1] > 0;  // 0600DD90 cmp/pl r1
    { const bool k = !c.t; c.r[5] = c.r[6]; if (k) { goto L_0600DDA2; } }  // 0600DD92 bf/s 0x0600DDA2 ; mov r6,r5
L_0600DD96:
    c.r[5] += 1;  // 0600DD96 add #1,r5
    c.r[3] = ld32(c.r[7]);  // 0600DD98 mov.l @r7,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[1];  // 0600DD9A cmp/ge r1,r5
    c.r[6] |= c.r[3];  // 0600DD9C or r3,r6
    { const bool k = !c.t; c.r[7] += c.r[14]; if (k) { SH2_POLL(c); goto L_0600DD96; } }  // 0600DD9E bf/s 0x0600DD96 ; add r14,r7
L_0600DDA2:
    c.r[3] = 0x000FFFFFu;  // 0600DDA2 mov.l 0x0600DDEC,r3
    c.r[2] = 0x00080000u;  // 0600DDA4 mov.l 0x0600DDF0,r2
    c.r[6] &= c.r[3];  // 0600DDA6 and r3,r6
    c.t = c.r[6] >= c.r[2];  // 0600DDA8 cmp/hs r2,r6
    if (!c.t) { goto L_0600DDB0; }  // 0600DDAA bf 0x0600DDB0
    c.r[0] = 0xFFF00000u;  // 0600DDAC mov.l 0x0600DDF4,r0
    c.r[6] |= c.r[0];  // 0600DDAE or r0,r6
L_0600DDB0:
    c.r[3] = 0x06088708u;  // 0600DDB0 mov.l 0x0600DDF8,r3
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0600DDB2 mov.b @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0600DDB4 tst r1,r1
    if (c.t) { goto L_0600DDD2; }  // 0600DDB6 bt 0x0600DDD2
    c.r[2] = 0x06088D14u;  // 0600DDB8 mov.l 0x0600DDFC,r2
    c.t = c.r[4] == c.r[2];  // 0600DDBA cmp/eq r2,r4
    if (!c.t) { goto L_0600DDD2; }  // 0600DDBC bf 0x0600DDD2
    c.r[1] = 0x06096A2Eu;  // 0600DDBE mov.l 0x0600DE00,r1
    c.r[3] = 0x1080u;  // 0600DDC0 mov.w 0x0600DDDC,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[1]);  // 0600DDC2 mov.w @r1,r0
    c.r[0] = ~c.r[0];  // 0600DDC4 not r0,r0
    c.t = (c.r[0] & c.r[3]) == 0;  // 0600DDC6 tst r3,r0
    if (!c.t) { goto L_0600DDD2; }  // 0600DDC8 bf 0x0600DDD2
    c.r[0] = 0x0u;  // 0600DDCA mov #0,r0
    c.r[15] += 8;  // 0600DDCC add #8,r15
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600DDCE rts ; mov.l @r15+,r14
L_0600DDD2:
    c.r[0] = c.r[6];  // 0600DDD2 mov r6,r0
    c.r[15] += 8;  // 0600DDD4 add #8,r15
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600DDD6 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
