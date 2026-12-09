/// @file standalone_0th2_p120_147_s92_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 92.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Translate guest entry `0x0607B4D6`.
/// @details Update the supplied guest data buffers using the source dimensions and table pointers in the SH-2 registers. Memory effects follow the original routine; status is returned in r0.
inline void native_0607B4D6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607B4D6 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607B4D8 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607B4DA mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607B4DC mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0607B4DE mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0607B4E0 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0607B4E2 mov.l r8,@-r15
    c.r[15] -= 4;  // 0607B4E4 add #-4,r15
    c.r[3] = m.ld32(c.r[4] + 20);  // 0607B4E6 mov.l @(20,r4),r3
    c.t = (int32_t)c.r[3] > 0;  // 0607B4E8 cmp/pl r3
    { const bool k = c.t; c.r[13] = 0x0u; if (k) { goto L_0607B53C; } }  // 0607B4EA bt/s 0x0607B53C ; mov #0,r13
    c.r[1] = m.ld32(c.r[4] + 8);  // 0607B4EE mov.l @(8,r4),r1
    c.r[3] = m.ld32(c.r[4] + 12);  // 0607B4F0 mov.l @(12,r4),r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0607B4F2 mov.b @r3,r2
    m.st8(c.r[1], c.r[2]);  // 0607B4F4 mov.b r2,@r1
    c.r[3] = m.ld32(c.r[4] + 8);  // 0607B4F6 mov.l @(8,r4),r3
    c.r[0] = m.ld32(c.r[4] + 12);  // 0607B4F8 mov.l @(12,r4),r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + 1);  // 0607B4FA mov.b @(1,r0),r0
    m.st8(c.r[3] + 1, c.r[0]);  // 0607B4FC mov.b r0,@(1,r3)
    goto L_0607B542;  // 0607B4FE bra 0x0607B542 ; nop
L_0607B53C:
    c.r[2] = m.ld32(c.r[4] + 20);  // 0607B53C mov.l @(20,r4),r2
    c.r[2] -= 1;  // 0607B53E add #-1,r2
    m.st32(c.r[4] + 20, c.r[2]);  // 0607B540 mov.l r2,@(20,r4)
L_0607B542:
    c.r[3] = m.ld32(c.r[4] + 8);  // 0607B542 mov.l @(8,r4),r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3] + 1);  // 0607B544 mov.b @(1,r3),r0
    c.r[0] = c.r[0] & 0xFFu;  // 0607B546 extu.b r0,r0
    c.r[3] = m.ld32(c.r[4] + 16);  // 0607B548 mov.l @(16,r4),r3
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 0607B54A cmp/gt r3,r0
    if (c.t) { goto L_0607B56C; }  // 0607B54C bt 0x0607B56C
    c.r[10] = c.r[13];  // 0607B54E mov r13,r10
    c.r[5] = m.ld32(c.r[4] + 12);  // 0607B550 mov.l @(12,r4),r5
    c.r[12] = c.r[13];  // 0607B552 mov r13,r12
    c.r[7] = m.ld32(c.r[4] + 8);  // 0607B554 mov.l @(8,r4),r7
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);  // 0607B556 mov.b @(1,r5),r0
    c.r[3] = m.ld32(c.r[4] + 16);  // 0607B558 mov.l @(16,r4),r3
    c.r[5] = c.r[0] & 0xFFu;  // 0607B55A extu.b r0,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[7] + 1);  // 0607B55C mov.b @(1,r7),r0
    c.r[14] = c.r[5];  // 0607B55E mov r5,r14
    c.r[9] = c.r[5];  // 0607B560 mov r5,r9
    c.r[7] = c.r[0] & 0xFFu;  // 0607B562 extu.b r0,r7
    c.r[6] = c.r[7];  // 0607B564 mov r7,r6
    c.r[3] -= c.r[7];  // 0607B566 sub r7,r3
    m.st32(c.r[4] + 16, c.r[3]); goto L_0607B5D4;  // 0607B568 bra 0x0607B5D4 ; mov.l r3,@(16,r4)
