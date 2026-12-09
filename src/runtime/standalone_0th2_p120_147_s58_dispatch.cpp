/// @file standalone_0th2_p120_147_s58_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 58.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p132_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Guest actor routine with nine fixed calls and exact stack-resident state transitions.
/// @param c Master SH-2 state; entry registers and any guest-stack arguments follow the source ABI.
/// @return Guest result registers and memory effects are preserved from the canonical AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_009.cpp:5626, revision thor2_ntsc_patched_fe11d2fb. Poll timing, call PR values, guest-stack aliases, T state, and delay slots retain source order.
inline void native_0602BE78([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602BE78 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0602BE7A mov r4,r14
    c.r[3] = 0xD4u;  // 0602BE7C mov.w 0x0602BF4E,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0602BE7E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0602BE80 mov.l r8,@-r15
    c.r[3] += c.r[14];  // 0602BE82 add r14,r3
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602BE84 sts.l pr,@-r15
    c.r[15] -= 4;  // 0602BE86 add #-4,r15
    m.st32(c.r[15], c.r[3]);  // 0602BE88 mov.l r3,@r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0602BE8A mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0602BE8C tst #16,r0
    { const bool k = c.t; c.r[4] = c.r[14]; if (k) { goto L_0602BE98; } }  // 0602BE8E bt/s 0x0602BE98 ; mov r14,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0602BE92 mov.b @(7,r14),r0
    c.r[0] &= 0xEFu;  // 0602BE94 and #239,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 0602BE96 mov.b r0,@(7,r14)
L_0602BE98:
    c.pr = 0x0602BE9Cu; poll(); call(c, 0x0602BE9Cu, 0x0602BB40u);   // 0602BE98 bsr 0x0602BB40 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BE9C tst r0,r0
    if (!c.t) { goto L_0602BF40; }  // 0602BE9E bf 0x0602BF40
    c.pr = 0x0602BEA4u; c.r[4] = c.r[14]; poll(); call(c, 0x0602BEA4u, 0x0602BD24u);   // 0602BEA0 bsr 0x0602BD24 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BEA4 tst r0,r0
    if (!c.t) { goto L_0602BF40; }  // 0602BEA6 bf 0x0602BF40
    c.pr = 0x0602BEACu; c.r[4] = c.r[14]; poll(); call(c, 0x0602BEACu, 0x0602B804u);   // 0602BEA8 bsr 0x0602B804 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BEAC tst r0,r0
    if (!c.t) { goto L_0602BF40; }  // 0602BEAE bf 0x0602BF40
    c.r[13] = 0x06009F44u;  // 0602BEB0 mov.l 0x0602BF5C,r13
    { const uint32_t target = c.r[13]; c.pr = 0x0602BEB6u; poll(); call(c, 0x0602BEB6u, target);  }  // 0602BEB2 jsr @r13 ; nop
    c.r[4] = c.r[0];  // 0602BEB6 mov r0,r4
    c.r[3] = 0x70000000u;  // 0602BEB8 mov.l 0x0602BF60,r3
    c.t = c.r[4] >= c.r[3];  // 0602BEBA cmp/hs r3,r4
    if (c.t) { goto L_0602BEE8; }  // 0602BEBC bt 0x0602BEE8
    c.r[1] = 0x3u;  // 0602BEBE mov #3,r1
    c.r[5] = 0x00018000u;  // 0602BEC0 mov.l 0x0602BF64,r5
    c.r[0] = 0x5Cu;  // 0602BEC2 mov #92,r0
    c.r[3] = 0x0601980Eu;  // 0602BEC4 mov.l 0x0602BF58,r3
    c.r[4] &= c.r[1];  // 0602BEC6 and r1,r4
    m.st8(c.r[0] + c.r[14], c.r[4]);  // 0602BEC8 mov.b r4,@(r0,r14)
    { const uint32_t target = c.r[3]; c.pr = 0x0602BECEu; c.r[4] = c.r[14]; poll(); call(c, 0x0602BECEu, target);  }  // 0602BECA jsr @r3 ; mov r14,r4
    c.r[4] = 0x1u;  // 0602BECE mov #1,r4
    c.r[0] = 0x7Eu;  // 0602BED0 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 0602BED2 mov.w r4,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602BED4 mov #76,r0
    { const uint32_t target = c.r[13]; c.pr = 0x0602BEDAu; m.st16(c.r[0] + c.r[14], c.r[4]); poll(); call(c, 0x0602BEDAu, target);  }  // 0602BED6 jsr @r13 ; mov.w r4,@(r0,r14)
    c.r[0] &= 0x7Fu;  // 0602BEDA and #127,r0
    c.r[1] = 0x80u;  // 0602BEDC mov.w 0x0602BF50,r1
    c.r[0] += 120;  // 0602BEDE add #120,r0
    c.r[1] += c.r[14];  // 0602BEE0 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 0602BEE2 mov.w r0,@r1
    goto L_0602BF40;  // 0602BEE4 bra 0x0602BF40 ; nop
L_0602BEE8:
    c.r[2] = 0xC0000000u;  // 0602BEE8 mov.l 0x0602BF68,r2
    c.t = c.r[4] >= c.r[2];  // 0602BEEA cmp/hs r2,r4
    if (c.t) { goto L_0602BF26; }  // 0602BEEC bt 0x0602BF26
    c.r[5] = 0x2u;  // 0602BEEE mov #2,r5
    c.r[1] = 0x06018F5Cu;  // 0602BEF0 mov.l 0x0602BF6C,r1
    { const uint32_t target = c.r[1]; c.pr = 0x0602BEF6u; c.r[4] = c.r[14]; poll(); call(c, 0x0602BEF6u, target);  }  // 0602BEF2 jsr @r1 ; mov r14,r4
    c.r[0] = 0x48u;  // 0602BEF6 mov #72,r0
    c.r[3] = 0x000FFFFFu;  // 0602BEF8 mov.l 0x0602BF70,r3
    c.r[1] = 0x060917CCu;  // 0602BEFA mov.l 0x0602BF74,r1
    c.r[0] = m.ld32(c.r[0] + c.r[14]);  // 0602BEFC mov.l @(r0,r14),r0
    c.r[2] = m.ld32(c.r[1]);  // 0602BEFE mov.l @r1,r2
    c.r[2] &= c.r[3];  // 0602BF00 and r3,r2
    c.r[3] &= c.r[0];  // 0602BF02 and r0,r3
    c.t = c.r[2] == c.r[3];  // 0602BF04 cmp/eq r3,r2
    if (!c.t) { goto L_0602BF26; }  // 0602BF06 bf 0x0602BF26
    c.r[8] = m.ld32(c.r[15]);  // 0602BF08 mov.l @r15,r8
    c.r[8] += 12;  // 0602BF0A add #12,r8
    c.r[3] = 0x06019344u;  // 0602BF0C mov.l 0x0602BF78,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0602BF12u; c.r[4] = 0x78u; poll(); call(c, 0x0602BF12u, target);  }  // 0602BF0E jsr @r3 ; mov #120,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BF12 tst r0,r0
    { const bool k = c.t; m.st32(c.r[8], c.r[0]); if (k) { goto L_0602BF26; } }  // 0602BF14 bt/s 0x0602BF26 ; mov.l r0,@r8
    c.r[3] = 0x12u;  // 0602BF18 mov #18,r3
    c.r[0] = 0x7Eu;  // 0602BF1A mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602BF1C mov.w r3,@(r0,r14)
    c.r[2] = 0xFu;  // 0602BF1E mov #15,r2
    c.r[0] = 0x4Cu;  // 0602BF20 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]); goto L_0602BF40;  // 0602BF22 bra 0x0602BF40 ; mov.w r2,@(r0,r14)
L_0602BF26:
    { const uint32_t target = c.r[13]; c.pr = 0x0602BF2Au; poll(); call(c, 0x0602BF2Au, target);  }  // 0602BF26 jsr @r13 ; nop
    c.r[0] &= 0x7Fu;  // 0602BF2A and #127,r0
    c.r[6] = c.r[0];  // 0602BF2C mov r0,r6
    c.r[6] += 60;  // 0602BF2E add #60,r6
    c.r[4] = c.r[14];  // 0602BF30 mov r14,r4
    c.r[5] = 0x0u;  // 0602BF32 mov #0,r5
    c.r[0] = 0x7Eu;  // 0602BF34 mov #126,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 0602BF36 mov.w r5,@(r0,r4)
    c.r[0] = 0x4Cu;  // 0602BF38 mov #76,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 0602BF3A mov.w r5,@(r0,r4)
    c.r[0] += 52;  // 0602BF3C add #52,r0
    m.st16(c.r[0] + c.r[4], c.r[6]);  // 0602BF3E mov.w r6,@(r0,r4)
L_0602BF40:
    c.r[15] += 4;  // 0602BF40 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602BF42 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BF44 mov.l @r15+,r8
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BF46 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602BF48 rts ; mov.l @r15+,r14
}

/// @brief Shared actor routine: entry at 0x06023872 branches into body 0x06022D84; its 0x06022B56 tail remains an unpolled guest tail jump after the original r14 stack-pop slot.
/// @param c Master SH-2 state; r4 is a guest actor pointer and all fields remain guest memory.
/// @return Guest result and actor-memory writes follow the canonical AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_007.cpp:5767, revision thor2_ntsc_patched_fe11d2fb. Shared entry, branch target, stack pops, and RTS slot stay in source order.
inline void native_06023872([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto L_06023872;
L_06022D84:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06022D84 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06022D86 mov r4,r14
    c.r[3] = 0x0606BEACu;  // 06022D88 mov.l 0x06022E8C,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06022D8A mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06022D8C mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06022D8E sts.l pr,@-r15
    c.r[13] = 0x06088D14u;  // 06022D90 mov.l 0x06022E80,r13
    c.r[12] = 0xD4u;  // 06022D92 mov.w 0x06022E76,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06022D94 mov.w @(20,r13),r0
    c.r[12] += c.r[14];  // 06022D96 add r14,r12
    c.r[7] = c.r[0];  // 06022D98 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06022D9A mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 06022D9C mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06022D9E mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 06022DA0 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06022DA2 mov.w @(16,r14),r0
    { const uint32_t target = c.r[3]; c.pr = 0x06022DA8u; c.r[4] = c.r[0]; poll(); call(c, 0x06022DA8u, target);  }  // 06022DA4 jsr @r3 ; mov r0,r4
    c.r[2] = 0x4u;  // 06022DA8 mov #4,r2
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 06022DAA cmp/ge r2,r0
    if (c.t) { goto L_06022DDC; }  // 06022DAC bt 0x06022DDC
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06022DAE mov.w @(24,r14),r0
    c.r[3] = c.r[0];  // 06022DB0 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06022DB2 mov.w @(24,r13),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06022DB4 cmp/ge r0,r3
    if (!c.t) { goto L_06022DDC; }  // 06022DB6 bf 0x06022DDC
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06022DB8 mov.w @(24,r14),r0
    c.r[3] = 0x24u;  // 06022DBA mov #36,r3
    c.r[1] = c.r[0];  // 06022DBC mov r0,r1
    c.r[3] += c.r[13];  // 06022DBE add r13,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06022DC0 mov.w @(24,r13),r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06022DC2 mov.w @r3,r3
    c.r[0] += c.r[3];  // 06022DC4 add r3,r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 06022DC6 cmp/gt r0,r1
    if (c.t) { goto L_06022DDC; }  // 06022DC8 bt 0x06022DDC
    c.r[2] = 0x06018460u;  // 06022DCA mov.l 0x06022E90,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06022DD0u; poll(); call(c, 0x06022DD0u, target);  }  // 06022DCC jsr @r2 ; nop
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06022DD0 lds.l @r15+,pr
    c.r[4] = c.r[14];  // 06022DD2 mov r14,r4
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06022DD4 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06022DD6 mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, 0x06022B56u); return;  // 06022DD8 bra 0x06022B56 ; mov.l @r15+,r14
L_06022DDC:
    c.r[3] = 0x1u;  // 06022DDC mov #1,r3
    c.r[0] = 0x7Eu;  // 06022DDE mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06022DE0 mov.w r3,@(r0,r14)
    c.r[2] = 0x3u;  // 06022DE2 mov #3,r2
    c.r[0] = 0x4Cu;  // 06022DE4 mov #76,r0
    c.r[3] = 0x0u;  // 06022DE6 mov #0,r3
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06022DE8 mov.w r2,@(r0,r14)
    c.r[0] = 0x5Cu;  // 06022DEA mov #92,r0
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06022DEC mov.b r3,@(r0,r14)
    c.r[0] = 0x58u;  // 06022DEE mov #88,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06022DF0 mov.w @(r0,r13),r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06022DF2 mov.w r2,@(r0,r14)
    c.r[0] = 0x5Au;  // 06022DF4 mov #90,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06022DF6 mov.w @(r0,r13),r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06022DF8 mov.w r3,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06022DFA mov.w @(16,r14),r0
    m.st16(c.r[12] + 22, c.r[0]);  // 06022DFC mov.w r0,@(22,r12)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06022DFE mov.w @(20,r14),r0
    m.st16(c.r[12] + 24, c.r[0]);  // 06022E00 mov.w r0,@(24,r12)
    c.r[0] = 0x1Eu;  // 06022E02 mov #30,r0
    m.st16(c.r[12] + 26, c.r[0]);  // 06022E04 mov.w r0,@(26,r12)
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06022E06 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06022E08 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06022E0A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06022E0C rts ; mov.l @r15+,r14
L_06023872:
    c.r[0] = 0x52u;  // 06023872 mov #82,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06023874 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x4u;  // 06023876 cmp/eq #4,r0
    { const bool k = !c.t; c.r[5] = 0x1u; if (k) { goto L_06023898; } }  // 06023878 bf/s 0x06023898 ; mov #1,r5
    c.r[0] = 0x80u;  // 0602387C mov.w 0x060238C0,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0602387E mov.w @(r0,r4),r2
    c.r[2] -= 1;  // 06023880 add #-1,r2
    m.st16(c.r[0] + c.r[4], c.r[2]);  // 06023882 mov.w r2,@(r0,r4)
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];  // 06023884 exts.w r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06023886 tst r2,r2
    if (c.t) { goto L_06023894; }  // 06023888 bt 0x06023894
    c.r[0] = 0x50u;  // 0602388A mov #80,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0602388C mov.w @(r0,r4),r3
    c.r[3] += 1;  // 0602388E add #1,r3
    m.st16(c.r[0] + c.r[4], c.r[3]); goto L_06023898;  // 06023890 bra 0x06023898 ; mov.w r3,@(r0,r4)
L_06023894:
    c.r[0] = 0x50u;  // 06023894 mov #80,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 06023896 mov.w r5,@(r0,r4)
L_06023898:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 5);  // 06023898 mov.b @(5,r4),r0
    c.t = (c.r[0] & c.r[5]) == 0;  // 0602389A tst r5,r0
    if (c.t) { goto L_060238A8; }  // 0602389C bt 0x060238A8
    c.r[3] = 0x0u;  // 0602389E mov #0,r3
    c.r[0] = 0x8Au;  // 060238A0 mov.w 0x060238C4,r0
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 060238A2 mov.w r3,@(r0,r4)
    poll(); goto L_06022D84;  // 060238A4 bra 0x06022D84 ; nop
