/// @file standalone_0th2_p120_147_s60_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 60.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p132_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Scan guest values using T-flag bit loops.
/// @param c Master SH-2 state with guest registers, T, MACL, PC/PR, stack, and memory.
/// @return Original guest return values and control flow are retained in c.
/// @details r4/r5 supply guest comparison values and table pointers. The routine scans bit positions through T-flag-driven loops and calls a guest helper once; each backward conditional edge retains its source poll and original signed/unsigned comparisons.
/// Canonical source: `p_0th2_005.cpp:2643`, entry `0x06019C3A`; annotated guest instructions: 95, polls: 5, call instructions: 1.
inline void native_06019C3A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x48u;  // 06019C3A mov #72,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06019C3C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06019C3E mov r4,r14
    c.r[3] = 0xC0000000u;  // 06019C40 mov.l 0x06019C78,r3
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06019C42 sts.l pr,@-r15
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06019C44 mov.l @(r0,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 06019C46 tst r3,r2
    if (c.t) { goto L_06019C52; }  // 06019C48 bt 0x06019C52
    c.r[0] = 0x0u;  // 06019C4A mov #0,r0
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06019C4C lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06019C4E rts ; mov.l @r15+,r14
L_06019C52:
    c.r[0] = 0x48u;  // 06019C52 mov #72,r0
    c.r[4] = 0x000FFFFFu;  // 06019C54 mov.l 0x06019C7C,r4
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06019C56 mov.l @(r0,r14),r3
    c.r[3] &= c.r[4];  // 06019C58 and r4,r3
    c.r[0] += 116;  // 06019C5A add #116,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06019C5C mov.l @(r0,r14),r2
    c.r[2] &= c.r[4];  // 06019C5E and r4,r2
    c.t = c.r[3] == c.r[2];  // 06019C60 cmp/eq r2,r3
    if (!c.t) { goto L_06019C80; }  // 06019C62 bf 0x06019C80
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06019C64 lds.l @r15+,pr
    c.r[0] = 0x1u;  // 06019C66 mov #1,r0
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06019C68 rts ; mov.l @r15+,r14
L_06019C80:
    c.r[3] = 0x00080000u;  // 06019C80 mov.l 0x06019D24,r3
    c.r[0] = 0x48u;  // 06019C82 mov #72,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06019C84 mov.l @(r0,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 06019C86 tst r3,r2
    if (!c.t) { goto L_06019C94; }  // 06019C88 bf 0x06019C94
    c.r[2] = 0x060182CAu;  // 06019C8A mov.l 0x06019D28,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06019C90u; c.r[4] = c.r[14]; poll(); call(c, 0x06019C90u, target); }  // 06019C8C jsr @r2 ; mov r14,r4
    c.t = (c.r[0] & 0x1u) == 0;  // 06019C90 tst #1,r0
    if (c.t) { goto L_06019CD8; }  // 06019C92 bt 0x06019CD8
L_06019C94:
    c.r[6] = 0x2u;  // 06019C94 mov #2,r6
    c.r[4] = c.r[6];  // 06019C96 mov r6,r4
    c.r[7] = 0x0u;  // 06019C98 mov #0,r7
    c.r[5] = c.r[7]; goto L_06019CA2;  // 06019C9A bra 0x06019CA2 ; mov r7,r5
L_06019C9E:
    c.r[5] += 16;  // 06019C9E add #16,r5
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 06019CA0 shll r4
L_06019CA2:
    c.r[0] = 0x48u;  // 06019CA2 mov #72,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06019CA4 mov.l @(r0,r14),r2
    c.t = (c.r[2] & c.r[4]) == 0;  // 06019CA6 tst r4,r2
    if (c.t) { goto L_06019CB0; }  // 06019CA8 bt 0x06019CB0
    c.r[3] = 0x00080000u;  // 06019CAA mov.l 0x06019D24,r3
    c.t = c.r[4] == c.r[3];  // 06019CAC cmp/eq r3,r4
    if (!c.t) { poll(); goto L_06019C9E; }  // 06019CAE bf 0x06019C9E
L_06019CB0:
    c.r[4] = c.r[6];  // 06019CB0 mov r6,r4
    c.r[6] = c.r[7]; goto L_06019CBA;  // 06019CB2 bra 0x06019CBA ; mov r7,r6
L_06019CB6:
    c.r[6] += 16;  // 06019CB6 add #16,r6
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 06019CB8 shll r4
L_06019CBA:
    c.r[0] = 0xBCu;  // 06019CBA mov.w 0x06019D20,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06019CBC mov.l @(r0,r14),r2
    c.t = (c.r[2] & c.r[4]) == 0;  // 06019CBE tst r4,r2
    if (c.t) { goto L_06019CC8; }  // 06019CC0 bt 0x06019CC8
    c.r[3] = 0x00080000u;  // 06019CC2 mov.l 0x06019D24,r3
    c.t = c.r[4] == c.r[3];  // 06019CC4 cmp/eq r3,r4
    if (!c.t) { poll(); goto L_06019CB6; }  // 06019CC6 bf 0x06019CB6
L_06019CC8:
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06019CC8 exts.w r5,r5
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 06019CCA exts.w r6,r6
    c.t = c.r[5] == c.r[6];  // 06019CCC cmp/eq r6,r5
    if (c.t) { goto L_06019D18; }  // 06019CCE bt 0x06019D18
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06019CD0 lds.l @r15+,pr
    c.r[0] = 0x0u;  // 06019CD2 mov #0,r0
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06019CD4 rts ; mov.l @r15+,r14
L_06019CD8:
    c.r[6] = 0x00040000u;  // 06019CD8 mov.l 0x06019D2C,r6
    c.r[4] = c.r[6];  // 06019CDA mov r6,r4
    c.r[7] = 0x130u;  // 06019CDC mov.w 0x06019D22,r7
    c.r[5] = c.r[7]; goto L_06019CE6;  // 06019CDE bra 0x06019CE6 ; mov r7,r5
L_06019CE2:
    c.r[5] -= 16;  // 06019CE2 add #-16,r5
    c.t = c.r[4] & 1; c.r[4] >>= 1;  // 06019CE4 shlr r4
L_06019CE6:
    c.r[0] = 0x48u;  // 06019CE6 mov #72,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06019CE8 mov.l @(r0,r14),r2
    c.t = (c.r[2] & c.r[4]) == 0;  // 06019CEA tst r4,r2
    if (!c.t) { goto L_06019CF2; }  // 06019CEC bf 0x06019CF2
    c.t = (c.r[4] & c.r[4]) == 0;  // 06019CEE tst r4,r4
    if (!c.t) { poll(); goto L_06019CE2; }  // 06019CF0 bf 0x06019CE2
L_06019CF2:
    c.r[4] = c.r[6];  // 06019CF2 mov r6,r4
    c.r[6] = c.r[7]; goto L_06019CFC;  // 06019CF4 bra 0x06019CFC ; mov r7,r6
L_06019CF8:
    c.r[6] -= 16;  // 06019CF8 add #-16,r6
    c.t = c.r[4] & 1; c.r[4] >>= 1;  // 06019CFA shlr r4
L_06019CFC:
    c.r[0] = 0xBCu;  // 06019CFC mov.w 0x06019D20,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06019CFE mov.l @(r0,r14),r3
    c.t = (c.r[3] & c.r[4]) == 0;  // 06019D00 tst r4,r3
    if (!c.t) { goto L_06019D08; }  // 06019D02 bf 0x06019D08
    c.t = (c.r[4] & c.r[4]) == 0;  // 06019D04 tst r4,r4
    if (!c.t) { poll(); goto L_06019CF8; }  // 06019D06 bf 0x06019CF8
L_06019D08:
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06019D08 exts.w r5,r5
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 06019D0A exts.w r6,r6
    c.t = c.r[5] == c.r[6];  // 06019D0C cmp/eq r6,r5
    if (c.t) { goto L_06019D18; }  // 06019D0E bt 0x06019D18
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06019D10 lds.l @r15+,pr
    c.r[0] = 0x0u;  // 06019D12 mov #0,r0
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06019D14 rts ; mov.l @r15+,r14
L_06019D18:
    c.r[0] = 0x1u;  // 06019D18 mov #1,r0
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06019D1A lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06019D1C rts ; mov.l @r15+,r14
}