L_0607B56C:
    c.r[3] = m.ld32(c.r[4] + 8);  // 0607B56C mov.l @(8,r4),r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3] + 1);  // 0607B56E mov.b @(1,r3),r0
    c.r[3] = m.ld32(c.r[4] + 12);  // 0607B570 mov.l @(12,r4),r3
    c.r[2] = c.r[0];  // 0607B572 mov r0,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3] + 1);  // 0607B574 mov.b @(1,r3),r0
    c.t = c.r[2] > c.r[0];  // 0607B576 cmp/hi r0,r2
    { const bool k = c.t; c.r[6] = m.ld32(c.r[4] + 16); if (k) { goto L_0607B598; } }  // 0607B578 bt/s 0x0607B598 ; mov.l @(16,r4),r6
    c.r[5] = m.ld32(c.r[4] + 8);  // 0607B57C mov.l @(8,r4),r5
    c.r[12] = c.r[13];  // 0607B57E mov r13,r12
    c.r[9] = m.ld32(c.r[4] + 12);  // 0607B580 mov.l @(12,r4),r9
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);  // 0607B582 mov.b @(1,r5),r0
    c.r[7] = m.ld32(c.r[4] + 16);  // 0607B584 mov.l @(16,r4),r7
    c.r[5] = c.r[0] & 0xFFu;  // 0607B586 extu.b r0,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[9] + 1);  // 0607B588 mov.b @(1,r9),r0
    c.r[10] = c.r[5];  // 0607B58A mov r5,r10
    c.r[10] -= c.r[7];  // 0607B58C sub r7,r10
    c.r[14] = c.r[7];  // 0607B58E mov r7,r14
    c.r[0] = c.r[0] & 0xFFu;  // 0607B590 extu.b r0,r0
    c.r[9] = c.r[0];  // 0607B592 mov r0,r9
    c.r[9] -= c.r[5]; goto L_0607B5D2;  // 0607B594 bra 0x0607B5D2 ; sub r5,r9
L_0607B598:
    c.r[2] = m.ld32(c.r[4] + 12);  // 0607B598 mov.l @(12,r4),r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2] + 1);  // 0607B59A mov.b @(1,r2),r0
    c.r[3] = m.ld32(c.r[4] + 16);  // 0607B59C mov.l @(16,r4),r3
    c.r[0] = c.r[0] & 0xFFu;  // 0607B59E extu.b r0,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 0607B5A0 cmp/gt r3,r0
    { const bool k = c.t; c.r[9] = c.r[13]; if (k) { goto L_0607B5BA; } }  // 0607B5A2 bt/s 0x0607B5BA ; mov r13,r9
    c.r[10] = c.r[13];  // 0607B5A6 mov r13,r10
    c.r[12] = m.ld32(c.r[4] + 8);  // 0607B5A8 mov.l @(8,r4),r12
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 1);  // 0607B5AA mov.b @(1,r12),r0
    c.r[3] = m.ld32(c.r[4] + 16);  // 0607B5AC mov.l @(16,r4),r3
    c.r[12] = c.r[0] & 0xFFu;  // 0607B5AE extu.b r0,r12
    c.r[14] = m.ld32(c.r[4] + 12);  // 0607B5B0 mov.l @(12,r4),r14
    c.r[12] -= c.r[3];  // 0607B5B2 sub r3,r12
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 1);  // 0607B5B4 mov.b @(1,r14),r0
    c.r[14] = c.r[0] & 0xFFu; goto L_0607B5D2;  // 0607B5B6 bra 0x0607B5D2 ; extu.b r0,r14
L_0607B5BA:
    c.r[7] = m.ld32(c.r[4] + 12);  // 0607B5BA mov.l @(12,r4),r7
    c.r[5] = m.ld32(c.r[4] + 16);  // 0607B5BC mov.l @(16,r4),r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[7] + 1);  // 0607B5BE mov.b @(1,r7),r0
    c.r[12] = m.ld32(c.r[4] + 8);  // 0607B5C0 mov.l @(8,r4),r12
    c.r[14] = c.r[5];  // 0607B5C2 mov r5,r14
    c.r[7] = c.r[0] & 0xFFu;  // 0607B5C4 extu.b r0,r7
    c.r[10] = c.r[7];  // 0607B5C6 mov r7,r10
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 1);  // 0607B5C8 mov.b @(1,r12),r0
    c.r[10] -= c.r[5];  // 0607B5CA sub r5,r10
    c.r[0] = c.r[0] & 0xFFu;  // 0607B5CC extu.b r0,r0
    c.r[12] = c.r[0];  // 0607B5CE mov r0,r12
    c.r[12] -= c.r[7];  // 0607B5D0 sub r7,r12
