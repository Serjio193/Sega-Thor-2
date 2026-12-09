/// @file standalone_0th2_p120_147_s147_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 147.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x0605B732.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0605B732([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0605B732 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0605B734 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0605B736 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0605B738 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0605B73A mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0605B73C mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0605B73E mov.l r8,@-r15
    c.r[3] = 0xD4u;  // 0605B740 mov.w 0x0605B760,r3
    c.r[8] = 0x2Bu;  // 0605B742 mov #43,r8
    c.r[9] = 0x1CCu;  // 0605B744 mov.w 0x0605B762,r9
    c.r[15] -= 8;  // 0605B746 add #-8,r15
    c.r[6] = 0x06089278u;  // 0605B748 mov.l 0x0605B77C,r6
    c.r[3] += c.r[4];  // 0605B74A add r4,r3
    c.r[10] = 0xC0u;  // 0605B74C mov.w 0x0605B764,r10
    m.st32(c.r[15] + 4, c.r[3]);  // 0605B74E mov.l r3,@(4,r15)
    c.r[11] = 0x2006u;  // 0605B750 mov.w 0x0605B766,r11
    c.r[13] = 0x06096A60u;  // 0605B752 mov.l 0x0605B780,r13
    c.r[14] = 0x06096A64u;  // 0605B754 mov.l 0x0605B784,r14
    c.r[7] = 0x0609651Cu;  // 0605B756 mov.l 0x0605B788,r7
    c.r[5] = 0x0609650Cu;  // 0605B758 mov.l 0x0605B78C,r5
    c.r[12] = 0x6u; goto L_0605BA00;  // 0605B75A bra 0x0605BA00 ; mov #6,r12
