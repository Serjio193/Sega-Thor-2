/// @file standalone_0th2_p120_147_s69_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 69.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p134_0th2_2.hpp"
#include "thor/game/p134_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Dispatch the guest action using its full type field.
/// @param c Master SH-2 state; records and outputs stay in guest memory. Return: Guest result and memory effects follow the AOT routine.
/// @details AOT p_0th2_004.cpp:4949; cases 1, 3, 4, and 5 keep distinct helpers and unresolved callees use runtime dispatch.
inline void native_06017030([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06017030 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06017032 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06017034 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06017036 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06017038 sts.l pr,@-r15
    c.r[13] = 0x06095FE8u;  // 0601703A mov.l 0x06017070,r13
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 0601703C mov.b @r13,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0601703E cmp/eq #-1,r0
    if (!c.t) { goto L_06017046; }  // 06017040 bf 0x06017046
    goto L_06017150;  // 06017042 bra 0x06017150 ; nop
L_06017046:
    c.pr = 0x0601704Au; poll(); call(c, 0x0601704Au, 0x0601715Eu);   // 06017046 bsr 0x0601715E ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601704A tst r0,r0
    { const bool k = !c.t; c.r[14] = c.r[0]; if (k) { goto L_06017074; } }  // 0601704C bf/s 0x06017074 ; mov r0,r14
    c.r[0] = 0x2u; goto L_06017152;  // 06017050 bra 0x06017152 ; mov #2,r0
L_06017074:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 4);  // 06017074 mov.w @(4,r13),r0
    c.r[11] = c.r[0];  // 06017076 mov r0,r11
    c.r[3] = 0x060146A0u;  // 06017078 mov.l 0x06017180,r3
    c.r[5] = c.r[0];  // 0601707A mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06017080u; c.r[4] = c.r[14]; poll(); call(c, 0x06017080u, x);  }  // 0601707C jsr @r3 ; mov r14,r4
    c.r[2] = 0x060166A2u;  // 06017080 mov.l 0x06017184,r2
    c.r[12] = 0x0u;  // 06017082 mov #0,r12
    c.r[5] = c.r[14];  // 06017084 mov r14,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0601708Au; c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[11]; poll(); call(c, 0x0601708Au, x);  }  // 06017086 jsr @r2 ; exts.w r11,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601708A tst r0,r0
    if (c.t) { goto L_06017094; }  // 0601708C bt 0x06017094
    m.st16(c.r[14], c.r[12]);  // 0601708E mov.w r12,@r14
    c.r[0] = 0x3u; goto L_06017152;  // 06017090 bra 0x06017152 ; mov #3,r0
L_06017094:
    c.r[5] = c.r[13];  // 06017094 mov r13,r5
    c.pr = 0x0601709Au; c.r[4] = c.r[14]; poll(); call(c, 0x0601709Au, 0x06016F2Cu);   // 06017096 bsr 0x06016F2C ; mov r14,r4
    c.r[11] = 0x0601A7A4u;  // 0601709A mov.l 0x06017188,r11
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 0601709C mov.b @r13,r0
    c.t = c.r[0] == 0x1u;  // 0601709E cmp/eq #1,r0
    if (c.t) { goto L_060170B2; }  // 060170A0 bt 0x060170B2
    c.t = c.r[0] == 0x3u;  // 060170A2 cmp/eq #3,r0
    if (c.t) { goto L_060170CC; }  // 060170A4 bt 0x060170CC
    c.t = c.r[0] == 0x4u;  // 060170A6 cmp/eq #4,r0
    if (c.t) { goto L_060170E2; }  // 060170A8 bt 0x060170E2
    c.t = c.r[0] == 0x5u;  // 060170AA cmp/eq #5,r0
    if (c.t) { goto L_060170F8; }  // 060170AC bt 0x060170F8
    goto L_0601710E;  // 060170AE bra 0x0601710E ; nop
L_060170B2:
    c.r[5] = c.r[13];  // 060170B2 mov r13,r5
    c.pr = 0x060170B8u; c.r[4] = c.r[14]; poll(); call(c, 0x060170B8u, 0x06017568u);   // 060170B4 bsr 0x06017568 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060170B8 tst r0,r0
    if (c.t) { goto L_0601710E; }  // 060170BA bt 0x0601710E
    c.r[5] = 0x0u;  // 060170BC mov #0,r5
    c.pr = 0x060170C2u; c.r[4] = c.r[13]; poll(); call(c, 0x060170C2u, 0x06017CFCu);   // 060170BE bsr 0x06017CFC ; mov r13,r4
    { const uint32_t x = c.r[11]; c.pr = 0x060170C6u; c.r[4] = c.r[14]; poll(); call(c, 0x060170C6u, x);  }  // 060170C2 jsr @r11 ; mov r14,r4
    m.st16(c.r[14], c.r[12]);  // 060170C6 mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06017152;  // 060170C8 bra 0x06017152 ; mov #-1,r0
L_060170CC:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 10);  // 060170CC mov.w @(10,r13),r0
    c.r[5] = c.r[0];  // 060170CE mov r0,r5
    c.pr = 0x060170D4u; c.r[4] = c.r[14]; poll(); call(c, 0x060170D4u, 0x060175A8u);   // 060170D0 bsr 0x060175A8 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060170D4 tst r0,r0
    if (c.t) { goto L_0601710E; }  // 060170D6 bt 0x0601710E
    { const uint32_t x = c.r[11]; c.pr = 0x060170DCu; c.r[4] = c.r[14]; poll(); call(c, 0x060170DCu, x);  }  // 060170D8 jsr @r11 ; mov r14,r4
    m.st16(c.r[14], c.r[12]);  // 060170DC mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06017152;  // 060170DE bra 0x06017152 ; mov #-1,r0
