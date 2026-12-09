/// @file standalone_0th2_p120_147_s64_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 64.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p133_0th2_3.hpp"
#include "thor/game/p133_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Apply signed direction and scale inputs to an actor's motion fields.
/// @param c Master SH-2 context; `r4` actor, `r5` horizontal input, `r6` vertical input, `r7` scale.
/// @details Saves `r10`-`r14`, PR, and MACL. The fifth argument is read at new SP+28, aliasing incoming SP. Guest multiply results use low 32-bit MACL semantics; preserve MACL around helper calls exactly as the source does. The `BT/S` delay slot negates `r13` on both branch outcomes.
/// Canonical source: `p_0th2_007.cpp:50`; 96 AOT records / 107 ops, 5 calls and 5 polls.
inline void native_06020FF6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06020FF6 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06020FF8 mov.l r13,@-r15
    c.r[13] = c.r[6];  // 06020FFA mov r6,r13
    c.r[3] = 0x06019386u;  // 06020FFC mov.l 0x0602109C,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06020FFE mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06021000 mov.l r11,@-r15
    c.r[12] = c.r[5];  // 06021002 mov r5,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06021004 mov.l r10,@-r15
    c.r[11] = c.r[7];  // 06021006 mov r7,r11
    c.r[5] = 0xD4u;  // 06021008 mov.w 0x06021080,r5
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602100A sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 0602100C sts.l macl,@-r15
    c.r[5] += c.r[4];  // 0602100E add r4,r5
    c.r[10] = m.ld32(c.r[15] + 28);  // 06021010 mov.l @(28,r15),r10
    c.r[14] = m.ld32(c.r[5] + 20);  // 06021012 mov.l @(20,r5),r14
    { const uint32_t target = c.r[3]; c.pr = 0x06021018u; c.r[5] = c.r[14]; poll(); call(c, 0x06021018u, target); }  // 06021014 jsr @r3 ; mov r14,r5
    c.r[6] = 0x002FD63Cu;  // 06021018 mov.l 0x060210A0,r6
    c.r[5] = 0x002EFE8Eu;  // 0602101A mov.l 0x060210A4,r5
    c.r[2] = 0x06019A34u;  // 0602101C mov.l 0x060210A8,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06021022u; c.r[4] = c.r[14]; poll(); call(c, 0x06021022u, target); }  // 0602101E jsr @r2 ; mov r14,r4
    c.r[5] = 0u - c.r[12];  // 06021022 neg r12,r5
    c.r[1] = 0xADu;  // 06021024 mov.w 0x06021082,r1
    c.macl = c.r[11] * c.r[1];  // 06021026 mul.l r1,r11
    c.r[0] = 0xC8u;  // 06021028 mov.w 0x06021084,r0
    c.r[3] = 0x0606DD04u;  // 0602102A mov.l 0x060210AC,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06021030u; c.r[1] = c.macl; poll(); call(c, 0x06021030u, target); }  // 0602102C jsr @r3 ; sts macl,r1
    c.r[1] = 0xADu;  // 06021030 mov.w 0x06021082,r1
    c.r[6] = c.r[0];  // 06021032 mov r0,r6
    c.r[3] = 0x0606DD04u;  // 06021034 mov.l 0x060210AC,r3
    c.macl = c.r[10] * c.r[1];  // 06021036 mul.l r1,r10
    c.r[0] = 0xC8u;  // 06021038 mov.w 0x06021084,r0
    { const uint32_t target = c.r[3]; c.pr = 0x0602103Eu; c.r[1] = c.macl; poll(); call(c, 0x0602103Eu, target); }  // 0602103A jsr @r3 ; sts macl,r1
    c.r[7] = c.r[0];  // 0602103E mov r0,r7
    c.r[0] = 0x5Cu;  // 06021040 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06021042 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 06021044 cmp/eq #0,r0
    { const bool k = c.t; c.r[4] = 0u - c.r[13]; if (k) { goto L_0602105A; } }  // 06021046 bt/s 0x0602105A ; neg r13,r4
    c.t = c.r[0] == 0x1u;  // 0602104A cmp/eq #1,r0
    if (c.t) { goto L_06021066; }  // 0602104C bt 0x06021066
    c.t = c.r[0] == 0x2u;  // 0602104E cmp/eq #2,r0
    if (c.t) { goto L_06021070; }  // 06021050 bt 0x06021070
    c.t = c.r[0] == 0x3u;  // 06021052 cmp/eq #3,r0
    if (c.t) { goto L_060210B0; }  // 06021054 bt 0x060210B0
    goto L_060210C0;  // 06021056 bra 0x060210C0 ; nop
