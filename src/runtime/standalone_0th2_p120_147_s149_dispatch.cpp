/// @file standalone_0th2_p120_147_s149_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 149.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x0603066E.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0603066E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x1Eu;  // 0603066E mov #30,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06030670 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06030672 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06030674 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06030676 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06030678 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0603067A mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0603067C sts.l pr,@-r15
    c.r[10] = 0x1u;  // 0603067E mov #1,r10
    c.r[13] = 0xD4u;  // 06030680 mov.w 0x0603071A,r13
    c.r[13] += c.r[14];  // 06030682 add r14,r13
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06030684 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06030686 tst r3,r3
    { const bool k = c.t; c.r[12] = 0x0u; if (k) { goto L_060306B0; } }  // 06030688 bt/s 0x060306B0 ; mov #0,r12
    c.r[3] = 0x7FFFu;  // 0603068C mov.w 0x0603071C,r3
    c.r[0] = 0x1Eu;  // 0603068E mov #30,r0
    m.st8(c.r[0] + c.r[14], c.r[12]);  // 06030690 mov.b r12,@(r0,r14)
    c.r[0] = 0x5Cu;  // 06030692 mov #92,r0
    m.st8(c.r[0] + c.r[14], c.r[12]);  // 06030694 mov.b r12,@(r0,r14)
    c.r[0] = 0x4Cu;  // 06030696 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 06030698 mov.w r12,@(r0,r14)
    c.r[0] = 0x6Eu;  // 0603069A mov #110,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0603069C mov.w r3,@(r0,r14)
    c.r[0] = 0x67u;  // 0603069E mov #103,r0
    m.st8(c.r[0] + c.r[14], c.r[10]);  // 060306A0 mov.b r10,@(r0,r14)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 060306A2 mov.w @r13,r3
    c.r[3] <<= 8;  // 060306A4 shll8 r3
    m.st32(c.r[13] + 4, c.r[3]);  // 060306A6 mov.l r3,@(4,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 060306A8 mov.w @(2,r13),r0
    c.r[0] <<= 8;  // 060306AA shll8 r0
    m.st32(c.r[13] + 8, c.r[0]); goto L_0603080A;  // 060306AC bra 0x0603080A ; mov.l r0,@(8,r13)
