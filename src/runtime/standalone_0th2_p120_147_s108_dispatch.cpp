/// @file standalone_0th2_p120_147_s108_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 108.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x060406A0.
/// @param c Master SH-2 registers, T flag, PC, PR, and guest-memory accessors.
/// @return Applies the routine's guest memory effects and returns through its source PR.
/// @details Source: p_0th2_014.cpp, 6882. Each operation comment
/// records its guest PC; source polls, branches, delay slots and stack order are retained.
inline void native_060406A0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060406A0 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060406A2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060406A4 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 060406A6 mov r4,r13
    c.r[14] = 0xD4u;  // 060406A8 mov.w 0x060407B8,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060406AA mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060406AC mov.l r10,@-r15
    c.r[14] += c.r[13];  // 060406AE add r13,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060406B0 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060406B2 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060406B4 sts.l pr,@-r15
    c.r[12] = m.ld32(c.r[14] + 8);  // 060406B6 mov.l @(8,r14),r12
    c.r[8] = 0x0600406Cu;  // 060406B8 mov.l 0x060407C0,r8
    c.t = (c.r[12] & c.r[12]) == 0;  // 060406BA tst r12,r12
    c.r[9] = 0x8Cu;  // 060406BC mov.w 0x060407BA,r9
    c.r[10] = 0x0601B488u;  // 060406BE mov.l 0x060407C4,r10
    { const bool k = !c.t; c.r[11] = 0x0u; if (k) { goto L_060406C8; } }  // 060406C0 bf/s 0x060406C8 ; mov #0,r11
    goto L_060407E4;  // 060406C4 bra 0x060407E4 ; nop
L_060406C8:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 060406C8 mov.w @r12,r3
    c.t = (int32_t)c.r[3] > 0;  // 060406CA cmp/pl r3
    if (c.t) { goto L_060406D2; }  // 060406CC bt 0x060406D2
    goto L_060407E4;  // 060406CE bra 0x060407E4 ; nop
