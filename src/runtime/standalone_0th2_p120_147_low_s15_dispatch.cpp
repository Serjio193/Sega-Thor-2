/// @file standalone_0th2_p120_147_low_s15_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 15.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact guest body beginning at PC 0x002E85D0.
/// @param c Master SH-2 state with Saturn guest memory and scheduler poll budget.
/// @return Applies source register/memory effects and preserves the original return or runtime fallback.
/// @details Canonical source: patched NTSC p_th2_low_001.cpp.
inline void native_002E85D0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E85D0 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E85D2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E85D4 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 002E85D6 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 002E85D8 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 002E85DA mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 002E85DC mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E85DE sts.l pr,@-r15
    c.r[3] = 0x0600442Eu;  // 002E85E0 mov.l 0x002E8668,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E85E6u; poll(); call(c, c.pr, x); }  // 002E85E2 jsr @r3 ; nop
    c.r[13] = 0x0u;  // 002E85E6 mov #0,r13
    c.r[14] = 0x80u;  // 002E85E8 mov.w 0x002E8664,r14
    c.r[8] = 0x1F4u;  // 002E85EA mov.w 0x002E865C,r8
    c.r[5] = 0x0608C0D4u;  // 002E85EC mov.l 0x002E866C,r5
    c.r[9] = c.r[8];  // 002E85EE mov r8,r9
    c.r[10] = 0x108u;  // 002E85F0 mov.w 0x002E865E,r10
    c.r[9] += 26;  // 002E85F2 add #26,r9
    c.r[11] = 0x2200u;  // 002E85F4 mov.w 0x002E8660,r11
    c.r[12] = 0x1CCu;  // 002E85F6 mov.w 0x002E8662,r12
    c.r[7] = 0x6000u;  // 002E85F8 mov.w 0x002E8666,r7
    c.r[6] = 0x0609651Cu;  // 002E85FA mov.l 0x002E8670,r6
    c.r[4] = 0x0609650Cu;  // 002E85FC mov.l 0x002E8674,r4
L_002E85FE:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E85FE mov.w @r5,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E8600 tst r0,r0
    if (c.t) { goto L_002E86CC; }  // 002E8602 bt 0x002E86CC
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E8604 mov.w @r5,r3
    c.t = (int32_t)c.r[3] > 0;  // 002E8606 cmp/pl r3
    if (!c.t) { goto L_002E867C; }  // 002E8608 bf 0x002E867C
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E860A mov.w @r5,r0
    c.t = c.r[0] == 0x1u;  // 002E860C cmp/eq #1,r0
    if (!c.t) { goto L_002E8618; }  // 002E860E bf 0x002E8618
    c.r[3] = 0x06088B0Au;  // 002E8610 mov.l 0x002E8678,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E8612 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E8614 tst #16,r0
    if (c.t) { goto L_002E86CC; }  // 002E8616 bt 0x002E86CC
L_002E8618:
    c.r[3] = m.ld32(c.r[4]);  // 002E8618 mov.l @r4,r3
    m.st16(c.r[3], c.r[13]);  // 002E861A mov.w r13,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E861C mov.l @r4,r2
    c.r[2] += 4;  // 002E861E add #4,r2
    m.st16(c.r[2], c.r[14]);  // 002E8620 mov.w r14,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8622 mov.l @r4,r3
    c.r[3] += 6;  // 002E8624 add #6,r3
    m.st16(c.r[3], c.r[11]);  // 002E8626 mov.w r11,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E8628 mov.l @r4,r2
    c.r[2] += 8;  // 002E862A add #8,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 002E862C mov.w @(2,r5),r0
    c.r[0] += c.r[7];  // 002E862E add r7,r0
    m.st16(c.r[2], c.r[0]);  // 002E8630 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8632 mov.l @r4,r3
    c.r[3] += 10;  // 002E8634 add #10,r3
    m.st16(c.r[3], c.r[10]);  // 002E8636 mov.w r10,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E8638 mov.l @r4,r2
    c.r[2] += 12;  // 002E863A add #12,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E863C mov.w @(4,r5),r0
    m.st16(c.r[2], c.r[0]);  // 002E863E mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8640 mov.l @r4,r3
    c.r[3] += 14;  // 002E8642 add #14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E8644 mov.w @(6,r5),r0
    m.st16(c.r[3], c.r[0]);  // 002E8646 mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E8648 mov.w @r6,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[12];  // 002E864A cmp/ge r12,r3
    if (c.t) { goto L_002E86CC; }  // 002E864C bt 0x002E86CC
    c.r[3] = m.ld32(c.r[4]);  // 002E864E mov.l @r4,r3
    c.r[3] += 32;  // 002E8650 add #32,r3
    m.st32(c.r[4], c.r[3]);  // 002E8652 mov.l r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E8654 mov.w @r6,r2
    c.r[2] += 1;  // 002E8656 add #1,r2
    m.st16(c.r[6], c.r[2]); goto L_002E86CC;  // 002E8658 bra 0x002E86CC ; mov.w r2,@r6