L_0607B5D2:
    m.st32(c.r[4] + 16, c.r[13]);  // 0607B5D2 mov.l r13,@(16,r4)
L_0607B5D4:
    c.r[8] = 0x06088566u;  // 0607B5D4 mov.l 0x0607B65C,r8
    c.r[7] = 0x06088570u;  // 0607B5D6 mov.l 0x0607B660,r7
    c.r[5] = 0x06088568u;  // 0607B5D8 mov.l 0x0607B664,r5
    goto L_0607B66E;  // 0607B5DA bra 0x0607B66E ; nop
L_0607B5DE:
    c.r[11] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 0607B5DE mov.b @r5,r11
    c.r[2] = m.ld32(c.r[4]);  // 0607B5E0 mov.l @r4,r2
    c.r[11] = c.r[11] & 0xFFu;  // 0607B5E2 extu.b r11,r11
    c.r[11] += 2;  // 0607B5E4 add #2,r11
    c.macl = c.r[11] * c.r[6];  // 0607B5E6 mul.l r6,r11
    c.r[3] = c.macl;  // 0607B5E8 sts macl,r3
    c.r[3] += c.r[2];  // 0607B5EA add r2,r3
    c.macl = c.r[11] * c.r[14];  // 0607B5EC mul.l r14,r11
    c.r[2] = m.ld32(c.r[4] + 4);  // 0607B5EE mov.l @(4,r4),r2
    c.r[1] = c.macl;  // 0607B5F0 sts macl,r1
    c.r[1] += c.r[2];  // 0607B5F2 add r2,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]);  // 0607B5F4 mov.b @r1,r0
    m.st8(c.r[3], c.r[0]);  // 0607B5F6 mov.b r0,@r3
    c.r[11] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 0607B5F8 mov.b @r5,r11
    c.r[11] = c.r[11] & 0xFFu;  // 0607B5FA extu.b r11,r11
    c.r[2] = m.ld32(c.r[4]);  // 0607B5FC mov.l @r4,r2
    c.r[11] += 2;  // 0607B5FE add #2,r11
    c.macl = c.r[11] * c.r[6];  // 0607B600 mul.l r6,r11
    c.r[3] = c.macl;  // 0607B602 sts macl,r3
    c.macl = c.r[11] * c.r[14];  // 0607B604 mul.l r14,r11
    c.r[3] += c.r[2];  // 0607B606 add r2,r3
    c.r[2] = m.ld32(c.r[4] + 4);  // 0607B608 mov.l @(4,r4),r2
    c.r[0] = c.macl;  // 0607B60A sts macl,r0
    c.r[0] += c.r[2];  // 0607B60C add r2,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + 1);  // 0607B60E mov.b @(1,r0),r0
    m.st8(c.r[3] + 1, c.r[0]);  // 0607B610 mov.b r0,@(1,r3)
    c.r[11] = c.r[13]; goto L_0607B642;  // 0607B612 bra 0x0607B642 ; mov r13,r11