L_0602105A:
    c.r[0] = 0x40u;  // 0602105A mov #64,r0
    m.st32(c.r[14] + 56, c.r[13]);  // 0602105C mov.l r13,@(56,r14)
    m.st32(c.r[14] + 60, c.r[5]);  // 0602105E mov.l r5,@(60,r14)
    m.st32(c.r[0] + c.r[14], c.r[10]);  // 06021060 mov.l r10,@(r0,r14)
    c.r[6] = 0u - c.r[6]; goto L_0602107A;  // 06021062 bra 0x0602107A ; neg r6,r6
L_06021066:
    c.r[0] = 0x40u;  // 06021066 mov #64,r0
    m.st32(c.r[14] + 56, c.r[12]);  // 06021068 mov.l r12,@(56,r14)
    m.st32(c.r[14] + 60, c.r[13]);  // 0602106A mov.l r13,@(60,r14)
    m.st32(c.r[0] + c.r[14], c.r[11]); goto L_060210BC;  // 0602106C bra 0x060210BC ; mov.l r11,@(r0,r14)
L_06021070:
    m.st32(c.r[14] + 56, c.r[4]);  // 06021070 mov.l r4,@(56,r14)
    c.r[10] = 0u - c.r[10];  // 06021072 neg r10,r10
    m.st32(c.r[14] + 60, c.r[12]);  // 06021074 mov.l r12,@(60,r14)
    c.r[0] = 0x40u;  // 06021076 mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[10]);  // 06021078 mov.l r10,@(r0,r14)
L_0602107A:
    c.r[0] = 0x44u;  // 0602107A mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[6]); goto L_060210C0;  // 0602107C bra 0x060210C0 ; mov.l r6,@(r0,r14)
L_060210B0:
    m.st32(c.r[14] + 56, c.r[5]);  // 060210B0 mov.l r5,@(56,r14)
    c.r[11] = 0u - c.r[11];  // 060210B2 neg r11,r11
    m.st32(c.r[14] + 60, c.r[4]);  // 060210B4 mov.l r4,@(60,r14)
    c.r[0] = 0x40u;  // 060210B6 mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[11]);  // 060210B8 mov.l r11,@(r0,r14)
    c.r[7] = 0u - c.r[7];  // 060210BA neg r7,r7
L_060210BC:
    c.r[0] = 0x44u;  // 060210BC mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[7]);  // 060210BE mov.l r7,@(r0,r14)
