/// @file standalone_0th2_p120_147_s103_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 103.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Processes the guest sequence beginning at PC 0x060705EC.
/// @param c Master SH-2 state; r4-r6 reference guest object data and r15 is Saturn guest stack memory.
/// @return Writes guest object state and returns with the source SH-2 result registers.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_027.cpp:5. Eleven poll sites and their branch/call delay slots are unchanged.
inline void native_060705EC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060705EC mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060705EE mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060705F0 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060705F2 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060705F4 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060705F6 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060705F8 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060705FA sts.l pr,@-r15
    c.r[15] -= 24;  // 060705FC add #-24,r15
    c.r[9] = 0x80000000u;  // 060705FE mov.l 0x060706A4,r9
    c.r[11] = 0x0606F518u;  // 06070600 mov.l 0x060706A8,r11
    m.st32(c.r[15] + 4, c.r[4]);  // 06070602 mov.l r4,@(4,r15)
    m.st32(c.r[15], c.r[5]);  // 06070604 mov.l r5,@r15
    c.r[10] = m.ld32(c.r[15] + 4);  // 06070606 mov.l @(4,r15),r10
    c.r[10] = m.ld32(c.r[10]);  // 06070608 mov.l @r10,r10
    m.st32(c.r[15] + 12, c.r[10]);  // 0607060A mov.l r10,@(12,r15)
    c.r[14] = c.r[10];  // 0607060C mov r10,r14
    c.r[0] = 0x13Cu;  // 0607060E mov.w 0x0607069E,r0
    c.r[13] = 0x0608652Cu;  // 06070610 mov.l 0x060706AC,r13
    c.r[14] += 52;  // 06070612 add #52,r14
    c.r[12] = m.ld32(c.r[0] + c.r[10]);  // 06070614 mov.l @(r0,r10),r12
    c.r[13] = m.ld32(c.r[13]);  // 06070616 mov.l @r13,r13
    c.pr = 0x0607061Cu; c.r[4] = m.ld32(c.r[15] + 4); poll(); call(c, c.pr, 0x0606FEE4u);   // 06070618 bsr 0x0606FEE4 ; mov.l @(4,r15),r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607061C tst r0,r0
    if (c.t) { goto L_06070632; }  // 0607061E bt 0x06070632
    c.r[3] = 0x0608652Cu;  // 06070620 mov.l 0x060706AC,r3
    c.r[3] = m.ld32(c.r[3]);  // 06070622 mov.l @r3,r3
    c.t = c.r[13] == c.r[3];  // 06070624 cmp/eq r3,r13
    if (!c.t) { goto L_0607062E; }  // 06070626 bf 0x0607062E
    c.r[4] = 0xA01u;  // 06070628 mov.w 0x060706A0,r4
    { const uint32_t x = c.r[11]; c.pr = 0x0607062Eu; poll(); call(c, c.pr, x);  }  // 0607062A jsr @r11 ; nop
L_0607062E:
    goto L_06070776;  // 0607062E bra 0x06070776 ; nop
L_06070632:
    c.r[4] = c.r[12];  // 06070632 mov r12,r4
    c.r[8] = m.ld32(c.r[15]);  // 06070634 mov.l @r15,r8
    c.r[4] += 64;  // 06070636 add #64,r4
    c.r[8] <<= 2;  // 06070638 shll2 r8
    c.r[8] <<= 2;  // 0607063A shll2 r8
    c.r[4] += c.r[8];  // 0607063C add r8,r4
    c.r[4] = m.ld32(c.r[4] + 8);  // 0607063E mov.l @(8,r4),r4
    c.r[0] = c.r[4];  // 06070640 mov r4,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06070642 cmp/eq #-1,r0
    if (!c.t) { goto L_06070650; }  // 06070644 bf 0x06070650
    c.r[4] = 0xA02u;  // 06070646 mov.w 0x060706A2,r4
    { const uint32_t x = c.r[11]; c.pr = 0x0607064Cu; poll(); call(c, c.pr, x);  }  // 06070648 jsr @r11 ; nop
    goto L_06070776;  // 0607064C bra 0x06070776 ; nop
L_06070650:
    c.r[13] = m.ld32(c.r[15]);  // 06070650 mov.l @r15,r13
    c.t = (int32_t)c.r[13] >= 0;  // 06070652 cmp/pz r13
    if (!c.t) { goto L_0607066E; }  // 06070654 bf 0x0607066E
L_06070656:
    c.r[4] = c.r[12];  // 06070656 mov r12,r4
    c.r[4] += 64;  // 06070658 add #64,r4
    c.r[4] += c.r[8];  // 0607065A add r8,r4
    c.r[4] = m.ld32(c.r[4] + 8);  // 0607065C mov.l @(8,r4),r4
    c.r[4] &= c.r[9];  // 0607065E and r9,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06070660 tst r4,r4
    if (!c.t) { goto L_06070668; }  // 06070662 bf 0x06070668
    goto L_0607066E;  // 06070664 bra 0x0607066E ; nop