L_002E867C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E867C mov.w @r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 002E867E cmp/eq #-1,r0
    if (!c.t) { goto L_002E868A; }  // 002E8680 bf 0x002E868A
    c.r[3] = 0x06088B0Au;  // 002E8682 mov.l 0x002E8904,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E8684 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E8686 tst #16,r0
    if (c.t) { goto L_002E86CC; }  // 002E8688 bt 0x002E86CC
L_002E868A:
    c.r[3] = m.ld32(c.r[4]);  // 002E868A mov.l @r4,r3
    m.st16(c.r[3], c.r[13]);  // 002E868C mov.w r13,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E868E mov.l @r4,r2
    c.r[2] += 4;  // 002E8690 add #4,r2
    m.st16(c.r[2], c.r[14]);  // 002E8692 mov.w r14,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8694 mov.l @r4,r3
    c.r[3] += 6;  // 002E8696 add #6,r3
    m.st16(c.r[3], c.r[11]);  // 002E8698 mov.w r11,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E869A mov.l @r4,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 002E869C mov.w @(2,r5),r0
    c.r[2] += 8;  // 002E869E add #8,r2
    c.r[0] += c.r[7];  // 002E86A0 add r7,r0
    m.st16(c.r[2], c.r[0]);  // 002E86A2 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E86A4 mov.l @r4,r3
    c.r[3] += 10;  // 002E86A6 add #10,r3
    m.st16(c.r[3], c.r[9]);  // 002E86A8 mov.w r9,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E86AA mov.l @r4,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E86AC mov.w @(4,r5),r0
    c.r[2] += 12;  // 002E86AE add #12,r2
    m.st16(c.r[2], c.r[0]);  // 002E86B0 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E86B2 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E86B4 mov.w @(6,r5),r0
    c.r[3] += 14;  // 002E86B6 add #14,r3
    m.st16(c.r[3], c.r[0]);  // 002E86B8 mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E86BA mov.w @r6,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[12];  // 002E86BC cmp/ge r12,r3
    if (c.t) { goto L_002E86CC; }  // 002E86BE bt 0x002E86CC
    c.r[3] = m.ld32(c.r[4]);  // 002E86C0 mov.l @r4,r3
    c.r[3] += 32;  // 002E86C2 add #32,r3
    m.st32(c.r[4], c.r[3]);  // 002E86C4 mov.l r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E86C6 mov.w @r6,r2
    c.r[2] += 1;  // 002E86C8 add #1,r2
    m.st16(c.r[6], c.r[2]);  // 002E86CA mov.w r2,@r6
L_002E86CC:
    c.r[5] += 8;  // 002E86CC add #8,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E86CE mov.w @r5,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E86D0 tst r0,r0
    { const bool k = c.t; c.r[8] -= 1; if (k) { goto L_002E877E; } }  // 002E86D2 bt/s 0x002E877E ; add #-1,r8
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E86D6 mov.w @r5,r3
    c.t = (int32_t)c.r[3] > 0;  // 002E86D8 cmp/pl r3
    if (!c.t) { goto L_002E872E; }  // 002E86DA bf 0x002E872E
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E86DC mov.w @r5,r0
    c.t = c.r[0] == 0x1u;  // 002E86DE cmp/eq #1,r0
    if (!c.t) { goto L_002E86EA; }  // 002E86E0 bf 0x002E86EA
    c.r[3] = 0x06088B0Au;  // 002E86E2 mov.l 0x002E8904,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E86E4 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E86E6 tst #16,r0
    if (c.t) { goto L_002E877E; }  // 002E86E8 bt 0x002E877E