L_060406D2:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 18);  // 060406D2 mov.w @(18,r14),r0
    c.r[7] = 0x82u;  // 060406D4 mov.w 0x060407BC,r7
    c.r[3] = c.r[0];  // 060406D6 mov r0,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 060406D8 mov.l r0,@-r15
    c.r[0] = 0x61u;  // 060406DA mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 060406DC mov.b @(r0,r13),r2
    c.r[2] = c.r[2] & 0xFFu;  // 060406DE extu.b r2,r2
    c.r[3] = c.r[2];  // 060406E0 mov r2,r3
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 060406E2 shll r2
    c.r[2] += c.r[3];  // 060406E4 add r3,r2
    c.r[7] += c.r[2];  // 060406E6 add r2,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[7]);  // 060406E8 mov.l r7,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 26);  // 060406EA mov.w @(26,r14),r0
    c.r[5] = c.r[0];  // 060406EC mov r0,r5
    { const uint32_t x = c.r[8]; c.pr = 0x060406F2u; c.r[4] = c.r[9]; poll(); if (x == 0x0600406Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 060406EE jsr @r8 ; mov r9,r4
    c.r[6] = c.r[0];  // 060406F2 mov r0,r6
    c.r[3] = 0x0601BB50u;  // 060406F4 mov.l 0x060407C8,r3
    c.r[5] = c.r[12];  // 060406F6 mov r12,r5
    c.r[4] = c.r[13];  // 060406F8 mov r13,r4
    { const uint32_t x = c.r[3]; c.pr = 0x060406FEu; c.r[7] = m.ld32(c.r[15]); c.r[15] += 4; poll(); if (x == 0x0601BB50u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060406FA jsr @r3 ; mov.l @r15+,r7
    c.t = (c.r[0] & c.r[0]) == 0;  // 060406FE tst r0,r0
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_06040758; } }  // 06040700 bt/s 0x06040758 ; add #4,r15
    c.r[3] = 0x060193A6u;  // 06040704 mov.l 0x060407CC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0604070Au; c.r[4] = c.r[12]; poll(); if (x == 0x060193A6u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06040706 jsr @r3 ; mov r12,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604070A tst r0,r0
    if (!c.t) { goto L_06040734; }  // 0604070C bf 0x06040734
    c.r[5] = 0x1u;  // 0604070E mov #1,r5
    c.r[3] = 0x0601BF98u;  // 06040710 mov.l 0x060407D4,r3
    m.st32(c.r[14] + 8, c.r[11]);  // 06040712 mov.l r11,@(8,r14)
    c.r[6] = 0x06085A3Cu;  // 06040714 mov.l 0x060407D0,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0604071Au; c.r[4] = c.r[13]; poll(); if (x == 0x0601BF98u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06040716 jsr @r3 ; mov r13,r4
    c.r[0] = 0x61u;  // 0604071A mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0604071C mov.b @(r0,r13),r2
    c.r[3] = 0x0u;  // 0604071E mov #0,r3
    c.r[2] = c.r[2] & 0xFFu;  // 06040720 extu.b r2,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 06040722 cmp/gt r2,r3
    { uint64_t s = (uint64_t)c.r[2] + c.r[3] + c.t; c.t = (uint32_t)(s >> 32); c.r[2] = (uint32_t)s; }  // 06040724 addc r3,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06040726 shar r2
    c.r[2] = 0u - c.r[2];  // 06040728 neg r2,r2
    c.r[2] += 5;  // 0604072A add #5,r2
    c.r[0] += 31;  // 0604072C add #31,r0
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0604072E mov.w r2,@(r0,r13)
    c.r[0] = 0x1u; goto L_06040880;  // 06040730 bra 0x06040880 ; mov #1,r0
L_06040734:
    c.r[0] = 0x61u;  // 06040734 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06040736 mov.b @(r0,r13),r2
    c.r[2] = c.r[2] & 0xFFu;  // 06040738 extu.b r2,r2
    c.r[2] = 0u - c.r[2];  // 0604073A neg r2,r2
    c.r[5] = c.r[2];  // 0604073C mov r2,r5
    c.r[5] += 15;  // 0604073E add #15,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[5]);  // 06040740 mov.l r5,@-r15
    c.r[5] = c.r[12];  // 06040742 mov r12,r5
    { const uint32_t x = c.r[10]; c.pr = 0x06040748u; c.r[4] = c.r[13]; poll(); if (x == 0x0601B488u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06040744 jsr @r10 ; mov r13,r4
    c.r[3] = 0x0601B274u;  // 06040748 mov.l 0x060407D8,r3
    c.r[4] = c.r[0];  // 0604074A mov r0,r4
    { const uint32_t x = c.r[3]; c.pr = 0x06040750u; c.r[5] = m.ld32(c.r[15]); c.r[15] += 4; poll(); if (x == 0x0601B274u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0604074C jsr @r3 ; mov.l @r15+,r5
    m.st16(c.r[14] + 18, c.r[0]);  // 06040750 mov.w r0,@(18,r14)
    c.r[0] = c.r[11];  // 06040752 mov r11,r0
    m.st16(c.r[14] + 30, c.r[0]); goto L_06040846;  // 06040754 bra 0x06040846 ; mov.w r0,@(30,r14)
L_06040758:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 26);  // 06040758 mov.w @(26,r14),r0
    c.r[5] = c.r[0];  // 0604075A mov r0,r5
    { const uint32_t x = c.r[8]; c.pr = 0x06040760u; c.r[4] = c.r[9]; poll(); if (x == 0x0600406Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 0604075C jsr @r8 ; mov r9,r4
    c.r[3] = 0x0601B1E8u;  // 06040760 mov.l 0x060407DC,r3
    c.r[6] = c.r[0];  // 06040762 mov r0,r6
    c.r[5] = c.r[12];  // 06040764 mov r12,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0604076Au; c.r[4] = c.r[13]; poll(); if (x == 0x0601B1E8u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06040766 jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604076A tst r0,r0
    if (c.t) { goto L_06040792; }  // 0604076C bt 0x06040792
    c.r[5] = c.r[12];  // 0604076E mov r12,r5
    c.r[3] = 0x0601BE20u;  // 06040770 mov.l 0x060407E0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06040776u; c.r[4] = c.r[13]; poll(); if (x == 0x0601BE20u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06040772 jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06040776 tst r0,r0
    if (!c.t) { goto L_06040792; }  // 06040778 bf 0x06040792
    c.r[5] = c.r[12];  // 0604077A mov r12,r5
    { const uint32_t x = c.r[10]; c.pr = 0x06040780u; c.r[4] = c.r[13]; poll(); if (x == 0x0601B488u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0604077C jsr @r10 ; mov r13,r4
    c.r[3] = 0x0601B274u;  // 06040780 mov.l 0x060407D8,r3
    c.r[4] = c.r[0];  // 06040782 mov r0,r4
    { const uint32_t x = c.r[3]; c.pr = 0x06040788u; c.r[5] = 0x1Eu; poll(); if (x == 0x0601B274u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06040784 jsr @r3 ; mov #30,r5
    m.st16(c.r[14] + 18, c.r[0]);  // 06040788 mov.w r0,@(18,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 30);  // 0604078A mov.w @(30,r14),r0
    c.r[0] += 1;  // 0604078C add #1,r0
    m.st16(c.r[14] + 30, c.r[0]); goto L_06040846;  // 0604078E bra 0x06040846 ; mov.w r0,@(30,r14)
L_06040792:
    c.r[5] = 0x1u;  // 06040792 mov #1,r5
    c.r[2] = 0x0601BF98u;  // 06040794 mov.l 0x060407D4,r2
    m.st32(c.r[14] + 8, c.r[11]);  // 06040796 mov.l r11,@(8,r14)
    c.r[6] = 0x06085A3Cu;  // 06040798 mov.l 0x060407D0,r6
    { const uint32_t x = c.r[2]; c.pr = 0x0604079Eu; c.r[4] = c.r[13]; poll(); if (x == 0x0601BF98u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0604079A jsr @r2 ; mov r13,r4
    c.r[0] = 0x61u;  // 0604079E mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 060407A0 mov.b @(r0,r13),r3
    c.r[2] = 0x0u;  // 060407A2 mov #0,r2
    c.r[3] = c.r[3] & 0xFFu;  // 060407A4 extu.b r3,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 060407A6 cmp/gt r3,r2
    { uint64_t s = (uint64_t)c.r[3] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[3] = (uint32_t)s; }  // 060407A8 addc r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060407AA shar r3
    c.r[3] = 0u - c.r[3];  // 060407AC neg r3,r3
    c.r[3] += 5;  // 060407AE add #5,r3
    c.r[0] += 31;  // 060407B0 add #31,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 060407B2 mov.w r3,@(r0,r13)
    c.r[0] = 0x1u; goto L_06040880;  // 060407B4 bra 0x06040880 ; mov #1,r0
L_060407E4:
    c.r[6] = 0x82u;  // 060407E4 mov.w 0x060408F6,r6
    c.r[0] = 0x61u;  // 060407E6 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 060407E8 mov.b @(r0,r13),r3
    c.r[3] = c.r[3] & 0xFFu;  // 060407EA extu.b r3,r3
    c.r[2] = c.r[3];  // 060407EC mov r3,r2
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 060407EE shll r3
    c.r[3] += c.r[2];  // 060407F0 add r2,r3
    c.r[6] += c.r[3];  // 060407F2 add r3,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[6]);  // 060407F4 mov.l r6,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 26);  // 060407F6 mov.w @(26,r14),r0
    c.r[5] = c.r[0];  // 060407F8 mov r0,r5
    { const uint32_t x = c.r[8]; c.pr = 0x060407FEu; c.r[4] = c.r[9]; poll(); if (x == 0x0600406Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 060407FA jsr @r8 ; mov r9,r4
    c.r[5] = c.r[0];  // 060407FE mov r0,r5
    c.r[6] = m.ld32(c.r[15]); c.r[15] += 4;  // 06040800 mov.l @r15+,r6
    c.r[4] = c.r[13];  // 06040802 mov r13,r4
    c.r[3] = 0x0601BBE8u;  // 06040804 mov.l 0x06040904,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 18);  // 06040806 mov.w @(18,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0604080Cu; c.r[7] = c.r[0]; poll(); if (x == 0x0601BBE8u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06040808 jsr @r3 ; mov r0,r7
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604080C tst r0,r0
    { const bool k = c.t; c.r[5] = c.r[0]; if (k) { goto L_06040820; } }  // 0604080E bt/s 0x06040820 ; mov r0,r5
    c.r[0] = c.r[11];  // 06040812 mov r11,r0
    m.st32(c.r[14] + 8, c.r[5]);  // 06040814 mov.l r5,@(8,r14)
    m.st16(c.r[14] + 30, c.r[0]);  // 06040816 mov.w r0,@(30,r14)
    { const uint32_t x = c.r[10]; c.pr = 0x0604081Cu; c.r[4] = c.r[13]; poll(); if (x == 0x0601B488u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06040818 jsr @r10 ; mov r13,r4
    m.st16(c.r[14] + 18, c.r[0]); goto L_06040846;  // 0604081C bra 0x06040846 ; mov.w r0,@(18,r14)
L_06040820:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06040820 mov.w @(16,r14),r0
    c.r[4] = c.r[0];  // 06040822 mov r0,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06040824 mov.w @(24,r14),r0
    c.r[4] += c.r[0];  // 06040826 add r0,r4
    c.r[5] = 0x168u;  // 06040828 mov.w 0x060408F8,r5
    c.r[2] = 0xB4u;  // 0604082A mov.w 0x060408FA,r2
    c.t = (int32_t)c.r[4] > (int32_t)c.r[2];  // 0604082C cmp/gt r2,r4
    if (!c.t) { goto L_06040834; }  // 0604082E bf 0x06040834
    c.r[4] -= c.r[5]; goto L_0604083C;  // 06040830 bra 0x0604083C ; sub r5,r4
L_06040834:
    c.r[3] = 0xFFFFFF4Cu;  // 06040834 mov.w 0x060408FC,r3
    c.t = (int32_t)c.r[4] > (int32_t)c.r[3];  // 06040836 cmp/gt r3,r4
    if (c.t) { goto L_0604083C; }  // 06040838 bt 0x0604083C
    c.r[4] += c.r[5];  // 0604083A add r5,r4
L_0604083C:
    c.r[0] = c.r[4];  // 0604083C mov r4,r0
    m.st16(c.r[14] + 18, c.r[0]);  // 0604083E mov.w r0,@(18,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 30);  // 06040840 mov.w @(30,r14),r0
    c.r[0] += 1;  // 06040842 add #1,r0
    m.st16(c.r[14] + 30, c.r[0]);  // 06040844 mov.w r0,@(30,r14)
L_06040846:
    c.r[0] = 0x61u;  // 06040846 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06040848 mov.b @(r0,r13),r3
    c.r[2] = 0x3u;  // 0604084A mov #3,r2
    c.r[3] = c.r[3] & 0xFFu;  // 0604084C extu.b r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0604084E cmp/ge r2,r3
    if (!c.t) { goto L_0604087E; }  // 06040850 bf 0x0604087E
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 30);  // 06040852 mov.w @(30,r14),r0
    c.r[3] = 0xA0u;  // 06040854 mov.w 0x060408FE,r3
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 06040856 cmp/gt r3,r0
    if (!c.t) { goto L_0604087E; }  // 06040858 bf 0x0604087E
    c.r[2] = 0x060917B6u;  // 0604085A mov.l 0x06040908,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 0604085C mov.b @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604085E tst r0,r0
    if (!c.t) { goto L_0604087A; }  // 06040860 bf 0x0604087A
    c.r[3] = 0x0601BCE4u;  // 06040862 mov.l 0x0604090C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06040868u; c.r[4] = c.r[13]; poll(); if (x == 0x0601BCE4u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06040864 jsr @r3 ; mov r13,r4
    c.r[5] = c.r[0];  // 06040868 mov r0,r5
    c.pr = 0x0604086Eu; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x060409F8u);   // 0604086A bsr 0x060409F8 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604086E tst r0,r0
    if (c.t) { goto L_0604087A; }  // 06040870 bt 0x0604087A
    c.r[0] = c.r[11];  // 06040872 mov r11,r0
    m.st16(c.r[14] + 30, c.r[0]);  // 06040874 mov.w r0,@(30,r14)
    c.r[0] = 0x1u; goto L_06040880;  // 06040876 bra 0x06040880 ; mov #1,r0
L_0604087A:
    c.r[0] = 0xA0u;  // 0604087A mov.w 0x060408FE,r0
    m.st16(c.r[14] + 30, c.r[0]);  // 0604087C mov.w r0,@(30,r14)
L_0604087E:
    c.r[0] = 0x0u;  // 0604087E mov #0,r0
L_06040880:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06040880 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06040882 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06040884 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06040886 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06040888 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604088A mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604088C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0604088E rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s108(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060406A0u: native_060406A0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
