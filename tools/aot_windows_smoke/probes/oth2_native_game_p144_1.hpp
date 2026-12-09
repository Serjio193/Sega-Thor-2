#pragma once
/**
 * @file oth2_native_game_p144_1.hpp
 * @brief Mechanical native translations for P144 packet 1.
 * Master SH-2 scope; big-endian Saturn memory helpers, source polls and guest-PC comments are preserved.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the exact canonical AOT body at guest PC 0x0600D7FC.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0600D7FC(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0600D7FC mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0600D7FE mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0600D800 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0600D802 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0600D804 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0600D806 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0600D808 mov.l r8,@-r15
    c.r[15] -= 24;  // 0600D80A add #-24,r15
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4] + 7);  // 0600D80C mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0600D80E tst #1,r0
    if (c.t) { goto L_0600D816; }  // 0600D810 bt 0x0600D816
    c.r[0] = c.r[5]; goto L_0600D90C;  // 0600D812 bra 0x0600D90C ; mov r5,r0
L_0600D816:
    c.r[0] = 0x20u;  // 0600D816 mov #32,r0
    c.r[13] = 0x06091714u;  // 0600D818 mov.l 0x0600D84C,r13
    c.r[8] = 0x0u;  // 0600D81A mov #0,r8
    c.r[10] = 0x06094F34u;  // 0600D81C mov.l 0x0600D850,r10
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600D81E mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D820 add r6,r0
    st16(c.r[15] + 16, c.r[0]);  // 0600D822 mov.w r0,@(16,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 20);  // 0600D824 mov.w @(20,r4),r0
    c.r[7] = c.r[0];  // 0600D826 mov r0,r7
    c.r[0] = 0x21u;  // 0600D828 mov #33,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600D82A mov.b @(r0,r4),r0
    c.r[0] += c.r[7];  // 0600D82C add r7,r0
    st16(c.r[15] + 20, c.r[0]);  // 0600D82E mov.w r0,@(20,r15)
    c.r[0] = 0x22u;  // 0600D830 mov #34,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600D832 mov.b @(r0,r4),r0
    c.r[0] += c.r[7];  // 0600D834 add r7,r0
    st16(c.r[15] + 12, c.r[0]);  // 0600D836 mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 24);  // 0600D838 mov.w @(24,r4),r0
    st16(c.r[15] + 4, c.r[0]);  // 0600D83A mov.w r0,@(4,r15)
    c.r[0] = 0x24u;  // 0600D83C mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0600D83E mov.w @(r0,r4),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 0600D840 mov.w @(4,r15),r0
    c.r[0] += c.r[3];  // 0600D842 add r3,r0
    st16(c.r[15] + 8, c.r[0]);  // 0600D844 mov.w r0,@(8,r15)
    c.r[9] = c.r[8]; goto L_0600D902;  // 0600D846 bra 0x0600D902 ; mov r8,r9
L_0600D854:
    c.r[7] = (uint32_t)(int8_t)ld8(c.r[13]);  // 0600D854 mov.b @r13,r7
    c.r[7] <<= 2;  // 0600D856 shll2 r7
    c.r[0] = 0x06088B14u;  // 0600D858 mov.l 0x0600D93C,r0
    c.r[7] = ld32(c.r[0] + c.r[7]);  // 0600D85A mov.l @(r0,r7),r7
    c.t = c.r[7] == c.r[4];  // 0600D85C cmp/eq r4,r7
    if (c.t) { goto L_0600D8FE; }  // 0600D85E bt 0x0600D8FE
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 16);  // 0600D860 mov.w @(16,r7),r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0600D862 exts.w r6,r3
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 0600D864 cmp/gt r3,r0
    if (!c.t) { goto L_0600D8FE; }  // 0600D866 bf 0x0600D8FE
    c.r[0] = 0x1Fu;  // 0600D868 mov #31,r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600D86A exts.w r5,r3
    c.r[14] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[7]);  // 0600D86C mov.b @(r0,r7),r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 16);  // 0600D86E mov.w @(16,r7),r0
    c.r[0] += c.r[14];  // 0600D870 add r14,r0
    c.r[14] = c.r[0];  // 0600D872 mov r0,r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 16);  // 0600D874 mov.w @(16,r15),r0
    c.r[14] -= c.r[0];  // 0600D876 sub r0,r14
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600D878 exts.w r14,r11
    c.t = (int32_t)c.r[11] >= (int32_t)c.r[3];  // 0600D87A cmp/ge r3,r11
    if (c.t) { goto L_0600D8FE; }  // 0600D87C bt 0x0600D8FE
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 20);  // 0600D87E mov.w @(20,r7),r0
    c.r[12] = c.r[0];  // 0600D880 mov r0,r12
    c.r[0] = 0x21u;  // 0600D882 mov #33,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[7]);  // 0600D884 mov.b @(r0,r7),r3
    c.r[0] = 0x22u;  // 0600D886 mov #34,r0
    c.r[3] += c.r[12];  // 0600D888 add r12,r3
    st16(c.r[15], c.r[3]);  // 0600D88A mov.w r3,@r15
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[7]);  // 0600D88C mov.b @(r0,r7),r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600D88E mov.w @r15,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 12);  // 0600D890 mov.w @(12,r15),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0600D892 cmp/ge r0,r3
    { const bool k = c.t; c.r[12] += c.r[2]; if (k) { goto L_0600D8FE; } }  // 0600D894 bt/s 0x0600D8FE ; add r2,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 20);  // 0600D898 mov.w @(20,r15),r0
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D89A exts.w r12,r12
    c.t = (int32_t)c.r[12] > (int32_t)c.r[0];  // 0600D89C cmp/gt r0,r12
    if (!c.t) { goto L_0600D8FE; }  // 0600D89E bf 0x0600D8FE
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 24);  // 0600D8A0 mov.w @(24,r7),r0
    c.r[12] = c.r[0];  // 0600D8A2 mov r0,r12
    c.r[0] = 0x24u;  // 0600D8A4 mov #36,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D8A6 exts.w r12,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[7]);  // 0600D8A8 mov.w @(r0,r7),r3
    c.r[3] += c.r[12];  // 0600D8AA add r12,r3
    st16(c.r[15], c.r[3]);  // 0600D8AC mov.w r3,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 8);  // 0600D8AE mov.w @(8,r15),r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0600D8B0 cmp/ge r0,r2
    if (c.t) { goto L_0600D8FE; }  // 0600D8B2 bt 0x0600D8FE
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600D8B4 mov.w @r15,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 0600D8B6 mov.w @(4,r15),r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0600D8B8 cmp/gt r0,r1
    if (!c.t) { goto L_0600D8FE; }  // 0600D8BA bf 0x0600D8FE
    c.r[0] = 0xC8u;  // 0600D8BC mov.w 0x0600D938,r0
    c.r[3] = ld32(c.r[0] + c.r[7]);  // 0600D8BE mov.l @(r0,r7),r3
    c.t = c.r[3] == c.r[4];  // 0600D8C0 cmp/eq r4,r3
    if (c.t) { goto L_0600D8FE; }  // 0600D8C2 bt 0x0600D8FE
    c.r[0] = 0xC8u;  // 0600D8C4 mov.w 0x0600D938,r0
    c.r[1] = ld32(c.r[0] + c.r[4]);  // 0600D8C6 mov.l @(r0,r4),r1
    c.t = c.r[1] == c.r[7];  // 0600D8C8 cmp/eq r7,r1
    if (c.t) { goto L_0600D8FE; }  // 0600D8CA bt 0x0600D8FE
    c.t = (int32_t)c.r[11] >= 0;  // 0600D8CC cmp/pz r11
    if (c.t) { goto L_0600D8D2; }  // 0600D8CE bt 0x0600D8D2
    c.r[14] = c.r[8];  // 0600D8D0 mov r8,r14
L_0600D8D2:
    c.r[5] = c.r[14];  // 0600D8D2 mov r14,r5
    c.r[0] = ld32(c.r[10]);  // 0600D8D4 mov.l @r10,r0
    c.r[3] = 0x5u;  // 0600D8D6 mov #5,r3
    c.r[0] |= 0x10u;  // 0600D8D8 or #16,r0
    c.r[14] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600D8DA exts.w r14,r14
    st32(c.r[10], c.r[0]);  // 0600D8DC mov.l r0,@r10
    c.t = (c.r[14] & c.r[14]) == 0;  // 0600D8DE tst r14,r14
    c.r[0] = 0xC4u;  // 0600D8E0 mov.w 0x0600D93A,r0
    st32(c.r[0] + c.r[4], c.r[7]);  // 0600D8E2 mov.l r7,@(r0,r4)
    c.r[0] = 0x1Du;  // 0600D8E4 mov #29,r0
    { const bool k = !c.t; st8(c.r[0] + c.r[4], c.r[3]); if (k) { goto L_0600D8FE; } }  // 0600D8E6 bf/s 0x0600D8FE ; mov.b r3,@(r0,r4)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4] + 7);  // 0600D8EA mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x2u) == 0;  // 0600D8EC tst #2,r0
    if (!c.t) { goto L_0600D8FE; }  // 0600D8EE bf 0x0600D8FE
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[7] + 7);  // 0600D8F0 mov.b @(7,r7),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0600D8F2 tst #4,r0
    if (!c.t) { goto L_0600D8FE; }  // 0600D8F4 bf 0x0600D8FE
    c.r[0] = 0x38u;  // 0600D8F6 mov #56,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[7]);  // 0600D8F8 mov.w @(r0,r7),r3
    c.r[3] += 1;  // 0600D8FA add #1,r3
    st16(c.r[0] + c.r[7], c.r[3]);  // 0600D8FC mov.w r3,@(r0,r7)
L_0600D8FE:
    c.r[9] += 1;  // 0600D8FE add #1,r9
    c.r[13] += 1;  // 0600D900 add #1,r13
L_0600D902:
    c.r[3] = 0x06091744u;  // 0600D902 mov.l 0x0600D940,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0600D904 mov.w @r3,r2
    c.t = (int32_t)c.r[9] >= (int32_t)c.r[2];  // 0600D906 cmp/ge r2,r9
    if (!c.t) { SH2_POLL(c); goto L_0600D854; }  // 0600D908 bf 0x0600D854
    c.r[0] = c.r[5];  // 0600D90A mov r5,r0
L_0600D90C:
    c.r[15] += 24;  // 0600D90C add #24,r15
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0600D90E mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0600D910 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0600D912 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0600D914 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0600D916 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0600D918 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600D91A rts ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x0600D91E.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0600D91E(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0600D91E mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0600D920 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0600D922 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0600D924 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0600D926 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0600D928 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0600D92A mov.l r8,@-r15
    c.r[15] -= 24;  // 0600D92C add #-24,r15
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4] + 7);  // 0600D92E mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0600D930 tst #1,r0
    if (c.t) { goto L_0600D944; }  // 0600D932 bt 0x0600D944
    c.r[0] = c.r[5]; goto L_0600DA34;  // 0600D934 bra 0x0600DA34 ; mov r5,r0
L_0600D944:
    c.r[13] = 0x06091714u;  // 0600D944 mov.l 0x0600DA4C,r13
    c.r[0] = 0x1Fu;  // 0600D946 mov #31,r0
    c.r[10] = 0x06094F34u;  // 0600D948 mov.l 0x0600DA50,r10
    c.r[8] = 0x0u;  // 0600D94A mov #0,r8
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600D94C mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D94E add r6,r0
    st16(c.r[15] + 16, c.r[0]);  // 0600D950 mov.w r0,@(16,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 20);  // 0600D952 mov.w @(20,r4),r0
    c.r[7] = c.r[0];  // 0600D954 mov r0,r7
    c.r[0] = 0x21u;  // 0600D956 mov #33,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600D958 mov.b @(r0,r4),r0
    c.r[0] += c.r[7];  // 0600D95A add r7,r0
    st16(c.r[15] + 20, c.r[0]);  // 0600D95C mov.w r0,@(20,r15)
    c.r[0] = 0x22u;  // 0600D95E mov #34,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600D960 mov.b @(r0,r4),r0
    c.r[0] += c.r[7];  // 0600D962 add r7,r0
    st16(c.r[15] + 12, c.r[0]);  // 0600D964 mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 24);  // 0600D966 mov.w @(24,r4),r0
    st16(c.r[15] + 4, c.r[0]);  // 0600D968 mov.w r0,@(4,r15)
    c.r[0] = 0x24u;  // 0600D96A mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0600D96C mov.w @(r0,r4),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 0600D96E mov.w @(4,r15),r0
    c.r[0] += c.r[3];  // 0600D970 add r3,r0
    st16(c.r[15] + 8, c.r[0]);  // 0600D972 mov.w r0,@(8,r15)
    c.r[9] = c.r[8]; goto L_0600DA2A;  // 0600D974 bra 0x0600DA2A ; mov r8,r9
L_0600D978:
    c.r[7] = (uint32_t)(int8_t)ld8(c.r[13]);  // 0600D978 mov.b @r13,r7
    c.r[7] <<= 2;  // 0600D97A shll2 r7
    c.r[0] = 0x06088B14u;  // 0600D97C mov.l 0x0600DA54,r0
    c.r[7] = ld32(c.r[0] + c.r[7]);  // 0600D97E mov.l @(r0,r7),r7
    c.t = c.r[7] == c.r[4];  // 0600D980 cmp/eq r4,r7
    if (c.t) { goto L_0600DA26; }  // 0600D982 bt 0x0600DA26
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 16);  // 0600D984 mov.w @(16,r7),r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0600D986 exts.w r6,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0600D988 cmp/ge r3,r0
    if (c.t) { goto L_0600DA26; }  // 0600D98A bt 0x0600DA26
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 16);  // 0600D98C mov.w @(16,r7),r0
    c.r[2] = 0x20u;  // 0600D98E mov #32,r2
    c.r[3] = c.r[0];  // 0600D990 mov r0,r3
    c.r[2] += c.r[7];  // 0600D992 add r7,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 16);  // 0600D994 mov.w @(16,r15),r0
    c.r[0] -= c.r[3];  // 0600D996 sub r3,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[2]);  // 0600D998 mov.b @r2,r2
    c.r[14] = c.r[0];  // 0600D99A mov r0,r14
    c.r[14] -= c.r[2];  // 0600D99C sub r2,r14
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600D99E exts.w r14,r11
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600D9A0 exts.w r5,r3
    c.t = (int32_t)c.r[11] >= (int32_t)c.r[3];  // 0600D9A2 cmp/ge r3,r11
    if (c.t) { goto L_0600DA26; }  // 0600D9A4 bt 0x0600DA26
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 20);  // 0600D9A6 mov.w @(20,r7),r0
    c.r[12] = c.r[0];  // 0600D9A8 mov r0,r12
    c.r[0] = 0x21u;  // 0600D9AA mov #33,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[7]);  // 0600D9AC mov.b @(r0,r7),r3
    c.r[0] = 0x22u;  // 0600D9AE mov #34,r0
    c.r[3] += c.r[12];  // 0600D9B0 add r12,r3
    st16(c.r[15], c.r[3]);  // 0600D9B2 mov.w r3,@r15
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[7]);  // 0600D9B4 mov.b @(r0,r7),r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600D9B6 mov.w @r15,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 12);  // 0600D9B8 mov.w @(12,r15),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0600D9BA cmp/ge r0,r3
    { const bool k = c.t; c.r[12] += c.r[2]; if (k) { goto L_0600DA26; } }  // 0600D9BC bt/s 0x0600DA26 ; add r2,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 20);  // 0600D9C0 mov.w @(20,r15),r0
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D9C2 exts.w r12,r12
    c.t = (int32_t)c.r[12] > (int32_t)c.r[0];  // 0600D9C4 cmp/gt r0,r12
    if (!c.t) { goto L_0600DA26; }  // 0600D9C6 bf 0x0600DA26
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 24);  // 0600D9C8 mov.w @(24,r7),r0
    c.r[12] = c.r[0];  // 0600D9CA mov r0,r12
    c.r[0] = 0x24u;  // 0600D9CC mov #36,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D9CE exts.w r12,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[7]);  // 0600D9D0 mov.w @(r0,r7),r3
    c.r[3] += c.r[12];  // 0600D9D2 add r12,r3
    st16(c.r[15], c.r[3]);  // 0600D9D4 mov.w r3,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 8);  // 0600D9D6 mov.w @(8,r15),r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0600D9D8 cmp/ge r0,r2
    if (c.t) { goto L_0600DA26; }  // 0600D9DA bt 0x0600DA26
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600D9DC mov.w @r15,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 0600D9DE mov.w @(4,r15),r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0600D9E0 cmp/gt r0,r1
    if (!c.t) { goto L_0600DA26; }  // 0600D9E2 bf 0x0600DA26
    c.r[0] = 0xC8u;  // 0600D9E4 mov.w 0x0600DA46,r0
    c.r[3] = ld32(c.r[0] + c.r[7]);  // 0600D9E6 mov.l @(r0,r7),r3
    c.t = c.r[3] == c.r[4];  // 0600D9E8 cmp/eq r4,r3
    if (c.t) { goto L_0600DA26; }  // 0600D9EA bt 0x0600DA26
    c.r[0] = 0xC8u;  // 0600D9EC mov.w 0x0600DA46,r0
    c.r[1] = ld32(c.r[0] + c.r[4]);  // 0600D9EE mov.l @(r0,r4),r1
    c.t = c.r[1] == c.r[7];  // 0600D9F0 cmp/eq r7,r1
    if (c.t) { goto L_0600DA26; }  // 0600D9F2 bt 0x0600DA26
    c.t = (int32_t)c.r[11] >= 0;  // 0600D9F4 cmp/pz r11
    if (c.t) { goto L_0600D9FA; }  // 0600D9F6 bt 0x0600D9FA
    c.r[14] = c.r[8];  // 0600D9F8 mov r8,r14
L_0600D9FA:
    c.r[5] = c.r[14];  // 0600D9FA mov r14,r5
    c.r[0] = ld32(c.r[10]);  // 0600D9FC mov.l @r10,r0
    c.r[3] = 0x5u;  // 0600D9FE mov #5,r3
    c.r[0] |= 0x10u;  // 0600DA00 or #16,r0
    c.r[14] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600DA02 exts.w r14,r14
    st32(c.r[10], c.r[0]);  // 0600DA04 mov.l r0,@r10
    c.t = (c.r[14] & c.r[14]) == 0;  // 0600DA06 tst r14,r14
    c.r[0] = 0xC4u;  // 0600DA08 mov.w 0x0600DA48,r0
    st32(c.r[0] + c.r[4], c.r[7]);  // 0600DA0A mov.l r7,@(r0,r4)
    c.r[0] = 0x1Du;  // 0600DA0C mov #29,r0
    { const bool k = !c.t; st8(c.r[0] + c.r[4], c.r[3]); if (k) { goto L_0600DA26; } }  // 0600DA0E bf/s 0x0600DA26 ; mov.b r3,@(r0,r4)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4] + 7);  // 0600DA12 mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x2u) == 0;  // 0600DA14 tst #2,r0
    if (!c.t) { goto L_0600DA26; }  // 0600DA16 bf 0x0600DA26
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[7] + 7);  // 0600DA18 mov.b @(7,r7),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0600DA1A tst #4,r0
    if (!c.t) { goto L_0600DA26; }  // 0600DA1C bf 0x0600DA26
    c.r[0] = 0x38u;  // 0600DA1E mov #56,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[7]);  // 0600DA20 mov.w @(r0,r7),r3
    c.r[3] -= 1;  // 0600DA22 add #-1,r3
    st16(c.r[0] + c.r[7], c.r[3]);  // 0600DA24 mov.w r3,@(r0,r7)
L_0600DA26:
    c.r[9] += 1;  // 0600DA26 add #1,r9
    c.r[13] += 1;  // 0600DA28 add #1,r13
L_0600DA2A:
    c.r[3] = 0x06091744u;  // 0600DA2A mov.l 0x0600DA58,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0600DA2C mov.w @r3,r2
    c.t = (int32_t)c.r[9] >= (int32_t)c.r[2];  // 0600DA2E cmp/ge r2,r9
    if (!c.t) { SH2_POLL(c); goto L_0600D978; }  // 0600DA30 bf 0x0600D978
    c.r[0] = c.r[5];  // 0600DA32 mov r5,r0
L_0600DA34:
    c.r[15] += 24;  // 0600DA34 add #24,r15
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0600DA36 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0600DA38 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0600DA3A mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0600DA3C mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0600DA3E mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0600DA40 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600DA42 rts ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x0600DA5C.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0600DA5C(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0600DA5C mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0600DA5E mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0600DA60 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0600DA62 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0600DA64 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0600DA66 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0600DA68 mov.l r8,@-r15
    c.r[15] -= 24;  // 0600DA6A add #-24,r15
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4] + 7);  // 0600DA6C mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0600DA6E tst #1,r0
    if (c.t) { goto L_0600DA76; }  // 0600DA70 bt 0x0600DA76
    c.r[0] = c.r[5]; goto L_0600DB6C;  // 0600DA72 bra 0x0600DB6C ; mov r5,r0
L_0600DA76:
    c.r[0] = 0x22u;  // 0600DA76 mov #34,r0
    c.r[13] = 0x06091714u;  // 0600DA78 mov.l 0x0600DAAC,r13
    c.r[8] = 0x0u;  // 0600DA7A mov #0,r8
    c.r[10] = 0x06094F34u;  // 0600DA7C mov.l 0x0600DAB0,r10
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600DA7E mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600DA80 add r6,r0
    st16(c.r[15] + 16, c.r[0]);  // 0600DA82 mov.w r0,@(16,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 16);  // 0600DA84 mov.w @(16,r4),r0
    c.r[7] = c.r[0];  // 0600DA86 mov r0,r7
    c.r[0] = 0x1Fu;  // 0600DA88 mov #31,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600DA8A mov.b @(r0,r4),r0
    c.r[0] += c.r[7];  // 0600DA8C add r7,r0
    st16(c.r[15] + 20, c.r[0]);  // 0600DA8E mov.w r0,@(20,r15)
    c.r[0] = 0x20u;  // 0600DA90 mov #32,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600DA92 mov.b @(r0,r4),r0
    c.r[0] += c.r[7];  // 0600DA94 add r7,r0
    st16(c.r[15] + 12, c.r[0]);  // 0600DA96 mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 24);  // 0600DA98 mov.w @(24,r4),r0
    st16(c.r[15] + 4, c.r[0]);  // 0600DA9A mov.w r0,@(4,r15)
    c.r[0] = 0x24u;  // 0600DA9C mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0600DA9E mov.w @(r0,r4),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 0600DAA0 mov.w @(4,r15),r0
    c.r[0] += c.r[3];  // 0600DAA2 add r3,r0
    st16(c.r[15] + 8, c.r[0]);  // 0600DAA4 mov.w r0,@(8,r15)
    c.r[9] = c.r[8]; goto L_0600DB62;  // 0600DAA6 bra 0x0600DB62 ; mov r8,r9
L_0600DAB4:
    c.r[7] = (uint32_t)(int8_t)ld8(c.r[13]);  // 0600DAB4 mov.b @r13,r7
    c.r[7] <<= 2;  // 0600DAB6 shll2 r7
    c.r[0] = 0x06088B14u;  // 0600DAB8 mov.l 0x0600DB9C,r0
    c.r[7] = ld32(c.r[0] + c.r[7]);  // 0600DABA mov.l @(r0,r7),r7
    c.t = c.r[7] == c.r[4];  // 0600DABC cmp/eq r4,r7
    if (c.t) { goto L_0600DB5E; }  // 0600DABE bt 0x0600DB5E
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 20);  // 0600DAC0 mov.w @(20,r7),r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0600DAC2 exts.w r6,r3
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 0600DAC4 cmp/gt r3,r0
    if (!c.t) { goto L_0600DB5E; }  // 0600DAC6 bf 0x0600DB5E
    c.r[0] = 0x21u;  // 0600DAC8 mov #33,r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DACA exts.w r5,r3
    c.r[14] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[7]);  // 0600DACC mov.b @(r0,r7),r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 20);  // 0600DACE mov.w @(20,r7),r0
    c.r[0] += c.r[14];  // 0600DAD0 add r14,r0
    c.r[14] = c.r[0];  // 0600DAD2 mov r0,r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 16);  // 0600DAD4 mov.w @(16,r15),r0
    c.r[14] -= c.r[0];  // 0600DAD6 sub r0,r14
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600DAD8 exts.w r14,r11
    c.t = (int32_t)c.r[11] >= (int32_t)c.r[3];  // 0600DADA cmp/ge r3,r11
    if (c.t) { goto L_0600DB5E; }  // 0600DADC bt 0x0600DB5E
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 16);  // 0600DADE mov.w @(16,r7),r0
    c.r[12] = c.r[0];  // 0600DAE0 mov r0,r12
    c.r[0] = 0x1Fu;  // 0600DAE2 mov #31,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[7]);  // 0600DAE4 mov.b @(r0,r7),r3
    c.r[0] = 0x20u;  // 0600DAE6 mov #32,r0
    c.r[3] += c.r[12];  // 0600DAE8 add r12,r3
    st16(c.r[15], c.r[3]);  // 0600DAEA mov.w r3,@r15
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[7]);  // 0600DAEC mov.b @(r0,r7),r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600DAEE mov.w @r15,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 12);  // 0600DAF0 mov.w @(12,r15),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0600DAF2 cmp/ge r0,r3
    { const bool k = c.t; c.r[12] += c.r[2]; if (k) { goto L_0600DB5E; } }  // 0600DAF4 bt/s 0x0600DB5E ; add r2,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 20);  // 0600DAF8 mov.w @(20,r15),r0
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600DAFA exts.w r12,r12
    c.t = (int32_t)c.r[12] > (int32_t)c.r[0];  // 0600DAFC cmp/gt r0,r12
    if (!c.t) { goto L_0600DB5E; }  // 0600DAFE bf 0x0600DB5E
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 24);  // 0600DB00 mov.w @(24,r7),r0
    c.r[12] = c.r[0];  // 0600DB02 mov r0,r12
    c.r[0] = 0x24u;  // 0600DB04 mov #36,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600DB06 exts.w r12,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[7]);  // 0600DB08 mov.w @(r0,r7),r3
    c.r[3] += c.r[12];  // 0600DB0A add r12,r3
    st16(c.r[15], c.r[3]);  // 0600DB0C mov.w r3,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 8);  // 0600DB0E mov.w @(8,r15),r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0600DB10 cmp/ge r0,r2
    if (c.t) { goto L_0600DB5E; }  // 0600DB12 bt 0x0600DB5E
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600DB14 mov.w @r15,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 0600DB16 mov.w @(4,r15),r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0600DB18 cmp/gt r0,r1
    if (!c.t) { goto L_0600DB5E; }  // 0600DB1A bf 0x0600DB5E
    c.r[0] = 0xC8u;  // 0600DB1C mov.w 0x0600DB98,r0
    c.r[3] = ld32(c.r[0] + c.r[7]);  // 0600DB1E mov.l @(r0,r7),r3
    c.t = c.r[3] == c.r[4];  // 0600DB20 cmp/eq r4,r3
    if (c.t) { goto L_0600DB5E; }  // 0600DB22 bt 0x0600DB5E
    c.r[0] = 0xC8u;  // 0600DB24 mov.w 0x0600DB98,r0
    c.r[1] = ld32(c.r[0] + c.r[4]);  // 0600DB26 mov.l @(r0,r4),r1
    c.t = c.r[1] == c.r[7];  // 0600DB28 cmp/eq r7,r1
    if (c.t) { goto L_0600DB5E; }  // 0600DB2A bt 0x0600DB5E
    c.t = (int32_t)c.r[11] >= 0;  // 0600DB2C cmp/pz r11
    if (c.t) { goto L_0600DB32; }  // 0600DB2E bt 0x0600DB32
    c.r[14] = c.r[8];  // 0600DB30 mov r8,r14
L_0600DB32:
    c.r[5] = c.r[14];  // 0600DB32 mov r14,r5
    c.r[0] = ld32(c.r[10]);  // 0600DB34 mov.l @r10,r0
    c.r[3] = 0x5u;  // 0600DB36 mov #5,r3
    c.r[0] |= 0x20u;  // 0600DB38 or #32,r0
    c.r[14] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600DB3A exts.w r14,r14
    st32(c.r[10], c.r[0]);  // 0600DB3C mov.l r0,@r10
    c.t = (c.r[14] & c.r[14]) == 0;  // 0600DB3E tst r14,r14
    c.r[0] = 0xC4u;  // 0600DB40 mov.w 0x0600DB9A,r0
    st32(c.r[0] + c.r[4], c.r[7]);  // 0600DB42 mov.l r7,@(r0,r4)
    c.r[0] = 0x1Du;  // 0600DB44 mov #29,r0
    { const bool k = !c.t; st8(c.r[0] + c.r[4], c.r[3]); if (k) { goto L_0600DB5E; } }  // 0600DB46 bf/s 0x0600DB5E ; mov.b r3,@(r0,r4)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4] + 7);  // 0600DB4A mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x2u) == 0;  // 0600DB4C tst #2,r0
    if (!c.t) { goto L_0600DB5E; }  // 0600DB4E bf 0x0600DB5E
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[7] + 7);  // 0600DB50 mov.b @(7,r7),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0600DB52 tst #4,r0
    if (!c.t) { goto L_0600DB5E; }  // 0600DB54 bf 0x0600DB5E
    c.r[0] = 0x3Cu;  // 0600DB56 mov #60,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[7]);  // 0600DB58 mov.w @(r0,r7),r3
    c.r[3] += 1;  // 0600DB5A add #1,r3
    st16(c.r[0] + c.r[7], c.r[3]);  // 0600DB5C mov.w r3,@(r0,r7)
L_0600DB5E:
    c.r[9] += 1;  // 0600DB5E add #1,r9
    c.r[13] += 1;  // 0600DB60 add #1,r13
L_0600DB62:
    c.r[3] = 0x06091744u;  // 0600DB62 mov.l 0x0600DBA0,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0600DB64 mov.w @r3,r2
    c.t = (int32_t)c.r[9] >= (int32_t)c.r[2];  // 0600DB66 cmp/ge r2,r9
    if (!c.t) { SH2_POLL(c); goto L_0600DAB4; }  // 0600DB68 bf 0x0600DAB4
    c.r[0] = c.r[5];  // 0600DB6A mov r5,r0
L_0600DB6C:
    c.r[15] += 24;  // 0600DB6C add #24,r15
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0600DB6E mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0600DB70 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0600DB72 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0600DB74 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0600DB76 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0600DB78 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600DB7A rts ; mov.l @r15+,r14
}
} // namespace thor::probe