L_002E86EA:
    c.r[3] = m.ld32(c.r[4]);  // 002E86EA mov.l @r4,r3
    m.st16(c.r[3], c.r[13]);  // 002E86EC mov.w r13,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E86EE mov.l @r4,r2
    c.r[2] += 4;  // 002E86F0 add #4,r2
    m.st16(c.r[2], c.r[14]);  // 002E86F2 mov.w r14,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E86F4 mov.l @r4,r3
    c.r[3] += 6;  // 002E86F6 add #6,r3
    m.st16(c.r[3], c.r[11]);  // 002E86F8 mov.w r11,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E86FA mov.l @r4,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 002E86FC mov.w @(2,r5),r0
    c.r[2] += 8;  // 002E86FE add #8,r2
    c.r[0] += c.r[7];  // 002E8700 add r7,r0
    m.st16(c.r[2], c.r[0]);  // 002E8702 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8704 mov.l @r4,r3
    c.r[3] += 10;  // 002E8706 add #10,r3
    m.st16(c.r[3], c.r[10]);  // 002E8708 mov.w r10,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E870A mov.l @r4,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E870C mov.w @(4,r5),r0
    c.r[2] += 12;  // 002E870E add #12,r2
    m.st16(c.r[2], c.r[0]);  // 002E8710 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8712 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E8714 mov.w @(6,r5),r0
    c.r[3] += 14;  // 002E8716 add #14,r3
    m.st16(c.r[3], c.r[0]);  // 002E8718 mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E871A mov.w @r6,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[12];  // 002E871C cmp/ge r12,r3
    if (c.t) { goto L_002E877E; }  // 002E871E bt 0x002E877E
    c.r[3] = m.ld32(c.r[4]);  // 002E8720 mov.l @r4,r3
    c.r[3] += 32;  // 002E8722 add #32,r3
    m.st32(c.r[4], c.r[3]);  // 002E8724 mov.l r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E8726 mov.w @r6,r2
    c.r[2] += 1;  // 002E8728 add #1,r2
    m.st16(c.r[6], c.r[2]); goto L_002E877E;  // 002E872A bra 0x002E877E ; mov.w r2,@r6
L_002E872E:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E872E mov.w @r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 002E8730 cmp/eq #-1,r0
    if (!c.t) { goto L_002E873C; }  // 002E8732 bf 0x002E873C
    c.r[3] = 0x06088B0Au;  // 002E8734 mov.l 0x002E8904,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E8736 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E8738 tst #16,r0
    if (c.t) { goto L_002E877E; }  // 002E873A bt 0x002E877E
L_002E873C:
    c.r[3] = m.ld32(c.r[4]);  // 002E873C mov.l @r4,r3
    m.st16(c.r[3], c.r[13]);  // 002E873E mov.w r13,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E8740 mov.l @r4,r2
    c.r[2] += 4;  // 002E8742 add #4,r2
    m.st16(c.r[2], c.r[14]);  // 002E8744 mov.w r14,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8746 mov.l @r4,r3
    c.r[3] += 6;  // 002E8748 add #6,r3
    m.st16(c.r[3], c.r[11]);  // 002E874A mov.w r11,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E874C mov.l @r4,r2
    c.r[2] += 8;  // 002E874E add #8,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 002E8750 mov.w @(2,r5),r0
    c.r[0] += c.r[7];  // 002E8752 add r7,r0
    m.st16(c.r[2], c.r[0]);  // 002E8754 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8756 mov.l @r4,r3
    c.r[3] += 10;  // 002E8758 add #10,r3
    m.st16(c.r[3], c.r[9]);  // 002E875A mov.w r9,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E875C mov.l @r4,r2
    c.r[2] += 12;  // 002E875E add #12,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E8760 mov.w @(4,r5),r0
    m.st16(c.r[2], c.r[0]);  // 002E8762 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8764 mov.l @r4,r3
    c.r[3] += 14;  // 002E8766 add #14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E8768 mov.w @(6,r5),r0
    m.st16(c.r[3], c.r[0]);  // 002E876A mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E876C mov.w @r6,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[12];  // 002E876E cmp/ge r12,r3
    if (c.t) { goto L_002E877E; }  // 002E8770 bt 0x002E877E
    c.r[3] = m.ld32(c.r[4]);  // 002E8772 mov.l @r4,r3
    c.r[3] += 32;  // 002E8774 add #32,r3
    m.st32(c.r[4], c.r[3]);  // 002E8776 mov.l r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E8778 mov.w @r6,r2
    c.r[2] += 1;  // 002E877A add #1,r2
    m.st16(c.r[6], c.r[2]);  // 002E877C mov.w r2,@r6