L_060238A8:
    c.r[2] = m.ld32(c.r[4] + 56);  // 060238A8 mov.l @(56,r4),r2
    c.r[0] = 0x40u;  // 060238AA mov #64,r0
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 060238AC mov.l @(r0,r4),r3
    c.r[0] = 0x44u;  // 060238AE mov #68,r0
    c.r[2] += c.r[3];  // 060238B0 add r3,r2
    m.st32(c.r[4] + 56, c.r[2]);  // 060238B2 mov.l r2,@(56,r4)
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 060238B4 mov.l @(r0,r4),r3
    c.r[1] = m.ld32(c.r[4] + 60);  // 060238B6 mov.l @(60,r4),r1
    c.r[1] += c.r[3];  // 060238B8 add r3,r1
    { const uint32_t x = c.pr; m.st32(c.r[4] + 60, c.r[1]); c.pc = x; return; }  // 060238BA rts ; mov.l r1,@(60,r4)
}

/// @brief Actor loop with nine helper calls, a state+0x4C callback, and runtime-dispatched call to rejected 0x0607FB92.
/// @param c Master SH-2 state; entry registers and any guest-stack arguments follow the source ABI.
/// @return Guest result registers and memory effects are preserved from the canonical AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_030.cpp:6267, revision thor2_ntsc_patched_fe11d2fb. Poll timing, call PR values, guest-stack aliases, T state, and delay slots retain source order.
inline void native_0607FAA0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607FAA0 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607FAA2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607FAA4 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607FAA6 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0607FAA8 mov.l r10,@-r15
    c.r[11] = 0x1Eu;  // 0607FAAA mov #30,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0607FAAC mov.l r9,@-r15
    c.r[10] = 0x8u;  // 0607FAAE mov #8,r10
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607FAB0 sts.l pr,@-r15
    c.r[9] = 0x0u;  // 0607FAB2 mov #0,r9
    c.r[15] -= 16;  // 0607FAB4 add #-16,r15
    c.r[13] = 0x06088648u;  // 0607FAB6 mov.l 0x0607FB44,r13
    m.st32(c.r[15], c.r[9]);  // 0607FAB8 mov.l r9,@r15
    c.r[3] = m.ld32(c.r[13]);  // 0607FABA mov.l @r13,r3
    c.r[0] = m.ld32(c.r[3] + 60);  // 0607FABC mov.l @(60,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607FABE tst r0,r0
    { const bool k = c.t; c.r[12] = c.r[9]; if (k) { goto L_0607FAD8; } }  // 0607FAC0 bt/s 0x0607FAD8 ; mov r9,r12
    c.r[3] = m.ld32(c.r[13]);  // 0607FAC4 mov.l @r13,r3
    c.r[2] = m.ld32(c.r[3] + 60);  // 0607FAC6 mov.l @(60,r3),r2
    c.r[2] -= 1;  // 0607FAC8 add #-1,r2
    m.st32(c.r[3] + 60, c.r[2]);  // 0607FACA mov.l r2,@(60,r3)
    c.t = (int32_t)c.r[2] > 0;  // 0607FACC cmp/pl r2
    if (c.t) { goto L_0607FAD8; }  // 0607FACE bt 0x0607FAD8
    c.pr = 0x0607FAD4u; poll(); call(c, 0x0607FAD4u, 0x06080684u);   // 0607FAD0 bsr 0x06080684 ; nop
    c.r[0] = 0x3u; goto L_0607FB80;  // 0607FAD4 bra 0x0607FB80 ; mov #3,r0
