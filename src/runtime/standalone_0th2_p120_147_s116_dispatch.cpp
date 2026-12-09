/// @file standalone_0th2_p120_147_s116_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 116.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x060294FC.
/// @param c Master SH-2 registers, T flag, PC, PR, and guest-memory accessors.
/// @return Applies the routine guest memory effects and returns through its source PR.
/// @details Source: p_0th2_009.cpp:536. Each operation comment records its guest PC.
/// Polls, branches, delay slots and stack order are retained; helpers own MMIO effects.
inline void native_060294FC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060294FC mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060294FE mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06029500 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06029502 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06029504 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06029506 sts.l pr,@-r15
    c.r[4] = 0x06088D14u;  // 06029508 mov.l 0x06029564,r4
    c.r[12] = 0xD4u;  // 0602950A mov.w 0x06029552,r12
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0602950C mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0602950E tst #16,r0
    { const bool k = c.t; c.r[12] += c.r[14]; if (k) { goto L_0602951A; } }  // 06029510 bt/s 0x0602951A ; add r14,r12
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06029514 mov.b @(7,r14),r0
    c.r[0] &= 0xEFu;  // 06029516 and #239,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 06029518 mov.b r0,@(7,r14)
L_0602951A:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 8);  // 0602951A mov.w @(8,r12),r0
    c.t = c.r[0] == 0x1u;  // 0602951C cmp/eq #1,r0
    if (!c.t) { goto L_0602956E; }  // 0602951E bf 0x0602956E
    c.r[0] = 0x72u;  // 06029520 mov #114,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06029522 mov.w @(r0,r4),r2
    c.r[0] = 0x74u;  // 06029524 mov #116,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06029526 mov.w @(r0,r4),r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06029528 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0602952A shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0602952C shar r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0602952E cmp/ge r3,r2
    if (c.t) { goto L_0602953C; }  // 06029530 bt 0x0602953C
    c.r[5] = 0x1u;  // 06029532 mov #1,r5
    c.pr = 0x06029538u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0602A110u);   // 06029534 bsr 0x0602A110 ; mov r14,r4
    goto L_0602956E;  // 06029538 bra 0x0602956E ; nop
L_0602953C:
    c.r[0] = 0x72u;  // 0602953C mov #114,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0602953E mov.w @(r0,r4),r2
    c.r[0] = 0x74u;  // 06029540 mov #116,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06029542 mov.w @(r0,r4),r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06029544 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06029546 shar r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 06029548 cmp/ge r3,r2
    { const bool k = c.t; c.r[4] = c.r[14]; if (k) { goto L_06029568; } }  // 0602954A bt/s 0x06029568 ; mov r14,r4
    c.r[5] = 0x2u; goto L_0602956A;  // 0602954E bra 0x0602956A ; mov #2,r5
L_06029568:
    c.r[5] = 0x0u;  // 06029568 mov #0,r5
L_0602956A:
    c.pr = 0x0602956Eu; poll(); call(c, c.pr, 0x0602A110u);   // 0602956A bsr 0x0602A110 ; nop
L_0602956E:
    c.r[11] = 0x0u;  // 0602956E mov #0,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 8);  // 06029570 mov.w @(8,r12),r0
    c.t = c.r[0] == 0x2u;  // 06029572 cmp/eq #2,r0
    { const bool k = !c.t; c.r[13] = 0x1u; if (k) { goto L_06029662; } }  // 06029574 bf/s 0x06029662 ; mov #1,r13
    c.r[0] = 0x61u;  // 06029578 mov #97,r0
    c.r[3] = 0x4u;  // 0602957A mov #4,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602957C mov.b @(r0,r14),r2
    c.r[2] = c.r[2] & 0xFFu;  // 0602957E extu.b r2,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 06029580 cmp/ge r3,r2
    if (c.t) { goto L_06029662; }  // 06029582 bt 0x06029662
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 10);  // 06029584 mov.w @(10,r12),r0
    c.t = c.r[0] == 0x3u;  // 06029586 cmp/eq #3,r0
    if (c.t) { goto L_06029662; }  // 06029588 bt 0x06029662
    c.r[7] = 0x4u;  // 0602958A mov #4,r7
    c.r[0] = 0x61u;  // 0602958C mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602958E mov.b @(r0,r14),r3
    c.r[3] = c.r[3] & 0xFFu;  // 06029590 extu.b r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[7];  // 06029592 cmp/ge r7,r3
    if (c.t) { goto L_06029662; }  // 06029594 bt 0x06029662
    c.r[6] = c.r[11];  // 06029596 mov r11,r6
    c.r[4] = 0x06089278u;  // 06029598 mov.l 0x060295A0,r4
    c.r[5] = 0x2Bu; goto L_0602962C;  // 0602959A bra 0x0602962C ; mov #43,r5
