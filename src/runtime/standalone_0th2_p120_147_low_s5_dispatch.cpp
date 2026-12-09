/// @file standalone_0th2_p120_147_low_s5_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 5.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p139_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x002E4664.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_th2_low_000.cpp:3804; per-operation guest PCs and source order are retained.
inline void native_002E4664([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E4664 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E4666 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E4668 mov.l r12,@-r15
    c.r[12] = c.r[5];  // 002E466A mov r5,r12
    c.r[13] = 0xFFu;  // 002E466C mov.w 0x002E46F8,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 002E466E mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 002E4670 mov.l r10,@-r15
    c.r[11] = c.r[6];  // 002E4672 mov r6,r11
    c.r[14] = 0x0600548Cu;  // 002E4674 mov.l 0x002E46FC,r14
    c.r[10] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 002E4676 exts.b r4,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 002E4678 mov.l r9,@-r15
    c.r[3] = c.r[10];  // 002E467A mov r10,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 002E467C mov.l r8,@-r15
    c.r[9] = c.r[6];  // 002E467E mov r6,r9
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E4680 sts.l pr,@-r15
    c.t = c.r[10] >> 31; c.r[10] <<= 1;  // 002E4682 shll r10
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 002E4684 sts.l macl,@-r15
    c.r[10] += c.r[3];  // 002E4686 add r3,r10
    c.r[10] <<= 2;  // 002E4688 shll2 r10
    c.t = c.r[10] >> 31; c.r[10] <<= 1;  // 002E468A shll r10
    c.r[10] += c.r[7];  // 002E468C add r7,r10
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[10] + 6);  // 002E468E mov.b @(6,r10),r0
    c.t = c.r[0] == 0x1u;  // 002E4690 cmp/eq #1,r0
    { const bool k = c.t; c.r[9] += 9; if (k) { goto L_002E46AA; } }  // 002E4692 bt/s 0x002E46AA ; add #9,r9
    c.t = c.r[0] == 0x2u;  // 002E4696 cmp/eq #2,r0
    if (c.t) { goto L_002E4718; }  // 002E4698 bt 0x002E4718
    c.t = c.r[0] == 0x4u;  // 002E469A cmp/eq #4,r0
    if (c.t) { goto L_002E46C6; }  // 002E469C bt 0x002E46C6
    c.t = c.r[0] == 0x8u;  // 002E469E cmp/eq #8,r0
    if (c.t) { goto L_002E46D2; }  // 002E46A0 bt 0x002E46D2
    c.t = c.r[0] == 0x10u;  // 002E46A2 cmp/eq #16,r0
    if (c.t) { goto L_002E46EC; }  // 002E46A4 bt 0x002E46EC
    goto L_002E4818;  // 002E46A6 bra 0x002E4818 ; nop
L_002E46AA:
    c.r[7] = 0x7u;  // 002E46AA mov #7,r7
    c.r[4] = 0x002ECCE1u;  // 002E46AC mov.l 0x002E4700,r4
    c.r[6] = c.r[11];  // 002E46AE mov r11,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E46B0 mov.l r13,@-r15
    { const uint32_t x = c.r[14]; c.pr = 0x002E46B6u; c.r[5] = c.r[12]; poll(); call(c, c.pr, x); }  // 002E46B2 jsr @r14 ; mov r12,r5
    c.r[7] = 0x7u;  // 002E46B6 mov #7,r7
    c.r[4] = 0x002ECCFEu;  // 002E46B8 mov.l 0x002E4704,r4
    c.r[6] = c.r[9];  // 002E46BA mov r9,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E46BC mov.l r13,@-r15
    { const uint32_t x = c.r[14]; c.pr = 0x002E46C2u; c.r[5] = c.r[12]; poll(); call(c, c.pr, x); }  // 002E46BE jsr @r14 ; mov r12,r5
    c.r[15] += 8; goto L_002E4818;  // 002E46C2 bra 0x002E4818 ; add #8,r15
L_002E46C6:
    c.r[7] = 0x7u;  // 002E46C6 mov #7,r7
    c.r[4] = 0x002EC058u;  // 002E46C8 mov.l 0x002E4708,r4
    c.r[6] = c.r[11];  // 002E46CA mov r11,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E46CC mov.l r13,@-r15
    c.r[5] = c.r[12]; goto L_002E4812;  // 002E46CE bra 0x002E4812 ; mov r12,r5
L_002E46D2:
    c.r[7] = 0x7u;  // 002E46D2 mov #7,r7
    c.r[4] = 0x002ECD53u;  // 002E46D4 mov.l 0x002E470C,r4
    c.r[6] = c.r[11];  // 002E46D6 mov r11,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E46D8 mov.l r13,@-r15
    { const uint32_t x = c.r[14]; c.pr = 0x002E46DEu; c.r[5] = c.r[12]; poll(); call(c, c.pr, x); }  // 002E46DA jsr @r14 ; mov r12,r5
    c.r[15] += 4;  // 002E46DE add #4,r15
    c.r[4] = 0x002ECD6Eu;  // 002E46E0 mov.l 0x002E4710,r4
    c.r[7] = 0x7u;  // 002E46E2 mov #7,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E46E4 mov.l r13,@-r15
    c.r[6] = c.r[9];  // 002E46E6 mov r9,r6
    c.r[5] = c.r[12]; goto L_002E4812;  // 002E46E8 bra 0x002E4812 ; mov r12,r5
L_002E46EC:
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E46EC mov.l r13,@-r15
    c.r[7] = 0x7u;  // 002E46EE mov #7,r7
    c.r[4] = 0x002ECD98u;  // 002E46F0 mov.l 0x002E4714,r4
    c.r[6] = c.r[11];  // 002E46F2 mov r11,r6
    c.r[5] = c.r[12]; goto L_002E4812;  // 002E46F4 bra 0x002E4812 ; mov r12,r5
L_002E4718:
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E4718 mov.l r13,@-r15
    c.r[7] = 0x7u;  // 002E471A mov #7,r7
    c.r[4] = 0x002ECCD1u;  // 002E471C mov.l 0x002E4894,r4
    c.r[6] = c.r[11];  // 002E471E mov r11,r6
    { const uint32_t x = c.r[14]; c.pr = 0x002E4724u; c.r[5] = c.r[12]; poll(); call(c, c.pr, x); }  // 002E4720 jsr @r14 ; mov r12,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E4724 mov.l r13,@-r15
    c.r[7] = 0x7u;  // 002E4726 mov #7,r7
    c.r[4] = 0x002ECD25u;  // 002E4728 mov.l 0x002E4898,r4
    c.r[6] = c.r[11];  // 002E472A mov r11,r6
    c.r[5] = c.r[12];  // 002E472C mov r12,r5
    { const uint32_t x = c.r[14]; c.pr = 0x002E4732u; c.r[5] += 40; poll(); call(c, c.pr, x); }  // 002E472E jsr @r14 ; add #40,r5
    c.r[7] = 0x7u;  // 002E4732 mov #7,r7
    c.r[4] = 0x002ECD2Du;  // 002E4734 mov.l 0x002E489C,r4
    c.r[6] = c.r[11];  // 002E4736 mov r11,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E4738 mov.l r13,@-r15
    c.r[5] = c.r[12];  // 002E473A mov r12,r5
    { const uint32_t x = c.r[14]; c.pr = 0x002E4740u; c.r[5] += 104; poll(); call(c, c.pr, x); }  // 002E473C jsr @r14 ; add #104,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E4740 mov.l r13,@-r15
    c.r[7] = 0x7u;  // 002E4742 mov #7,r7
    c.r[5] = 0xA0u;  // 002E4744 mov.w 0x002E4886,r5
    c.r[6] = c.r[11];  // 002E4746 mov r11,r6
    c.r[4] = 0x002ECCD6u;  // 002E4748 mov.l 0x002E48A0,r4
    { const uint32_t x = c.r[14]; c.pr = 0x002E474Eu; c.r[5] += c.r[12]; poll(); call(c, c.pr, x); }  // 002E474A jsr @r14 ; add r12,r5
    c.r[7] = 0x7u;  // 002E474E mov #7,r7
    c.r[5] = 0xE0u;  // 002E4750 mov.w 0x002E4888,r5
    c.r[6] = c.r[11];  // 002E4752 mov r11,r6
    c.r[4] = 0x002ECCDCu;  // 002E4754 mov.l 0x002E48A4,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E4756 mov.l r13,@-r15
    { const uint32_t x = c.r[14]; c.pr = 0x002E475Cu; c.r[5] += c.r[12]; poll(); call(c, c.pr, x); }  // 002E4758 jsr @r14 ; add r12,r5
    c.r[8] = 0x06009F7Cu;  // 002E475C mov.l 0x002E48A8,r8
    c.r[5] = 0x3u;  // 002E475E mov #3,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[10] + 4);  // 002E4760 mov.w @(4,r10),r0
    { const uint32_t x = c.r[8]; c.pr = 0x002E4766u; c.r[4] = c.r[0]; poll(); call(c, c.pr, x); }  // 002E4762 jsr @r8 ; mov r0,r4
    c.r[4] = c.r[0];  // 002E4766 mov r0,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E4768 mov.l r13,@-r15
    c.r[7] = 0x7u;  // 002E476A mov #7,r7
    c.r[9] = c.r[11];  // 002E476C mov r11,r9
    c.r[9] += 8;  // 002E476E add #8,r9
    c.r[6] = c.r[9];  // 002E4770 mov r9,r6
    c.r[5] = c.r[12];  // 002E4772 mov r12,r5
    { const uint32_t x = c.r[14]; c.pr = 0x002E4778u; c.r[5] += 8; poll(); call(c, c.pr, x); }  // 002E4774 jsr @r14 ; add #8,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[10] + 7);  // 002E4778 mov.b @(7,r10),r0
    c.r[5] = 0x1u;  // 002E477A mov #1,r5
    { const uint32_t x = c.r[8]; c.pr = 0x002E4780u; c.r[4] = c.r[0]; poll(); call(c, c.pr, x); }  // 002E477C jsr @r8 ; mov r0,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E4780 mov.l r13,@-r15
    c.r[7] = 0x7u;  // 002E4782 mov #7,r7
    c.r[4] = c.r[0];  // 002E4784 mov r0,r4
    c.r[6] = c.r[9];  // 002E4786 mov r9,r6
    c.r[5] = c.r[12];  // 002E4788 mov r12,r5
    { const uint32_t x = c.r[14]; c.pr = 0x002E478Eu; c.r[5] += 64; poll(); call(c, c.pr, x); }  // 002E478A jsr @r14 ; add #64,r5
    c.r[5] = 0x2u;  // 002E478E mov #2,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[10] + 8);  // 002E4790 mov.b @(8,r10),r0
    { const uint32_t x = c.r[8]; c.pr = 0x002E4796u; c.r[4] = c.r[0]; poll(); call(c, c.pr, x); }  // 002E4792 jsr @r8 ; mov r0,r4
    c.r[4] = c.r[0];  // 002E4796 mov r0,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E4798 mov.l r13,@-r15
    c.r[7] = 0x7u;  // 002E479A mov #7,r7
    c.r[6] = c.r[9];  // 002E479C mov r9,r6
    c.r[5] = c.r[12];  // 002E479E mov r12,r5
    { const uint32_t x = c.r[14]; c.pr = 0x002E47A4u; c.r[5] += 120; poll(); call(c, c.pr, x); }  // 002E47A0 jsr @r14 ; add #120,r5
    c.r[0] = 0xBB8u;  // 002E47A4 mov.w 0x002E488A,r0
    c.r[3] = 0x0606DDB8u;  // 002E47A6 mov.l 0x002E48AC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E47ACu; c.r[1] = m.ld32(c.r[10]); poll(); call(c, c.pr, x); }  // 002E47A8 jsr @r3 ; mov.l @r10,r1
    c.r[3] = 0x060864BAu;  // 002E47AC mov.l 0x002E48B0,r3
    c.r[5] = 0x2u;  // 002E47AE mov #2,r5
    c.r[11] = c.r[0];  // 002E47B0 mov r0,r11
    c.r[2] = 0x30u;  // 002E47B2 mov #48,r2
    m.st8(c.r[3], c.r[2]);  // 002E47B4 mov.b r2,@r3
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 002E47B6 exts.w r11,r1
    c.r[2] = 0x0606DD04u;  // 002E47B8 mov.l 0x002E48B4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E47BEu; c.r[0] = 0x3Cu; poll(); call(c, c.pr, x); }  // 002E47BA jsr @r2 ; mov #60,r0
    { const uint32_t x = c.r[8]; c.pr = 0x002E47C2u; c.r[4] = c.r[0]; poll(); call(c, c.pr, x); }  // 002E47BE jsr @r8 ; mov r0,r4
    c.r[4] = c.r[0];  // 002E47C2 mov r0,r4
    c.r[5] = 0x9Cu;  // 002E47C4 mov.w 0x002E488C,r5
    c.r[7] = 0x7u;  // 002E47C6 mov #7,r7
    c.r[0] = 0x3Au;  // 002E47C8 mov #58,r0
    c.r[6] = c.r[9];  // 002E47CA mov r9,r6
    m.st8(c.r[4] + 2, c.r[0]);  // 002E47CC mov.b r0,@(2,r4)
    c.r[0] = 0x0u;  // 002E47CE mov #0,r0
    m.st8(c.r[4] + 3, c.r[0]);  // 002E47D0 mov.b r0,@(3,r4)
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E47D2 mov.l r13,@-r15
    { const uint32_t x = c.r[14]; c.pr = 0x002E47D8u; c.r[5] += c.r[12]; poll(); call(c, c.pr, x); }  // 002E47D4 jsr @r14 ; add r12,r5
    c.r[3] = 0x0606DD04u;  // 002E47D8 mov.l 0x002E48B4,r3
    c.r[5] = 0x2u;  // 002E47DA mov #2,r5
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 002E47DC exts.w r11,r1
    { const uint32_t x = c.r[3]; c.pr = 0x002E47E2u; c.r[0] = 0x3Cu; poll(); call(c, c.pr, x); }  // 002E47DE jsr @r3 ; mov #60,r0
    c.r[2] = 0x3Cu;  // 002E47E2 mov #60,r2
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[0] * (int16_t)c.r[2]);  // 002E47E4 muls.w r2,r0
    c.r[4] = c.r[11];  // 002E47E6 mov r11,r4
    c.r[0] = c.macl;  // 002E47E8 sts macl,r0
    { const uint32_t x = c.r[8]; c.pr = 0x002E47EEu; c.r[4] -= c.r[0]; poll(); call(c, c.pr, x); }  // 002E47EA jsr @r8 ; sub r0,r4
    c.r[4] = c.r[0];  // 002E47EE mov r0,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E47F0 mov.l r13,@-r15
    c.r[7] = 0x7u;  // 002E47F2 mov #7,r7
    c.r[5] = 0xB4u;  // 002E47F4 mov.w 0x002E488E,r5
    c.r[6] = c.r[9];  // 002E47F6 mov r9,r6
    { const uint32_t x = c.r[14]; c.pr = 0x002E47FCu; c.r[5] += c.r[12]; poll(); call(c, c.pr, x); }  // 002E47F8 jsr @r14 ; add r12,r5
    c.r[2] = 0x060864BAu;  // 002E47FC mov.l 0x002E48B0,r2
    c.r[7] = 0x7u;  // 002E47FE mov #7,r7
    c.r[5] = 0xC8u;  // 002E4800 mov.w 0x002E4890,r5
    c.r[4] = c.r[10];  // 002E4802 mov r10,r4
    c.r[15] += 40;  // 002E4804 add #40,r15
    c.r[3] = 0x20u;  // 002E4806 mov #32,r3
    m.st8(c.r[2], c.r[3]);  // 002E4808 mov.b r3,@r2
    c.r[6] = c.r[9];  // 002E480A mov r9,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E480C mov.l r13,@-r15
    c.r[5] += c.r[12];  // 002E480E add r12,r5
    c.r[4] += 9;  // 002E4810 add #9,r4
L_002E4812:
    { const uint32_t x = c.r[14]; c.pr = 0x002E4816u; poll(); call(c, c.pr, x); }  // 002E4812 jsr @r14 ; nop
    c.r[15] += 4;  // 002E4816 add #4,r15
L_002E4818:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 002E4818 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E481A lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E481C mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E481E mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E4820 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E4822 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E4824 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E4826 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E4828 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_low_s5(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002E4664u: native_002E4664(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
