/// @file standalone_0th2_p120_147_s97_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 97.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Processes the guest sequence beginning at PC 0x0605DCEE.
/// @param c Master SH-2 state; r4/r5 reference guest data and r15 is Saturn guest stack memory.
/// @return Updates guest state and result registers through the source helper calls.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_022.cpp:1118. Seven poll sites include each source loop edge. This focused file holds the full body to keep headers under 500 lines.
inline void native_0605DCEE([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x26u;  // 0605DCEE mov #38,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0605DCF0 mov.l r14,@-r15
    c.r[14] = 0xD4u;  // 0605DCF2 mov.w 0x0605DD88,r14
    c.r[14] += c.r[4];  // 0605DCF4 add r4,r14
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605DCF6 mov.w @(r0,r14),r6
    c.r[0] = 0x24u;  // 0605DCF8 mov #36,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605DCFA mov.w @(r0,r14),r5
    c.r[0] = 0x22u;  // 0605DCFC mov #34,r0
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605DCFE mov.w @(r0,r14),r4
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_0605DD04;  // 0605DD00 bra 0x0605DD04 ; mov.l @r15+,r14
L_0605DD04:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0605DD04 mov.l r14,@-r15
    c.r[3] = 0x0u;  // 0605DD06 mov #0,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0605DD08 mov.l r13,@-r15
    c.r[14] = 0xAu;  // 0605DD0A mov #10,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0605DD0C mov.l r12,@-r15
    c.r[7] = 0x18u;  // 0605DD0E mov #24,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0605DD10 mov.l r11,@-r15
    c.r[0] = c.r[14];  // 0605DD12 mov r14,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0605DD14 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0605DD16 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0605DD18 mov.l r8,@-r15
    c.r[9] = 0xFFFFFFE8u;  // 0605DD1A mov #-24,r9
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0605DD1C sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 0605DD1E sts.l macl,@-r15
    c.r[15] -= 36;  // 0605DD20 add #-36,r15
    m.st16(c.r[15], c.r[3]);  // 0605DD22 mov.w r3,@r15
    m.st16(c.r[15] + 4, c.r[0]);  // 0605DD24 mov.w r0,@(4,r15)
    c.r[0] = c.r[7];  // 0605DD26 mov r7,r0
    m.st16(c.r[15] + 24, c.r[0]);  // 0605DD28 mov.w r0,@(24,r15)
    c.r[0] = c.r[7];  // 0605DD2A mov r7,r0
    m.st16(c.r[15] + 20, c.r[0]);  // 0605DD2C mov.w r0,@(20,r15)
    c.r[0] = c.r[14];  // 0605DD2E mov r14,r0
    m.st16(c.r[15] + 16, c.r[0]);  // 0605DD30 mov.w r0,@(16,r15)
    c.r[0] = c.r[14];  // 0605DD32 mov r14,r0
    m.st16(c.r[15] + 12, c.r[0]);  // 0605DD34 mov.w r0,@(12,r15)
    c.r[0] = 0x20u;  // 0605DD36 mov #32,r0
    m.st16(c.r[0] + c.r[15], c.r[7]);  // 0605DD38 mov.w r7,@(r0,r15)
    c.r[0] = c.r[14];  // 0605DD3A mov r14,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 0605DD3C mov.w r0,@(8,r15)
    c.r[0] = c.r[7];  // 0605DD3E mov r7,r0
    m.st16(c.r[15] + 28, c.r[0]);  // 0605DD40 mov.w r0,@(28,r15)
    c.r[14] = 0xFFFFFFF6u;  // 0605DD42 mov #-10,r14
    c.r[8] = 0x0609651Cu;  // 0605DD44 mov.l 0x0605DD98,r8
    c.r[7] = 0x0609650Cu;  // 0605DD46 mov.l 0x0605DD9C,r7
L_0605DD48:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0605DD48 mov.w @r15,r0
    c.t = c.r[0] == 0x0u;  // 0605DD4A cmp/eq #0,r0
    if (c.t) { goto L_0605DD5E; }  // 0605DD4C bt 0x0605DD5E
    c.t = c.r[0] == 0x1u;  // 0605DD4E cmp/eq #1,r0
    if (c.t) { goto L_0605DD6C; }  // 0605DD50 bt 0x0605DD6C
    c.t = c.r[0] == 0x2u;  // 0605DD52 cmp/eq #2,r0
    if (c.t) { goto L_0605DD7A; }  // 0605DD54 bt 0x0605DD7A
    c.t = c.r[0] == 0x3u;  // 0605DD56 cmp/eq #3,r0
    if (c.t) { goto L_0605DDA0; }  // 0605DD58 bt 0x0605DDA0
    goto L_0605DDAC;  // 0605DD5A bra 0x0605DDAC ; nop
L_0605DD5E:
    c.r[13] = c.r[9];  // 0605DD5E mov r9,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0605DD60 mov.w @(4,r15),r0
    c.r[10] = c.r[0];  // 0605DD62 mov r0,r10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 24);  // 0605DD64 mov.w @(24,r15),r0
    c.r[11] = c.r[0];  // 0605DD66 mov r0,r11
    c.r[12] = c.r[14]; goto L_0605DDAC;  // 0605DD68 bra 0x0605DDAC ; mov r14,r12
L_0605DD6C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 20);  // 0605DD6C mov.w @(20,r15),r0
    c.r[13] = c.r[9];  // 0605DD6E mov r9,r13
    c.r[11] = c.r[0];  // 0605DD70 mov r0,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 16);  // 0605DD72 mov.w @(16,r15),r0
    c.r[12] = c.r[0];  // 0605DD74 mov r0,r12
    c.r[10] = c.r[14]; goto L_0605DDAC;  // 0605DD76 bra 0x0605DDAC ; mov r14,r10
L_0605DD7A:
    c.r[10] = c.r[9];  // 0605DD7A mov r9,r10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0605DD7C mov.w @(12,r15),r0
    c.r[13] = c.r[0];  // 0605DD7E mov r0,r13
    c.r[0] = 0x20u;  // 0605DD80 mov #32,r0
    c.r[12] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[15]);  // 0605DD82 mov.w @(r0,r15),r12
    c.r[11] = c.r[14]; goto L_0605DDAC;  // 0605DD84 bra 0x0605DDAC ; mov r14,r11