L_060210C0:
    c.r[3] = 0x0600B204u;  // 060210C0 mov.l 0x060211B8,r3
    c.r[2] = 0x0u;  // 060210C2 mov #0,r2
    c.r[0] = 0x5Cu;  // 060210C4 mov #92,r0
    c.r[6] = c.r[2];  // 060210C6 mov r2,r6
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 060210C8 mov.b r2,@(r0,r14)
    c.r[5] = 0xCu;  // 060210CA mov #12,r5
    { const uint32_t target = c.r[3]; c.pr = 0x060210D0u; c.r[4] = c.r[14]; poll(); call(c, 0x060210D0u, target); }  // 060210CC jsr @r3 ; mov r14,r4
    c.r[4] = 0x80u;  // 060210D0 mov.w 0x060211AE,r4
    c.r[2] = 0x2u;  // 060210D2 mov #2,r2
    c.r[3] = 0x00100000u;  // 060210D4 mov.l 0x060211BC,r3
    c.r[0] = 0x1Eu;  // 060210D6 mov #30,r0
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 060210D8 mov.b r2,@(r0,r14)
    c.r[0] = c.r[4];  // 060210DA mov r4,r0
    m.st16(c.r[14] + 2, c.r[0]);  // 060210DC mov.w r0,@(2,r14)
    c.r[0] = 0x58u;  // 060210DE mov #88,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 060210E0 mov.w r4,@(r0,r14)
    c.r[0] = 0x5Au;  // 060210E2 mov #90,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 060210E4 mov.w r4,@(r0,r14)
    c.r[2] = m.ld32(c.r[14] + 52);  // 060210E6 mov.l @(52,r14),r2
    c.r[2] += c.r[3];  // 060210E8 add r3,r2
    m.st32(c.r[14] + 52, c.r[2]);  // 060210EA mov.l r2,@(52,r14)
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 060210EC lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060210EE lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060210F0 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060210F2 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060210F4 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060210F6 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060210F8 rts ; mov.l @r15+,r14
}

/// @brief Validate a guest resource handle, prepare its state, and return a guest status.
/// @param c Master SH-2 context; `r4` handle, `r5` requested count, `r6` and `r7` additional guest arguments.
/// @details Saves `r8`-`r14` and PR plus 20 local bytes. A temporary pushed argument is a pointer to the current guest local, not a copied value; the stack is popped before that local is reread. Error helpers, state-pointer writes, and guest memory reads remain observable and runtime-dispatched.
/// Canonical source: `p_0th2_029.cpp:2188`; 96 AOT records / 116 ops, 13 calls and 13 polls.
inline void native_060788D4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060788D4 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060788D6 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060788D8 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060788DA mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060788DC mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060788DE mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060788E0 mov.l r9,@-r15
    c.r[9] = 0x1u;  // 060788E2 mov #1,r9
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060788E4 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060788E6 sts.l pr,@-r15
    c.r[15] -= 20;  // 060788E8 add #-20,r15
    m.st32(c.r[15] + 4, c.r[5]);  // 060788EA mov.l r5,@(4,r15)
    m.st32(c.r[15] + 8, c.r[6]);  // 060788EC mov.l r6,@(8,r15)
    m.st32(c.r[15] + 12, c.r[7]);  // 060788EE mov.l r7,@(12,r15)
    c.t = (c.r[14] & c.r[14]) == 0;  // 060788F0 tst r14,r14
    { const bool k = !c.t; c.r[11] = 0x0u; if (k) { goto L_060788FE; } }  // 060788F2 bf/s 0x060788FE ; mov #0,r11
    c.pr = 0x060788FAu; c.r[4] = 0xFFFFFFF5u; poll(); call(c, 0x060788FAu, 0x0607907Eu);  // 060788F6 bsr 0x0607907E ; mov #-11,r4
    goto L_060789B2;  // 060788FA bra 0x060789B2 ; nop
L_060788FE:
    c.r[10] = c.r[14];  // 060788FE mov r14,r10
    c.r[13] = c.r[14];  // 06078900 mov r14,r13
    c.r[10] += 12;  // 06078902 add #12,r10
    c.r[13] += 108;  // 06078904 add #108,r13
    c.r[3] = c.r[10];  // 06078906 mov r10,r3
    m.st32(c.r[15] + 16, c.r[10]);  // 06078908 mov.l r10,@(16,r15)
    c.r[8] = m.ld32(c.r[3] + 20);  // 0607890A mov.l @(20,r3),r8
    c.pr = 0x06078910u; c.r[4] = c.r[14]; poll(); call(c, 0x06078910u, 0x0607855Cu);  // 0607890C bsr 0x0607855C ; mov r14,r4
    c.r[4] = c.r[8];  // 06078910 mov r8,r4
    c.r[3] = m.ld32(c.r[15] + 4);  // 06078912 mov.l @(4,r15),r3
    c.r[4] -= c.r[0];  // 06078914 sub r0,r4
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[3];  // 06078916 cmp/ge r3,r4
    if (c.t) { goto L_0607891E; }  // 06078918 bt 0x0607891E
    c.r[12] = c.r[4]; goto L_06078920;  // 0607891A bra 0x06078920 ; mov r4,r12