L_060306B0:
    c.r[0] = 0x67u;  // 060306B0 mov #103,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060306B2 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x2u;  // 060306B4 cmp/eq #2,r0
    if (!c.t) { goto L_060306CE; }  // 060306B6 bf 0x060306CE
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060306B8 lds.l @r15+,pr
    c.r[6] = 0x20u;  // 060306BA mov #32,r6
    c.r[2] = 0x06013924u;  // 060306BC mov.l 0x06030730,r2
    c.r[5] = 0x4Eu;  // 060306BE mov #78,r5
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060306C0 mov.l @r15+,r10
    c.r[4] = c.r[14];  // 060306C2 mov r14,r4
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060306C4 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060306C6 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060306C8 mov.l @r15+,r13
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06013924u: call(c, c.pr, 0x06013924u); return; default: tail(c, x); return; } }  // 060306CA jmp @r2 ; mov.l @r15+,r14
L_060306CE:
    c.r[11] = c.r[12];  // 060306CE mov r12,r11
    c.r[3] = 0x06018754u;  // 060306D0 mov.l 0x06030734,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060306D6u; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 060306D2 jsr @r3 ; mov r14,r4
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
    { const uint32_t x = c.r[3]; c.pr = 0x060306F8u; c.r[4] = m.ld32(c.r[0] + c.r[14]); poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 060306F4 jsr @r3 ; mov.l @(r0,r14),r4
    c.r[2] = m.ld32(c.r[13] + 4);  // 060306F8 mov.l @(4,r13),r2
    c.r[5] = 0x40u;  // 060306FA mov #64,r5
    c.r[3] = 0x06004076u;  // 060306FC mov.l 0x06030738,r3
    c.r[2] += c.r[0];  // 060306FE add r0,r2
    m.st32(c.r[13] + 4, c.r[2]);  // 06030700 mov.l r2,@(4,r13)
    c.r[0] = 0x44u;  // 06030702 mov #68,r0
    { const uint32_t x = c.r[3]; c.pr = 0x06030708u; c.r[4] = m.ld32(c.r[0] + c.r[14]); poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 06030704 jsr @r3 ; mov.l @(r0,r14),r4
    c.r[2] = m.ld32(c.r[13] + 8);  // 06030708 mov.l @(8,r13),r2
    c.r[2] += c.r[0];  // 0603070A add r0,r2
    m.st32(c.r[13] + 8, c.r[2]);  // 0603070C mov.l r2,@(8,r13)
    c.r[0] = 0x63u;  // 0603070E mov #99,r0
    m.st8(c.r[0] + c.r[14], c.r[12]);  // 06030710 mov.b r12,@(r0,r14)
    c.r[0] += 39;  // 06030712 add #39,r0
    m.st16(c.r[0] + c.r[14], c.r[12]); goto L_06030750;  // 06030714 bra 0x06030750 ; mov.w r12,@(r0,r14)
L_0603073C:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 0603073C mov.b @(5,r14),r0
    c.r[3] = 0xFFFFFFFDu;  // 0603073E mov #-3,r3
    c.r[0] &= 0xF7u;  // 06030740 and #247,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 06030742 mov.b r0,@(5,r14)
    c.r[0] = 0x8Au;  // 06030744 mov.w 0x06030818,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06030746 mov.w @(r0,r14),r2
    c.r[2] &= c.r[3];  // 06030748 and r3,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0603074A mov.w r2,@(r0,r14)
    c.r[0] = 0x6Au;  // 0603074C mov #106,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0603074E mov.w r12,@(r0,r14)
L_06030750:
    c.r[3] = 0x490u;  // 06030750 mov.w 0x0603081A,r3
    c.r[2] = m.ld32(c.r[14] + 8);  // 06030752 mov.l @(8,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 06030754 tst r3,r2
    if (c.t) { goto L_06030760; }  // 06030756 bt 0x06030760
    c.r[1] = m.ld32(c.r[13] + 4);  // 06030758 mov.l @(4,r13),r1
    c.r[11] = c.r[10];  // 0603075A mov r10,r11
    c.r[1] = 0u - c.r[1];  // 0603075C neg r1,r1
    m.st32(c.r[13] + 4, c.r[1]);  // 0603075E mov.l r1,@(4,r13)
L_06030760:
    c.r[3] = 0x920u;  // 06030760 mov.w 0x0603081C,r3
    c.r[2] = m.ld32(c.r[14] + 8);  // 06030762 mov.l @(8,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 06030764 tst r3,r2
    { const bool k = c.t; c.r[5] = 0x0u; if (k) { goto L_06030772; } }  // 06030766 bt/s 0x06030772 ; mov #0,r5
    c.r[11] = c.r[10];  // 0603076A mov r10,r11
    c.r[1] = m.ld32(c.r[13] + 8);  // 0603076C mov.l @(8,r13),r1
    c.r[1] = 0u - c.r[1];  // 0603076E neg r1,r1
    m.st32(c.r[13] + 8, c.r[1]);  // 06030770 mov.l r1,@(8,r13)
L_06030772:
    c.r[3] = 0x0600E380u;  // 06030772 mov.l 0x06030820,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06030778u; c.r[4] = c.r[14]; poll(); if (x == 0x0600E380u) call(c, c.pr, 0x0600E380u); else call(c, c.pr, x); }  // 06030774 jsr @r3 ; mov r14,r4
    c.r[4] = 0x00020000u;  // 06030778 mov.l 0x06030824,r4
    c.r[2] = m.ld32(c.r[13] + 4);  // 0603077A mov.l @(4,r13),r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[4];  // 0603077C cmp/gt r4,r2
    if (!c.t) { goto L_06030782; }  // 0603077E bf 0x06030782
    m.st32(c.r[13] + 4, c.r[4]);  // 06030780 mov.l r4,@(4,r13)
L_06030782:
    c.r[5] = 0xFFFE0000u;  // 06030782 mov.l 0x06030828,r5
    c.r[2] = m.ld32(c.r[13] + 4);  // 06030784 mov.l @(4,r13),r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[5];  // 06030786 cmp/ge r5,r2
    if (c.t) { goto L_0603078C; }  // 06030788 bt 0x0603078C
    m.st32(c.r[13] + 4, c.r[5]);  // 0603078A mov.l r5,@(4,r13)
L_0603078C:
    c.r[2] = m.ld32(c.r[13] + 8);  // 0603078C mov.l @(8,r13),r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[4];  // 0603078E cmp/gt r4,r2
    if (!c.t) { goto L_06030794; }  // 06030790 bf 0x06030794
    m.st32(c.r[13] + 8, c.r[4]);  // 06030792 mov.l r4,@(8,r13)
L_06030794:
    c.r[2] = m.ld32(c.r[13] + 8);  // 06030794 mov.l @(8,r13),r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[5];  // 06030796 cmp/ge r5,r2
    if (c.t) { goto L_0603079C; }  // 06030798 bt 0x0603079C
    m.st32(c.r[13] + 8, c.r[5]);  // 0603079A mov.l r5,@(8,r13)
L_0603079C:
    c.r[3] = m.ld32(c.r[13] + 4);  // 0603079C mov.l @(4,r13),r3
    c.r[6] = 0x20u;  // 0603079E mov #32,r6
    c.r[2] = m.ld32(c.r[14] + 56);  // 060307A0 mov.l @(56,r14),r2
    c.r[2] += c.r[3];  // 060307A2 add r3,r2
    m.st32(c.r[14] + 56, c.r[2]);  // 060307A4 mov.l r2,@(56,r14)
    c.r[3] = m.ld32(c.r[13] + 8);  // 060307A6 mov.l @(8,r13),r3
    c.r[1] = m.ld32(c.r[14] + 60);  // 060307A8 mov.l @(60,r14),r1
    c.r[1] += c.r[3];  // 060307AA add r3,r1
    m.st32(c.r[14] + 60, c.r[1]);  // 060307AC mov.l r1,@(60,r14)
    m.st32(c.r[14] + 48, c.r[12]);  // 060307AE mov.l r12,@(48,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 12);  // 060307B0 mov.w @(12,r14),r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[6];  // 060307B2 cmp/gt r6,r0
    { const bool k = !c.t; c.r[7] = 0x2u; if (k) { goto L_060307D0; } }  // 060307B4 bf/s 0x060307D0 ; mov #2,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 12);  // 060307B8 mov.w @(12,r14),r0
    c.r[0] -= 32;  // 060307BA add #-32,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[7];  // 060307BC cmp/ge r7,r0
    if (!c.t) { goto L_060307C6; }  // 060307BE bf 0x060307C6
    c.r[2] = m.ld32(c.r[14] + 52);  // 060307C0 mov.l @(52,r14),r2
    c.r[2] += c.r[5]; goto L_060307E4;  // 060307C2 bra 0x060307E4 ; add r5,r2
L_060307C6:
    c.r[3] = 0xFFFF0000u;  // 060307C6 mov.l 0x0603082C,r3
    c.r[1] = m.ld32(c.r[14] + 52);  // 060307C8 mov.l @(52,r14),r1
    c.r[1] += c.r[3];  // 060307CA add r3,r1
    m.st32(c.r[14] + 52, c.r[1]); goto L_060307F0;  // 060307CC bra 0x060307F0 ; mov.l r1,@(52,r14)
L_060307D0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 12);  // 060307D0 mov.w @(12,r14),r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[6];  // 060307D2 cmp/ge r6,r0
    if (c.t) { goto L_060307F0; }  // 060307D4 bt 0x060307F0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 12);  // 060307D6 mov.w @(12,r14),r0
    c.r[0] = 0u - c.r[0];  // 060307D8 neg r0,r0
    c.r[0] += 32;  // 060307DA add #32,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[7];  // 060307DC cmp/ge r7,r0
    if (!c.t) { goto L_060307E8; }  // 060307DE bf 0x060307E8
    c.r[2] = m.ld32(c.r[14] + 52);  // 060307E0 mov.l @(52,r14),r2
    c.r[2] += c.r[4];  // 060307E2 add r4,r2
L_060307E4:
    m.st32(c.r[14] + 52, c.r[2]); goto L_060307F0;  // 060307E4 bra 0x060307F0 ; mov.l r2,@(52,r14)
L_060307E8:
    c.r[3] = 0x00010000u;  // 060307E8 mov.l 0x06030830,r3
    c.r[1] = m.ld32(c.r[14] + 52);  // 060307EA mov.l @(52,r14),r1
    c.r[1] += c.r[3];  // 060307EC add r3,r1
    m.st32(c.r[14] + 52, c.r[1]);  // 060307EE mov.l r1,@(52,r14)
L_060307F0:
    c.t = (c.r[11] & c.r[11]) == 0;  // 060307F0 tst r11,r11
    if (c.t) { goto L_0603080A; }  // 060307F2 bt 0x0603080A
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060307F4 lds.l @r15+,pr
    c.r[6] = 0x20u;  // 060307F6 mov #32,r6
    c.r[3] = 0x06013924u;  // 060307F8 mov.l 0x06030834,r3
    c.r[5] = 0x4Eu;  // 060307FA mov #78,r5
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060307FC mov.l @r15+,r10
    c.r[4] = c.r[14];  // 060307FE mov r14,r4
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06030800 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06030802 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06030804 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06013924u: call(c, c.pr, 0x06013924u); return; default: tail(c, x); return; } }  // 06030806 jmp @r3 ; mov.l @r15+,r14
L_0603080A:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603080A lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603080C mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603080E mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06030810 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06030812 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06030814 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact canonical AOT body at guest PC 0x06033778.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_06033778([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto L_06033778;
L_060336B4:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060336B4 mov.l r14,@-r15
    c.r[3] = c.r[5];  // 060336B6 mov r5,r3
    c.r[2] = 0x7000u;  // 060336B8 mov.w 0x06033700,r2
    c.r[0] = 0x61u;  // 060336BA mov #97,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060336BC mov.l r13,@-r15
    c.r[13] = c.r[4];  // 060336BE mov r4,r13
    c.r[14] = 0xD4u;  // 060336C0 mov.w 0x060336FE,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060336C2 sts.l pr,@-r15
    c.r[15] -= 4;  // 060336C4 add #-4,r15
    c.r[14] += c.r[13];  // 060336C6 add r13,r14
    m.st32(c.r[15], c.r[5]);  // 060336C8 mov.l r5,@r15
    m.st32(c.r[14], c.r[5]);  // 060336CA mov.l r5,@r14
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 060336CC mov.b @(r0,r13),r3
    c.r[3] = c.r[3] & 0xFFu;  // 060336CE extu.b r3,r3
    c.r[3] <<= 8;  // 060336D0 shll8 r3
    c.r[3] <<= 2;  // 060336D2 shll2 r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 060336D4 shll r3
    c.r[3] += c.r[2];  // 060336D6 add r2,r3
    m.st32(c.r[14] + 8, c.r[3]);  // 060336D8 mov.l r3,@(8,r14)
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 060336DA mov.l r3,@-r15
    c.r[5] = m.ld32(c.r[15] + 4);  // 060336DC mov.l @(4,r15),r5
    c.r[3] = 0x0601B488u;  // 060336DE mov.l 0x06033714,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060336E4u; c.r[4] = c.r[13]; poll(); if (x == 0x0601B488u) call(c, c.pr, 0x0601B488u); else call(c, c.pr, x); }  // 060336E0 jsr @r3 ; mov r13,r4
    m.st16(c.r[14] + 6, c.r[0]);  // 060336E4 mov.w r0,@(6,r14)
    c.r[5] = c.r[0];  // 060336E6 mov r0,r5
    c.r[3] = 0x0601B6ECu;  // 060336E8 mov.l 0x06033718,r3
    c.r[4] = c.r[13];  // 060336EA mov r13,r4
    c.r[6] = m.ld32(c.r[15]); c.r[15] += 4;  // 060336EC mov.l @r15+,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 4);  // 060336EE mov.w @(4,r14),r0
    c.r[7] = c.r[0];  // 060336F0 mov r0,r7
    c.r[15] += 4;  // 060336F2 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060336F4 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060336F6 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601B6ECu: call(c, c.pr, 0x0601B6ECu); return; default: tail(c, x); return; } }  // 060336F8 jmp @r3 ; mov.l @r15+,r14
L_0603371C:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0603371C mov.l r14,@-r15
    c.r[3] = 0x0u;  // 0603371E mov #0,r3
    c.r[2] = 0x06009F44u;  // 06033720 mov.l 0x06033818,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06033722 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06033724 sts.l pr,@-r15
    c.r[13] = c.r[4];  // 06033726 mov r4,r13
    c.r[14] = 0xD4u;  // 06033728 mov.w 0x06033812,r14
    c.r[14] += c.r[13];  // 0603372A add r13,r14
    { const uint32_t x = c.r[2]; c.pr = 0x06033730u; m.st32(c.r[14], c.r[3]); poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 0603372C jsr @r2 ; mov.l r3,@r14
    c.r[0] &= 0xFu;  // 06033730 and #15,r0
    c.r[3] = 0x61u;  // 06033732 mov #97,r3
    c.r[3] += c.r[13];  // 06033734 add r13,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06033736 mov.b @r3,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06033738 extu.b r3,r3
    c.r[3] += 4;  // 0603373A add #4,r3
    c.t = c.r[0] > c.r[3];  // 0603373C cmp/hi r3,r0
    if (!c.t) { goto L_06033746; }  // 0603373E bf 0x06033746
    c.r[3] = 0x4000u;  // 06033740 mov.w 0x06033814,r3
    goto L_06033748;  // 06033742 bra 0x06033748 ; nop
L_06033746:
    c.r[3] = 0x7000u;  // 06033746 mov.w 0x06033816,r3
L_06033748:
    m.st32(c.r[14] + 8, c.r[3]);  // 06033748 mov.l r3,@(8,r14)
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0603374A mov.l r3,@-r15
    c.r[3] = 0x06009F44u;  // 0603374C mov.l 0x06033818,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06033752u; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 0603374E jsr @r3 ; nop
    c.r[4] = 0x7u;  // 06033752 mov #7,r4
    c.r[2] = 0x0601B348u;  // 06033754 mov.l 0x0603381C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0603375Au; c.r[4] &= c.r[0]; poll(); if (x == 0x0601B348u) call(c, c.pr, 0x0601B348u); else call(c, c.pr, x); }  // 06033756 jsr @r2 ; and r0,r4
    c.r[4] = c.r[0];  // 0603375A mov r0,r4
    c.r[3] = 0x0601B274u;  // 0603375C mov.l 0x06033820,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06033762u; c.r[5] = 0xAu; poll(); if (x == 0x0601B274u) call(c, c.pr, 0x0601B274u); else call(c, c.pr, x); }  // 0603375E jsr @r3 ; mov #10,r5
    c.r[5] = c.r[0];  // 06033762 mov r0,r5
    c.r[3] = 0x0601B6ECu;  // 06033764 mov.l 0x06033824,r3
    c.r[4] = c.r[13];  // 06033766 mov r13,r4
    m.st16(c.r[14] + 6, c.r[0]);  // 06033768 mov.w r0,@(6,r14)
    c.r[6] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603376A mov.l @r15+,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 4);  // 0603376C mov.w @(4,r14),r0
    c.r[7] = c.r[0];  // 0603376E mov r0,r7
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06033770 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06033772 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601B6ECu: call(c, c.pr, 0x0601B6ECu); return; default: tail(c, x); return; } }  // 06033774 jmp @r3 ; mov.l @r15+,r14
L_06033778:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06033778 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0603377A mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0603377C sts.l pr,@-r15
    c.r[15] -= 4;  // 0603377E add #-4,r15
    c.r[4] = 0xD4u;  // 06033780 mov.w 0x06033812,r4
    c.r[4] += c.r[14];  // 06033782 add r14,r4
    c.r[3] = m.ld32(c.r[4]);  // 06033784 mov.l @r4,r3
    m.st32(c.r[15], c.r[3]);  // 06033786 mov.l r3,@r15
    c.r[1] = c.r[3];  // 06033788 mov r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0603378A tst r1,r1
    if (c.t) { goto L_060337D2; }  // 0603378C bt 0x060337D2
    c.r[2] = m.ld32(c.r[15]);  // 0603378E mov.l @r15,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 06033790 mov.w @r2,r3
    c.t = (int32_t)c.r[3] > 0;  // 06033792 cmp/pl r3
    if (!c.t) { goto L_060337D2; }  // 06033794 bf 0x060337D2
    c.r[4] = m.ld32(c.r[15]);  // 06033796 mov.l @r15,r4
    c.r[3] = 0x060193A6u;  // 06033798 mov.l 0x06033828,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603379Eu; poll(); if (x == 0x060193A6u) call(c, c.pr, 0x060193A6u); else call(c, c.pr, x); }  // 0603379A jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603379E tst r0,r0
    if (!c.t) { goto L_060337AC; }  // 060337A0 bf 0x060337AC
    c.r[1] = 0x5Fu;  // 060337A2 mov #95,r1
    c.r[0] = m.ld32(c.r[15]);  // 060337A4 mov.l @r15,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[1]);  // 060337A6 mov.b @(r0,r1),r0
    c.t = c.r[0] == 0x2u;  // 060337A8 cmp/eq #2,r0
    if (!c.t) { goto L_060337B8; }  // 060337AA bf 0x060337B8