L_0605DDA0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 0605DDA0 mov.w @(8,r15),r0
    c.r[13] = c.r[14];  // 0605DDA2 mov r14,r13
    c.r[10] = c.r[9];  // 0605DDA4 mov r9,r10
    c.r[11] = c.r[0];  // 0605DDA6 mov r0,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 28);  // 0605DDA8 mov.w @(28,r15),r0
    c.r[12] = c.r[0];  // 0605DDAA mov r0,r12
L_0605DDAC:
    c.r[2] = m.ld32(c.r[7]);  // 0605DDAC mov.l @r7,r2
    c.r[3] = 0x6u;  // 0605DDAE mov #6,r3
    c.macl = (c.r[13] & 0xFFFFu) * (c.r[6] & 0xFFFFu);  // 0605DDB0 mulu.w r6,r13
    c.r[0] = 0x06096A60u;  // 0605DDB2 mov.l 0x0605DE9C,r0
    m.st16(c.r[2], c.r[3]);  // 0605DDB4 mov.w r3,@r2
    c.r[2] = m.ld32(c.r[7]);  // 0605DDB6 mov.l @r7,r2
    c.r[3] = 0xC0u;  // 0605DDB8 mov.w 0x0605DE94,r3
    c.r[2] += 4;  // 0605DDBA add #4,r2
    m.st16(c.r[2], c.r[3]);  // 0605DDBC mov.w r3,@r2
    c.r[2] = m.ld32(c.r[7]);  // 0605DDBE mov.l @r7,r2
    c.r[3] = 0x2005u;  // 0605DDC0 mov.w 0x0605DE96,r3
    c.r[2] += 6;  // 0605DDC2 add #6,r2
    m.st16(c.r[2], c.r[3]);  // 0605DDC4 mov.w r3,@r2
    c.r[3] = c.macl;  // 0605DDC6 sts macl,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 0605DDC8 mov.w @r0,r1
    c.r[3] += c.r[4];  // 0605DDCA add r4,r3
    c.macl = (c.r[10] & 0xFFFFu) * (c.r[6] & 0xFFFFu);  // 0605DDCC mulu.w r6,r10
    c.r[2] = m.ld32(c.r[7]);  // 0605DDCE mov.l @r7,r2
    c.r[0] = 0x06096A64u;  // 0605DDD0 mov.l 0x0605DEA0,r0
    c.r[3] -= c.r[1];  // 0605DDD2 sub r1,r3
    c.r[2] += 12;  // 0605DDD4 add #12,r2
    m.st16(c.r[2], c.r[3]);  // 0605DDD6 mov.w r3,@r2
    c.r[2] = m.ld32(c.r[7]);  // 0605DDD8 mov.l @r7,r2
    c.r[3] = c.macl;  // 0605DDDA sts macl,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 0605DDDC mov.w @r0,r1
    c.r[2] += 14;  // 0605DDDE add #14,r2
    c.r[3] += c.r[5];  // 0605DDE0 add r5,r3
    c.r[3] -= c.r[1];  // 0605DDE2 sub r1,r3
    m.st16(c.r[2], c.r[3]);  // 0605DDE4 mov.w r3,@r2
    c.r[2] = m.ld32(c.r[7]);  // 0605DDE6 mov.l @r7,r2
    c.r[2] += 16;  // 0605DDE8 add #16,r2
    c.macl = (c.r[11] & 0xFFFFu) * (c.r[6] & 0xFFFFu);  // 0605DDEA mulu.w r6,r11
    c.r[0] = 0x06096A60u;  // 0605DDEC mov.l 0x0605DE9C,r0
    c.r[3] = c.macl;  // 0605DDEE sts macl,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 0605DDF0 mov.w @r0,r1
    c.r[3] += c.r[4];  // 0605DDF2 add r4,r3
    c.macl = (c.r[12] & 0xFFFFu) * (c.r[6] & 0xFFFFu);  // 0605DDF4 mulu.w r6,r12
    c.r[0] = 0x06096A64u;  // 0605DDF6 mov.l 0x0605DEA0,r0
    c.r[3] -= c.r[1];  // 0605DDF8 sub r1,r3
    m.st16(c.r[2], c.r[3]);  // 0605DDFA mov.w r3,@r2
    c.r[2] = m.ld32(c.r[7]);  // 0605DDFC mov.l @r7,r2
    c.r[3] = c.macl;  // 0605DDFE sts macl,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 0605DE00 mov.w @r0,r1
    c.r[2] += 18;  // 0605DE02 add #18,r2
    c.r[3] += c.r[5];  // 0605DE04 add r5,r3
    c.r[3] -= c.r[1];  // 0605DE06 sub r1,r3
    m.st16(c.r[2], c.r[3]);  // 0605DE08 mov.w r3,@r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[8]);  // 0605DE0A mov.w @r8,r2
    c.r[3] = 0x1CCu;  // 0605DE0C mov.w 0x0605DE98,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0605DE0E cmp/ge r3,r2
    if (c.t) { goto L_0605DE1E; }  // 0605DE10 bt 0x0605DE1E
    c.r[1] = m.ld32(c.r[7]);  // 0605DE12 mov.l @r7,r1
    c.r[1] += 32;  // 0605DE14 add #32,r1
    m.st32(c.r[7], c.r[1]);  // 0605DE16 mov.l r1,@r7
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[8]);  // 0605DE18 mov.w @r8,r2
    c.r[2] += 1;  // 0605DE1A add #1,r2
    m.st16(c.r[8], c.r[2]);  // 0605DE1C mov.w r2,@r8