L_060295A4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060295A4 mov.w @r4,r0
    c.t = c.r[0] == 0x53u;  // 060295A6 cmp/eq #83,r0
    if (!c.t) { goto L_060295C0; }  // 060295A8 bf 0x060295C0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 060295AA mov.b @(4,r4),r0
    c.r[3] = c.r[0];  // 060295AC mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 4);  // 060295AE mov.b @(4,r14),r0
    c.t = c.r[3] == c.r[0];  // 060295B0 cmp/eq r0,r3
    if (!c.t) { goto L_060295C0; }  // 060295B2 bf 0x060295C0
    c.r[1] = 0xD4u;  // 060295B4 mov.w 0x06029678,r1
    c.r[1] += c.r[4];  // 060295B6 add r4,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[1] + 8);  // 060295B8 mov.w @(8,r1),r0
    c.t = c.r[0] == 0x1u;  // 060295BA cmp/eq #1,r0
    if (!c.t) { goto L_060295C0; }  // 060295BC bf 0x060295C0
    c.r[6] = c.r[13];  // 060295BE mov r13,r6
L_060295C0:
    c.r[2] = 0x114u;  // 060295C0 mov.w 0x0602967A,r2
    c.r[4] += c.r[2];  // 060295C2 add r2,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060295C4 mov.w @r4,r0
    c.t = c.r[0] == 0x53u;  // 060295C6 cmp/eq #83,r0
    { const bool k = !c.t; c.r[5] -= 1; if (k) { goto L_060295E2; } }  // 060295C8 bf/s 0x060295E2 ; add #-1,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 060295CC mov.b @(4,r4),r0
    c.r[3] = c.r[0];  // 060295CE mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 4);  // 060295D0 mov.b @(4,r14),r0
    c.t = c.r[3] == c.r[0];  // 060295D2 cmp/eq r0,r3
    if (!c.t) { goto L_060295E2; }  // 060295D4 bf 0x060295E2
    c.r[1] = 0xD4u;  // 060295D6 mov.w 0x06029678,r1
    c.r[1] += c.r[4];  // 060295D8 add r4,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[1] + 8);  // 060295DA mov.w @(8,r1),r0
    c.t = c.r[0] == 0x1u;  // 060295DC cmp/eq #1,r0
    if (!c.t) { goto L_060295E2; }  // 060295DE bf 0x060295E2
    c.r[6] = c.r[13];  // 060295E0 mov r13,r6
L_060295E2:
    c.r[2] = 0x114u;  // 060295E2 mov.w 0x0602967A,r2
    c.r[4] += c.r[2];  // 060295E4 add r2,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060295E6 mov.w @r4,r0
    c.t = c.r[0] == 0x53u;  // 060295E8 cmp/eq #83,r0
    { const bool k = !c.t; c.r[5] -= 1; if (k) { goto L_06029604; } }  // 060295EA bf/s 0x06029604 ; add #-1,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 060295EE mov.b @(4,r4),r0
    c.r[3] = c.r[0];  // 060295F0 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 4);  // 060295F2 mov.b @(4,r14),r0
    c.t = c.r[3] == c.r[0];  // 060295F4 cmp/eq r0,r3
    if (!c.t) { goto L_06029604; }  // 060295F6 bf 0x06029604
    c.r[1] = 0xD4u;  // 060295F8 mov.w 0x06029678,r1
    c.r[1] += c.r[4];  // 060295FA add r4,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[1] + 8);  // 060295FC mov.w @(8,r1),r0
    c.t = c.r[0] == 0x1u;  // 060295FE cmp/eq #1,r0
    if (!c.t) { goto L_06029604; }  // 06029600 bf 0x06029604
    c.r[6] = c.r[13];  // 06029602 mov r13,r6