L_0607FAD8:
    c.r[4] = 0x400u;  // 0607FAD8 mov.w 0x0607FB42,r4
    c.pr = 0x0607FADEu; poll(); call(c, 0x0607FADEu, 0x06080654u);   // 0607FADA bsr 0x06080654 ; nop
    c.t = c.r[0] == 0x1u;  // 0607FADE cmp/eq #1,r0
    if (!c.t) { goto L_0607FB0C; }  // 0607FAE0 bf 0x0607FB0C
    c.r[4] = 0xFBFFu;  // 0607FAE2 mov.l 0x0607FB48,r4
    c.r[3] = 0x06077F48u;  // 0607FAE4 mov.l 0x0607FB4C,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0607FAEAu; poll(); call(c, 0x0607FAEAu, target);  }  // 0607FAE6 jsr @r3 ; nop
    c.r[4] = m.ld32(c.r[13]);  // 0607FAEA mov.l @r13,r4
    c.pr = 0x0607FAF0u; c.r[4] += 64; poll(); call(c, 0x0607FAF0u, 0x0607F664u);   // 0607FAEC bsr 0x0607F664 ; add #64,r4
    c.r[0] = 0x4Cu;  // 0607FAF0 mov #76,r0
    c.r[2] = m.ld32(c.r[13]);  // 0607FAF2 mov.l @r13,r2
    c.r[0] = m.ld32(c.r[0] + c.r[2]);  // 0607FAF4 mov.l @(r0,r2),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607FAF6 tst r0,r0
    if (c.t) { goto L_0607FB32; }  // 0607FAF8 bt 0x0607FB32
    c.r[0] = 0x4Cu;  // 0607FAFA mov #76,r0
    c.r[3] = m.ld32(c.r[13]);  // 0607FAFC mov.l @r13,r3
    c.r[2] = m.ld32(c.r[0] + c.r[3]);  // 0607FAFE mov.l @(r0,r3),r2
    c.r[4] = c.r[3];  // 0607FB00 mov r3,r4
    c.r[0] = 0x50u;  // 0607FB02 mov #80,r0
    { const uint32_t target = c.r[2]; c.pr = 0x0607FB08u; c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x0607FB08u, target);  }  // 0607FB04 jsr @r2 ; mov.l @(r0,r4),r4
    goto L_0607FB32;  // 0607FB08 bra 0x0607FB32 ; nop