L_002E877E:
    c.r[5] += 8;  // 002E877E add #8,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E8780 mov.w @r5,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E8782 tst r0,r0
    { const bool k = c.t; c.r[8] -= 1; if (k) { goto L_002E8830; } }  // 002E8784 bt/s 0x002E8830 ; add #-1,r8
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E8788 mov.w @r5,r3
    c.t = (int32_t)c.r[3] > 0;  // 002E878A cmp/pl r3
    if (!c.t) { goto L_002E87E0; }  // 002E878C bf 0x002E87E0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E878E mov.w @r5,r0
    c.t = c.r[0] == 0x1u;  // 002E8790 cmp/eq #1,r0
    if (!c.t) { goto L_002E879C; }  // 002E8792 bf 0x002E879C
    c.r[3] = 0x06088B0Au;  // 002E8794 mov.l 0x002E8904,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E8796 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E8798 tst #16,r0
    if (c.t) { goto L_002E8830; }  // 002E879A bt 0x002E8830
L_002E879C:
    c.r[3] = m.ld32(c.r[4]);  // 002E879C mov.l @r4,r3
    m.st16(c.r[3], c.r[13]);  // 002E879E mov.w r13,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E87A0 mov.l @r4,r2
    c.r[2] += 4;  // 002E87A2 add #4,r2
    m.st16(c.r[2], c.r[14]);  // 002E87A4 mov.w r14,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E87A6 mov.l @r4,r3
    c.r[3] += 6;  // 002E87A8 add #6,r3
    m.st16(c.r[3], c.r[11]);  // 002E87AA mov.w r11,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E87AC mov.l @r4,r2
    c.r[2] += 8;  // 002E87AE add #8,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 002E87B0 mov.w @(2,r5),r0
    c.r[0] += c.r[7];  // 002E87B2 add r7,r0
    m.st16(c.r[2], c.r[0]);  // 002E87B4 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E87B6 mov.l @r4,r3
    c.r[3] += 10;  // 002E87B8 add #10,r3
    m.st16(c.r[3], c.r[10]);  // 002E87BA mov.w r10,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E87BC mov.l @r4,r2
    c.r[2] += 12;  // 002E87BE add #12,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E87C0 mov.w @(4,r5),r0
    m.st16(c.r[2], c.r[0]);  // 002E87C2 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E87C4 mov.l @r4,r3
    c.r[3] += 14;  // 002E87C6 add #14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E87C8 mov.w @(6,r5),r0
    m.st16(c.r[3], c.r[0]);  // 002E87CA mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E87CC mov.w @r6,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[12];  // 002E87CE cmp/ge r12,r3
    if (c.t) { goto L_002E8830; }  // 002E87D0 bt 0x002E8830
    c.r[3] = m.ld32(c.r[4]);  // 002E87D2 mov.l @r4,r3
    c.r[3] += 32;  // 002E87D4 add #32,r3
    m.st32(c.r[4], c.r[3]);  // 002E87D6 mov.l r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E87D8 mov.w @r6,r2
    c.r[2] += 1;  // 002E87DA add #1,r2
    m.st16(c.r[6], c.r[2]); goto L_002E8830;  // 002E87DC bra 0x002E8830 ; mov.w r2,@r6
L_002E87E0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E87E0 mov.w @r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 002E87E2 cmp/eq #-1,r0
    if (!c.t) { goto L_002E87EE; }  // 002E87E4 bf 0x002E87EE
    c.r[3] = 0x06088B0Au;  // 002E87E6 mov.l 0x002E8904,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E87E8 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E87EA tst #16,r0
    if (c.t) { goto L_002E8830; }  // 002E87EC bt 0x002E8830