L_06029604:
    c.r[2] = 0x114u;  // 06029604 mov.w 0x0602967A,r2
    c.r[4] += c.r[2];  // 06029606 add r2,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06029608 mov.w @r4,r0
    c.t = c.r[0] == 0x53u;  // 0602960A cmp/eq #83,r0
    { const bool k = !c.t; c.r[5] -= 1; if (k) { goto L_06029626; } }  // 0602960C bf/s 0x06029626 ; add #-1,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 06029610 mov.b @(4,r4),r0
    c.r[3] = c.r[0];  // 06029612 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 4);  // 06029614 mov.b @(4,r14),r0
    c.t = c.r[3] == c.r[0];  // 06029616 cmp/eq r0,r3
    if (!c.t) { goto L_06029626; }  // 06029618 bf 0x06029626
    c.r[1] = 0xD4u;  // 0602961A mov.w 0x06029678,r1
    c.r[1] += c.r[4];  // 0602961C add r4,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[1] + 8);  // 0602961E mov.w @(8,r1),r0
    c.t = c.r[0] == 0x1u;  // 06029620 cmp/eq #1,r0
    if (!c.t) { goto L_06029626; }  // 06029622 bf 0x06029626
    c.r[6] = c.r[13];  // 06029624 mov r13,r6
L_06029626:
    c.r[5] -= 1;  // 06029626 add #-1,r5
    c.r[2] = 0x114u;  // 06029628 mov.w 0x0602967A,r2
    c.r[4] += c.r[2];  // 0602962A add r2,r4
L_0602962C:
    c.t = (int32_t)c.r[5] > (int32_t)c.r[7];  // 0602962C cmp/gt r7,r5
    if (c.t) { poll(); goto L_060295A4; }  // 0602962E bt 0x060295A4
    c.t = (int32_t)c.r[5] > 0;  // 06029630 cmp/pl r5
    if (!c.t) { goto L_0602965A; }  // 06029632 bf 0x0602965A
L_06029634:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06029634 mov.w @r4,r0
    c.t = c.r[0] == 0x53u;  // 06029636 cmp/eq #83,r0
    if (!c.t) { goto L_06029650; }  // 06029638 bf 0x06029650
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 0602963A mov.b @(4,r4),r0
    c.r[3] = c.r[0];  // 0602963C mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 4);  // 0602963E mov.b @(4,r14),r0
    c.t = c.r[3] == c.r[0];  // 06029640 cmp/eq r0,r3
    if (!c.t) { goto L_06029650; }  // 06029642 bf 0x06029650
    c.r[7] = 0xD4u;  // 06029644 mov.w 0x06029678,r7
    c.r[7] += c.r[4];  // 06029646 add r4,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 8);  // 06029648 mov.w @(8,r7),r0
    c.t = c.r[0] == 0x1u;  // 0602964A cmp/eq #1,r0
    if (!c.t) { goto L_06029650; }  // 0602964C bf 0x06029650
    c.r[6] = c.r[13];  // 0602964E mov r13,r6
L_06029650:
    c.r[2] = 0x114u;  // 06029650 mov.w 0x0602967A,r2
    c.r[5] -= 1;  // 06029652 add #-1,r5
    c.t = (int32_t)c.r[5] > 0;  // 06029654 cmp/pl r5
    { const bool k = c.t; c.r[4] += c.r[2]; if (k) { poll(); goto L_06029634; } }  // 06029656 bt/s 0x06029634 ; add r2,r4
L_0602965A:
    c.t = (c.r[6] & c.r[6]) == 0;  // 0602965A tst r6,r6
    if (!c.t) { goto L_06029662; }  // 0602965C bf 0x06029662
    c.r[0] = 0x3u;  // 0602965E mov #3,r0
    m.st16(c.r[12] + 10, c.r[0]);  // 06029660 mov.w r0,@(10,r12)