L_0607FB0C:
    c.r[4] = c.r[15];  // 0607FB0C mov r15,r4
    c.pr = 0x0607FB12u; c.r[4] += 4; poll(); call(c, 0x0607FB12u, 0x0607F664u);   // 0607FB0E bsr 0x0607F664 ; add #4,r4
    c.r[0] = c.r[15];  // 0607FB12 mov r15,r0
    c.r[0] += 4;  // 0607FB14 add #4,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 0607FB16 mov.b @r0,r0
    c.r[0] = c.r[0] & 0xFFu;  // 0607FB18 extu.b r0,r0
    c.r[0] &= 0xFu;  // 0607FB1A and #15,r0
    c.t = c.r[0] == 0xAu;  // 0607FB1C cmp/eq #10,r0
    if (!c.t) { goto L_0607FB24; }  // 0607FB1E bf 0x0607FB24
    c.r[0] = 0x2u; goto L_0607FB80;  // 0607FB20 bra 0x0607FB80 ; mov #2,r0
L_0607FB24:
    c.r[1] = m.ld32(c.r[13]);  // 0607FB24 mov.l @r13,r1
    c.r[2] = c.r[15];  // 0607FB26 mov r15,r2
    c.r[3] = 0x0606DF28u;  // 0607FB28 mov.l 0x0607FB50,r3
    c.r[1] += 64;  // 0607FB2A add #64,r1
    c.r[2] += 4;  // 0607FB2C add #4,r2
    { const uint32_t target = c.r[3]; c.pr = 0x0607FB32u; c.r[0] = 0xCu; poll(); call(c, 0x0607FB32u, target);  }  // 0607FB2E jsr @r3 ; mov #12,r0