L_060337AC:
    c.r[5] = m.ld32(c.r[15]);  // 060337AC mov.l @r15,r5
    c.r[3] = 0x0601BE20u;  // 060337AE mov.l 0x0603382C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060337B4u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BE20u) call(c, c.pr, 0x0601BE20u); else call(c, c.pr, x); }  // 060337B0 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060337B4 tst r0,r0
    if (c.t) { goto L_060337C2; }  // 060337B6 bt 0x060337C2
L_060337B8:
    c.pr = 0x060337BCu; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06033662u);   // 060337B8 bsr 0x06033662 ; mov r14,r4
    m.st32(c.r[15], c.r[0]);  // 060337BC mov.l r0,@r15
    c.t = (c.r[0] & c.r[0]) == 0;  // 060337BE tst r0,r0
    if (c.t) { goto L_060337C8; }  // 060337C0 bt 0x060337C8
L_060337C2:
    c.r[5] = m.ld32(c.r[15]);  // 060337C2 mov.l @r15,r5
    goto L_060337DE;  // 060337C4 bra 0x060337DE ; nop
L_060337C8:
    c.r[4] = c.r[14];  // 060337C8 mov r14,r4
    c.r[15] += 4;  // 060337CA add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060337CC lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_0603371C;  // 060337CE bra 0x0603371C ; mov.l @r15+,r14
L_060337D2:
    c.pr = 0x060337D6u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06033662u);   // 060337D2 bsr 0x06033662 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060337D6 tst r0,r0
    m.st32(c.r[15], c.r[0]);  // 060337D8 mov.l r0,@r15
    if (c.t) { goto L_060337E8; }  // 060337DA bt 0x060337E8
    c.r[5] = c.r[0];  // 060337DC mov r0,r5
L_060337DE:
    c.r[4] = c.r[14];  // 060337DE mov r14,r4
    c.r[15] += 4;  // 060337E0 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060337E2 lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_060336B4;  // 060337E4 bra 0x060336B4 ; mov.l @r15+,r14
L_060337E8:
    c.r[4] = c.r[14];  // 060337E8 mov r14,r4
    c.r[15] += 4;  // 060337EA add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060337EC lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_0603371C;  // 060337EE bra 0x0603371C ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s149(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0603066Eu: native_0603066E(c, m, call, tail, poll); return true;
        case 0x06033778u: native_06033778(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