L_0605DE1E:
    c.r[2] = 0x4u;  // 0605DE1E mov #4,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0605DE20 mov.w @r15,r3
    c.r[3] += 1;  // 0605DE22 add #1,r3
    m.st16(c.r[15], c.r[3]);  // 0605DE24 mov.w r3,@r15
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 0605DE26 exts.w r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0605DE28 cmp/ge r2,r3
    if (!c.t) { poll(); goto L_0605DD48; }  // 0605DE2A bf 0x0605DD48
    c.r[1] = 0x1u;  // 0605DE2C mov #1,r1
    c.r[0] = 0x0u;  // 0605DE2E mov #0,r0
    m.st16(c.r[15], c.r[1]);  // 0605DE30 mov.w r1,@r15
    c.r[14] = 0x5u;  // 0605DE32 mov #5,r14
    m.st16(c.r[15] + 8, c.r[0]);  // 0605DE34 mov.w r0,@(8,r15)
    c.r[9] = 0xFFFFFFFBu;  // 0605DE36 mov #-5,r9
    c.r[0] = c.r[14];  // 0605DE38 mov r14,r0
    m.st16(c.r[15] + 24, c.r[0]);  // 0605DE3A mov.w r0,@(24,r15)
    c.r[0] = c.r[14];  // 0605DE3C mov r14,r0
    m.st16(c.r[15] + 20, c.r[0]);  // 0605DE3E mov.w r0,@(20,r15)
    c.r[0] = c.r[14];  // 0605DE40 mov r14,r0
    m.st16(c.r[15] + 12, c.r[0]);  // 0605DE42 mov.w r0,@(12,r15)
    c.r[0] = 0xCu;  // 0605DE44 mov #12,r0
    m.st16(c.r[15] + 16, c.r[0]);  // 0605DE46 mov.w r0,@(16,r15)
    c.r[14] = 0xFFFFFFF4u; goto L_0605DF88;  // 0605DE48 bra 0x0605DF88 ; mov #-12,r14