L_0605B790:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0605B790 mov.w @r6,r0
    c.t = c.r[0] == 0x34u;  // 0605B792 cmp/eq #52,r0
    if (!c.t) { goto L_0605B824; }  // 0605B794 bf 0x0605B824
    c.r[0] = 0x7Eu;  // 0605B796 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0605B798 mov.w @(r0,r6),r0
    c.t = c.r[0] == 0x24u;  // 0605B79A cmp/eq #36,r0
    if (!c.t) { goto L_0605B824; }  // 0605B79C bf 0x0605B824
    c.r[0] = 0x2Cu;  // 0605B79E mov #44,r0
    c.r[2] = 0xD4u;  // 0605B7A0 mov.w 0x0605B8FE,r2
    c.r[2] += c.r[6];  // 0605B7A2 add r6,r2
    m.st32(c.r[15], c.r[2]);  // 0605B7A4 mov.l r2,@r15
    c.r[3] = c.r[2];  // 0605B7A6 mov r2,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 0605B7A8 mov.w @(r0,r3),r2
    c.r[0] = 0x2Cu;  // 0605B7AA mov #44,r0
    c.r[3] = m.ld32(c.r[15] + 4);  // 0605B7AC mov.l @(4,r15),r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 0605B7AE mov.w @(r0,r3),r1
    c.r[1] += 1;  // 0605B7B0 add #1,r1
    c.t = c.r[2] == c.r[1];  // 0605B7B2 cmp/eq r1,r2
    if (!c.t) { goto L_0605B824; }  // 0605B7B4 bf 0x0605B824
    c.r[2] = m.ld32(c.r[5]);  // 0605B7B6 mov.l @r5,r2
    m.st16(c.r[2], c.r[12]);  // 0605B7B8 mov.w r12,@r2
    c.r[3] = m.ld32(c.r[5]);  // 0605B7BA mov.l @r5,r3
    c.r[3] += 4;  // 0605B7BC add #4,r3
    m.st16(c.r[3], c.r[10]);  // 0605B7BE mov.w r10,@r3
    c.r[2] = m.ld32(c.r[5]);  // 0605B7C0 mov.l @r5,r2
    c.r[2] += 6;  // 0605B7C2 add #6,r2
    m.st16(c.r[2], c.r[11]);  // 0605B7C4 mov.w r11,@r2
    c.r[3] = m.ld32(c.r[5]);  // 0605B7C6 mov.l @r5,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0605B7C8 mov.w @r13,r2
    c.r[3] += 12;  // 0605B7CA add #12,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0605B7CC mov.w @(16,r4),r0
    c.r[0] -= c.r[2];  // 0605B7CE sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605B7D0 mov.w r0,@r3
    c.r[2] = 0x0u;  // 0605B7D2 mov #0,r2
    c.r[3] = m.ld32(c.r[5]);  // 0605B7D4 mov.l @r5,r3
    c.r[3] += 14;  // 0605B7D6 add #14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 0605B7D8 mov.w @(24,r4),r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0605B7DA cmp/gt r0,r2
    { uint64_t s = (uint64_t)c.r[0] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 0605B7DC addc r2,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605B7DE shar r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0605B7E0 mov.w @r14,r2
    c.r[1] = c.r[0];  // 0605B7E2 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0605B7E4 mov.w @(20,r4),r0
    c.r[0] -= c.r[1];  // 0605B7E6 sub r1,r0
    c.r[0] -= c.r[2];  // 0605B7E8 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605B7EA mov.w r0,@r3
    c.r[3] = m.ld32(c.r[5]);  // 0605B7EC mov.l @r5,r3
    c.r[3] += 16;  // 0605B7EE add #16,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0605B7F0 mov.w @r13,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 16);  // 0605B7F2 mov.w @(16,r6),r0
    c.r[0] -= c.r[2];  // 0605B7F4 sub r2,r0
    c.r[2] = 0x0u;  // 0605B7F6 mov #0,r2
    m.st16(c.r[3], c.r[0]);  // 0605B7F8 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[5]);  // 0605B7FA mov.l @r5,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 0605B7FC mov.w @(24,r6),r0
    c.r[3] += 18;  // 0605B7FE add #18,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0605B800 cmp/gt r0,r2
    { uint64_t s = (uint64_t)c.r[0] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 0605B802 addc r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0605B804 mov.w @r14,r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605B806 shar r0
    c.r[1] = c.r[0];  // 0605B808 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 0605B80A mov.w @(20,r6),r0
    c.r[0] -= c.r[1];  // 0605B80C sub r1,r0
    c.r[0] -= c.r[2];  // 0605B80E sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605B810 mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 0605B812 mov.w @r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[9];  // 0605B814 cmp/ge r9,r3
    if (c.t) { goto L_0605B824; }  // 0605B816 bt 0x0605B824
    c.r[3] = m.ld32(c.r[5]);  // 0605B818 mov.l @r5,r3
    c.r[3] += 32;  // 0605B81A add #32,r3
    m.st32(c.r[5], c.r[3]);  // 0605B81C mov.l r3,@r5
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 0605B81E mov.w @r7,r2
    c.r[2] += 1;  // 0605B820 add #1,r2
    m.st16(c.r[7], c.r[2]);  // 0605B822 mov.w r2,@r7
L_0605B824:
    c.r[3] = 0x114u;  // 0605B824 mov.w 0x0605B900,r3
    c.r[6] += c.r[3];  // 0605B826 add r3,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0605B828 mov.w @r6,r0
    c.t = c.r[0] == 0x34u;  // 0605B82A cmp/eq #52,r0
    { const bool k = !c.t; c.r[8] -= 1; if (k) { goto L_0605B8BE; } }  // 0605B82C bf/s 0x0605B8BE ; add #-1,r8
    c.r[0] = 0x7Eu;  // 0605B830 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0605B832 mov.w @(r0,r6),r0
    c.t = c.r[0] == 0x24u;  // 0605B834 cmp/eq #36,r0
    if (!c.t) { goto L_0605B8BE; }  // 0605B836 bf 0x0605B8BE
    c.r[2] = 0xD4u;  // 0605B838 mov.w 0x0605B8FE,r2
    c.r[0] = 0x2Cu;  // 0605B83A mov #44,r0
    c.r[2] += c.r[6];  // 0605B83C add r6,r2
    c.r[3] = c.r[2];  // 0605B83E mov r2,r3
    m.st32(c.r[15], c.r[2]);  // 0605B840 mov.l r2,@r15
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 0605B842 mov.w @(r0,r3),r2
    c.r[3] = m.ld32(c.r[15] + 4);  // 0605B844 mov.l @(4,r15),r3
    c.r[0] = 0x2Cu;  // 0605B846 mov #44,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 0605B848 mov.w @(r0,r3),r1
    c.r[1] += 1;  // 0605B84A add #1,r1
    c.t = c.r[2] == c.r[1];  // 0605B84C cmp/eq r1,r2
    if (!c.t) { goto L_0605B8BE; }  // 0605B84E bf 0x0605B8BE
    c.r[2] = m.ld32(c.r[5]);  // 0605B850 mov.l @r5,r2
    m.st16(c.r[2], c.r[12]);  // 0605B852 mov.w r12,@r2
    c.r[3] = m.ld32(c.r[5]);  // 0605B854 mov.l @r5,r3
    c.r[3] += 4;  // 0605B856 add #4,r3
    m.st16(c.r[3], c.r[10]);  // 0605B858 mov.w r10,@r3
    c.r[2] = m.ld32(c.r[5]);  // 0605B85A mov.l @r5,r2
    c.r[2] += 6;  // 0605B85C add #6,r2
    m.st16(c.r[2], c.r[11]);  // 0605B85E mov.w r11,@r2
    c.r[3] = m.ld32(c.r[5]);  // 0605B860 mov.l @r5,r3
    c.r[3] += 12;  // 0605B862 add #12,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0605B864 mov.w @r13,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0605B866 mov.w @(16,r4),r0
    c.r[0] -= c.r[2];  // 0605B868 sub r2,r0
    c.r[2] = 0x0u;  // 0605B86A mov #0,r2
    m.st16(c.r[3], c.r[0]);  // 0605B86C mov.w r0,@r3
    c.r[3] = m.ld32(c.r[5]);  // 0605B86E mov.l @r5,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 0605B870 mov.w @(24,r4),r0
    c.r[3] += 14;  // 0605B872 add #14,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0605B874 cmp/gt r0,r2
    { uint64_t s = (uint64_t)c.r[0] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 0605B876 addc r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0605B878 mov.w @r14,r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605B87A shar r0
    c.r[1] = c.r[0];  // 0605B87C mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0605B87E mov.w @(20,r4),r0
    c.r[0] -= c.r[1];  // 0605B880 sub r1,r0
    c.r[0] -= c.r[2];  // 0605B882 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605B884 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[5]);  // 0605B886 mov.l @r5,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0605B888 mov.w @r13,r2
    c.r[3] += 16;  // 0605B88A add #16,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 16);  // 0605B88C mov.w @(16,r6),r0
    c.r[0] -= c.r[2];  // 0605B88E sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605B890 mov.w r0,@r3
    c.r[2] = 0x0u;  // 0605B892 mov #0,r2
    c.r[3] = m.ld32(c.r[5]);  // 0605B894 mov.l @r5,r3
    c.r[3] += 18;  // 0605B896 add #18,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 0605B898 mov.w @(24,r6),r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0605B89A cmp/gt r0,r2
    { uint64_t s = (uint64_t)c.r[0] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 0605B89C addc r2,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605B89E shar r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0605B8A0 mov.w @r14,r2
    c.r[1] = c.r[0];  // 0605B8A2 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 0605B8A4 mov.w @(20,r6),r0
    c.r[0] -= c.r[1];  // 0605B8A6 sub r1,r0
    c.r[0] -= c.r[2];  // 0605B8A8 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605B8AA mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 0605B8AC mov.w @r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[9];  // 0605B8AE cmp/ge r9,r3
    if (c.t) { goto L_0605B8BE; }  // 0605B8B0 bt 0x0605B8BE
    c.r[3] = m.ld32(c.r[5]);  // 0605B8B2 mov.l @r5,r3
    c.r[3] += 32;  // 0605B8B4 add #32,r3
    m.st32(c.r[5], c.r[3]);  // 0605B8B6 mov.l r3,@r5
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 0605B8B8 mov.w @r7,r2
    c.r[2] += 1;  // 0605B8BA add #1,r2
    m.st16(c.r[7], c.r[2]);  // 0605B8BC mov.w r2,@r7
L_0605B8BE:
    c.r[3] = 0x114u;  // 0605B8BE mov.w 0x0605B900,r3
    c.r[6] += c.r[3];  // 0605B8C0 add r3,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0605B8C2 mov.w @r6,r0
    c.t = c.r[0] == 0x34u;  // 0605B8C4 cmp/eq #52,r0
    { const bool k = !c.t; c.r[8] -= 1; if (k) { goto L_0605B960; } }  // 0605B8C6 bf/s 0x0605B960 ; add #-1,r8
    c.r[0] = 0x7Eu;  // 0605B8CA mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0605B8CC mov.w @(r0,r6),r0
    c.t = c.r[0] == 0x24u;  // 0605B8CE cmp/eq #36,r0
    if (!c.t) { goto L_0605B960; }  // 0605B8D0 bf 0x0605B960
    c.r[0] = 0x2Cu;  // 0605B8D2 mov #44,r0
    c.r[2] = 0xD4u;  // 0605B8D4 mov.w 0x0605B8FE,r2
    c.r[2] += c.r[6];  // 0605B8D6 add r6,r2
    m.st32(c.r[15], c.r[2]);  // 0605B8D8 mov.l r2,@r15
    c.r[3] = c.r[2];  // 0605B8DA mov r2,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 0605B8DC mov.w @(r0,r3),r2
    c.r[0] = 0x2Cu;  // 0605B8DE mov #44,r0
    c.r[3] = m.ld32(c.r[15] + 4);  // 0605B8E0 mov.l @(4,r15),r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 0605B8E2 mov.w @(r0,r3),r1
    c.r[1] += 1;  // 0605B8E4 add #1,r1
    c.t = c.r[2] == c.r[1];  // 0605B8E6 cmp/eq r1,r2
    if (!c.t) { goto L_0605B960; }  // 0605B8E8 bf 0x0605B960
    c.r[2] = m.ld32(c.r[5]);  // 0605B8EA mov.l @r5,r2
    m.st16(c.r[2], c.r[12]);  // 0605B8EC mov.w r12,@r2
    c.r[3] = m.ld32(c.r[5]);  // 0605B8EE mov.l @r5,r3
    c.r[3] += 4;  // 0605B8F0 add #4,r3
    m.st16(c.r[3], c.r[10]);  // 0605B8F2 mov.w r10,@r3
    c.r[2] = m.ld32(c.r[5]);  // 0605B8F4 mov.l @r5,r2
    c.r[2] += 6;  // 0605B8F6 add #6,r2
    m.st16(c.r[2], c.r[11]);  // 0605B8F8 mov.w r11,@r2
    goto L_0605B902;  // 0605B8FA bra 0x0605B902 ; nop
L_0605B902:
    c.r[3] = m.ld32(c.r[5]);  // 0605B902 mov.l @r5,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0605B904 mov.w @r13,r2
    c.r[3] += 12;  // 0605B906 add #12,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0605B908 mov.w @(16,r4),r0
    c.r[0] -= c.r[2];  // 0605B90A sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605B90C mov.w r0,@r3
    c.r[2] = 0x0u;  // 0605B90E mov #0,r2
    c.r[3] = m.ld32(c.r[5]);  // 0605B910 mov.l @r5,r3
    c.r[3] += 14;  // 0605B912 add #14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 0605B914 mov.w @(24,r4),r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0605B916 cmp/gt r0,r2
    { uint64_t s = (uint64_t)c.r[0] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 0605B918 addc r2,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605B91A shar r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0605B91C mov.w @r14,r2
    c.r[1] = c.r[0];  // 0605B91E mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0605B920 mov.w @(20,r4),r0
    c.r[0] -= c.r[1];  // 0605B922 sub r1,r0
    c.r[0] -= c.r[2];  // 0605B924 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605B926 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[5]);  // 0605B928 mov.l @r5,r3
    c.r[3] += 16;  // 0605B92A add #16,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0605B92C mov.w @r13,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 16);  // 0605B92E mov.w @(16,r6),r0
    c.r[0] -= c.r[2];  // 0605B930 sub r2,r0
    c.r[2] = 0x0u;  // 0605B932 mov #0,r2
    m.st16(c.r[3], c.r[0]);  // 0605B934 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[5]);  // 0605B936 mov.l @r5,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 0605B938 mov.w @(24,r6),r0
    c.r[3] += 18;  // 0605B93A add #18,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0605B93C cmp/gt r0,r2
    { uint64_t s = (uint64_t)c.r[0] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 0605B93E addc r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0605B940 mov.w @r14,r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605B942 shar r0
    c.r[1] = c.r[0];  // 0605B944 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 0605B946 mov.w @(20,r6),r0
    c.r[0] -= c.r[1];  // 0605B948 sub r1,r0
    c.r[0] -= c.r[2];  // 0605B94A sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605B94C mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 0605B94E mov.w @r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[9];  // 0605B950 cmp/ge r9,r3
    if (c.t) { goto L_0605B960; }  // 0605B952 bt 0x0605B960
    c.r[3] = m.ld32(c.r[5]);  // 0605B954 mov.l @r5,r3
    c.r[3] += 32;  // 0605B956 add #32,r3
    m.st32(c.r[5], c.r[3]);  // 0605B958 mov.l r3,@r5
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 0605B95A mov.w @r7,r2
    c.r[2] += 1;  // 0605B95C add #1,r2
    m.st16(c.r[7], c.r[2]);  // 0605B95E mov.w r2,@r7
L_0605B960:
    c.r[3] = 0x114u;  // 0605B960 mov.w 0x0605BA72,r3
    c.r[6] += c.r[3];  // 0605B962 add r3,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0605B964 mov.w @r6,r0
    c.t = c.r[0] == 0x34u;  // 0605B966 cmp/eq #52,r0
    { const bool k = !c.t; c.r[8] -= 1; if (k) { goto L_0605B9FA; } }  // 0605B968 bf/s 0x0605B9FA ; add #-1,r8
    c.r[0] = 0x7Eu;  // 0605B96C mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0605B96E mov.w @(r0,r6),r0
    c.t = c.r[0] == 0x24u;  // 0605B970 cmp/eq #36,r0
    if (!c.t) { goto L_0605B9FA; }  // 0605B972 bf 0x0605B9FA
    c.r[2] = 0xD4u;  // 0605B974 mov.w 0x0605BA74,r2
    c.r[0] = 0x2Cu;  // 0605B976 mov #44,r0
    c.r[2] += c.r[6];  // 0605B978 add r6,r2
    c.r[3] = c.r[2];  // 0605B97A mov r2,r3
    m.st32(c.r[15], c.r[2]);  // 0605B97C mov.l r2,@r15
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 0605B97E mov.w @(r0,r3),r2
    c.r[3] = m.ld32(c.r[15] + 4);  // 0605B980 mov.l @(4,r15),r3
    c.r[0] = 0x2Cu;  // 0605B982 mov #44,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 0605B984 mov.w @(r0,r3),r1
    c.r[1] += 1;  // 0605B986 add #1,r1
    c.t = c.r[2] == c.r[1];  // 0605B988 cmp/eq r1,r2
    if (!c.t) { goto L_0605B9FA; }  // 0605B98A bf 0x0605B9FA
    c.r[2] = m.ld32(c.r[5]);  // 0605B98C mov.l @r5,r2
    m.st16(c.r[2], c.r[12]);  // 0605B98E mov.w r12,@r2
    c.r[3] = m.ld32(c.r[5]);  // 0605B990 mov.l @r5,r3
    c.r[3] += 4;  // 0605B992 add #4,r3
    m.st16(c.r[3], c.r[10]);  // 0605B994 mov.w r10,@r3
    c.r[2] = m.ld32(c.r[5]);  // 0605B996 mov.l @r5,r2
    c.r[2] += 6;  // 0605B998 add #6,r2
    m.st16(c.r[2], c.r[11]);  // 0605B99A mov.w r11,@r2
    c.r[3] = m.ld32(c.r[5]);  // 0605B99C mov.l @r5,r3
    c.r[3] += 12;  // 0605B99E add #12,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0605B9A0 mov.w @r13,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0605B9A2 mov.w @(16,r4),r0
    c.r[0] -= c.r[2];  // 0605B9A4 sub r2,r0
    c.r[2] = 0x0u;  // 0605B9A6 mov #0,r2
    m.st16(c.r[3], c.r[0]);  // 0605B9A8 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[5]);  // 0605B9AA mov.l @r5,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 0605B9AC mov.w @(24,r4),r0
    c.r[3] += 14;  // 0605B9AE add #14,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0605B9B0 cmp/gt r0,r2
    { uint64_t s = (uint64_t)c.r[0] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 0605B9B2 addc r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0605B9B4 mov.w @r14,r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605B9B6 shar r0
    c.r[1] = c.r[0];  // 0605B9B8 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0605B9BA mov.w @(20,r4),r0
    c.r[0] -= c.r[1];  // 0605B9BC sub r1,r0
    c.r[0] -= c.r[2];  // 0605B9BE sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605B9C0 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[5]);  // 0605B9C2 mov.l @r5,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0605B9C4 mov.w @r13,r2
    c.r[3] += 16;  // 0605B9C6 add #16,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 16);  // 0605B9C8 mov.w @(16,r6),r0
    c.r[0] -= c.r[2];  // 0605B9CA sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605B9CC mov.w r0,@r3
    c.r[2] = 0x0u;  // 0605B9CE mov #0,r2
    c.r[3] = m.ld32(c.r[5]);  // 0605B9D0 mov.l @r5,r3
    c.r[3] += 18;  // 0605B9D2 add #18,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 0605B9D4 mov.w @(24,r6),r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0605B9D6 cmp/gt r0,r2
    { uint64_t s = (uint64_t)c.r[0] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 0605B9D8 addc r2,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605B9DA shar r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0605B9DC mov.w @r14,r2
    c.r[1] = c.r[0];  // 0605B9DE mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 0605B9E0 mov.w @(20,r6),r0
    c.r[0] -= c.r[1];  // 0605B9E2 sub r1,r0
    c.r[0] -= c.r[2];  // 0605B9E4 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605B9E6 mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 0605B9E8 mov.w @r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[9];  // 0605B9EA cmp/ge r9,r3
    if (c.t) { goto L_0605B9FA; }  // 0605B9EC bt 0x0605B9FA
    c.r[3] = m.ld32(c.r[5]);  // 0605B9EE mov.l @r5,r3
    c.r[3] += 32;  // 0605B9F0 add #32,r3
    m.st32(c.r[5], c.r[3]);  // 0605B9F2 mov.l r3,@r5
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 0605B9F4 mov.w @r7,r2
    c.r[2] += 1;  // 0605B9F6 add #1,r2
    m.st16(c.r[7], c.r[2]);  // 0605B9F8 mov.w r2,@r7
L_0605B9FA:
    c.r[8] -= 1;  // 0605B9FA add #-1,r8
    c.r[3] = 0x114u;  // 0605B9FC mov.w 0x0605BA72,r3
    c.r[6] += c.r[3];  // 0605B9FE add r3,r6
L_0605BA00:
    c.r[2] = 0x4u;  // 0605BA00 mov #4,r2
    c.t = (int32_t)c.r[8] > (int32_t)c.r[2];  // 0605BA02 cmp/gt r2,r8
    if (!c.t) { goto L_0605BA0A; }  // 0605BA04 bf 0x0605BA0A
    poll(); goto L_0605B790;  // 0605BA06 bra 0x0605B790 ; nop
L_0605BA0A:
    c.t = (int32_t)c.r[8] > 0;  // 0605BA0A cmp/pl r8
    if (!c.t) { goto L_0605BAB4; }  // 0605BA0C bf 0x0605BAB4
L_0605BA0E:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0605BA0E mov.w @r6,r0
    c.t = c.r[0] == 0x34u;  // 0605BA10 cmp/eq #52,r0
    if (!c.t) { goto L_0605BAAA; }  // 0605BA12 bf 0x0605BAAA
    c.r[0] = 0x7Eu;  // 0605BA14 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0605BA16 mov.w @(r0,r6),r0
    c.t = c.r[0] == 0x24u;  // 0605BA18 cmp/eq #36,r0
    if (!c.t) { goto L_0605BAAA; }  // 0605BA1A bf 0x0605BAAA
    c.r[2] = 0xD4u;  // 0605BA1C mov.w 0x0605BA74,r2
    c.r[0] = 0x2Cu;  // 0605BA1E mov #44,r0
    c.r[2] += c.r[6];  // 0605BA20 add r6,r2
    c.r[3] = c.r[2];  // 0605BA22 mov r2,r3
    m.st32(c.r[15], c.r[2]);  // 0605BA24 mov.l r2,@r15
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 0605BA26 mov.w @(r0,r3),r2
    c.r[3] = m.ld32(c.r[15] + 4);  // 0605BA28 mov.l @(4,r15),r3
    c.r[0] = 0x2Cu;  // 0605BA2A mov #44,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 0605BA2C mov.w @(r0,r3),r1
    c.r[1] += 1;  // 0605BA2E add #1,r1
    c.t = c.r[2] == c.r[1];  // 0605BA30 cmp/eq r1,r2
    if (!c.t) { goto L_0605BAAA; }  // 0605BA32 bf 0x0605BAAA
    c.r[2] = m.ld32(c.r[5]);  // 0605BA34 mov.l @r5,r2
    m.st16(c.r[2], c.r[12]);  // 0605BA36 mov.w r12,@r2
    c.r[3] = m.ld32(c.r[5]);  // 0605BA38 mov.l @r5,r3
    c.r[3] += 4;  // 0605BA3A add #4,r3
    m.st16(c.r[3], c.r[10]);  // 0605BA3C mov.w r10,@r3
    c.r[2] = m.ld32(c.r[5]);  // 0605BA3E mov.l @r5,r2
    c.r[2] += 6;  // 0605BA40 add #6,r2
    m.st16(c.r[2], c.r[11]);  // 0605BA42 mov.w r11,@r2
    c.r[3] = m.ld32(c.r[5]);  // 0605BA44 mov.l @r5,r3
    c.r[3] += 12;  // 0605BA46 add #12,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0605BA48 mov.w @r13,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0605BA4A mov.w @(16,r4),r0
    c.r[0] -= c.r[2];  // 0605BA4C sub r2,r0
    c.r[2] = 0x0u;  // 0605BA4E mov #0,r2
    m.st16(c.r[3], c.r[0]);  // 0605BA50 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[5]);  // 0605BA52 mov.l @r5,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 0605BA54 mov.w @(24,r4),r0
    c.r[3] += 14;  // 0605BA56 add #14,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0605BA58 cmp/gt r0,r2
    { uint64_t s = (uint64_t)c.r[0] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 0605BA5A addc r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0605BA5C mov.w @r14,r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605BA5E shar r0
    c.r[1] = c.r[0];  // 0605BA60 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0605BA62 mov.w @(20,r4),r0
    c.r[0] -= c.r[1];  // 0605BA64 sub r1,r0
    c.r[0] -= c.r[2];  // 0605BA66 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605BA68 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[5]);  // 0605BA6A mov.l @r5,r3
    c.r[3] += 16;  // 0605BA6C add #16,r3
    goto L_0605BA76;  // 0605BA6E bra 0x0605BA76 ; nop
L_0605BA76:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0605BA76 mov.w @r13,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 16);  // 0605BA78 mov.w @(16,r6),r0
    c.r[0] -= c.r[2];  // 0605BA7A sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605BA7C mov.w r0,@r3
    c.r[2] = 0x0u;  // 0605BA7E mov #0,r2
    c.r[3] = m.ld32(c.r[5]);  // 0605BA80 mov.l @r5,r3
    c.r[3] += 18;  // 0605BA82 add #18,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 0605BA84 mov.w @(24,r6),r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0605BA86 cmp/gt r0,r2
    { uint64_t s = (uint64_t)c.r[0] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 0605BA88 addc r2,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605BA8A shar r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0605BA8C mov.w @r14,r2
    c.r[1] = c.r[0];  // 0605BA8E mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 0605BA90 mov.w @(20,r6),r0
    c.r[0] -= c.r[1];  // 0605BA92 sub r1,r0
    c.r[0] -= c.r[2];  // 0605BA94 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0605BA96 mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 0605BA98 mov.w @r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[9];  // 0605BA9A cmp/ge r9,r3
    if (c.t) { goto L_0605BAAA; }  // 0605BA9C bt 0x0605BAAA
    c.r[3] = m.ld32(c.r[5]);  // 0605BA9E mov.l @r5,r3
    c.r[3] += 32;  // 0605BAA0 add #32,r3
    m.st32(c.r[5], c.r[3]);  // 0605BAA2 mov.l r3,@r5
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 0605BAA4 mov.w @r7,r2
    c.r[2] += 1;  // 0605BAA6 add #1,r2
    m.st16(c.r[7], c.r[2]);  // 0605BAA8 mov.w r2,@r7
L_0605BAAA:
    c.r[8] -= 1;  // 0605BAAA add #-1,r8
    c.r[3] = 0x114u;  // 0605BAAC mov.w 0x0605BB80,r3
    c.t = (int32_t)c.r[8] > 0;  // 0605BAAE cmp/pl r8
    { const bool k = c.t; c.r[6] += c.r[3]; if (k) { poll(); goto L_0605BA0E; } }  // 0605BAB0 bt/s 0x0605BA0E ; add r3,r6
L_0605BAB4:
    c.r[15] += 8;  // 0605BAB4 add #8,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605BAB6 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605BAB8 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605BABA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605BABC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605BABE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605BAC0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605BAC2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s147(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0605B732u: native_0605B732(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