L_060170E2:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 10);  // 060170E2 mov.w @(10,r13),r0
    c.r[5] = c.r[0];  // 060170E4 mov r0,r5
    c.pr = 0x060170EAu; c.r[4] = c.r[14]; poll(); call(c, 0x060170EAu, 0x060176DEu);   // 060170E6 bsr 0x060176DE ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060170EA tst r0,r0
    if (c.t) { goto L_0601710E; }  // 060170EC bt 0x0601710E
    { const uint32_t x = c.r[11]; c.pr = 0x060170F2u; c.r[4] = c.r[14]; poll(); call(c, 0x060170F2u, x);  }  // 060170EE jsr @r11 ; mov r14,r4
    m.st16(c.r[14], c.r[12]);  // 060170F2 mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06017152;  // 060170F4 bra 0x06017152 ; mov #-1,r0
L_060170F8:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 10);  // 060170F8 mov.w @(10,r13),r0
    c.r[5] = c.r[0];  // 060170FA mov r0,r5
    c.pr = 0x06017100u; c.r[4] = c.r[14]; poll(); call(c, 0x06017100u, 0x0601772Cu);   // 060170FC bsr 0x0601772C ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06017100 tst r0,r0
    if (c.t) { goto L_0601710E; }  // 06017102 bt 0x0601710E
    { const uint32_t x = c.r[11]; c.pr = 0x06017108u; c.r[4] = c.r[14]; poll(); call(c, 0x06017108u, x);  }  // 06017104 jsr @r11 ; mov r14,r4
    m.st16(c.r[14], c.r[12]);  // 06017108 mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06017152;  // 0601710A bra 0x06017152 ; mov #-1,r0
L_0601710E:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 12);  // 0601710E mov.b @(12,r13),r0
    c.t = (int32_t)c.r[0] >= 0;  // 06017110 cmp/pz r0
    if (c.t) { goto L_06017120; }  // 06017112 bt 0x06017120
    c.r[2] = 0x06009F44u;  // 06017114 mov.l 0x0601718C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0601711Au; poll(); call(c, 0x0601711Au, x);  }  // 06017116 jsr @r2 ; nop
    c.r[3] = 0x3u;  // 0601711A mov #3,r3
    c.r[3] &= c.r[0]; goto L_06017124;  // 0601711C bra 0x06017124 ; and r0,r3
L_06017120:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 12);  // 06017120 mov.b @(12,r13),r0
    c.r[3] = c.r[0];  // 06017122 mov r0,r3
