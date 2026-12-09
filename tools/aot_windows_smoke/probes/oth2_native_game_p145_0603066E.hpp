#pragma once
/**
 * @file oth2_native_game_p145_0603066E.hpp
 * @brief Focused mechanical body for Master SH-2 guest entry 0x0603066E.
 * Saturn guest memory uses shared big-endian helpers; source-PC order is retained.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the exact canonical AOT body at guest PC 0x0603066E.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0603066E(SH2Context& c) {
    c.r[0] = 0x1Eu;  // 0603066E mov #30,r0
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06030670 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06030672 mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06030674 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06030676 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06030678 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0603067A mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0603067C sts.l pr,@-r15
    c.r[10] = 0x1u;  // 0603067E mov #1,r10
    c.r[13] = 0xD4u;  // 06030680 mov.w 0x0603071A,r13
    c.r[13] += c.r[14];  // 06030682 add r14,r13
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06030684 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06030686 tst r3,r3
    { const bool k = c.t; c.r[12] = 0x0u; if (k) { goto L_060306B0; } }  // 06030688 bt/s 0x060306B0 ; mov #0,r12
    c.r[3] = 0x7FFFu;  // 0603068C mov.w 0x0603071C,r3
    c.r[0] = 0x1Eu;  // 0603068E mov #30,r0
    st8(c.r[0] + c.r[14], c.r[12]);  // 06030690 mov.b r12,@(r0,r14)
    c.r[0] = 0x5Cu;  // 06030692 mov #92,r0
    st8(c.r[0] + c.r[14], c.r[12]);  // 06030694 mov.b r12,@(r0,r14)
    c.r[0] = 0x4Cu;  // 06030696 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 06030698 mov.w r12,@(r0,r14)
    c.r[0] = 0x6Eu;  // 0603069A mov #110,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0603069C mov.w r3,@(r0,r14)
    c.r[0] = 0x67u;  // 0603069E mov #103,r0
    st8(c.r[0] + c.r[14], c.r[10]);  // 060306A0 mov.b r10,@(r0,r14)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 060306A2 mov.w @r13,r3
    c.r[3] <<= 8;  // 060306A4 shll8 r3
    st32(c.r[13] + 4, c.r[3]);  // 060306A6 mov.l r3,@(4,r13)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 2);  // 060306A8 mov.w @(2,r13),r0
    c.r[0] <<= 8;  // 060306AA shll8 r0
    st32(c.r[13] + 8, c.r[0]); goto L_0603080A;  // 060306AC bra 0x0603080A ; mov.l r0,@(8,r13)
L_060306B0:
    c.r[0] = 0x67u;  // 060306B0 mov #103,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 060306B2 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x2u;  // 060306B4 cmp/eq #2,r0
    if (!c.t) { goto L_060306CE; }  // 060306B6 bf 0x060306CE
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060306B8 lds.l @r15+,pr
    c.r[6] = 0x20u;  // 060306BA mov #32,r6
    c.r[2] = 0x06013924u;  // 060306BC mov.l 0x06030730,r2
    c.r[5] = 0x4Eu;  // 060306BE mov #78,r5
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 060306C0 mov.l @r15+,r10
    c.r[4] = c.r[14];  // 060306C2 mov r14,r4
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 060306C4 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060306C6 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060306C8 mov.l @r15+,r13
    { const uint32_t x = c.r[2]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06013924u: native_jsr(c, c.pr, 0x06013924u); return; default: sh2_call(c, x); return; } }  // 060306CA jmp @r2 ; mov.l @r15+,r14
L_060306CE:
    c.r[11] = c.r[12];  // 060306CE mov r12,r11
    c.r[3] = 0x06018754u;  // 060306D0 mov.l 0x06030734,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060306D6u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06018754u) native_jsr(c, c.pr, 0x06018754u); else sh2_call(c, x); SH2_RET(c, 0x060306D6u); }  // 060306D2 jsr @r3 ; mov r14,r4
    c.t = c.r[0] == 0x0u;  // 060306D6 cmp/eq #0,r0
    if (c.t) { goto L_06030750; }  // 060306D8 bt 0x06030750
    c.t = c.r[0] == 0x1u;  // 060306DA cmp/eq #1,r0
    if (!c.t) { goto L_060306E2; }  // 060306DC bf 0x060306E2
    goto L_0603080A;  // 060306DE bra 0x0603080A ; nop
L_060306E2:
    c.t = c.r[0] == 0x5u;  // 060306E2 cmp/eq #5,r0
    if (c.t) { goto L_0603073C; }  // 060306E4 bt 0x0603073C
    c.t = c.r[0] == 0xBu;  // 060306E6 cmp/eq #11,r0
    if (c.t) { goto L_060306EE; }  // 060306E8 bt 0x060306EE
    goto L_06030750;  // 060306EA bra 0x06030750 ; nop
L_060306EE:
    c.r[5] = 0x40u;  // 060306EE mov #64,r5
    c.r[3] = 0x06004076u;  // 060306F0 mov.l 0x06030738,r3
    c.r[0] = c.r[5];  // 060306F2 mov r5,r0
    { const uint32_t x = c.r[3]; c.pr = 0x060306F8u; c.r[4] = ld32(c.r[0] + c.r[14]); SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x060306F8u); }  // 060306F4 jsr @r3 ; mov.l @(r0,r14),r4
    c.r[2] = ld32(c.r[13] + 4);  // 060306F8 mov.l @(4,r13),r2
    c.r[5] = 0x40u;  // 060306FA mov #64,r5
    c.r[3] = 0x06004076u;  // 060306FC mov.l 0x06030738,r3
    c.r[2] += c.r[0];  // 060306FE add r0,r2
    st32(c.r[13] + 4, c.r[2]);  // 06030700 mov.l r2,@(4,r13)
    c.r[0] = 0x44u;  // 06030702 mov #68,r0
    { const uint32_t x = c.r[3]; c.pr = 0x06030708u; c.r[4] = ld32(c.r[0] + c.r[14]); SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06030708u); }  // 06030704 jsr @r3 ; mov.l @(r0,r14),r4
    c.r[2] = ld32(c.r[13] + 8);  // 06030708 mov.l @(8,r13),r2
    c.r[2] += c.r[0];  // 0603070A add r0,r2
    st32(c.r[13] + 8, c.r[2]);  // 0603070C mov.l r2,@(8,r13)
    c.r[0] = 0x63u;  // 0603070E mov #99,r0
    st8(c.r[0] + c.r[14], c.r[12]);  // 06030710 mov.b r12,@(r0,r14)
    c.r[0] += 39;  // 06030712 add #39,r0
    st16(c.r[0] + c.r[14], c.r[12]); goto L_06030750;  // 06030714 bra 0x06030750 ; mov.w r12,@(r0,r14)
L_0603073C:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 0603073C mov.b @(5,r14),r0
    c.r[3] = 0xFFFFFFFDu;  // 0603073E mov #-3,r3
    c.r[0] &= 0xF7u;  // 06030740 and #247,r0
    st8(c.r[14] + 5, c.r[0]);  // 06030742 mov.b r0,@(5,r14)
    c.r[0] = 0x8Au;  // 06030744 mov.w 0x06030818,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06030746 mov.w @(r0,r14),r2
    c.r[2] &= c.r[3];  // 06030748 and r3,r2
    st16(c.r[0] + c.r[14], c.r[2]);  // 0603074A mov.w r2,@(r0,r14)
    c.r[0] = 0x6Au;  // 0603074C mov #106,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 0603074E mov.w r12,@(r0,r14)
L_06030750:
    c.r[3] = 0x490u;  // 06030750 mov.w 0x0603081A,r3
    c.r[2] = ld32(c.r[14] + 8);  // 06030752 mov.l @(8,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 06030754 tst r3,r2
    if (c.t) { goto L_06030760; }  // 06030756 bt 0x06030760
    c.r[1] = ld32(c.r[13] + 4);  // 06030758 mov.l @(4,r13),r1
    c.r[11] = c.r[10];  // 0603075A mov r10,r11
    c.r[1] = 0u - c.r[1];  // 0603075C neg r1,r1
    st32(c.r[13] + 4, c.r[1]);  // 0603075E mov.l r1,@(4,r13)
L_06030760:
    c.r[3] = 0x920u;  // 06030760 mov.w 0x0603081C,r3
    c.r[2] = ld32(c.r[14] + 8);  // 06030762 mov.l @(8,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 06030764 tst r3,r2
    { const bool k = c.t; c.r[5] = 0x0u; if (k) { goto L_06030772; } }  // 06030766 bt/s 0x06030772 ; mov #0,r5
    c.r[11] = c.r[10];  // 0603076A mov r10,r11
    c.r[1] = ld32(c.r[13] + 8);  // 0603076C mov.l @(8,r13),r1
    c.r[1] = 0u - c.r[1];  // 0603076E neg r1,r1
    st32(c.r[13] + 8, c.r[1]);  // 06030770 mov.l r1,@(8,r13)
L_06030772:
    c.r[3] = 0x0600E380u;  // 06030772 mov.l 0x06030820,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06030778u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600E380u) native_jsr(c, c.pr, 0x0600E380u); else sh2_call(c, x); SH2_RET(c, 0x06030778u); }  // 06030774 jsr @r3 ; mov r14,r4
    c.r[4] = 0x00020000u;  // 06030778 mov.l 0x06030824,r4
    c.r[2] = ld32(c.r[13] + 4);  // 0603077A mov.l @(4,r13),r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[4];  // 0603077C cmp/gt r4,r2
    if (!c.t) { goto L_06030782; }  // 0603077E bf 0x06030782
    st32(c.r[13] + 4, c.r[4]);  // 06030780 mov.l r4,@(4,r13)
L_06030782:
    c.r[5] = 0xFFFE0000u;  // 06030782 mov.l 0x06030828,r5
    c.r[2] = ld32(c.r[13] + 4);  // 06030784 mov.l @(4,r13),r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[5];  // 06030786 cmp/ge r5,r2
    if (c.t) { goto L_0603078C; }  // 06030788 bt 0x0603078C
    st32(c.r[13] + 4, c.r[5]);  // 0603078A mov.l r5,@(4,r13)
L_0603078C:
    c.r[2] = ld32(c.r[13] + 8);  // 0603078C mov.l @(8,r13),r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[4];  // 0603078E cmp/gt r4,r2
    if (!c.t) { goto L_06030794; }  // 06030790 bf 0x06030794
    st32(c.r[13] + 8, c.r[4]);  // 06030792 mov.l r4,@(8,r13)
L_06030794:
    c.r[2] = ld32(c.r[13] + 8);  // 06030794 mov.l @(8,r13),r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[5];  // 06030796 cmp/ge r5,r2
    if (c.t) { goto L_0603079C; }  // 06030798 bt 0x0603079C
    st32(c.r[13] + 8, c.r[5]);  // 0603079A mov.l r5,@(8,r13)
L_0603079C:
    c.r[3] = ld32(c.r[13] + 4);  // 0603079C mov.l @(4,r13),r3
    c.r[6] = 0x20u;  // 0603079E mov #32,r6
    c.r[2] = ld32(c.r[14] + 56);  // 060307A0 mov.l @(56,r14),r2
    c.r[2] += c.r[3];  // 060307A2 add r3,r2
    st32(c.r[14] + 56, c.r[2]);  // 060307A4 mov.l r2,@(56,r14)
    c.r[3] = ld32(c.r[13] + 8);  // 060307A6 mov.l @(8,r13),r3
    c.r[1] = ld32(c.r[14] + 60);  // 060307A8 mov.l @(60,r14),r1
    c.r[1] += c.r[3];  // 060307AA add r3,r1
    st32(c.r[14] + 60, c.r[1]);  // 060307AC mov.l r1,@(60,r14)
    st32(c.r[14] + 48, c.r[12]);  // 060307AE mov.l r12,@(48,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 12);  // 060307B0 mov.w @(12,r14),r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[6];  // 060307B2 cmp/gt r6,r0
    { const bool k = !c.t; c.r[7] = 0x2u; if (k) { goto L_060307D0; } }  // 060307B4 bf/s 0x060307D0 ; mov #2,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 12);  // 060307B8 mov.w @(12,r14),r0
    c.r[0] -= 32;  // 060307BA add #-32,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[7];  // 060307BC cmp/ge r7,r0
    if (!c.t) { goto L_060307C6; }  // 060307BE bf 0x060307C6
    c.r[2] = ld32(c.r[14] + 52);  // 060307C0 mov.l @(52,r14),r2
    c.r[2] += c.r[5]; goto L_060307E4;  // 060307C2 bra 0x060307E4 ; add r5,r2
L_060307C6:
    c.r[3] = 0xFFFF0000u;  // 060307C6 mov.l 0x0603082C,r3
    c.r[1] = ld32(c.r[14] + 52);  // 060307C8 mov.l @(52,r14),r1
    c.r[1] += c.r[3];  // 060307CA add r3,r1
    st32(c.r[14] + 52, c.r[1]); goto L_060307F0;  // 060307CC bra 0x060307F0 ; mov.l r1,@(52,r14)
L_060307D0:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 12);  // 060307D0 mov.w @(12,r14),r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[6];  // 060307D2 cmp/ge r6,r0
    if (c.t) { goto L_060307F0; }  // 060307D4 bt 0x060307F0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 12);  // 060307D6 mov.w @(12,r14),r0
    c.r[0] = 0u - c.r[0];  // 060307D8 neg r0,r0
    c.r[0] += 32;  // 060307DA add #32,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[7];  // 060307DC cmp/ge r7,r0
    if (!c.t) { goto L_060307E8; }  // 060307DE bf 0x060307E8
    c.r[2] = ld32(c.r[14] + 52);  // 060307E0 mov.l @(52,r14),r2
    c.r[2] += c.r[4];  // 060307E2 add r4,r2
L_060307E4:
    st32(c.r[14] + 52, c.r[2]); goto L_060307F0;  // 060307E4 bra 0x060307F0 ; mov.l r2,@(52,r14)
L_060307E8:
    c.r[3] = 0x00010000u;  // 060307E8 mov.l 0x06030830,r3
    c.r[1] = ld32(c.r[14] + 52);  // 060307EA mov.l @(52,r14),r1
    c.r[1] += c.r[3];  // 060307EC add r3,r1
    st32(c.r[14] + 52, c.r[1]);  // 060307EE mov.l r1,@(52,r14)
L_060307F0:
    c.t = (c.r[11] & c.r[11]) == 0;  // 060307F0 tst r11,r11
    if (c.t) { goto L_0603080A; }  // 060307F2 bt 0x0603080A
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060307F4 lds.l @r15+,pr
    c.r[6] = 0x20u;  // 060307F6 mov #32,r6
    c.r[3] = 0x06013924u;  // 060307F8 mov.l 0x06030834,r3
    c.r[5] = 0x4Eu;  // 060307FA mov #78,r5
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 060307FC mov.l @r15+,r10
    c.r[4] = c.r[14];  // 060307FE mov r14,r4
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06030800 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06030802 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06030804 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06013924u: native_jsr(c, c.pr, 0x06013924u); return; default: sh2_call(c, x); return; } }  // 06030806 jmp @r3 ; mov.l @r15+,r14
L_0603080A:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603080A lds.l @r15+,pr
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0603080C mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0603080E mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06030810 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06030812 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06030814 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