L_0607891E:
    c.r[12] = m.ld32(c.r[15] + 4);  // 0607891E mov.l @(4,r15),r12
L_06078920:
    c.t = (int32_t)c.r[12] >= 0;  // 06078920 cmp/pz r12
    if (c.t) { goto L_0607892C; }  // 06078922 bt 0x0607892C
    c.pr = 0x06078928u; c.r[4] = 0xFFFFFFEFu; poll(); call(c, 0x06078928u, 0x0607907Eu);  // 06078924 bsr 0x0607907E ; mov #-17,r4
    goto L_060789B2;  // 06078928 bra 0x060789B2 ; nop
L_0607892C:
    c.r[0] = m.ld32(c.r[14] + 4);  // 0607892C mov.l @(4,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607892E tst r0,r0
    if (!c.t) { goto L_0607893A; }  // 06078930 bf 0x0607893A
    c.r[5] = c.r[12];  // 06078932 mov r12,r5
    c.pr = 0x06078938u; c.r[4] = c.r[10]; poll(); call(c, 0x06078938u, 0x0607958Au);  // 06078934 bsr 0x0607958A ; mov r10,r4
    c.r[11] = c.r[9];  // 06078938 mov r9,r11
L_0607893A:
    c.r[2] = c.r[15];  // 0607893A mov r15,r2
    c.r[7] = 0x0u;  // 0607893C mov #0,r7
    m.st32(c.r[14] + 4, c.r[9]);  // 0607893E mov.l r9,@(4,r14)
    c.r[6] = c.r[7];  // 06078940 mov r7,r6
    c.r[5] = c.r[7];  // 06078942 mov r7,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 06078944 mov.l r2,@-r15
    c.pr = 0x0607894Au; c.r[4] = c.r[14]; poll(); call(c, 0x0607894Au, 0x06078690u);  // 06078946 bsr 0x06078690 ; mov r14,r4
    c.r[15] += 4;  // 0607894A add #4,r15
    c.r[0] = m.ld32(c.r[15]);  // 0607894C mov.l @r15,r0
    c.t = (c.r[0] & 0x40u) == 0;  // 0607894E tst #64,r0
    if (c.t) { goto L_06078974; }  // 06078950 bt 0x06078974
    c.r[5] = 0x0u;  // 06078952 mov #0,r5
    c.r[3] = 0x0607D8E6u;  // 06078954 mov.l 0x0607896C,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0607895Au; c.r[4] = c.r[13]; poll(); call(c, 0x0607895Au, target); }  // 06078956 jsr @r3 ; mov r13,r4
    c.r[7] = 0x1u;  // 0607895A mov #1,r7
    c.r[6] = 0x0u;  // 0607895C mov #0,r6
    c.r[3] = 0x0607E178u;  // 0607895E mov.l 0x06078970,r3
    c.r[5] = c.r[6];  // 06078960 mov r6,r5
    { const uint32_t target = c.r[3]; c.pr = 0x06078966u; c.r[4] = c.r[13]; poll(); call(c, 0x06078966u, target); }  // 06078962 jsr @r3 ; mov r13,r4
    goto L_0607899C;  // 06078966 bra 0x0607899C ; nop
L_06078974:
    c.r[4] = m.ld32(c.r[13] + 52);  // 06078974 mov.l @(52,r13),r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06078976 tst r4,r4
    if (c.t) { goto L_06078980; }  // 06078978 bt 0x06078980
    c.r[0] = c.r[4];  // 0607897A mov r4,r0
    c.t = c.r[0] == 0x6u;  // 0607897C cmp/eq #6,r0
    if (!c.t) { goto L_0607899C; }  // 0607897E bf 0x0607899C