L_0605DE4C:
    c.r[0] = 0x0u;  // 0605DE4C mov #0,r0
    m.st16(c.r[15] + 4, c.r[0]);  // 0605DE4E mov.w r0,@(4,r15)
L_0605DE50:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0605DE50 mov.w @(4,r15),r0
    c.t = c.r[0] == 0x0u;  // 0605DE52 cmp/eq #0,r0
    if (c.t) { goto L_0605DE76; }  // 0605DE54 bt 0x0605DE76
    c.t = c.r[0] == 0x1u;  // 0605DE56 cmp/eq #1,r0
    if (c.t) { goto L_0605DE80; }  // 0605DE58 bt 0x0605DE80
    c.t = c.r[0] == 0x2u;  // 0605DE5A cmp/eq #2,r0
    if (c.t) { goto L_0605DE88; }  // 0605DE5C bt 0x0605DE88
    c.t = c.r[0] == 0x3u;  // 0605DE5E cmp/eq #3,r0
    if (c.t) { goto L_0605DEA4; }  // 0605DE60 bt 0x0605DEA4
    c.t = c.r[0] == 0x4u;  // 0605DE62 cmp/eq #4,r0
    if (c.t) { goto L_0605DE76; }  // 0605DE64 bt 0x0605DE76
    c.t = c.r[0] == 0x5u;  // 0605DE66 cmp/eq #5,r0
    if (c.t) { goto L_0605DE80; }  // 0605DE68 bt 0x0605DE80
    c.t = c.r[0] == 0x6u;  // 0605DE6A cmp/eq #6,r0
    if (c.t) { goto L_0605DE88; }  // 0605DE6C bt 0x0605DE88
    c.t = c.r[0] == 0x7u;  // 0605DE6E cmp/eq #7,r0
    if (c.t) { goto L_0605DEA4; }  // 0605DE70 bt 0x0605DEA4
    goto L_0605DEB0;  // 0605DE72 bra 0x0605DEB0 ; nop
L_0605DE76:
    c.r[13] = c.r[14];  // 0605DE76 mov r14,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 24);  // 0605DE78 mov.w @(24,r15),r0
    c.r[10] = c.r[0];  // 0605DE7A mov r0,r10
    c.r[11] = c.r[14]; goto L_0605DEAE;  // 0605DE7C bra 0x0605DEAE ; mov r14,r11
L_0605DE80:
    c.r[13] = c.r[14];  // 0605DE80 mov r14,r13
    c.r[10] = c.r[9];  // 0605DE82 mov r9,r10
    c.r[11] = c.r[9]; goto L_0605DE90;  // 0605DE84 bra 0x0605DE90 ; mov r9,r11
L_0605DE88:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 20);  // 0605DE88 mov.w @(20,r15),r0
    c.r[13] = c.r[9];  // 0605DE8A mov r9,r13
    c.r[10] = c.r[14];  // 0605DE8C mov r14,r10
    c.r[11] = c.r[0];  // 0605DE8E mov r0,r11
L_0605DE90:
    c.r[12] = c.r[14]; goto L_0605DEB0;  // 0605DE90 bra 0x0605DEB0 ; mov r14,r12
L_0605DEA4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0605DEA4 mov.w @(12,r15),r0
    c.r[10] = c.r[14];  // 0605DEA6 mov r14,r10
    c.r[13] = c.r[0];  // 0605DEA8 mov r0,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 16);  // 0605DEAA mov.w @(16,r15),r0
    c.r[11] = c.r[0];  // 0605DEAC mov r0,r11
L_0605DEAE:
    c.r[12] = c.r[9];  // 0605DEAE mov r9,r12
L_0605DEB0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0605DEB0 mov.w @(4,r15),r0
    c.r[3] = 0x3u;  // 0605DEB2 mov #3,r3
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 0605DEB4 cmp/gt r3,r0
    { const bool k = !c.t; c.r[3] = m.ld32(c.r[7]); if (k) { goto L_0605DEC2; } }  // 0605DEB6 bf/s 0x0605DEC2 ; mov.l @r7,r3
    c.r[13] = 0u - c.r[13];  // 0605DEBA neg r13,r13
    c.r[10] = 0u - c.r[10];  // 0605DEBC neg r10,r10
    c.r[11] = 0u - c.r[11];  // 0605DEBE neg r11,r11
    c.r[12] = 0u - c.r[12];  // 0605DEC0 neg r12,r12