L_002E87EE:
    c.r[3] = m.ld32(c.r[4]);  // 002E87EE mov.l @r4,r3
    m.st16(c.r[3], c.r[13]);  // 002E87F0 mov.w r13,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E87F2 mov.l @r4,r2
    c.r[2] += 4;  // 002E87F4 add #4,r2
    m.st16(c.r[2], c.r[14]);  // 002E87F6 mov.w r14,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E87F8 mov.l @r4,r3
    c.r[3] += 6;  // 002E87FA add #6,r3
    m.st16(c.r[3], c.r[11]);  // 002E87FC mov.w r11,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E87FE mov.l @r4,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 002E8800 mov.w @(2,r5),r0
    c.r[2] += 8;  // 002E8802 add #8,r2
    c.r[0] += c.r[7];  // 002E8804 add r7,r0
    m.st16(c.r[2], c.r[0]);  // 002E8806 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8808 mov.l @r4,r3
    c.r[3] += 10;  // 002E880A add #10,r3
    m.st16(c.r[3], c.r[9]);  // 002E880C mov.w r9,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E880E mov.l @r4,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E8810 mov.w @(4,r5),r0
    c.r[2] += 12;  // 002E8812 add #12,r2
    m.st16(c.r[2], c.r[0]);  // 002E8814 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8816 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E8818 mov.w @(6,r5),r0
    c.r[3] += 14;  // 002E881A add #14,r3
    m.st16(c.r[3], c.r[0]);  // 002E881C mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E881E mov.w @r6,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[12];  // 002E8820 cmp/ge r12,r3
    if (c.t) { goto L_002E8830; }  // 002E8822 bt 0x002E8830
    c.r[3] = m.ld32(c.r[4]);  // 002E8824 mov.l @r4,r3
    c.r[3] += 32;  // 002E8826 add #32,r3
    m.st32(c.r[4], c.r[3]);  // 002E8828 mov.l r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E882A mov.w @r6,r2
    c.r[2] += 1;  // 002E882C add #1,r2
    m.st16(c.r[6], c.r[2]);  // 002E882E mov.w r2,@r6
L_002E8830:
    c.r[5] += 8;  // 002E8830 add #8,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E8832 mov.w @r5,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E8834 tst r0,r0
    { const bool k = c.t; c.r[8] -= 1; if (k) { goto L_002E88E2; } }  // 002E8836 bt/s 0x002E88E2 ; add #-1,r8
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E883A mov.w @r5,r3
    c.t = (int32_t)c.r[3] > 0;  // 002E883C cmp/pl r3
    if (!c.t) { goto L_002E8892; }  // 002E883E bf 0x002E8892
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E8840 mov.w @r5,r0
    c.t = c.r[0] == 0x1u;  // 002E8842 cmp/eq #1,r0
    if (!c.t) { goto L_002E884E; }  // 002E8844 bf 0x002E884E
    c.r[3] = 0x06088B0Au;  // 002E8846 mov.l 0x002E8904,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E8848 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E884A tst #16,r0
    if (c.t) { goto L_002E88E2; }  // 002E884C bt 0x002E88E2
L_002E884E:
    c.r[3] = m.ld32(c.r[4]);  // 002E884E mov.l @r4,r3
    m.st16(c.r[3], c.r[13]);  // 002E8850 mov.w r13,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E8852 mov.l @r4,r2
    c.r[2] += 4;  // 002E8854 add #4,r2
    m.st16(c.r[2], c.r[14]);  // 002E8856 mov.w r14,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8858 mov.l @r4,r3
    c.r[3] += 6;  // 002E885A add #6,r3
    m.st16(c.r[3], c.r[11]);  // 002E885C mov.w r11,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E885E mov.l @r4,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 002E8860 mov.w @(2,r5),r0
    c.r[2] += 8;  // 002E8862 add #8,r2
    c.r[0] += c.r[7];  // 002E8864 add r7,r0
    m.st16(c.r[2], c.r[0]);  // 002E8866 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8868 mov.l @r4,r3
    c.r[3] += 10;  // 002E886A add #10,r3
    m.st16(c.r[3], c.r[10]);  // 002E886C mov.w r10,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E886E mov.l @r4,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E8870 mov.w @(4,r5),r0
    c.r[2] += 12;  // 002E8872 add #12,r2
    m.st16(c.r[2], c.r[0]);  // 002E8874 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E8876 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E8878 mov.w @(6,r5),r0
    c.r[3] += 14;  // 002E887A add #14,r3
    m.st16(c.r[3], c.r[0]);  // 002E887C mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E887E mov.w @r6,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[12];  // 002E8880 cmp/ge r12,r3
    if (c.t) { goto L_002E88E2; }  // 002E8882 bt 0x002E88E2
    c.r[3] = m.ld32(c.r[4]);  // 002E8884 mov.l @r4,r3
    c.r[3] += 32;  // 002E8886 add #32,r3
    m.st32(c.r[4], c.r[3]);  // 002E8888 mov.l r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E888A mov.w @r6,r2
    c.r[2] += 1;  // 002E888C add #1,r2
    m.st16(c.r[6], c.r[2]); goto L_002E88E2;  // 002E888E bra 0x002E88E2 ; mov.w r2,@r6