L_06070668:
    c.r[13] -= 1;  // 06070668 add #-1,r13
    c.t = (int32_t)c.r[13] >= 0;  // 0607066A cmp/pz r13
    if (c.t) { poll(); goto L_06070656; }  // 0607066C bt 0x06070656
L_0607066E:
    c.r[8] = c.r[13];  // 0607066E mov r13,r8
    c.r[8] <<= 2;  // 06070670 shll2 r8
    c.r[8] <<= 2; goto L_06070768;  // 06070672 bra 0x06070768 ; shll2 r8
L_06070676:
    c.r[6] = c.r[12];  // 06070676 mov r12,r6
    c.r[4] = m.ld32(c.r[14] + 20);  // 06070678 mov.l @(20,r14),r4
    c.r[0] = 0x64u;  // 0607067A mov #100,r0
    c.r[6] += 64;  // 0607067C add #64,r6
    c.r[5] = m.ld32(c.r[0] + c.r[14]);  // 0607067E mov.l @(r0,r14),r5
    c.r[6] += c.r[8];  // 06070680 add r8,r6
    c.r[2] = m.ld32(c.r[6]);  // 06070682 mov.l @r6,r2
    c.r[4] += c.r[2];  // 06070684 add r2,r4
    c.t = c.r[4] >= c.r[5];  // 06070686 cmp/hs r5,r4
    if (c.t) { goto L_060706B0; }  // 06070688 bt 0x060706B0
    c.r[0] = 0x60u;  // 0607068A mov #96,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 0607068C mov.l @(r0,r14),r2
    c.r[3] = c.r[4];  // 0607068E mov r4,r3
    c.r[3] -= c.r[2];  // 06070690 sub r2,r3
    c.r[0] = 0x58u;  // 06070692 mov #88,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06070694 mov.l @(r0,r14),r2
    c.r[3] += c.r[2];  // 06070696 add r2,r3
    m.st32(c.r[15] + 16, c.r[3]);  // 06070698 mov.l r3,@(16,r15)
    goto L_060706E6;  // 0607069A bra 0x060706E6 ; nop