L_0605DEC2:
    c.r[2] = 0x6u;  // 0605DEC2 mov #6,r2
    m.st16(c.r[3], c.r[2]);  // 0605DEC4 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[7]);  // 0605DEC6 mov.l @r7,r3
    c.r[2] = 0xC0u;  // 0605DEC8 mov.w 0x0605DFAA,r2
    c.r[3] += 4;  // 0605DECA add #4,r3
    m.st16(c.r[3], c.r[2]);  // 0605DECC mov.w r2,@r3
    c.r[3] = m.ld32(c.r[7]);  // 0605DECE mov.l @r7,r3
    c.r[2] = 0x2005u;  // 0605DED0 mov.w 0x0605DFAC,r2
    c.r[3] += 6;  // 0605DED2 add #6,r3
    m.st16(c.r[3], c.r[2]);  // 0605DED4 mov.w r2,@r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0605DED6 exts.w r6,r2
    c.r[3] = m.ld32(c.r[7]);  // 0605DED8 mov.l @r7,r3
    c.r[3] += 12;  // 0605DEDA add #12,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0605DEDC mov.w @r15,r1
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[13] * (int16_t)c.r[1]);  // 0605DEDE muls.w r1,r13
    c.r[1] = c.macl;  // 0605DEE0 sts macl,r1
    c.macl = c.r[1] * c.r[2];  // 0605DEE2 mul.l r2,r1
    c.r[2] = 0x0606DD04u;  // 0605DEE4 mov.l 0x0605DFB0,r2
    c.r[1] = c.macl;  // 0605DEE6 sts macl,r1
    { const uint32_t x = c.r[2]; c.pr = 0x0605DEECu; c.r[0] = 0x9u; poll(); call(c, c.pr, x);  }  // 0605DEE8 jsr @r2 ; mov #9,r0
    c.r[2] = 0x06096A60u;  // 0605DEEC mov.l 0x0605DFB4,r2
    c.r[0] += c.r[4];  // 0605DEEE add r4,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0605DEF0 mov.w @r2,r1
    c.r[0] -= c.r[1];  // 0605DEF2 sub r1,r0
    m.st16(c.r[3], c.r[0]);  // 0605DEF4 mov.w r0,@r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0605DEF6 exts.w r6,r0
    c.r[2] = 0x0606DD04u;  // 0605DEF8 mov.l 0x0605DFB0,r2
    c.r[3] = m.ld32(c.r[7]);  // 0605DEFA mov.l @r7,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0605DEFC mov.w @r15,r1
    c.r[3] += 14;  // 0605DEFE add #14,r3
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[10] * (int16_t)c.r[1]);  // 0605DF00 muls.w r1,r10
    c.r[1] = c.macl;  // 0605DF02 sts macl,r1
    c.macl = c.r[1] * c.r[0];  // 0605DF04 mul.l r0,r1
    c.r[1] = c.macl;  // 0605DF06 sts macl,r1
    { const uint32_t x = c.r[2]; c.pr = 0x0605DF0Cu; c.r[0] = 0x9u; poll(); call(c, c.pr, x);  }  // 0605DF08 jsr @r2 ; mov #9,r0
    c.r[2] = 0x06096A64u;  // 0605DF0C mov.l 0x0605DFB8,r2
    c.r[0] += c.r[5];  // 0605DF0E add r5,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0605DF10 mov.w @r2,r1
    c.r[0] -= c.r[1];  // 0605DF12 sub r1,r0
    m.st16(c.r[3], c.r[0]);  // 0605DF14 mov.w r0,@r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0605DF16 exts.w r6,r0
    c.r[2] = 0x0606DD04u;  // 0605DF18 mov.l 0x0605DFB0,r2
    c.r[3] = m.ld32(c.r[7]);  // 0605DF1A mov.l @r7,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0605DF1C mov.w @r15,r1
    c.r[3] += 16;  // 0605DF1E add #16,r3
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[11] * (int16_t)c.r[1]);  // 0605DF20 muls.w r1,r11
    c.r[1] = c.macl;  // 0605DF22 sts macl,r1
    c.macl = c.r[1] * c.r[0];  // 0605DF24 mul.l r0,r1
    c.r[1] = c.macl;  // 0605DF26 sts macl,r1
    { const uint32_t x = c.r[2]; c.pr = 0x0605DF2Cu; c.r[0] = 0x9u; poll(); call(c, c.pr, x);  }  // 0605DF28 jsr @r2 ; mov #9,r0
    c.r[2] = 0x06096A60u;  // 0605DF2C mov.l 0x0605DFB4,r2
    c.r[0] += c.r[4];  // 0605DF2E add r4,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0605DF30 mov.w @r2,r1
    c.r[0] -= c.r[1];  // 0605DF32 sub r1,r0
    m.st16(c.r[3], c.r[0]);  // 0605DF34 mov.w r0,@r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0605DF36 exts.w r6,r0
    c.r[2] = 0x0606DD04u;  // 0605DF38 mov.l 0x0605DFB0,r2
    c.r[3] = m.ld32(c.r[7]);  // 0605DF3A mov.l @r7,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0605DF3C mov.w @r15,r1
    c.r[3] += 18;  // 0605DF3E add #18,r3
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[12] * (int16_t)c.r[1]);  // 0605DF40 muls.w r1,r12
    c.r[1] = c.macl;  // 0605DF42 sts macl,r1
    c.macl = c.r[1] * c.r[0];  // 0605DF44 mul.l r0,r1
    c.r[1] = c.macl;  // 0605DF46 sts macl,r1
    { const uint32_t x = c.r[2]; c.pr = 0x0605DF4Cu; c.r[0] = 0x9u; poll(); call(c, c.pr, x);  }  // 0605DF48 jsr @r2 ; mov #9,r0
    c.r[2] = 0x06096A64u;  // 0605DF4C mov.l 0x0605DFB8,r2
    c.r[0] += c.r[5];  // 0605DF4E add r5,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0605DF50 mov.w @r2,r1
    c.r[0] -= c.r[1];  // 0605DF52 sub r1,r0
    m.st16(c.r[3], c.r[0]);  // 0605DF54 mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[8]);  // 0605DF56 mov.w @r8,r3
    c.r[1] = 0x1CCu;  // 0605DF58 mov.w 0x0605DFAE,r1
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[1];  // 0605DF5A cmp/ge r1,r3
    if (c.t) { goto L_0605DF6A; }  // 0605DF5C bt 0x0605DF6A
    c.r[0] = m.ld32(c.r[7]);  // 0605DF5E mov.l @r7,r0
    c.r[0] += 32;  // 0605DF60 add #32,r0
    m.st32(c.r[7], c.r[0]);  // 0605DF62 mov.l r0,@r7
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[8]);  // 0605DF64 mov.w @r8,r3
    c.r[3] += 1;  // 0605DF66 add #1,r3
    m.st16(c.r[8], c.r[3]);  // 0605DF68 mov.w r3,@r8