L_06029662:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 10);  // 06029662 mov.w @(10,r12),r0
    c.t = c.r[0] == 0x0u;  // 06029664 cmp/eq #0,r0
    if (c.t) { goto L_0602967C; }  // 06029666 bt 0x0602967C
    c.t = c.r[0] == 0x1u;  // 06029668 cmp/eq #1,r0
    if (c.t) { goto L_0602967C; }  // 0602966A bt 0x0602967C
    c.t = c.r[0] == 0x2u;  // 0602966C cmp/eq #2,r0
    if (c.t) { goto L_060296AC; }  // 0602966E bt 0x060296AC
    c.t = c.r[0] == 0x3u;  // 06029670 cmp/eq #3,r0
    if (c.t) { goto L_060296CC; }  // 06029672 bt 0x060296CC
    goto L_060296E4;  // 06029674 bra 0x060296E4 ; nop
L_0602967C:
    c.pr = 0x06029680u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06029FB8u);   // 0602967C bsr 0x06029FB8 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029680 tst r0,r0
    if (!c.t) { goto L_06029720; }  // 06029682 bf 0x06029720
    c.pr = 0x06029688u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06029D18u);   // 06029684 bsr 0x06029D18 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029688 tst r0,r0
    if (!c.t) { goto L_06029720; }  // 0602968A bf 0x06029720
    c.pr = 0x06029690u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06029C3Cu);   // 0602968C bsr 0x06029C3C ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029690 tst r0,r0
    if (!c.t) { goto L_06029720; }  // 06029692 bf 0x06029720
    c.pr = 0x06029698u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06029DE4u);   // 06029694 bsr 0x06029DE4 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029698 tst r0,r0
    if (!c.t) { goto L_06029720; }  // 0602969A bf 0x06029720
    c.r[0] = c.r[11];  // 0602969C mov r11,r0
    m.st16(c.r[12] + 12, c.r[0]);  // 0602969E mov.w r0,@(12,r12)
    c.pr = 0x060296A4u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06029800u);   // 060296A0 bsr 0x06029800 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060296A4 tst r0,r0
    if (!c.t) { goto L_06029720; }  // 060296A6 bf 0x06029720
    goto L_060296E4;  // 060296A8 bra 0x060296E4 ; nop
L_060296AC:
    c.pr = 0x060296B0u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06029D18u);   // 060296AC bsr 0x06029D18 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060296B0 tst r0,r0
    if (!c.t) { goto L_06029720; }  // 060296B2 bf 0x06029720
    c.pr = 0x060296B8u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06029C3Cu);   // 060296B4 bsr 0x06029C3C ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060296B8 tst r0,r0
    if (!c.t) { goto L_06029720; }  // 060296BA bf 0x06029720
    c.r[0] = c.r[11];  // 060296BC mov r11,r0
    m.st16(c.r[12] + 12, c.r[0]);  // 060296BE mov.w r0,@(12,r12)
    c.pr = 0x060296C4u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06029800u);   // 060296C0 bsr 0x06029800 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060296C4 tst r0,r0
    if (!c.t) { goto L_06029720; }  // 060296C6 bf 0x06029720
    goto L_060296E4;  // 060296C8 bra 0x060296E4 ; nop
L_060296CC:
    c.pr = 0x060296D0u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0602973Cu);   // 060296CC bsr 0x0602973C ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060296D0 tst r0,r0
    if (!c.t) { goto L_06029720; }  // 060296D2 bf 0x06029720
    c.r[5] = 0x4B0u;  // 060296D4 mov.w 0x0602972C,r5
    c.r[4] = c.r[14];  // 060296D6 mov r14,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060296D8 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060296DA mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060296DC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060296DE mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_0602988E;  // 060296E0 bra 0x0602988E ; mov.l @r15+,r14