L_06017124:
    c.r[0] = 0x5Cu;  // 06017124 mov #92,r0
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06017126 mov.b r3,@(r0,r14)
    c.r[3] = 0x060138ACu;  // 06017128 mov.l 0x06017190,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0601712Eu; c.r[4] = c.r[14]; poll(); call(c, 0x0601712Eu, x);  }  // 0601712A jsr @r3 ; mov r14,r4
    c.r[2] = 0x06008228u;  // 0601712E mov.l 0x06017194,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06017134u; c.r[4] = c.r[14]; poll(); call(c, 0x06017134u, x);  }  // 06017130 jsr @r2 ; mov r14,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 1);  // 06017134 mov.b @(1,r13),r0
    c.t = (int32_t)c.r[0] >= 0;  // 06017136 cmp/pz r0
    if (!c.t) { goto L_0601714C; }  // 06017138 bf 0x0601714C
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 1);  // 0601713A mov.b @(1,r13),r0
    c.r[0] -= 1;  // 0601713C add #-1,r0
    m.st8(c.r[13] + 1, c.r[0]);  // 0601713E mov.b r0,@(1,r13)
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 06017140 exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06017142 tst r0,r0
    if (!c.t) { goto L_0601714C; }  // 06017144 bf 0x0601714C
    c.r[5] = 0x0u;  // 06017146 mov #0,r5
    c.pr = 0x0601714Cu; c.r[4] = c.r[13]; poll(); call(c, 0x0601714Cu, 0x06017CFCu);   // 06017148 bsr 0x06017CFC ; mov r13,r4
L_0601714C:
    c.r[0] = 0x0u; goto L_06017152;  // 0601714C bra 0x06017152 ; mov #0,r0
L_06017150:
    c.r[0] = 0x1u;  // 06017150 mov #1,r0
L_06017152:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06017152 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06017154 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06017156 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06017158 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601715A rts ; mov.l @r15+,r14
}