L_060706B0:
    c.r[0] = 0x60u;  // 060706B0 mov #96,r0
    c.r[3] = c.r[4];  // 060706B2 mov r4,r3
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 060706B4 mov.l @(r0,r14),r2
    c.r[3] -= c.r[2];  // 060706B6 sub r2,r3
    c.t = (int32_t)c.r[3] >= 0;  // 060706B8 cmp/pz r3
    if (!c.t) { goto L_060706CE; }  // 060706BA bf 0x060706CE
    c.r[0] = 0x60u;  // 060706BC mov #96,r0
    c.r[1] = c.r[4];  // 060706BE mov r4,r1
    c.r[3] = 0x060719C4u;  // 060706C0 mov.l 0x06070720,r3
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 060706C2 mov.l @(r0,r14),r2
    c.r[1] -= c.r[2];  // 060706C4 sub r2,r1
    { const uint32_t x = c.r[3]; c.pr = 0x060706CAu; c.r[0] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060706C6 jsr @r3 ; mov r5,r0
    c.r[3] = c.r[0]; goto L_060706DE;  // 060706CA bra 0x060706DE ; mov r0,r3
L_060706CE:
    c.r[1] = 0u - c.r[4];  // 060706CE neg r4,r1
    c.r[0] = 0x60u;  // 060706D0 mov #96,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 060706D2 mov.l @(r0,r14),r3
    c.r[1] += c.r[3];  // 060706D4 add r3,r1
    c.r[3] = 0x060719C4u;  // 060706D6 mov.l 0x06070720,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060706DCu; c.r[0] = c.r[5]; poll(); call(c, c.pr, x);  }  // 060706D8 jsr @r3 ; mov r5,r0
    c.r[3] = 0u - c.r[0];  // 060706DC neg r0,r3
L_060706DE:
    c.r[0] = 0x58u;  // 060706DE mov #88,r0
    c.r[1] = m.ld32(c.r[0] + c.r[14]);  // 060706E0 mov.l @(r0,r14),r1
    c.r[3] += c.r[1];  // 060706E2 add r1,r3
    m.st32(c.r[15] + 16, c.r[3]);  // 060706E4 mov.l r3,@(16,r15)
L_060706E6:
    c.r[2] = m.ld32(c.r[6] + 4);  // 060706E6 mov.l @(4,r6),r2
    m.st32(c.r[15] + 8, c.r[2]);  // 060706E8 mov.l r2,@(8,r15)
    c.r[5] = m.ld32(c.r[6] + 8);  // 060706EA mov.l @(8,r6),r5
    c.r[0] = c.r[5];  // 060706EC mov r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 060706EE cmp/eq #-1,r0
    if (!c.t) { goto L_060706F6; }  // 060706F0 bf 0x060706F6
    goto L_06070764;  // 060706F2 bra 0x06070764 ; nop
L_060706F6:
    c.r[5] &= c.r[9];  // 060706F6 and r9,r5
    c.t = (c.r[5] & c.r[5]) == 0;  // 060706F8 tst r5,r5
    if (c.t) { goto L_06070704; }  // 060706FA bt 0x06070704
    c.r[3] = 0x0u;  // 060706FC mov #0,r3
    m.st32(c.r[15] + 20, c.r[3]);  // 060706FE mov.l r3,@(20,r15)
    goto L_06070708;  // 06070700 bra 0x06070708 ; nop
L_06070704:
    c.r[3] = 0x1u;  // 06070704 mov #1,r3
    m.st32(c.r[15] + 20, c.r[3]);  // 06070706 mov.l r3,@(20,r15)
L_06070708:
    c.r[2] = m.ld32(c.r[15] + 8);  // 06070708 mov.l @(8,r15),r2
    c.r[0] = 0x48u;  // 0607070A mov #72,r0
    c.r[4] += c.r[2];  // 0607070C add r2,r4
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0607070E mov.l @(r0,r14),r3
    c.t = c.r[4] > c.r[3];  // 06070710 cmp/hi r3,r4
    if (!c.t) { goto L_06070724; }  // 06070712 bf 0x06070724
    c.r[4] = 0xA01u;  // 06070714 mov.w 0x0607071E,r4
    { const uint32_t x = c.r[11]; c.pr = 0x0607071Au; poll(); call(c, c.pr, x);  }  // 06070716 jsr @r11 ; nop
    goto L_06070776;  // 0607071A bra 0x06070776 ; nop
L_06070724:
    c.r[6] = m.ld32(c.r[15] + 8);  // 06070724 mov.l @(8,r15),r6
    c.r[5] = m.ld32(c.r[15] + 16);  // 06070726 mov.l @(16,r15),r5
    c.pr = 0x0607072Cu; c.r[4] = m.ld32(c.r[15] + 4); poll(); call(c, c.pr, 0x0606F954u);   // 06070728 bsr 0x0606F954 ; mov.l @(4,r15),r4
    c.r[0] = 0x44u;  // 0607072C mov #68,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 0607072E mov.l @(r0,r14),r2
    c.r[0] = 0x24u;  // 06070730 mov #36,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 06070732 mov.l r2,@-r15
    c.r[3] = m.ld32(c.r[12] + 44);  // 06070734 mov.l @(44,r12),r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06070736 mov.l r3,@-r15
    c.r[3] = 0x174u;  // 06070738 mov.w 0x060707F6,r3
    c.r[3] += c.r[10];  // 0607073A add r10,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0607073C mov.l r3,@-r15
    c.r[2] = m.ld32(c.r[14] + 52);  // 0607073E mov.l @(52,r14),r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 06070740 mov.l r2,@-r15
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[12]);  // 06070742 mov.b @(r0,r12),r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06070744 mov.l r3,@-r15
    c.r[7] = 0x1184u;  // 06070746 mov.w 0x060707F8,r7
    c.r[6] = m.ld32(c.r[15] + 32);  // 06070748 mov.l @(32,r15),r6
    c.r[5] = m.ld32(c.r[15] + 32);  // 0607074A mov.l @(32,r15),r5
    c.r[3] = 0x06072A88u;  // 0607074C mov.l 0x060707FC,r3
    c.r[7] += c.r[10];  // 0607074E add r10,r7
    c.r[6] = m.ld32(c.r[6] + 16);  // 06070750 mov.l @(16,r6),r6
    c.r[5] = m.ld32(c.r[5] + 12);  // 06070752 mov.l @(12,r5),r5
    { const uint32_t x = c.r[3]; c.pr = 0x06070758u; c.r[4] = m.ld32(c.r[15] + 36); poll(); call(c, c.pr, x);  }  // 06070754 jsr @r3 ; mov.l @(36,r15),r4
    c.r[4] = c.r[0];  // 06070758 mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0607075A tst r4,r4
    { const bool k = c.t; c.r[15] += 20; if (k) { goto L_06070764; } }  // 0607075C bt/s 0x06070764 ; add #20,r15
    { const uint32_t x = c.r[11]; c.pr = 0x06070764u; poll(); call(c, c.pr, x);  }  // 06070760 jsr @r11 ; nop
L_06070764:
    c.r[13] += 1;  // 06070764 add #1,r13
    c.r[8] += 16;  // 06070766 add #16,r8
L_06070768:
    c.r[3] = m.ld32(c.r[15]);  // 06070768 mov.l @r15,r3
    c.t = (int32_t)c.r[13] > (int32_t)c.r[3];  // 0607076A cmp/gt r3,r13
    if (!c.t) { poll(); goto L_06070676; }  // 0607076C bf 0x06070676
    c.r[2] = m.ld32(c.r[15] + 20);  // 0607076E mov.l @(20,r15),r2
    m.st32(c.r[14] + 24, c.r[2]);  // 06070770 mov.l r2,@(24,r14)
    c.r[3] = 0x1u;  // 06070772 mov #1,r3
    m.st32(c.r[14] + 8, c.r[3]);  // 06070774 mov.l r3,@(8,r14)
L_06070776:
    c.r[15] += 24;  // 06070776 add #24,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06070778 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607077A mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607077C mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607077E mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06070780 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06070782 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06070784 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06070786 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s103(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060705ECu: native_060705EC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