L_002E8892:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E8892 mov.w @r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 002E8894 cmp/eq #-1,r0
    if (!c.t) { goto L_002E88A0; }  // 002E8896 bf 0x002E88A0
    c.r[3] = 0x06088B0Au;  // 002E8898 mov.l 0x002E8904,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E889A mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E889C tst #16,r0
    if (c.t) { goto L_002E88E2; }  // 002E889E bt 0x002E88E2
L_002E88A0:
    c.r[3] = m.ld32(c.r[4]);  // 002E88A0 mov.l @r4,r3
    m.st16(c.r[3], c.r[13]);  // 002E88A2 mov.w r13,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E88A4 mov.l @r4,r2
    c.r[2] += 4;  // 002E88A6 add #4,r2
    m.st16(c.r[2], c.r[14]);  // 002E88A8 mov.w r14,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E88AA mov.l @r4,r3
    c.r[3] += 6;  // 002E88AC add #6,r3
    m.st16(c.r[3], c.r[11]);  // 002E88AE mov.w r11,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E88B0 mov.l @r4,r2
    c.r[2] += 8;  // 002E88B2 add #8,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 002E88B4 mov.w @(2,r5),r0
    c.r[0] += c.r[7];  // 002E88B6 add r7,r0
    m.st16(c.r[2], c.r[0]);  // 002E88B8 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E88BA mov.l @r4,r3
    c.r[3] += 10;  // 002E88BC add #10,r3
    m.st16(c.r[3], c.r[9]);  // 002E88BE mov.w r9,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E88C0 mov.l @r4,r2
    c.r[2] += 12;  // 002E88C2 add #12,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E88C4 mov.w @(4,r5),r0
    m.st16(c.r[2], c.r[0]);  // 002E88C6 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E88C8 mov.l @r4,r3
    c.r[3] += 14;  // 002E88CA add #14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E88CC mov.w @(6,r5),r0
    m.st16(c.r[3], c.r[0]);  // 002E88CE mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E88D0 mov.w @r6,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[12];  // 002E88D2 cmp/ge r12,r3
    if (c.t) { goto L_002E88E2; }  // 002E88D4 bt 0x002E88E2
    c.r[3] = m.ld32(c.r[4]);  // 002E88D6 mov.l @r4,r3
    c.r[3] += 32;  // 002E88D8 add #32,r3
    m.st32(c.r[4], c.r[3]);  // 002E88DA mov.l r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 002E88DC mov.w @r6,r2
    c.r[2] += 1;  // 002E88DE add #1,r2
    m.st16(c.r[6], c.r[2]);  // 002E88E0 mov.w r2,@r6
L_002E88E2:
    c.r[8] -= 1;  // 002E88E2 add #-1,r8
    c.t = (int32_t)c.r[8] > 0;  // 002E88E4 cmp/pl r8
    { const bool k = !c.t; c.r[5] += 8; if (k) { goto L_002E88EE; } }  // 002E88E6 bf/s 0x002E88EE ; add #8,r5
    poll(); goto L_002E85FE;  // 002E88EA bra 0x002E85FE ; nop
L_002E88EE:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E88EE lds.l @r15+,pr
    c.r[2] = 0x0600444Eu;  // 002E88F0 mov.l 0x002E8908,r2
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E88F2 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E88F4 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E88F6 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E88F8 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E88FA mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E88FC mov.l @r15+,r13
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, x); return; }  // 002E88FE jmp @r2 ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_low_s15(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002E85D0u: native_002E85D0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