L_0605DF6A:
    c.r[3] = 0x8u;  // 0605DF6A mov #8,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0605DF6C mov.w @(4,r15),r0
    c.r[0] += 1;  // 0605DF6E add #1,r0
    m.st16(c.r[15] + 4, c.r[0]);  // 0605DF70 mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0605DF72 exts.w r0,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0605DF74 cmp/ge r3,r0
    if (c.t) { goto L_0605DF7C; }  // 0605DF76 bt 0x0605DF7C
    poll(); goto L_0605DE50;  // 0605DF78 bra 0x0605DE50 ; nop
L_0605DF7C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 0605DF7C mov.w @(8,r15),r0
    c.r[0] += 1;  // 0605DF7E add #1,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 0605DF80 mov.w r0,@(8,r15)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0605DF82 mov.w @r15,r3
    c.r[3] += c.r[0];  // 0605DF84 add r0,r3
    m.st16(c.r[15], c.r[3]);  // 0605DF86 mov.w r3,@r15
L_0605DF88:
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0605DF88 mov.w @r15,r1
    c.r[3] = 0x14u;  // 0605DF8A mov #20,r3
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[3];  // 0605DF8C cmp/ge r3,r1
    if (c.t) { goto L_0605DF94; }  // 0605DF8E bt 0x0605DF94
    poll(); goto L_0605DE4C;  // 0605DF90 bra 0x0605DE4C ; nop
L_0605DF94:
    c.r[15] += 36;  // 0605DF94 add #36,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0605DF96 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605DF98 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DF9A mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DF9C mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DF9E mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DFA0 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DFA2 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DFA4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605DFA6 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s97(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0605DCEEu: native_0605DCEE(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
