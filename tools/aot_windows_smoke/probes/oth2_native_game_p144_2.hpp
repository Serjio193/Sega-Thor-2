#pragma once
/**
 * @file oth2_native_game_p144_2.hpp
 * @brief Mechanical native translations for P144 packet 2.
 * Master SH-2 scope; big-endian Saturn memory helpers, source polls and guest-PC comments are preserved.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the exact canonical AOT body at guest PC 0x0600D65C.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0600D65C(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0600D65C mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0600D65E mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0600D660 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0600D662 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0600D664 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0600D666 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0600D668 mov.l r8,@-r15
    c.r[15] -= 20;  // 0600D66A add #-20,r15
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4] + 7);  // 0600D66C mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0600D66E tst #1,r0
    if (c.t) { goto L_0600D676; }  // 0600D670 bt 0x0600D676
    c.r[0] = c.r[5]; goto L_0600D7D8;  // 0600D672 bra 0x0600D7D8 ; mov r5,r0
L_0600D676:
    c.r[11] = c.r[6];  // 0600D676 mov r6,r11
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 16);  // 0600D678 mov.w @(16,r4),r0
    c.r[7] = 0x0u;  // 0600D67A mov #0,r7
    c.r[10] = 0x06091714u;  // 0600D67C mov.l 0x0600D6BC,r10
    c.r[8] = 0x12u;  // 0600D67E mov #18,r8
    c.r[14] = 0x06094F34u;  // 0600D680 mov.l 0x0600D6C0,r14
    c.r[6] = c.r[0];  // 0600D682 mov r0,r6
    c.r[0] = 0x1Fu;  // 0600D684 mov #31,r0
    c.r[9] = c.r[7];  // 0600D686 mov r7,r9
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600D688 mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D68A add r6,r0
    st16(c.r[15] + 16, c.r[0]);  // 0600D68C mov.w r0,@(16,r15)
    c.r[0] = 0x20u;  // 0600D68E mov #32,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600D690 mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D692 add r6,r0
    st16(c.r[15] + 12, c.r[0]);  // 0600D694 mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 20);  // 0600D696 mov.w @(20,r4),r0
    c.r[6] = c.r[0];  // 0600D698 mov r0,r6
    c.r[0] = 0x21u;  // 0600D69A mov #33,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600D69C mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D69E add r6,r0
    st16(c.r[15] + 8, c.r[0]);  // 0600D6A0 mov.w r0,@(8,r15)
    c.r[0] = 0x22u;  // 0600D6A2 mov #34,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600D6A4 mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D6A6 add r6,r0
    st16(c.r[15] + 4, c.r[0]);  // 0600D6A8 mov.w r0,@(4,r15)
    c.r[13] = 0x40u; goto L_0600D7CA;  // 0600D6AA bra 0x0600D7CA ; mov #64,r13
L_0600D6C4:
    c.r[6] = (uint32_t)(int8_t)ld8(c.r[10]);  // 0600D6C4 mov.b @r10,r6
    c.r[6] <<= 2;  // 0600D6C6 shll2 r6
    c.r[0] = 0x06088B14u;  // 0600D6C8 mov.l 0x0600D7EC,r0
    c.r[6] = ld32(c.r[0] + c.r[6]);  // 0600D6CA mov.l @(r0,r6),r6
    c.t = c.r[6] == c.r[4];  // 0600D6CC cmp/eq r4,r6
    if (!c.t) { goto L_0600D6D4; }  // 0600D6CE bf 0x0600D6D4
    goto L_0600D7C6;  // 0600D6D0 bra 0x0600D7C6 ; nop
L_0600D6D4:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 16);  // 0600D6D4 mov.w @(16,r6),r0
    c.r[12] = 0x1Fu;  // 0600D6D6 mov #31,r12
    st16(c.r[15], c.r[0]);  // 0600D6D8 mov.w r0,@r15
    c.r[12] += c.r[6];  // 0600D6DA add r6,r12
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600D6DC mov.w @r15,r2
    c.r[12] = (uint32_t)(int8_t)ld8(c.r[12]);  // 0600D6DE mov.b @r12,r12
    c.r[12] += c.r[0];  // 0600D6E0 add r0,r12
    c.r[0] = 0x20u;  // 0600D6E2 mov #32,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[6]);  // 0600D6E4 mov.b @(r0,r6),r3
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D6E6 exts.w r12,r12
    c.r[3] += c.r[2];  // 0600D6E8 add r2,r3
    st16(c.r[15], c.r[3]);  // 0600D6EA mov.w r3,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 12);  // 0600D6EC mov.w @(12,r15),r0
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[0];  // 0600D6EE cmp/ge r0,r12
    if (c.t) { goto L_0600D7C6; }  // 0600D6F0 bt 0x0600D7C6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600D6F2 mov.w @r15,r0
    c.r[1] = c.r[0];  // 0600D6F4 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 16);  // 0600D6F6 mov.w @(16,r15),r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0600D6F8 cmp/gt r0,r1
    if (!c.t) { goto L_0600D7C6; }  // 0600D6FA bf 0x0600D7C6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 20);  // 0600D6FC mov.w @(20,r6),r0
    c.r[12] = 0x21u;  // 0600D6FE mov #33,r12
    st16(c.r[15], c.r[0]);  // 0600D700 mov.w r0,@r15
    c.r[12] += c.r[6];  // 0600D702 add r6,r12
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600D704 mov.w @r15,r2
    c.r[12] = (uint32_t)(int8_t)ld8(c.r[12]);  // 0600D706 mov.b @r12,r12
    c.r[12] += c.r[0];  // 0600D708 add r0,r12
    c.r[0] = 0x22u;  // 0600D70A mov #34,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[6]);  // 0600D70C mov.b @(r0,r6),r3
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D70E exts.w r12,r12
    c.r[3] += c.r[2];  // 0600D710 add r2,r3
    st16(c.r[15], c.r[3]);  // 0600D712 mov.w r3,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 0600D714 mov.w @(4,r15),r0
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[0];  // 0600D716 cmp/ge r0,r12
    if (c.t) { goto L_0600D7C6; }  // 0600D718 bt 0x0600D7C6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600D71A mov.w @r15,r0
    c.r[1] = c.r[0];  // 0600D71C mov r0,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 8);  // 0600D71E mov.w @(8,r15),r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0600D720 cmp/gt r0,r1
    if (!c.t) { goto L_0600D7C6; }  // 0600D722 bf 0x0600D7C6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 24);  // 0600D724 mov.w @(24,r6),r0
    c.r[3] = 0x24u;  // 0600D726 mov #36,r3
    c.r[3] += c.r[6];  // 0600D728 add r6,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0600D72A exts.w r11,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0600D72C mov.w @r3,r3
    c.r[0] += c.r[3];  // 0600D72E add r3,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 0600D730 cmp/ge r2,r0
    if (!c.t) { goto L_0600D774; }  // 0600D732 bf 0x0600D774
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 24);  // 0600D734 mov.w @(24,r6),r0
    c.r[3] = c.r[0];  // 0600D736 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 24);  // 0600D738 mov.w @(24,r4),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0600D73A cmp/ge r0,r3
    if (c.t) { goto L_0600D7C6; }  // 0600D73C bt 0x0600D7C6
    c.r[0] = 0x1Cu;  // 0600D73E mov #28,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600D740 mov.b @(r0,r4),r0
    c.t = (c.r[0] & 0x8u) == 0;  // 0600D742 tst #8,r0
    if (!c.t) { goto L_0600D7C6; }  // 0600D744 bf 0x0600D7C6
    c.r[0] = 0x24u;  // 0600D746 mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[6]);  // 0600D748 mov.w @(r0,r6),r3
    c.r[1] = 0x34u;  // 0600D74A mov #52,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 24);  // 0600D74C mov.w @(24,r6),r0
    c.r[5] = c.r[7];  // 0600D74E mov r7,r5
    c.r[0] += c.r[3];  // 0600D750 add r3,r0
    c.r[0] -= c.r[11];  // 0600D752 sub r11,r0
    c.r[3] = 0xC000u;  // 0600D754 mov.l 0x0600D7F0,r3
    c.r[1] += c.r[4];  // 0600D756 add r4,r1
    c.r[0] += 1;  // 0600D758 add #1,r0
    st16(c.r[1], c.r[0]);  // 0600D75A mov.w r0,@r1
    c.r[2] = ld32(c.r[4] + 52);  // 0600D75C mov.l @(52,r4),r2
    c.r[0] = c.r[7];  // 0600D75E mov r7,r0
    c.r[2] += c.r[3];  // 0600D760 add r3,r2
    st32(c.r[4] + 52, c.r[2]);  // 0600D762 mov.l r2,@(52,r4)
    st32(c.r[4] + 48, c.r[7]);  // 0600D764 mov.l r7,@(48,r4)
    st16(c.r[4] + 26, c.r[0]);  // 0600D766 mov.w r0,@(26,r4)
    c.r[2] = ld32(c.r[14]);  // 0600D768 mov.l @r14,r2
    c.r[2] |= c.r[13];  // 0600D76A or r13,r2
    st32(c.r[14], c.r[2]);  // 0600D76C mov.l r2,@r14
    c.r[0] = 0xC8u;  // 0600D76E mov.w 0x0600D7EA,r0
    st32(c.r[0] + c.r[4], c.r[6]); goto L_0600D7C6;  // 0600D770 bra 0x0600D7C6 ; mov.l r6,@(r0,r4)
L_0600D774:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 24);  // 0600D774 mov.w @(24,r6),r0
    c.r[12] = c.r[11];  // 0600D776 mov r11,r12
    c.r[12] -= c.r[0];  // 0600D778 sub r0,r12
    c.r[0] = 0x24u;  // 0600D77A mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[6]);  // 0600D77C mov.w @(r0,r6),r3
    c.r[12] -= c.r[3];  // 0600D77E sub r3,r12
    c.r[12] -= 1;  // 0600D780 add #-1,r12
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D782 exts.w r12,r3
    c.t = (int32_t)c.r[3] >= 0;  // 0600D784 cmp/pz r3
    if (c.t) { goto L_0600D78A; }  // 0600D786 bt 0x0600D78A
    c.r[12] = c.r[7];  // 0600D788 mov r7,r12
L_0600D78A:
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D78A exts.w r12,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600D78C exts.w r5,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0600D78E cmp/gt r2,r3
    if (c.t) { goto L_0600D7A6; }  // 0600D790 bt 0x0600D7A6
    c.r[5] = c.r[12];  // 0600D792 mov r12,r5
    c.r[0] = c.r[7];  // 0600D794 mov r7,r0
    st16(c.r[4] + 26, c.r[0]);  // 0600D796 mov.w r0,@(26,r4)
    st32(c.r[4] + 48, c.r[0]);  // 0600D798 mov.l r0,@(48,r4)
    c.r[3] = ld32(c.r[14]);  // 0600D79A mov.l @r14,r3
    c.r[0] = 0xC8u;  // 0600D79C mov.w 0x0600D7EA,r0
    c.r[3] |= c.r[13];  // 0600D79E or r13,r3
    st32(c.r[14], c.r[3]);  // 0600D7A0 mov.l r3,@r14
    st32(c.r[0] + c.r[4], c.r[6]); goto L_0600D7C6;  // 0600D7A2 bra 0x0600D7C6 ; mov.l r6,@(r0,r4)
L_0600D7A6:
    c.r[3] = 0x06094F30u;  // 0600D7A6 mov.l 0x0600D7F4,r3
    c.r[2] = ld32(c.r[3]);  // 0600D7A8 mov.l @r3,r2
    c.t = c.r[2] == c.r[6];  // 0600D7AA cmp/eq r6,r2
    if (!c.t) { goto L_0600D7C6; }  // 0600D7AC bf 0x0600D7C6
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D7AE exts.w r12,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[8];  // 0600D7B0 cmp/gt r8,r0
    if (c.t) { goto L_0600D7C6; }  // 0600D7B2 bt 0x0600D7C6
    c.r[5] = c.r[12];  // 0600D7B4 mov r12,r5
    c.r[0] = c.r[7];  // 0600D7B6 mov r7,r0
    st16(c.r[4] + 26, c.r[0]);  // 0600D7B8 mov.w r0,@(26,r4)
    st32(c.r[4] + 48, c.r[0]);  // 0600D7BA mov.l r0,@(48,r4)
    c.r[2] = ld32(c.r[14]);  // 0600D7BC mov.l @r14,r2
    c.r[2] |= c.r[13];  // 0600D7BE or r13,r2
    st32(c.r[14], c.r[2]);  // 0600D7C0 mov.l r2,@r14
    c.r[0] = 0xC8u;  // 0600D7C2 mov.w 0x0600D7EA,r0
    st32(c.r[0] + c.r[4], c.r[6]);  // 0600D7C4 mov.l r6,@(r0,r4)
L_0600D7C6:
    c.r[9] += 1;  // 0600D7C6 add #1,r9
    c.r[10] += 1;  // 0600D7C8 add #1,r10
L_0600D7CA:
    c.r[2] = 0x06091744u;  // 0600D7CA mov.l 0x0600D7F8,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 0600D7CC mov.w @r2,r3
    c.t = (int32_t)c.r[9] >= (int32_t)c.r[3];  // 0600D7CE cmp/ge r3,r9
    if (c.t) { goto L_0600D7D6; }  // 0600D7D0 bt 0x0600D7D6
    SH2_POLL(c); goto L_0600D6C4;  // 0600D7D2 bra 0x0600D6C4 ; nop
L_0600D7D6:
    c.r[0] = c.r[5];  // 0600D7D6 mov r5,r0
L_0600D7D8:
    c.r[15] += 20;  // 0600D7D8 add #20,r15
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0600D7DA mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0600D7DC mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0600D7DE mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0600D7E0 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0600D7E2 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0600D7E4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600D7E6 rts ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x0600DB7E.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0600DB7E(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0600DB7E mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0600DB80 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0600DB82 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0600DB84 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0600DB86 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0600DB88 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0600DB8A mov.l r8,@-r15
    c.r[15] -= 24;  // 0600DB8C add #-24,r15
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4] + 7);  // 0600DB8E mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0600DB90 tst #1,r0
    if (c.t) { goto L_0600DBA4; }  // 0600DB92 bt 0x0600DBA4
    c.r[0] = c.r[5]; goto L_0600DC94;  // 0600DB94 bra 0x0600DC94 ; mov r5,r0
L_0600DBA4:
    c.r[13] = 0x06091714u;  // 0600DBA4 mov.l 0x0600DCAC,r13
    c.r[0] = 0x21u;  // 0600DBA6 mov #33,r0
    c.r[10] = 0x06094F34u;  // 0600DBA8 mov.l 0x0600DCB0,r10
    c.r[8] = 0x0u;  // 0600DBAA mov #0,r8
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600DBAC mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600DBAE add r6,r0
    st16(c.r[15] + 16, c.r[0]);  // 0600DBB0 mov.w r0,@(16,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 16);  // 0600DBB2 mov.w @(16,r4),r0
    c.r[7] = c.r[0];  // 0600DBB4 mov r0,r7
    c.r[0] = 0x1Fu;  // 0600DBB6 mov #31,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600DBB8 mov.b @(r0,r4),r0
    c.r[0] += c.r[7];  // 0600DBBA add r7,r0
    st16(c.r[15] + 20, c.r[0]);  // 0600DBBC mov.w r0,@(20,r15)
    c.r[0] = 0x20u;  // 0600DBBE mov #32,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600DBC0 mov.b @(r0,r4),r0
    c.r[0] += c.r[7];  // 0600DBC2 add r7,r0
    st16(c.r[15] + 12, c.r[0]);  // 0600DBC4 mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 24);  // 0600DBC6 mov.w @(24,r4),r0
    st16(c.r[15] + 4, c.r[0]);  // 0600DBC8 mov.w r0,@(4,r15)
    c.r[0] = 0x24u;  // 0600DBCA mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0600DBCC mov.w @(r0,r4),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 0600DBCE mov.w @(4,r15),r0
    c.r[0] += c.r[3];  // 0600DBD0 add r3,r0
    st16(c.r[15] + 8, c.r[0]);  // 0600DBD2 mov.w r0,@(8,r15)
    c.r[9] = c.r[8]; goto L_0600DC8A;  // 0600DBD4 bra 0x0600DC8A ; mov r8,r9
L_0600DBD8:
    c.r[7] = (uint32_t)(int8_t)ld8(c.r[13]);  // 0600DBD8 mov.b @r13,r7
    c.r[7] <<= 2;  // 0600DBDA shll2 r7
    c.r[0] = 0x06088B14u;  // 0600DBDC mov.l 0x0600DCB4,r0
    c.r[7] = ld32(c.r[0] + c.r[7]);  // 0600DBDE mov.l @(r0,r7),r7
    c.t = c.r[7] == c.r[4];  // 0600DBE0 cmp/eq r4,r7
    if (c.t) { goto L_0600DC86; }  // 0600DBE2 bt 0x0600DC86
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 20);  // 0600DBE4 mov.w @(20,r7),r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0600DBE6 exts.w r6,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0600DBE8 cmp/ge r3,r0
    if (c.t) { goto L_0600DC86; }  // 0600DBEA bt 0x0600DC86
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 20);  // 0600DBEC mov.w @(20,r7),r0
    c.r[2] = 0x22u;  // 0600DBEE mov #34,r2
    c.r[3] = c.r[0];  // 0600DBF0 mov r0,r3
    c.r[2] += c.r[7];  // 0600DBF2 add r7,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 16);  // 0600DBF4 mov.w @(16,r15),r0
    c.r[0] -= c.r[3];  // 0600DBF6 sub r3,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[2]);  // 0600DBF8 mov.b @r2,r2
    c.r[14] = c.r[0];  // 0600DBFA mov r0,r14
    c.r[14] -= c.r[2];  // 0600DBFC sub r2,r14
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600DBFE exts.w r14,r11
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DC00 exts.w r5,r3
    c.t = (int32_t)c.r[11] >= (int32_t)c.r[3];  // 0600DC02 cmp/ge r3,r11
    if (c.t) { goto L_0600DC86; }  // 0600DC04 bt 0x0600DC86
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 16);  // 0600DC06 mov.w @(16,r7),r0
    c.r[12] = c.r[0];  // 0600DC08 mov r0,r12
    c.r[0] = 0x1Fu;  // 0600DC0A mov #31,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[7]);  // 0600DC0C mov.b @(r0,r7),r3
    c.r[0] = 0x20u;  // 0600DC0E mov #32,r0
    c.r[3] += c.r[12];  // 0600DC10 add r12,r3
    st16(c.r[15], c.r[3]);  // 0600DC12 mov.w r3,@r15
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[7]);  // 0600DC14 mov.b @(r0,r7),r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600DC16 mov.w @r15,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 12);  // 0600DC18 mov.w @(12,r15),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0600DC1A cmp/ge r0,r3
    { const bool k = c.t; c.r[12] += c.r[2]; if (k) { goto L_0600DC86; } }  // 0600DC1C bt/s 0x0600DC86 ; add r2,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 20);  // 0600DC20 mov.w @(20,r15),r0
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600DC22 exts.w r12,r12
    c.t = (int32_t)c.r[12] > (int32_t)c.r[0];  // 0600DC24 cmp/gt r0,r12
    if (!c.t) { goto L_0600DC86; }  // 0600DC26 bf 0x0600DC86
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 24);  // 0600DC28 mov.w @(24,r7),r0
    c.r[12] = c.r[0];  // 0600DC2A mov r0,r12
    c.r[0] = 0x24u;  // 0600DC2C mov #36,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600DC2E exts.w r12,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[7]);  // 0600DC30 mov.w @(r0,r7),r3
    c.r[3] += c.r[12];  // 0600DC32 add r12,r3
    st16(c.r[15], c.r[3]);  // 0600DC34 mov.w r3,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 8);  // 0600DC36 mov.w @(8,r15),r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0600DC38 cmp/ge r0,r2
    if (c.t) { goto L_0600DC86; }  // 0600DC3A bt 0x0600DC86
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600DC3C mov.w @r15,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 0600DC3E mov.w @(4,r15),r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0600DC40 cmp/gt r0,r1
    if (!c.t) { goto L_0600DC86; }  // 0600DC42 bf 0x0600DC86
    c.r[0] = 0xC8u;  // 0600DC44 mov.w 0x0600DCA6,r0
    c.r[3] = ld32(c.r[0] + c.r[7]);  // 0600DC46 mov.l @(r0,r7),r3
    c.t = c.r[3] == c.r[4];  // 0600DC48 cmp/eq r4,r3
    if (c.t) { goto L_0600DC86; }  // 0600DC4A bt 0x0600DC86
    c.r[0] = 0xC8u;  // 0600DC4C mov.w 0x0600DCA6,r0
    c.r[1] = ld32(c.r[0] + c.r[4]);  // 0600DC4E mov.l @(r0,r4),r1
    c.t = c.r[1] == c.r[7];  // 0600DC50 cmp/eq r7,r1
    if (c.t) { goto L_0600DC86; }  // 0600DC52 bt 0x0600DC86
    c.t = (int32_t)c.r[11] >= 0;  // 0600DC54 cmp/pz r11
    if (c.t) { goto L_0600DC5A; }  // 0600DC56 bt 0x0600DC5A
    c.r[14] = c.r[8];  // 0600DC58 mov r8,r14
L_0600DC5A:
    c.r[5] = c.r[14];  // 0600DC5A mov r14,r5
    c.r[0] = ld32(c.r[10]);  // 0600DC5C mov.l @r10,r0
    c.r[3] = 0x5u;  // 0600DC5E mov #5,r3
    c.r[0] |= 0x20u;  // 0600DC60 or #32,r0
    c.r[14] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600DC62 exts.w r14,r14
    st32(c.r[10], c.r[0]);  // 0600DC64 mov.l r0,@r10
    c.t = (c.r[14] & c.r[14]) == 0;  // 0600DC66 tst r14,r14
    c.r[0] = 0xC4u;  // 0600DC68 mov.w 0x0600DCA8,r0
    st32(c.r[0] + c.r[4], c.r[7]);  // 0600DC6A mov.l r7,@(r0,r4)
    c.r[0] = 0x1Du;  // 0600DC6C mov #29,r0
    { const bool k = !c.t; st8(c.r[0] + c.r[4], c.r[3]); if (k) { goto L_0600DC86; } }  // 0600DC6E bf/s 0x0600DC86 ; mov.b r3,@(r0,r4)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4] + 7);  // 0600DC72 mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x2u) == 0;  // 0600DC74 tst #2,r0
    if (!c.t) { goto L_0600DC86; }  // 0600DC76 bf 0x0600DC86
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[7] + 7);  // 0600DC78 mov.b @(7,r7),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0600DC7A tst #4,r0
    if (!c.t) { goto L_0600DC86; }  // 0600DC7C bf 0x0600DC86
    c.r[0] = 0x3Cu;  // 0600DC7E mov #60,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[7]);  // 0600DC80 mov.w @(r0,r7),r3
    c.r[3] -= 1;  // 0600DC82 add #-1,r3
    st16(c.r[0] + c.r[7], c.r[3]);  // 0600DC84 mov.w r3,@(r0,r7)
L_0600DC86:
    c.r[9] += 1;  // 0600DC86 add #1,r9
    c.r[13] += 1;  // 0600DC88 add #1,r13
L_0600DC8A:
    c.r[3] = 0x06091744u;  // 0600DC8A mov.l 0x0600DCB8,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0600DC8C mov.w @r3,r2
    c.t = (int32_t)c.r[9] >= (int32_t)c.r[2];  // 0600DC8E cmp/ge r2,r9
    if (!c.t) { SH2_POLL(c); goto L_0600DBD8; }  // 0600DC90 bf 0x0600DBD8
    c.r[0] = c.r[5];  // 0600DC92 mov r5,r0
L_0600DC94:
    c.r[15] += 24;  // 0600DC94 add #24,r15
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0600DC96 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0600DC98 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0600DC9A mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0600DC9C mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0600DC9E mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0600DCA0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600DCA2 rts ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x06012A56.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_06012A56(SH2Context& c) {
    c.r[4] = 0x3Cu;  // 06012A56 mov #60,r4
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06012A58 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06012A5A mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06012A5C mov.l r11,@-r15
    c.r[15] -= 4;  // 06012A5E add #-4,r15
    c.r[2] = 0x06094F44u;  // 06012A60 mov.l 0x06012BA0,r2
    c.r[3] = ld32(c.r[2]);  // 06012A62 mov.l @r2,r3
    c.r[1] = 0x06094F40u;  // 06012A64 mov.l 0x06012BA4,r1
    st32(c.r[15], c.r[3]);  // 06012A66 mov.l r3,@r15
    c.r[13] = (uint32_t)(int16_t)ld16(c.r[1]);  // 06012A68 mov.w @r1,r13
    c.r[3] = 0x06094F42u;  // 06012A6A mov.l 0x06012BA8,r3
    c.r[6] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06012A6C mov.w @r3,r6
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 06012A6E exts.w r6,r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[4];  // 06012A70 cmp/gt r4,r2
    { const bool k = !c.t; c.r[5] = 0x0u; if (k) { goto L_06012B12; } }  // 06012A72 bf/s 0x06012B12 ; mov #0,r5
    c.r[6] = c.r[4]; goto L_06012B12;  // 06012A76 bra 0x06012B12 ; mov r4,r6
L_06012A7A:
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 06012A7A exts.w r13,r0
    c.r[3] = ld32(c.r[15]);  // 06012A7C mov.l @r15,r3
    c.r[12] = 0xFu;  // 06012A7E mov #15,r12
    c.r[0] <<= 2;  // 06012A80 shll2 r0
    c.r[0] = ld32(c.r[0] + c.r[3]);  // 06012A82 mov.l @(r0,r3),r0
    c.r[0] >>= 16;  // 06012A84 shlr16 r0
    c.r[12] &= c.r[0];  // 06012A86 and r0,r12
    c.r[0] = 0x06082404u;  // 06012A88 mov.l 0x06012BAC,r0
    c.r[12] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[12]);  // 06012A8A mov.b @(r0,r12),r12
    c.r[1] = (uint32_t)(int32_t)(int8_t)c.r[12];  // 06012A8C exts.b r12,r1
    c.t = (int32_t)c.r[1] >= 0;  // 06012A8E cmp/pz r1
    if (!c.t) { goto L_06012B08; }  // 06012A90 bf 0x06012B08
    c.r[0] = 0x1u;  // 06012A92 mov #1,r0
    c.r[0] &= c.r[1];  // 06012A94 and r1,r0
    c.t = c.r[0] == 0x1u;  // 06012A96 cmp/eq #1,r0
    if (c.t) { goto L_06012B08; }  // 06012A98 bt 0x06012B08
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[5];  // 06012A9A exts.b r5,r0
    c.t = c.r[0] == 0x0u;  // 06012A9C cmp/eq #0,r0
    { const bool k = c.t; c.r[7] = (uint32_t)(int32_t)(int8_t)c.r[4]; if (k) { goto L_06012AB2; } }  // 06012A9E bt/s 0x06012AB2 ; exts.b r4,r7
    c.t = c.r[0] == 0x1u;  // 06012AA2 cmp/eq #1,r0
    if (c.t) { goto L_06012AB6; }  // 06012AA4 bt 0x06012AB6
    c.t = c.r[0] == 0x2u;  // 06012AA6 cmp/eq #2,r0
    if (c.t) { goto L_06012AE6; }  // 06012AA8 bt 0x06012AE6
    c.t = c.r[0] == 0x3u;  // 06012AAA cmp/eq #3,r0
    if (c.t) { goto L_06012AF6; }  // 06012AAC bt 0x06012AF6
    goto L_06012B08;  // 06012AAE bra 0x06012B08 ; nop
L_06012AB2:
    c.r[4] = c.r[12]; goto L_06012ACA;  // 06012AB2 bra 0x06012ACA ; mov r12,r4
L_06012AB6:
    c.r[0] = c.r[7];  // 06012AB6 mov r7,r0
    c.r[0] += 2;  // 06012AB8 add #2,r0
    c.r[0] &= 0x7u;  // 06012ABA and #7,r0
    c.t = c.r[0] == c.r[1];  // 06012ABC cmp/eq r1,r0
    { const bool k = !c.t; c.r[11] = 0x2u; if (k) { goto L_06012ACE; } }  // 06012ABE bf/s 0x06012ACE ; mov #2,r11
    c.r[0] = c.r[4];  // 06012AC2 mov r4,r0
    c.r[0] += 4;  // 06012AC4 add #4,r0
    c.r[4] = 0x7u;  // 06012AC6 mov #7,r4
    c.r[4] &= c.r[0];  // 06012AC8 and r0,r4
L_06012ACA:
    c.r[5] += 1; goto L_06012B08;  // 06012ACA bra 0x06012B08 ; add #1,r5
L_06012ACE:
    c.r[0] = c.r[7];  // 06012ACE mov r7,r0
    c.r[0] -= 2;  // 06012AD0 add #-2,r0
    c.r[0] &= 0x7u;  // 06012AD2 and #7,r0
    c.t = c.r[0] == c.r[1];  // 06012AD4 cmp/eq r1,r0
    { const bool k = !c.t; c.r[11] = 0xFFFFFFFEu; if (k) { goto L_06012B08; } }  // 06012AD6 bf/s 0x06012B08 ; mov #-2,r11
    c.r[0] = c.r[4];  // 06012ADA mov r4,r0
    c.r[0] -= 4;  // 06012ADC add #-4,r0
    c.r[4] = 0x7u;  // 06012ADE mov #7,r4
    c.r[4] &= c.r[0];  // 06012AE0 and r0,r4
    c.r[5] += 1; goto L_06012B08;  // 06012AE2 bra 0x06012B08 ; add #1,r5
L_06012AE6:
    c.t = c.r[7] == c.r[1];  // 06012AE6 cmp/eq r1,r7
    if (!c.t) { goto L_06012B08; }  // 06012AE8 bf 0x06012B08
    c.r[0] = c.r[4];  // 06012AEA mov r4,r0
    c.r[0] += c.r[11];  // 06012AEC add r11,r0
    c.r[4] = 0x7u;  // 06012AEE mov #7,r4
    c.r[4] &= c.r[0];  // 06012AF0 and r0,r4
    c.r[5] += 1; goto L_06012B08;  // 06012AF2 bra 0x06012B08 ; add #1,r5
L_06012AF6:
    c.t = c.r[7] == c.r[1];  // 06012AF6 cmp/eq r1,r7
    if (!c.t) { goto L_06012B08; }  // 06012AF8 bf 0x06012B08
    c.r[1] = 0x0u;  // 06012AFA mov #0,r1
    c.r[2] = 0x06094F38u;  // 06012AFC mov.l 0x06012BB0,r2
    c.r[3] = ld32(c.r[2]);  // 06012AFE mov.l @r2,r3
    c.r[3] += 6;  // 06012B00 add #6,r3
    st16(c.r[3], c.r[1]);  // 06012B02 mov.w r1,@r3
    c.r[0] = 0x1u; goto L_06012B1A;  // 06012B04 bra 0x06012B1A ; mov #1,r0
L_06012B08:
    c.r[0] = c.r[13];  // 06012B08 mov r13,r0
    c.r[0] -= 1;  // 06012B0A add #-1,r0
    c.r[13] = 0x7Fu;  // 06012B0C mov #127,r13
    c.r[13] &= c.r[0];  // 06012B0E and r0,r13
    c.r[6] -= 1;  // 06012B10 add #-1,r6
L_06012B12:
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 06012B12 exts.w r6,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06012B14 tst r3,r3
    if (!c.t) { SH2_POLL(c); goto L_06012A7A; }  // 06012B16 bf 0x06012A7A
    c.r[0] = 0x0u;  // 06012B18 mov #0,r0
L_06012B1A:
    c.r[15] += 4;  // 06012B1A add #4,r15
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06012B1C mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06012B1E mov.l @r15+,r12
    { const uint32_t x = c.pr; c.r[13] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06012B20 rts ; mov.l @r15+,r13
}
} // namespace thor::probe