L_06078980:
    c.r[5] = c.r[12];  // 06078980 mov r12,r5
    c.r[3] = 0x0607D8E6u;  // 06078982 mov.l 0x06078A18,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06078988u; c.r[4] = c.r[13]; poll(); call(c, 0x06078988u, target); }  // 06078984 jsr @r3 ; mov r13,r4
    c.r[7] = 0x1u;  // 06078988 mov #1,r7
    c.r[6] = m.ld32(c.r[15] + 12);  // 0607898A mov.l @(12,r15),r6
    c.r[5] = m.ld32(c.r[15] + 8);  // 0607898C mov.l @(8,r15),r5
    c.r[3] = 0x0607E178u;  // 0607898E mov.l 0x06078A1C,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06078994u; c.r[4] = c.r[13]; poll(); call(c, 0x06078994u, target); }  // 06078990 jsr @r3 ; mov r13,r4
    c.r[3] = 0x0607D93Eu;  // 06078994 mov.l 0x06078A20,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0607899Au; c.r[4] = c.r[13]; poll(); call(c, 0x0607899Au, target); }  // 06078996 jsr @r3 ; mov r13,r4
    c.r[11] = 0x1u;  // 0607899A mov #1,r11
L_0607899C:
    c.t = (c.r[11] & c.r[11]) == 0;  // 0607899C tst r11,r11
    if (!c.t) { goto L_060789A8; }  // 0607899E bf 0x060789A8
    c.pr = 0x060789A4u; c.r[4] = 0xFFFFFFF0u; poll(); call(c, 0x060789A4u, 0x0607907Eu);  // 060789A0 bsr 0x0607907E ; mov #-16,r4
    goto L_060789B2;  // 060789A4 bra 0x060789B2 ; nop
L_060789A8:
    c.pr = 0x060789ACu; c.r[4] = c.r[14]; poll(); call(c, 0x060789ACu, 0x060790F0u);  // 060789A8 bsr 0x060790F0 ; mov r14,r4
    m.st32(c.r[14] + 8, c.r[9]);  // 060789AC mov.l r9,@(8,r14)
    c.pr = 0x060789B2u; c.r[4] = 0x0u; poll(); call(c, 0x060789B2u, 0x0607907Eu);  // 060789AE bsr 0x0607907E ; mov #0,r4
L_060789B2:
    c.r[15] += 20;  // 060789B2 add #20,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060789B4 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 060789B6 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 060789B8 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060789BA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060789BC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060789BE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060789C0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060789C2 rts ; mov.l @r15+,r14
}