L_060296E4:
    c.r[2] = 0x06009F44u;  // 060296E4 mov.l 0x06029730,r2
    { const uint32_t x = c.r[2]; c.pr = 0x060296EAu; poll(); if (x == 0x06009F44u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060296E6 jsr @r2 ; nop
    c.r[4] = c.r[0];  // 060296EA mov r0,r4
    c.t = (int32_t)c.r[4] >= 0;  // 060296EC cmp/pz r4
    if (c.t) { goto L_06029710; }  // 060296EE bt 0x06029710
    c.r[5] = 0x00018000u;  // 060296F0 mov.l 0x06029734,r5
    c.r[2] = 0x3u;  // 060296F2 mov #3,r2
    c.r[3] = 0x0601980Eu;  // 060296F4 mov.l 0x06029738,r3
    c.r[0] = 0x5Cu;  // 060296F6 mov #92,r0
    c.r[4] &= c.r[2];  // 060296F8 and r2,r4
    m.st8(c.r[0] + c.r[14], c.r[4]);  // 060296FA mov.b r4,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x06029700u; c.r[4] = c.r[14]; poll(); if (x == 0x0601980Eu) call(c, c.pr, x); else call(c, c.pr, x); }  // 060296FC jsr @r3 ; mov r14,r4
    c.r[3] = 0xB4u;  // 06029700 mov.w 0x0602972E,r3
    c.r[0] = 0x7Eu;  // 06029702 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 06029704 mov.w r13,@(r0,r14)
    c.r[0] += 2;  // 06029706 add #2,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06029708 mov.w r3,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602970A mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[13]); goto L_06029720;  // 0602970C bra 0x06029720 ; mov.w r13,@(r0,r14)
L_06029710:
    c.r[5] = 0xB4u;  // 06029710 mov.w 0x0602972E,r5
    c.r[4] = c.r[14];  // 06029712 mov r14,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06029714 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029716 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029718 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602971A mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_0602988E;  // 0602971C bra 0x0602988E ; mov.l @r15+,r14
L_06029720:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06029720 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029722 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029724 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029726 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06029728 rts ; mov.l @r15+,r14
L_0602988E:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602988E mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06029890 sts.l pr,@-r15
    c.r[15] -= 4;  // 06029892 add #-4,r15
    c.r[3] = 0x06009F44u;  // 06029894 mov.l 0x06029974,r3
    m.st16(c.r[15], c.r[5]);  // 06029896 mov.w r5,@r15
    { const uint32_t x = c.r[3]; c.pr = 0x0602989Cu; c.r[14] = c.r[4]; poll(); if (x == 0x06009F44u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06029898 jsr @r3 ; mov r4,r14
    c.r[0] &= 0x3u;  // 0602989C and #3,r0
    c.t = c.r[0] == 0x0u;  // 0602989E cmp/eq #0,r0
    if (c.t) { goto L_060298B2; }  // 060298A0 bt 0x060298B2
    c.t = c.r[0] == 0x1u;  // 060298A2 cmp/eq #1,r0
    if (c.t) { goto L_060298B2; }  // 060298A4 bt 0x060298B2
    c.t = c.r[0] == 0x2u;  // 060298A6 cmp/eq #2,r0
    if (c.t) { goto L_060298B6; }  // 060298A8 bt 0x060298B6
    c.t = c.r[0] == 0x3u;  // 060298AA cmp/eq #3,r0
    if (c.t) { goto L_060298BE; }  // 060298AC bt 0x060298BE
    goto L_060298C4;  // 060298AE bra 0x060298C4 ; nop
L_060298B2:
    c.r[2] = 0x0u; goto L_060298C0;  // 060298B2 bra 0x060298C0 ; mov #0,r2
L_060298B6:
    c.r[1] = 0x18u;  // 060298B6 mov #24,r1
    c.r[0] = 0x4Cu;  // 060298B8 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[1]); goto L_060298C4;  // 060298BA bra 0x060298C4 ; mov.w r1,@(r0,r14)
L_060298BE:
    c.r[2] = 0x19u;  // 060298BE mov #25,r2
L_060298C0:
    c.r[0] = 0x4Cu;  // 060298C0 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 060298C2 mov.w r2,@(r0,r14)
L_060298C4:
    c.r[1] = 0x0u;  // 060298C4 mov #0,r1
    c.r[0] = 0x7Eu;  // 060298C6 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 060298C8 mov.w r1,@(r0,r14)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 060298CA mov.w @r15,r3
    c.r[0] = 0x80u;  // 060298CC mov.w 0x06029970,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 060298CE mov.w r3,@(r0,r14)
    c.r[15] += 4;  // 060298D0 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060298D2 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060298D4 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s116(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060294FCu: native_060294FC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