L_0607B616:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 0607B616 mov.b @r5,r2
    c.r[2] = c.r[2] & 0xFFu;  // 0607B618 extu.b r2,r2
    c.r[2] += 2;  // 0607B61A add #2,r2
    m.st32(c.r[15], c.r[2]);  // 0607B61C mov.l r2,@r15
    c.macl = c.r[2] * c.r[6];  // 0607B61E mul.l r6,r2
    c.r[1] = m.ld32(c.r[4]);  // 0607B620 mov.l @r4,r1
    c.r[2] = c.macl;  // 0607B622 sts macl,r2
    c.r[0] = m.ld32(c.r[4] + 4);  // 0607B624 mov.l @(4,r4),r0
    c.r[2] += c.r[11];  // 0607B626 add r11,r2
    c.r[3] = c.r[2];  // 0607B628 mov r2,r3
    c.r[3] += 2;  // 0607B62A add #2,r3
    c.r[2] = m.ld32(c.r[15]);  // 0607B62C mov.l @r15,r2
    c.r[1] += c.r[3];  // 0607B62E add r3,r1
    c.macl = c.r[2] * c.r[14];  // 0607B630 mul.l r14,r2
    c.r[2] = c.macl;  // 0607B632 sts macl,r2
    c.r[2] += c.r[11];  // 0607B634 add r11,r2
    c.r[3] = c.r[2];  // 0607B636 mov r2,r3
    c.r[3] += 2;  // 0607B638 add #2,r3
    c.r[0] += c.r[3];  // 0607B63A add r3,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 0607B63C mov.b @r0,r2
    c.r[11] += 1;  // 0607B63E add #1,r11
    m.st8(c.r[1], c.r[2]);  // 0607B640 mov.b r2,@r1
L_0607B642:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 0607B642 mov.b @r5,r3
    c.r[3] = c.r[3] & 0xFFu;  // 0607B644 extu.b r3,r3
    c.t = (int32_t)c.r[11] >= (int32_t)c.r[3];  // 0607B646 cmp/ge r3,r11
    if (!c.t) { poll(); goto L_0607B616; }  // 0607B648 bf 0x0607B616
    c.r[3] = m.ld32(c.r[7]);  // 0607B64A mov.l @r7,r3
    c.r[3] += 1;  // 0607B64C add #1,r3
    m.st32(c.r[7], c.r[3]);  // 0607B64E mov.l r3,@r7
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[8]);  // 0607B650 mov.w @r8,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607B652 extu.w r2,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0607B654 cmp/ge r2,r3
    if (!c.t) { goto L_0607B668; }  // 0607B656 bf 0x0607B668
    c.r[0] = 0x0u; goto L_0607B6F2;  // 0607B658 bra 0x0607B6F2 ; mov #0,r0
L_0607B668:
    c.r[14] += 1;  // 0607B668 add #1,r14
    c.r[6] += 1;  // 0607B66A add #1,r6
    c.r[10] -= 1;  // 0607B66C add #-1,r10
L_0607B66E:
    c.t = (int32_t)c.r[10] > 0;  // 0607B66E cmp/pl r10
    if (c.t) { poll(); goto L_0607B5DE; }  // 0607B670 bt 0x0607B5DE
    c.t = (int32_t)c.r[12] > 0;  // 0607B672 cmp/pl r12
    c.r[13] = 0xF0u;  // 0607B674 mov.w 0x0607B704,r13
    { const bool k = !c.t; c.r[14] = 0xFu; if (k) { goto L_0607B6B6; } }  // 0607B676 bf/s 0x0607B6B6 ; mov #15,r14
L_0607B67A:
    c.r[0] = c.r[14];  // 0607B67A mov r14,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 0607B67C mov.b @r5,r3
    c.r[3] = c.r[3] & 0xFFu;  // 0607B67E extu.b r3,r3
    c.r[2] = m.ld32(c.r[4]);  // 0607B680 mov.l @r4,r2
    c.r[3] += 2;  // 0607B682 add #2,r3
    c.macl = c.r[3] * c.r[6];  // 0607B684 mul.l r6,r3
    c.r[3] = c.macl;  // 0607B686 sts macl,r3
    c.r[3] += c.r[2];  // 0607B688 add r2,r3
    m.st8(c.r[3], c.r[13]);  // 0607B68A mov.b r13,@r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 0607B68C mov.b @r5,r3
    c.r[3] = c.r[3] & 0xFFu;  // 0607B68E extu.b r3,r3
    c.r[2] = m.ld32(c.r[4]);  // 0607B690 mov.l @r4,r2
    c.r[3] += 2;  // 0607B692 add #2,r3
    c.macl = c.r[3] * c.r[6];  // 0607B694 mul.l r6,r3
    c.r[3] = c.macl;  // 0607B696 sts macl,r3
    c.r[3] += c.r[2];  // 0607B698 add r2,r3
    m.st8(c.r[3] + 1, c.r[0]);  // 0607B69A mov.b r0,@(1,r3)
    c.r[3] = m.ld32(c.r[7]);  // 0607B69C mov.l @r7,r3
    c.r[3] += 1;  // 0607B69E add #1,r3
    m.st32(c.r[7], c.r[3]);  // 0607B6A0 mov.l r3,@r7
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[8]);  // 0607B6A2 mov.w @r8,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607B6A4 extu.w r2,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0607B6A6 cmp/ge r2,r3
    if (!c.t) { goto L_0607B6AE; }  // 0607B6A8 bf 0x0607B6AE
    c.r[0] = 0x0u; goto L_0607B6F2;  // 0607B6AA bra 0x0607B6F2 ; mov #0,r0