/// @brief Convert a signed descriptor pair and update guest destination globals.
/// @param c Master SH-2 state; r4-r7 and stacked arguments use the guest ABI.
/// @return Guest result registers and memory effects are preserved; MACL and the 60-byte local frame are restored.
/// @details Canonical source p_0th2_030.cpp:2570. Guest stack locals at +8/+48 retain their original gaps; helpers remain runtime-dispatched.
inline void native_0607DD54([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607DD54 mov.l r14,@-r15
    c.r[0] = 0x60u;  // 0607DD56 mov #96,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607DD58 mov.l r13,@-r15
    c.r[14] = 0x0u;  // 0607DD5A mov #0,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607DD5C mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0607DD5E mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607DD60 mov.l r11,@-r15
    c.r[12] = c.r[5];  // 0607DD62 mov r5,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0607DD64 mov.l r10,@-r15
    c.r[10] = c.r[6];  // 0607DD66 mov r6,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0607DD68 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0607DD6A mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607DD6C sts.l pr,@-r15
    c.r[8] = 0x1u;  // 0607DD6E mov #1,r8
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 0607DD70 sts.l macl,@-r15
    c.r[15] -= 60;  // 0607DD72 add #-60,r15
    m.st32(c.r[15], c.r[7]);  // 0607DD74 mov.l r7,@r15
    c.r[9] = m.ld32(c.r[0] + c.r[15]);  // 0607DD76 mov.l @(r0,r15),r9
    c.r[3] = 0x06081AE6u;  // 0607DD78 mov.l 0x0607DDC0,r3
    c.r[0] = 0x64u;  // 0607DD7A mov #100,r0
    c.r[11] = m.ld32(c.r[0] + c.r[15]);  // 0607DD7C mov.l @(r0,r15),r11
    { const uint32_t x = c.r[3]; c.pr = 0x0607DD82u; c.r[4] = c.r[13]; poll(); call(c, 0x0607DD82u, x);  }  // 0607DD7E jsr @r3 ; mov r13,r4
    c.r[3] = 0xFu;  // 0607DD82 mov #15,r3
    c.r[4] = c.r[15];  // 0607DD84 mov r15,r4
    m.st32(c.r[15] + 48, c.r[14]);  // 0607DD86 mov.l r14,@(48,r15)
    m.st32(c.r[15] + 52, c.r[8]);  // 0607DD88 mov.l r8,@(52,r15)
    m.st32(c.r[15] + 56, c.r[3]);  // 0607DD8A mov.l r3,@(56,r15)
    c.r[3] = 0x06081998u;  // 0607DD8C mov.l 0x0607DDC4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607DD92u; c.r[4] += 48; poll(); call(c, 0x0607DD92u, x);  }  // 0607DD8E jsr @r3 ; add #48,r4
    c.r[3] = c.r[11];  // 0607DD92 mov r11,r3
    c.r[2] = m.ld32(c.r[15]);  // 0607DD94 mov.l @r15,r2
    c.r[3] >>= 2;  // 0607DD96 shlr2 r3
    m.st32(c.r[15] + 8, c.r[2]);  // 0607DD98 mov.l r2,@(8,r15)
    m.st32(c.r[15] + 12, c.r[12]);  // 0607DD9A mov.l r12,@(12,r15)
    m.st32(c.r[15] + 4, c.r[3]);  // 0607DD9C mov.l r3,@(4,r15)
    c.t = (int32_t)c.r[10] > 0;  // 0607DD9E cmp/pl r10
    { const bool k = !c.t; m.st32(c.r[15] + 16, c.r[3]); if (k) { goto L_0607DDA8; } }  // 0607DDA0 bf/s 0x0607DDA8 ; mov.l r3,@(16,r15)
    m.st32(c.r[15] + 20, c.r[8]); goto L_0607DDB6;  // 0607DDA4 bra 0x0607DDB6 ; mov.l r8,@(20,r15)
L_0607DDA8:
    c.t = (int32_t)c.r[10] >= 0;  // 0607DDA8 cmp/pz r10
    if (c.t) { goto L_0607DDB4; }  // 0607DDAA bt 0x0607DDB4
    c.r[3] = 0x2u;  // 0607DDAC mov #2,r3
    m.st32(c.r[15] + 20, c.r[3]);  // 0607DDAE mov.l r3,@(20,r15)
    goto L_0607DDB6;  // 0607DDB0 bra 0x0607DDB6 ; nop
L_0607DDB4:
    m.st32(c.r[15] + 20, c.r[14]);  // 0607DDB4 mov.l r14,@(20,r15)
L_0607DDB6:
    c.t = (int32_t)c.r[9] > 0;  // 0607DDB6 cmp/pl r9
    if (!c.t) { goto L_0607DDC8; }  // 0607DDB8 bf 0x0607DDC8
    m.st32(c.r[15] + 24, c.r[8]); goto L_0607DDD6;  // 0607DDBA bra 0x0607DDD6 ; mov.l r8,@(24,r15)
L_0607DDC8:
    c.t = (int32_t)c.r[9] >= 0;  // 0607DDC8 cmp/pz r9
    if (c.t) { goto L_0607DDD4; }  // 0607DDCA bt 0x0607DDD4
    c.r[3] = 0x2u;  // 0607DDCC mov #2,r3
    m.st32(c.r[15] + 24, c.r[3]);  // 0607DDCE mov.l r3,@(24,r15)
    goto L_0607DDD6;  // 0607DDD0 bra 0x0607DDD6 ; nop
L_0607DDD4:
    m.st32(c.r[15] + 24, c.r[14]);  // 0607DDD4 mov.l r14,@(24,r15)
L_0607DDD6:
    c.r[5] = c.r[13];  // 0607DDD6 mov r13,r5
    c.r[4] = c.r[15];  // 0607DDD8 mov r15,r4
    c.r[3] = 0x800u;  // 0607DDDA mov.w 0x0607DE62,r3
    m.st32(c.r[15] + 28, c.r[3]);  // 0607DDDC mov.l r3,@(28,r15)
    c.r[3] >>= 2;  // 0607DDDE shlr2 r3
    m.st32(c.r[15] + 32, c.r[3]);  // 0607DDE0 mov.l r3,@(32,r15)
    m.st32(c.r[15] + 36, c.r[14]);  // 0607DDE2 mov.l r14,@(36,r15)
    c.r[3] = 0x2FFu;  // 0607DDE4 mov.w 0x0607DE64,r3
    m.st32(c.r[15] + 44, c.r[3]);  // 0607DDE6 mov.l r3,@(44,r15)
    c.r[3] = 0x060819E0u;  // 0607DDE8 mov.l 0x0607DE68,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607DDEEu; c.r[4] += 8; poll(); call(c, 0x0607DDEEu, x);  }  // 0607DDEA jsr @r3 ; add #8,r4
    c.r[3] = 0x06081AD4u;  // 0607DDEE mov.l 0x0607DE6C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607DDF4u; c.r[4] = c.r[13]; poll(); call(c, 0x0607DDF4u, x);  }  // 0607DDF0 jsr @r3 ; mov r13,r4
    c.r[4] = m.ld32(c.r[15] + 4);  // 0607DDF4 mov.l @(4,r15),r4
    c.r[2] = 0x3u;  // 0607DDF6 mov #3,r2
    c.r[5] = c.r[11];  // 0607DDF8 mov r11,r5
    c.r[3] = 0x0608863Cu;  // 0607DDFA mov.l 0x0607DE70,r3
    c.macl = c.r[10] * c.r[4];  // 0607DDFC mul.l r4,r10
    c.r[2] &= c.r[11];  // 0607DDFE and r11,r2
    c.r[10] = c.macl;  // 0607DE00 sts macl,r10
    m.st32(c.r[3], c.r[2]);  // 0607DE02 mov.l r2,@r3
    c.r[10] <<= 2;  // 0607DE04 shll2 r10
    c.macl = c.r[9] * c.r[4];  // 0607DE06 mul.l r4,r9
    c.r[10] += c.r[12];  // 0607DE08 add r12,r10
    c.r[9] = c.macl;  // 0607DE0A sts macl,r9
    m.st32(c.r[3] + 8, c.r[10]);  // 0607DE0C mov.l r10,@(8,r3)
    c.r[9] <<= 2;  // 0607DE0E shll2 r9
    c.r[2] = 0x0608863Cu;  // 0607DE10 mov.l 0x0607DE70,r2
    c.r[3] = m.ld32(c.r[15]);  // 0607DE12 mov.l @r15,r3
    c.r[9] += c.r[3];  // 0607DE14 add r3,r9
    m.st32(c.r[2] + 4, c.r[9]);  // 0607DE16 mov.l r9,@(4,r2)
    c.r[3] = 0x06080874u;  // 0607DE18 mov.l 0x0607DE74,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607DE1Eu; c.r[4] = c.r[12]; poll(); call(c, 0x0607DE1Eu, x);  }  // 0607DE1A jsr @r3 ; mov r12,r4
    c.r[15] += 60;  // 0607DE1E add #60,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0607DE20 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607DE22 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607DE24 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607DE26 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607DE28 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607DE2A mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607DE2C mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607DE2E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607DE30 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s64(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06020FF6u: native_06020FF6(c, m, call, tail, poll); return true;
        case 0x060788D4u: native_060788D4(c, m, call, tail, poll); return true;
        case 0x0607DD54u: native_0607DD54(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