/// @brief Select a guest record while preserving equal-value updates.
/// @param c Master SH-2 state with guest registers, T, MACL, PC/PR, stack, and memory.
/// @return Original guest return values and control flow are retained in c.
/// @details r4-r7 identify the guest entity set and record fields. The routine walks records in source order, invokes the same update helper for matching candidates, and preserves the <= comparison so equal values update the selected record.
/// Canonical source: `p_0th2_005.cpp:7163`, entry `0x0601BD50`; annotated guest instructions: 95, polls: 5, call instructions: 4.
inline void native_0601BD50([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601BD50 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601BD52 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601BD54 mov.l r12,@-r15
    c.r[12] = c.r[4];  // 0601BD56 mov r4,r12
    c.r[13] = 0x7FFFu;  // 0601BD58 mov.w 0x0601BE6A,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601BD5A mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601BD5C mov.l r10,@-r15
    c.r[11] = 0x40u;  // 0601BD5E mov #64,r11
    c.r[14] = 0x06088D14u;  // 0601BD60 mov.l 0x0601BE70,r14
    c.r[10] = 0x0u;  // 0601BD62 mov #0,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601BD64 mov.l r9,@-r15
    c.r[9] = c.r[5];  // 0601BD66 mov r5,r9
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601BD68 sts.l pr,@-r15
L_0601BD6A:
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 0601BD6A exts.w r9,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0601BD6C mov.w @r14,r3
    c.t = c.r[3] == c.r[2];  // 0601BD6E cmp/eq r2,r3
    if (!c.t) { goto L_0601BD8C; }  // 0601BD70 bf 0x0601BD8C
    c.t = c.r[14] == c.r[12];  // 0601BD72 cmp/eq r12,r14
    if (c.t) { goto L_0601BD8C; }  // 0601BD74 bt 0x0601BD8C
    c.r[5] = c.r[14];  // 0601BD76 mov r14,r5
    c.r[3] = 0x0601AA62u;  // 0601BD78 mov.l 0x0601BE74,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0601BD7Eu; c.r[4] = c.r[12]; poll(); call(c, 0x0601BD7Eu, target); }  // 0601BD7A jsr @r3 ; mov r12,r4
    c.r[4] = c.r[0];  // 0601BD7E mov r0,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0601BD80 exts.w r0,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0601BD82 exts.w r13,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 0601BD84 cmp/gt r2,r0
    if (c.t) { goto L_0601BD8C; }  // 0601BD86 bt 0x0601BD8C
    c.r[13] = c.r[4];  // 0601BD88 mov r4,r13
    c.r[10] = c.r[14];  // 0601BD8A mov r14,r10
L_0601BD8C:
    c.r[2] = 0x114u;  // 0601BD8C mov.w 0x0601BE6C,r2
    c.r[14] += c.r[2];  // 0601BD8E add r2,r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0601BD90 mov.w @r14,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 0601BD92 exts.w r9,r2
    c.t = c.r[3] == c.r[2];  // 0601BD94 cmp/eq r2,r3
    { const bool k = !c.t; c.r[11] -= 1; if (k) { goto L_0601BDB4; } }  // 0601BD96 bf/s 0x0601BDB4 ; add #-1,r11
    c.t = c.r[14] == c.r[12];  // 0601BD9A cmp/eq r12,r14
    if (c.t) { goto L_0601BDB4; }  // 0601BD9C bt 0x0601BDB4
    c.r[5] = c.r[14];  // 0601BD9E mov r14,r5
    c.r[3] = 0x0601AA62u;  // 0601BDA0 mov.l 0x0601BE74,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0601BDA6u; c.r[4] = c.r[12]; poll(); call(c, 0x0601BDA6u, target); }  // 0601BDA2 jsr @r3 ; mov r12,r4
    c.r[4] = c.r[0];  // 0601BDA6 mov r0,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0601BDA8 exts.w r0,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0601BDAA exts.w r13,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 0601BDAC cmp/gt r2,r0
    if (c.t) { goto L_0601BDB4; }  // 0601BDAE bt 0x0601BDB4
    c.r[13] = c.r[4];  // 0601BDB0 mov r4,r13
    c.r[10] = c.r[14];  // 0601BDB2 mov r14,r10
L_0601BDB4:
    c.r[2] = 0x114u;  // 0601BDB4 mov.w 0x0601BE6C,r2
    c.r[14] += c.r[2];  // 0601BDB6 add r2,r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0601BDB8 mov.w @r14,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 0601BDBA exts.w r9,r2
    c.t = c.r[3] == c.r[2];  // 0601BDBC cmp/eq r2,r3
    { const bool k = !c.t; c.r[11] -= 1; if (k) { goto L_0601BDDC; } }  // 0601BDBE bf/s 0x0601BDDC ; add #-1,r11
    c.t = c.r[14] == c.r[12];  // 0601BDC2 cmp/eq r12,r14
    if (c.t) { goto L_0601BDDC; }  // 0601BDC4 bt 0x0601BDDC
    c.r[5] = c.r[14];  // 0601BDC6 mov r14,r5
    c.r[3] = 0x0601AA62u;  // 0601BDC8 mov.l 0x0601BE74,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0601BDCEu; c.r[4] = c.r[12]; poll(); call(c, 0x0601BDCEu, target); }  // 0601BDCA jsr @r3 ; mov r12,r4
    c.r[4] = c.r[0];  // 0601BDCE mov r0,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0601BDD0 exts.w r0,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0601BDD2 exts.w r13,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 0601BDD4 cmp/gt r2,r0
    if (c.t) { goto L_0601BDDC; }  // 0601BDD6 bt 0x0601BDDC
    c.r[13] = c.r[4];  // 0601BDD8 mov r4,r13
    c.r[10] = c.r[14];  // 0601BDDA mov r14,r10
L_0601BDDC:
    c.r[2] = 0x114u;  // 0601BDDC mov.w 0x0601BE6C,r2
    c.r[14] += c.r[2];  // 0601BDDE add r2,r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0601BDE0 mov.w @r14,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 0601BDE2 exts.w r9,r2
    c.t = c.r[3] == c.r[2];  // 0601BDE4 cmp/eq r2,r3
    { const bool k = !c.t; c.r[11] -= 1; if (k) { goto L_0601BE04; } }  // 0601BDE6 bf/s 0x0601BE04 ; add #-1,r11
    c.t = c.r[14] == c.r[12];  // 0601BDEA cmp/eq r12,r14
    if (c.t) { goto L_0601BE04; }  // 0601BDEC bt 0x0601BE04
    c.r[5] = c.r[14];  // 0601BDEE mov r14,r5
    c.r[3] = 0x0601AA62u;  // 0601BDF0 mov.l 0x0601BE74,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0601BDF6u; c.r[4] = c.r[12]; poll(); call(c, 0x0601BDF6u, target); }  // 0601BDF2 jsr @r3 ; mov r12,r4
    c.r[4] = c.r[0];  // 0601BDF6 mov r0,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0601BDF8 exts.w r0,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0601BDFA exts.w r13,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 0601BDFC cmp/gt r2,r0
    if (c.t) { goto L_0601BE04; }  // 0601BDFE bt 0x0601BE04
    c.r[13] = c.r[4];  // 0601BE00 mov r4,r13
    c.r[10] = c.r[14];  // 0601BE02 mov r14,r10
L_0601BE04:
    c.r[2] = 0x114u;  // 0601BE04 mov.w 0x0601BE6C,r2
    c.r[11] -= 1;  // 0601BE06 add #-1,r11
    c.t = (int32_t)c.r[11] > 0;  // 0601BE08 cmp/pl r11
    { const bool k = c.t; c.r[14] += c.r[2]; if (k) { poll(); goto L_0601BD6A; } }  // 0601BE0A bt/s 0x0601BD6A ; add r2,r14
    c.r[0] = c.r[10];  // 0601BE0E mov r10,r0
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601BE10 lds.l @r15+,pr
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BE12 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BE14 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BE16 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BE18 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BE1A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601BE1C rts ; mov.l @r15+,r14
}

/// @brief Update actor state through guest helpers and a forced fallback.
/// @param c Master SH-2 state with guest registers, T, MACL, PC/PR, stack, and memory.
/// @return Original guest return values and control flow are retained in c.
/// @details r4/r5 identify guest actor records and state. Rejected helper 0x0601B00C remains a forced runtime fallback call; the two 0x0601BEC0 calls retain source order, PR values, slot argument, and polls.
/// Canonical source: `p_0th2_005.cpp:5100`, entry `0x0601AF1E`; annotated guest instructions: 97, polls: 3, call instructions: 3.
inline void native_0601AF1E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601AF1E mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601AF20 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0601AF22 mov r4,r14
    c.r[3] = 0x200u;  // 0601AF24 mov.w 0x0601AFFA,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601AF26 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601AF28 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601AF2A mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601AF2C sts.l pr,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601AF2E mov.w @(24,r14),r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0601AF30 cmp/ge r3,r0
    if (!c.t) { goto L_0601AF3A; }  // 0601AF32 bf 0x0601AF3A
    c.r[0] = 0x3FFFFFFFu;  // 0601AF34 mov.l 0x0601AFFC,r0
    goto L_0601AFEC;  // 0601AF36 bra 0x0601AFEC ; nop
L_0601AF3A:
    c.r[6] = (uint32_t)(int32_t)(int8_t)c.r[5];  // 0601AF3A exts.b r5,r6
    c.r[4] = 0x2u;  // 0601AF3C mov #2,r4
    c.r[3] = 0x1u;  // 0601AF3E mov #1,r3
    c.t = (c.r[3] & c.r[6]) == 0;  // 0601AF40 tst r6,r3
    { const bool k = c.t; c.r[4] &= c.r[6]; if (k) { goto L_0601AF78; } }  // 0601AF42 bt/s 0x0601AF78 ; and r6,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0601AF46 tst r4,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601AF48 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0601AF4A mov r0,r5
    c.r[0] = 0x28u;  // 0601AF4C mov #40,r0
    c.r[10] = c.r[5];  // 0601AF4E mov r5,r10
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0601AF50 mov.w @(r0,r14),r6
    c.r[10] -= c.r[6];  // 0601AF52 sub r6,r10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601AF54 mov.w @(16,r14),r0
    c.r[12] = c.r[6];  // 0601AF56 mov r6,r12
    c.r[12] += c.r[5];  // 0601AF58 add r5,r12
    { const bool k = c.t; c.r[5] = c.r[0]; if (k) { goto L_0601AF6C; } }  // 0601AF5A bt/s 0x0601AF6C ; mov r0,r5
    c.r[0] = 0x26u;  // 0601AF5E mov #38,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0601AF60 mov.w @(r0,r14),r3
    c.r[13] = c.r[5];  // 0601AF62 mov r5,r13
    c.r[13] -= c.r[3];  // 0601AF64 sub r3,r13
    c.r[11] = c.r[13];  // 0601AF66 mov r13,r11
    c.r[11] -= 1; goto L_0601AFA8;  // 0601AF68 bra 0x0601AFA8 ; add #-1,r11
L_0601AF6C:
    c.r[0] = 0x26u;  // 0601AF6C mov #38,r0
    c.r[13] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0601AF6E mov.w @(r0,r14),r13
    c.r[13] += c.r[5];  // 0601AF70 add r5,r13
    c.r[11] = c.r[13];  // 0601AF72 mov r13,r11
    c.r[11] += 1; goto L_0601AFA8;  // 0601AF74 bra 0x0601AFA8 ; add #1,r11
L_0601AF78:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601AF78 mov.w @(16,r14),r0
    c.t = (c.r[4] & c.r[4]) == 0;  // 0601AF7A tst r4,r4
    c.r[6] = c.r[0];  // 0601AF7C mov r0,r6
    c.r[0] = 0x26u;  // 0601AF7E mov #38,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0601AF80 mov.w @(r0,r14),r5
    c.r[11] = c.r[6];  // 0601AF82 mov r6,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601AF84 mov.w @(20,r14),r0
    c.r[13] = c.r[5];  // 0601AF86 mov r5,r13
    c.r[11] -= c.r[5];  // 0601AF88 sub r5,r11
    c.r[13] += c.r[6];  // 0601AF8A add r6,r13
    { const bool k = c.t; c.r[5] = c.r[0]; if (k) { goto L_0601AF9C; } }  // 0601AF8C bt/s 0x0601AF9C ; mov r0,r5
    c.r[0] = 0x28u;  // 0601AF90 mov #40,r0
    c.r[12] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0601AF92 mov.w @(r0,r14),r12
    c.r[12] += c.r[5];  // 0601AF94 add r5,r12
    c.r[10] = c.r[12];  // 0601AF96 mov r12,r10
    c.r[10] += 1; goto L_0601AFA8;  // 0601AF98 bra 0x0601AFA8 ; add #1,r10
L_0601AF9C:
    c.r[0] = 0x28u;  // 0601AF9C mov #40,r0
    c.r[12] = c.r[5];  // 0601AF9E mov r5,r12
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0601AFA0 mov.w @(r0,r14),r2
    c.r[12] -= c.r[2];  // 0601AFA2 sub r2,r12
    c.r[10] = c.r[12];  // 0601AFA4 mov r12,r10
    c.r[10] -= 1;  // 0601AFA6 add #-1,r10
L_0601AFA8:
    c.r[7] = c.r[12];  // 0601AFA8 mov r12,r7
    c.r[6] = c.r[13];  // 0601AFAA mov r13,r6
    c.r[5] = c.r[10];  // 0601AFAC mov r10,r5
    { c.pr = 0x0601AFB2u; c.r[4] = c.r[11]; poll(); call(c, c.pr, 0x0601B00Cu); }  // 0601AFAE bsr 0x0601B00C ; mov r11,r4
    c.r[13] = c.r[0];  // 0601AFB2 mov r0,r13
    c.t = (c.r[13] & c.r[13]) == 0;  // 0601AFB4 tst r13,r13
    if (!c.t) { goto L_0601AFBE; }  // 0601AFB6 bf 0x0601AFBE
    c.r[0] = 0x7FFFFFFFu;  // 0601AFB8 mov.l 0x0601B000,r0
    goto L_0601AFEC;  // 0601AFBA bra 0x0601AFEC ; nop
L_0601AFBE:
    c.r[2] = 0x000FFFFFu;  // 0601AFBE mov.l 0x0601B004,r2
    c.r[3] = 0x00080000u;  // 0601AFC0 mov.l 0x0601B008,r3
    c.r[2] &= c.r[13];  // 0601AFC2 and r13,r2
    c.t = c.r[2] >= c.r[3];  // 0601AFC4 cmp/hs r3,r2
    if (!c.t) { goto L_0601AFCE; }  // 0601AFC6 bf 0x0601AFCE
    c.r[0] = 0x3FFFFFFFu;  // 0601AFC8 mov.l 0x0601AFFC,r0
    goto L_0601AFEC;  // 0601AFCA bra 0x0601AFEC ; nop
L_0601AFCE:
    c.r[5] = 0x0u;  // 0601AFCE mov #0,r5
    c.pr = 0x0601AFD4u; c.r[4] = c.r[13]; poll(); call(c, 0x0601AFD4u, 0x0601BEC0u);  // 0601AFD0 bsr 0x0601BEC0 ; mov r13,r4
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0601AFD4 exts.w r0,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601AFD6 mov.w @(24,r14),r0
    c.t = (int32_t)c.r[4] > (int32_t)c.r[0];  // 0601AFD8 cmp/gt r0,r4
    if (!c.t) { goto L_0601AFE4; }  // 0601AFDA bf 0x0601AFE4
    c.r[5] = 0x1u;  // 0601AFDC mov #1,r5
    c.pr = 0x0601AFE2u; c.r[4] = c.r[13]; poll(); call(c, 0x0601AFE2u, 0x0601BEC0u);  // 0601AFDE bsr 0x0601BEC0 ; mov r13,r4
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0601AFE2 exts.w r0,r4
L_0601AFE4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601AFE4 mov.w @(24,r14),r0
    c.r[3] = c.r[4];  // 0601AFE6 mov r4,r3
    c.r[3] -= c.r[0];  // 0601AFE8 sub r0,r3
    c.r[0] = c.r[3];  // 0601AFEA mov r3,r0
L_0601AFEC:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601AFEC lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601AFEE mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601AFF0 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601AFF2 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601AFF4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601AFF6 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s60(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06019C3Au: native_06019C3A(c, m, call, tail, poll); return true;
        case 0x0601BD50u: native_0601BD50(c, m, call, tail, poll); return true;
        case 0x0601AF1Eu: native_0601AF1E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