/// @brief Execute guest routine 06017DE0 with original SH-2 register and memory effects.
/// @param c Master SH-2 state, including guest registers, T, PR/PC, stack, and big-endian memory.
/// @return Guest result registers and return control flow are preserved in c.
/// @details r4 is the destination guest record and r5 points to its source descriptor. The routine saves r11-r14, PR, and a 16-bit r6 stack temporary; it copies descriptor fields in source order, invokes fixed guest helpers with a poll before every call, then restores the original stack and callee-saved registers.
/// Canonical source: `p_0th2_004.cpp:6419`, entry `0x06017DE0`; translated instruction records: 131, fixed calls: 8.
inline void native_06017DE0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06017DE0 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06017DE2 mov r4,r14
    c.r[3] = 0x060146A0u;  // 06017DE4 mov.l 0x06017EFC,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06017DE6 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06017DE8 mov.l r12,@-r15
    c.r[13] = c.r[5];  // 06017DEA mov r5,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06017DEC mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06017DEE sts.l pr,@-r15
    c.r[15] -= 4;  // 06017DF0 add #-4,r15
    m.st16(c.r[15], c.r[6]);  // 06017DF2 mov.w r6,@r15
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06017DF4 mov.w @r15,r5
    { const uint32_t target = c.r[3]; c.pr = 0x06017DFAu; c.r[4] = c.r[14]; poll(); call(c, 0x06017DFAu, target); }  // 06017DF6 jsr @r3 ; mov r14,r4
    c.r[0] = 0x7Au;  // 06017DFA mov #122,r0
    c.r[3] = 0x200u;  // 06017DFC mov.w 0x06017EF6,r3
    c.r[2] = 0x4880u;  // 06017DFE mov.w 0x06017EF4,r2
    c.r[5] = 0x002C2ED0u;  // 06017E00 mov.l 0x06017F00,r5
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06017E02 mov.w r2,@(r0,r14)
    c.r[0] = 0x7Cu;  // 06017E04 mov #124,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06017E06 mov.w r3,@(r0,r14)
    c.r[3] = 0x060147D4u;  // 06017E08 mov.l 0x06017F04,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06017E0Eu; c.r[4] = c.r[14]; poll(); call(c, 0x06017E0Eu, target); }  // 06017E0A jsr @r3 ; mov r14,r4
    c.r[1] = 0x1Eu;  // 06017E0E mov #30,r1
    c.r[3] = 0x06016B70u;  // 06017E10 mov.l 0x06017F08,r3
    c.r[2] = 0x72u;  // 06017E12 mov #114,r2
    c.r[12] = 0xD4u;  // 06017E14 mov.w 0x06017EF8,r12
    c.r[1] += c.r[14];  // 06017E16 add r14,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 06017E18 mov.b @(4,r13),r0
    c.r[2] += c.r[14];  // 06017E1A add r14,r2
    m.st8(c.r[1], c.r[0]);  // 06017E1C mov.b r0,@r1
    c.r[12] += c.r[14];  // 06017E1E add r14,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 12);  // 06017E20 mov.w @(12,r13),r0
    c.r[1] = 0x74u;  // 06017E22 mov #116,r1
    m.st16(c.r[2], c.r[0]);  // 06017E24 mov.w r0,@r2
    c.r[1] += c.r[14];  // 06017E26 add r14,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 12);  // 06017E28 mov.w @(12,r13),r0
    c.r[2] = 0x6Eu;  // 06017E2A mov #110,r2
    m.st16(c.r[1], c.r[0]);  // 06017E2C mov.w r0,@r1
    c.r[2] += c.r[14];  // 06017E2E add r14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 14);  // 06017E30 mov.w @(14,r13),r0
    m.st16(c.r[2], c.r[0]);  // 06017E32 mov.w r0,@r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06017E34 mov.w @(16,r13),r0
    c.r[5] = c.r[0];  // 06017E36 mov r0,r5
    { const uint32_t target = c.r[3]; c.pr = 0x06017E3Cu; c.r[4] = c.r[14]; poll(); call(c, 0x06017E3Cu, target); }  // 06017E38 jsr @r3 ; mov r14,r4
    c.r[3] = 0x06017010u;  // 06017E3C mov.l 0x06017F0C,r3
    c.r[0] = 0x13u;  // 06017E3E mov #19,r0
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06017E40 mov.b @(r0,r13),r5
    { const uint32_t target = c.r[3]; c.pr = 0x06017E46u; c.r[4] = c.r[14]; poll(); call(c, 0x06017E46u, target); }  // 06017E42 jsr @r3 ; mov r14,r4
    c.r[2] = m.ld32(c.r[13] + 20);  // 06017E46 mov.l @(20,r13),r2
    m.st32(c.r[12], c.r[2]);  // 06017E48 mov.l r2,@r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 06017E4A mov.w @(2,r13),r0
    c.r[2] = 0x100u;  // 06017E4C mov.w 0x06017EFA,r2
    m.st16(c.r[12] + 4, c.r[0]);  // 06017E4E mov.w r0,@(4,r12)
    c.r[0] = 0x12u;  // 06017E50 mov #18,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06017E52 mov.b @(r0,r13),r0
    m.st8(c.r[12] + 6, c.r[0]);  // 06017E54 mov.b r0,@(6,r12)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06017E56 mov.w @(24,r13),r0
    c.r[12] = c.r[0];  // 06017E58 mov r0,r12
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06017E5A exts.w r12,r3
    c.t = c.r[3] == c.r[2];  // 06017E5C cmp/eq r2,r3
    if (c.t) { goto L_06017E94; }  // 06017E5E bt 0x06017E94
    c.r[11] = 0x0600406Cu;  // 06017E60 mov.l 0x06017F10,r11
    c.r[5] = c.r[12];  // 06017E62 mov r12,r5
    c.r[0] = 0x58u;  // 06017E64 mov #88,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 06017E66 mov.w r12,@(r0,r14)
    c.r[0] = 0x5Au;  // 06017E68 mov #90,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 06017E6A mov.w r12,@(r0,r14)
    c.r[0] = 0x26u;  // 06017E6C mov #38,r0
    { const uint32_t target = c.r[11]; c.pr = 0x06017E72u; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); poll(); call(c, 0x06017E72u, target); }  // 06017E6E jsr @r11 ; mov.w @(r0,r14),r4
    c.r[1] = 0x26u;  // 06017E72 mov #38,r1
    c.r[1] += c.r[14];  // 06017E74 add r14,r1
    c.r[5] = c.r[12];  // 06017E76 mov r12,r5
    m.st16(c.r[1], c.r[0]);  // 06017E78 mov.w r0,@r1
    c.r[0] = 0x28u;  // 06017E7A mov #40,r0
    { const uint32_t target = c.r[11]; c.pr = 0x06017E80u; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); poll(); call(c, 0x06017E80u, target); }  // 06017E7C jsr @r11 ; mov.w @(r0,r14),r4
    c.r[1] = 0x28u;  // 06017E80 mov #40,r1
    c.r[1] += c.r[14];  // 06017E82 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06017E84 mov.w r0,@r1
    c.r[5] = c.r[12];  // 06017E86 mov r12,r5
    c.r[0] = 0x70u;  // 06017E88 mov #112,r0
    { const uint32_t target = c.r[11]; c.pr = 0x06017E8Eu; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); poll(); call(c, 0x06017E8Eu, target); }  // 06017E8A jsr @r11 ; mov.w @(r0,r14),r4
    c.r[1] = 0x70u;  // 06017E8E mov #112,r1
    c.r[1] += c.r[14];  // 06017E90 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06017E92 mov.w r0,@r1