L_0607FB32:
    c.r[14] = c.r[9]; goto L_0607FB72;  // 0607FB32 bra 0x0607FB72 ; mov r9,r14
L_0607FB36:
    c.pr = 0x0607FB3Au; c.r[4] = c.r[14]; poll(); call(c, 0x0607FB3Au, 0x0607FB92u);   // 0607FB36 bsr 0x0607FB92 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607FB3A tst r0,r0
    if (c.t) { goto L_0607FB54; }  // 0607FB3C bt 0x0607FB54
    goto L_0607FB70;  // 0607FB3E bra 0x0607FB70 ; nop
L_0607FB54:
    c.r[5] = c.r[15];  // 0607FB54 mov r15,r5
    c.pr = 0x0607FB5Au; c.r[4] = c.r[14]; poll(); call(c, 0x0607FB5Au, 0x0607FC0Au);   // 0607FB56 bsr 0x0607FC0A ; mov r14,r4
    c.r[4] = c.r[0];  // 0607FB5A mov r0,r4
    c.t = (int32_t)c.r[4] >= 0;  // 0607FB5C cmp/pz r4
    if (c.t) { goto L_0607FB64; }  // 0607FB5E bt 0x0607FB64
    c.r[0] = c.r[4]; goto L_0607FB80;  // 0607FB60 bra 0x0607FB80 ; mov r4,r0