L_0607B6AE:
    c.r[12] -= 1;  // 0607B6AE add #-1,r12
    c.t = (int32_t)c.r[12] > 0;  // 0607B6B0 cmp/pl r12
    { const bool k = c.t; c.r[6] += 1; if (k) { poll(); goto L_0607B67A; } }  // 0607B6B2 bt/s 0x0607B67A ; add #1,r6
L_0607B6B6:
    c.t = (int32_t)c.r[9] > 0;  // 0607B6B6 cmp/pl r9
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 0607B6B8 mov.b @r5,r3
    c.r[3] = c.r[3] & 0xFFu;  // 0607B6BA extu.b r3,r3
    c.r[2] = m.ld32(c.r[4] + 8);  // 0607B6BC mov.l @(8,r4),r2
    c.r[3] += 2;  // 0607B6BE add #2,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2] + 1);  // 0607B6C0 mov.b @(1,r2),r0
    c.r[0] = c.r[0] & 0xFFu;  // 0607B6C2 extu.b r0,r0
    c.macl = c.r[3] * c.r[0];  // 0607B6C4 mul.l r0,r3
    c.r[2] = m.ld32(c.r[4]);  // 0607B6C6 mov.l @r4,r2
    c.r[3] = c.macl;  // 0607B6C8 sts macl,r3
    c.r[2] += c.r[3];  // 0607B6CA add r3,r2
    m.st32(c.r[4], c.r[2]);  // 0607B6CC mov.l r2,@r4
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 0607B6CE mov.b @r5,r3
    c.r[2] = m.ld32(c.r[4] + 12);  // 0607B6D0 mov.l @(12,r4),r2
    c.r[3] = c.r[3] & 0xFFu;  // 0607B6D2 extu.b r3,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2] + 1);  // 0607B6D4 mov.b @(1,r2),r0
    c.r[3] += 2;  // 0607B6D6 add #2,r3
    c.r[2] = m.ld32(c.r[4] + 4);  // 0607B6D8 mov.l @(4,r4),r2
    c.r[0] = c.r[0] & 0xFFu;  // 0607B6DA extu.b r0,r0
    c.macl = c.r[3] * c.r[0];  // 0607B6DC mul.l r0,r3
    c.r[0] = 0x1u;  // 0607B6DE mov #1,r0
    c.r[3] = c.macl;  // 0607B6E0 sts macl,r3
    c.r[2] += c.r[3];  // 0607B6E2 add r3,r2
    m.st32(c.r[4] + 4, c.r[2]);  // 0607B6E4 mov.l r2,@(4,r4)
    c.r[3] = m.ld32(c.r[4] + 8);  // 0607B6E6 mov.l @(8,r4),r3
    c.r[3] += 2;  // 0607B6E8 add #2,r3
    m.st32(c.r[4] + 8, c.r[3]);  // 0607B6EA mov.l r3,@(8,r4)
    c.r[2] = m.ld32(c.r[4] + 12);  // 0607B6EC mov.l @(12,r4),r2
    c.r[2] += 2;  // 0607B6EE add #2,r2
    m.st32(c.r[4] + 12, c.r[2]);  // 0607B6F0 mov.l r2,@(12,r4)
L_0607B6F2:
    c.r[15] += 4;  // 0607B6F2 add #4,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607B6F4 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607B6F6 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607B6F8 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607B6FA mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607B6FC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607B6FE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607B700 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s92(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607B4D6u: native_0607B4D6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