L_06017E94:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 5);  // 06017E94 mov.b @(5,r13),r0
    c.t = (int32_t)c.r[0] >= 0;  // 06017E96 cmp/pz r0
    if (c.t) { goto L_06017EA6; }  // 06017E98 bt 0x06017EA6
    c.r[2] = 0x06009F44u;  // 06017E9A mov.l 0x06017F14,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06017EA0u; poll(); call(c, 0x06017EA0u, target); }  // 06017E9C jsr @r2 ; nop
    c.r[3] = 0x3u;  // 06017EA0 mov #3,r3
    c.r[3] &= c.r[0]; goto L_06017EAA;  // 06017EA2 bra 0x06017EAA ; and r0,r3
L_06017EA6:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 5);  // 06017EA6 mov.b @(5,r13),r0
    c.r[3] = c.r[0];  // 06017EA8 mov r0,r3
L_06017EAA:
    c.r[0] = 0x5Cu;  // 06017EAA mov #92,r0
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06017EAC mov.b r3,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);  // 06017EAE mov.w @(6,r13),r0
    m.st16(c.r[14] + 16, c.r[0]);  // 06017EB0 mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 06017EB2 mov.w @(8,r13),r0
    m.st16(c.r[14] + 20, c.r[0]);  // 06017EB4 mov.w r0,@(20,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 10);  // 06017EB6 mov.w @(10,r13),r0
    c.t = (int32_t)c.r[0] >= 0;  // 06017EB8 cmp/pz r0
    if (c.t) { goto L_06017EC6; }  // 06017EBA bt 0x06017EC6
    c.r[3] = 0x0600E1E4u;  // 06017EBC mov.l 0x06017F18,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06017EC2u; c.r[4] = c.r[14]; poll(); call(c, 0x06017EC2u, target); }  // 06017EBE jsr @r3 ; mov r14,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0]; goto L_06017EC8;  // 06017EC2 bra 0x06017EC8 ; exts.w r0,r0
L_06017EC6:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 10);  // 06017EC6 mov.w @(10,r13),r0
L_06017EC8:
    m.st16(c.r[14] + 24, c.r[0]);  // 06017EC8 mov.w r0,@(24,r14)
    c.r[1] = 0x2Au;  // 06017ECA mov #42,r1
    c.r[3] = 0x0600DEDCu;  // 06017ECC mov.l 0x06017F1C,r3
    c.r[1] += c.r[14];  // 06017ECE add r14,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06017ED0 mov.w @(24,r14),r0
    m.st16(c.r[1], c.r[0]);  // 06017ED2 mov.w r0,@r1
    { const uint32_t target = c.r[3]; c.pr = 0x06017ED8u; c.r[4] = c.r[14]; poll(); call(c, 0x06017ED8u, target); }  // 06017ED4 jsr @r3 ; mov r14,r4
    c.r[2] = 0x060138ACu;  // 06017ED8 mov.l 0x06017F20,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06017EDEu; c.r[4] = c.r[14]; poll(); call(c, 0x06017EDEu, target); }  // 06017EDA jsr @r2 ; mov r14,r4
    c.r[3] = 0x06008228u;  // 06017EDE mov.l 0x06017F24,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06017EE4u; c.r[4] = c.r[14]; poll(); call(c, 0x06017EE4u, target); }  // 06017EE0 jsr @r3 ; mov r14,r4
    c.r[0] = 0x0u;  // 06017EE4 mov #0,r0
    c.r[15] += 4;  // 06017EE6 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06017EE8 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06017EEA mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06017EEC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06017EEE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06017EF0 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s69(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06017030u: native_06017030(c, m, call, tail, poll); return true;
        case 0x06017DE0u: native_06017DE0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