L_0607FB64:
    c.r[3] = m.ld32(c.r[15]);  // 0607FB64 mov.l @r15,r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[11];  // 0607FB66 cmp/gt r11,r3
    { const bool k = !c.t; c.r[12] += c.r[4]; if (k) { goto L_0607FB70; } }  // 0607FB68 bf/s 0x0607FB70 ; add r4,r12
    c.r[0] = 0x1u; goto L_0607FB80;  // 0607FB6C bra 0x0607FB80 ; mov #1,r0
L_0607FB70:
    c.r[14] += 1;  // 0607FB70 add #1,r14
L_0607FB72:
    c.t = (int32_t)c.r[14] >= (int32_t)c.r[10];  // 0607FB72 cmp/ge r10,r14
    if (!c.t) { poll(); goto L_0607FB36; }  // 0607FB74 bf 0x0607FB36
    c.t = (int32_t)c.r[12] > 0;  // 0607FB76 cmp/pl r12
    if (!c.t) { goto L_0607FB7E; }  // 0607FB78 bf 0x0607FB7E
    c.r[0] = 0x1u; goto L_0607FB80;  // 0607FB7A bra 0x0607FB80 ; mov #1,r0
L_0607FB7E:
    c.r[0] = 0x0u;  // 0607FB7E mov #0,r0
L_0607FB80:
    c.r[15] += 16;  // 0607FB80 add #16,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607FB82 lds.l @r15+,pr
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607FB84 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607FB86 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607FB88 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607FB8A mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607FB8C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607FB8E rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s58(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0602BE78u: native_0602BE78(c, m, call, tail, poll); return true;
        case 0x06023872u: native_06023872(c, m, call, tail, poll); return true;
        case 0x0607FAA0u: native_0607FAA0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
