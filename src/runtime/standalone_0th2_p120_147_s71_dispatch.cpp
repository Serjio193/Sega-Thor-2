/// @file standalone_0th2_p120_147_s71_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 71.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p134_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Initialize an actor-owned guest record through fixed helpers.
/// @param c Master SH-2 state with guest registers, T, PR, stack, and Saturn memory.
/// @return Guest return value and control flow are retained in c.
/// @details Loads the actor-owned record pointer from actor+0xD4, tests its signed first
/// word, and initializes fields through the original fixed helper calls. Each call keeps its
/// delay-slot register or field load and poll; the tail jump restores the saved frame first.
/// Canonical source: `p_0th2_011.cpp:4868`; patched NTSC `0TH2.BIN`, entry `0x06032CB0`.
inline void native_06032CB0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06032CB0 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06032CB2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06032CB4 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 06032CB6 mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06032CB8 sts.l pr,@-r15
    c.r[4] = 0xD4u;  // 06032CBA mov.w 0x06032D72,r4
    c.r[4] += c.r[13];  // 06032CBC add r13,r4
    c.r[14] = m.ld32(c.r[4] + 16);  // 06032CBE mov.l @(16,r4),r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06032CC0 mov.w @r14,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06032CC2 cmp/eq #-1,r0
    if (!c.t) { goto L_06032D66; }  // 06032CC4 bf 0x06032D66
    c.r[12] = 0x0u;  // 06032CC6 mov #0,r12
    c.r[3] = 0x0606DF28u;  // 06032CC8 mov.l 0x06032D84,r3
    c.r[0] = 0x7Au;  // 06032CCA mov #122,r0
    m.st32(c.r[4] + 16, c.r[12]);  // 06032CCC mov.l r12,@(16,r4)
    c.r[1] = c.r[14];  // 06032CCE mov r14,r1
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06032CD0 mov.w @(r0,r14),r4
    c.r[0] = 0x114u;  // 06032CD2 mov.w 0x06032D74,r0
    { const uint32_t target = c.r[3]; c.pr = 0x06032CD8u; c.r[2] = c.r[13]; poll(); call(c, 0x06032CD8u, target); }  // 06032CD4 jsr @r3 ; mov r13,r2
    c.r[3] = 0x06004076u;  // 06032CD8 mov.l 0x06032D8C,r3
    c.r[0] = 0x7Au;  // 06032CDA mov #122,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06032CDC mov.w r4,@(r0,r14)
    c.r[0] = 0x100u;  // 06032CDE mov.w 0x06032D76,r0
    c.r[4] = 0x00100000u;  // 06032CE0 mov.l 0x06032D88,r4
    m.st16(c.r[14] + 2, c.r[0]);  // 06032CE2 mov.w r0,@(2,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06032CE4 mov.b @(7,r14),r0
    c.r[0] &= 0xEFu;  // 06032CE6 and #239,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 06032CE8 mov.b r0,@(7,r14)
    c.r[0] = 0xB4u;  // 06032CEA mov.w 0x06032D78,r0
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 06032CEC mov.l r12,@(r0,r14)
    c.r[0] = 0x58u;  // 06032CEE mov #88,r0
    { const uint32_t target = c.r[3]; c.pr = 0x06032CF4u; c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]); poll(); call(c, 0x06032CF4u, target); }  // 06032CF0 jsr @r3 ; mov.w @(r0,r13),r5
    c.r[2] = 0x0601980Eu;  // 06032CF4 mov.l 0x06032D90,r2
    c.r[5] = c.r[0];  // 06032CF6 mov r0,r5
    { const uint32_t target = c.r[2]; c.pr = 0x06032CFCu; c.r[4] = c.r[14]; poll(); call(c, 0x06032CFCu, target); }  // 06032CF8 jsr @r2 ; mov r14,r4
    c.r[2] = m.ld32(c.r[14] + 16);  // 06032CFC mov.l @(16,r14),r2
    c.r[0] = 0x40u;  // 06032CFE mov #64,r0
    c.r[4] = 0x00020000u;  // 06032D00 mov.l 0x06032D94,r4
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06032D02 mov.l @(r0,r14),r3
    c.r[2] += c.r[3];  // 06032D04 add r3,r2
    c.r[0] = 0x44u;  // 06032D06 mov #68,r0
    m.st32(c.r[14] + 16, c.r[2]);  // 06032D08 mov.l r2,@(16,r14)
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06032D0A mov.l @(r0,r14),r3
    c.r[1] = m.ld32(c.r[14] + 20);  // 06032D0C mov.l @(20,r14),r1
    c.r[0] = 0x40u;  // 06032D0E mov #64,r0
    c.r[1] += c.r[3];  // 06032D10 add r3,r1
    m.st32(c.r[14] + 20, c.r[1]);  // 06032D12 mov.l r1,@(20,r14)
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 06032D14 mov.l r12,@(r0,r14)
    c.r[0] = 0x44u;  // 06032D16 mov #68,r0
    c.r[3] = 0x06004076u;  // 06032D18 mov.l 0x06032D8C,r3
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 06032D1A mov.l r12,@(r0,r14)
    c.r[0] = 0x58u;  // 06032D1C mov #88,r0
    { const uint32_t target = c.r[3]; c.pr = 0x06032D22u; c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]); poll(); call(c, 0x06032D22u, target); }  // 06032D1E jsr @r3 ; mov.w @(r0,r13),r5
    c.r[2] = m.ld32(c.r[14] + 24);  // 06032D22 mov.l @(24,r14),r2
    c.r[3] = 0x0600406Cu;  // 06032D24 mov.l 0x06032D98,r3
    c.r[2] += c.r[0];  // 06032D26 add r0,r2
    m.st32(c.r[14] + 24, c.r[2]);  // 06032D28 mov.l r2,@(24,r14)
    c.r[0] = 0x58u;  // 06032D2A mov #88,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06032D2C mov.w @(r0,r13),r5
    { const uint32_t target = c.r[3]; c.pr = 0x06032D32u; c.r[4] = 0x5u; poll(); call(c, 0x06032D32u, target); }  // 06032D2E jsr @r3 ; mov #5,r4
    c.r[1] = 0x26u;  // 06032D32 mov #38,r1
    c.r[3] = 0x0600406Cu;  // 06032D34 mov.l 0x06032D98,r3
    c.r[1] += c.r[14];  // 06032D36 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06032D38 mov.w r0,@r1
    c.r[0] = 0x5Au;  // 06032D3A mov #90,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06032D3C mov.w @(r0,r13),r5
    { const uint32_t target = c.r[3]; c.pr = 0x06032D42u; c.r[4] = 0x4u; poll(); call(c, 0x06032D42u, target); }  // 06032D3E jsr @r3 ; mov #4,r4
    c.r[1] = 0x28u;  // 06032D42 mov #40,r1
    c.r[3] = 0x0600DEDCu;  // 06032D44 mov.l 0x06032D9C,r3
    c.r[1] += c.r[14];  // 06032D46 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06032D48 mov.w r0,@r1
    { const uint32_t target = c.r[3]; c.pr = 0x06032D4Eu; c.r[4] = c.r[14]; poll(); call(c, 0x06032D4Eu, target); }  // 06032D4A jsr @r3 ; mov r14,r4
    c.r[5] = 0x11u;  // 06032D4E mov #17,r5
    c.r[2] = 0x0601BF98u;  // 06032D50 mov.l 0x06032D80,r2
    c.r[4] = 0xD4u;  // 06032D52 mov.w 0x06032D72,r4
    c.r[6] = 0x060856ECu;  // 06032D54 mov.l 0x06032D7C,r6
    c.r[4] += c.r[14];  // 06032D56 add r14,r4
    m.st32(c.r[4] + 16, c.r[13]);  // 06032D58 mov.l r13,@(16,r4)
    c.r[4] = c.r[14];  // 06032D5A mov r14,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06032D5C lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06032D5E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06032D60 mov.l @r15+,r13
    { const uint32_t target = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, target); return; }  // 06032D62 jmp @r2 ; mov.l @r15+,r14
L_06032D66:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06032D66 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06032D68 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06032D6A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06032D6C rts ; mov.l @r15+,r14
}

/// @brief Select an actor-table entry using guest helper comparisons.
/// @param c Master SH-2 state with guest registers, T, PR, stack, and Saturn memory.
/// @return Guest return value and control flow are retained in c.
/// @details Compares actor records against the table at 0x06088D14. The `bf/s` slot adds
/// r14 to r13 even on the taken edge; the `bt/s` slot at 0x0601A5BA copies r0 to r4.
/// All ten fixed helper calls retain their polls and the saved guest temporary/stack slots.
/// Canonical source: `p_0th2_005.cpp:3692`; patched NTSC `0TH2.BIN`, entry `0x0601A4C6`.
inline void native_0601A4C6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.t = (c.r[5] & c.r[5]) == 0;  // 0601A4C6 tst r5,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601A4C8 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601A4CA mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601A4CC mov.l r12,@-r15
    c.r[12] = c.r[4];  // 0601A4CE mov r4,r12
    c.r[14] = 0x06088D14u;  // 0601A4D0 mov.l 0x0601A548,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601A4D2 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601A4D4 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601A4D6 sts.l pr,@-r15
    c.r[13] = 0x114u;  // 0601A4D8 mov.w 0x0601A532,r13
    c.r[15] -= 4;  // 0601A4DA add #-4,r15
    c.r[11] = 0x0606BEACu;  // 0601A4DC mov.l 0x0601A54C,r11
    { const bool k = !c.t; c.r[13] += c.r[14]; if (k) { goto L_0601A522; } }  // 0601A4DE bf/s 0x0601A522 ; add r14,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0601A4E2 mov.w @r13,r0
    c.t = c.r[0] == 0x1u;  // 0601A4E4 cmp/eq #1,r0
    if (c.t) { goto L_0601A4EC; }  // 0601A4E6 bt 0x0601A4EC
    c.r[0] = c.r[14]; goto L_0601A60A;  // 0601A4E8 bra 0x0601A60A ; mov r14,r0
L_0601A4EC:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601A4EC mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 0601A4EE mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601A4F0 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 0601A4F2 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 0601A4F4 mov.w @(20,r12),r0
    c.r[5] = c.r[0];  // 0601A4F6 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0601A4F8 mov.w @(16,r12),r0
    { const uint32_t target = c.r[11]; c.pr = 0x0601A4FEu; c.r[4] = c.r[0]; poll(); call(c, 0x0601A4FEu, target); }  // 0601A4FA jsr @r11 ; mov r0,r4
    m.st32(c.r[15], c.r[0]);  // 0601A4FE mov.l r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0601A500 mov.w @(20,r13),r0
    c.r[7] = c.r[0];  // 0601A502 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0601A504 mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 0601A506 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 0601A508 mov.w @(20,r12),r0
    c.r[5] = c.r[0];  // 0601A50A mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0601A50C mov.w @(16,r12),r0
    { const uint32_t target = c.r[11]; c.pr = 0x0601A512u; c.r[4] = c.r[0]; poll(); call(c, 0x0601A512u, target); }  // 0601A50E jsr @r11 ; mov r0,r4
    c.r[4] = c.r[0];  // 0601A512 mov r0,r4
    c.r[3] = m.ld32(c.r[15]);  // 0601A514 mov.l @r15,r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[4];  // 0601A516 cmp/gt r4,r3
    if (c.t) { goto L_0601A51E; }  // 0601A518 bt 0x0601A51E
    c.r[0] = c.r[14]; goto L_0601A60A;  // 0601A51A bra 0x0601A60A ; mov r14,r0
L_0601A51E:
    c.r[0] = c.r[13]; goto L_0601A60A;  // 0601A51E bra 0x0601A60A ; mov r13,r0
L_0601A522:
    c.r[0] = c.r[5];  // 0601A522 mov r5,r0
    c.t = c.r[0] == 0x1u;  // 0601A524 cmp/eq #1,r0
    if (!c.t) { goto L_0601A5AA; }  // 0601A526 bf 0x0601A5AA
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0601A528 mov.w @r13,r0
    c.t = c.r[0] == 0x1u;  // 0601A52A cmp/eq #1,r0
    if (c.t) { goto L_0601A550; }  // 0601A52C bt 0x0601A550
    c.r[0] = c.r[14]; goto L_0601A60A;  // 0601A52E bra 0x0601A60A ; mov r14,r0
L_0601A550:
    c.r[2] = 0x060193A6u;  // 0601A550 mov.l 0x0601A648,r2
    { const uint32_t target = c.r[2]; c.pr = 0x0601A556u; c.r[4] = c.r[14]; poll(); call(c, 0x0601A556u, target); }  // 0601A552 jsr @r2 ; mov r14,r4
    c.r[10] = c.r[0];  // 0601A556 mov r0,r10
    c.r[3] = 0x060193A6u;  // 0601A558 mov.l 0x0601A648,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0601A55Eu; c.r[4] = c.r[13]; poll(); call(c, 0x0601A55Eu, target); }  // 0601A55A jsr @r3 ; mov r13,r4
    c.r[4] = c.r[0];  // 0601A55E mov r0,r4
    c.t = c.r[10] == c.r[4];  // 0601A560 cmp/eq r4,r10
    if (!c.t) { goto L_0601A59A; }  // 0601A562 bf 0x0601A59A
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601A564 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 0601A566 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601A568 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 0601A56A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 0601A56C mov.w @(20,r12),r0
    c.r[5] = c.r[0];  // 0601A56E mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0601A570 mov.w @(16,r12),r0
    { const uint32_t target = c.r[11]; c.pr = 0x0601A576u; c.r[4] = c.r[0]; poll(); call(c, 0x0601A576u, target); }  // 0601A572 jsr @r11 ; mov r0,r4
    m.st32(c.r[15], c.r[0]);  // 0601A576 mov.l r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0601A578 mov.w @(20,r13),r0
    c.r[7] = c.r[0];  // 0601A57A mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0601A57C mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 0601A57E mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 0601A580 mov.w @(20,r12),r0
    c.r[5] = c.r[0];  // 0601A582 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0601A584 mov.w @(16,r12),r0
    { const uint32_t target = c.r[11]; c.pr = 0x0601A58Au; c.r[4] = c.r[0]; poll(); call(c, 0x0601A58Au, target); }  // 0601A586 jsr @r11 ; mov r0,r4
    c.r[4] = c.r[0];  // 0601A58A mov r0,r4
    c.r[3] = m.ld32(c.r[15]);  // 0601A58C mov.l @r15,r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[4];  // 0601A58E cmp/gt r4,r3
    if (c.t) { goto L_0601A596; }  // 0601A590 bt 0x0601A596
    c.r[0] = c.r[14]; goto L_0601A60A;  // 0601A592 bra 0x0601A60A ; mov r14,r0
L_0601A596:
    c.r[0] = c.r[13]; goto L_0601A60A;  // 0601A596 bra 0x0601A60A ; mov r13,r0
L_0601A59A:
    c.t = (c.r[10] & c.r[10]) == 0;  // 0601A59A tst r10,r10
    if (c.t) { goto L_0601A5A2; }  // 0601A59C bt 0x0601A5A2
    c.r[0] = c.r[14]; goto L_0601A60A;  // 0601A59E bra 0x0601A60A ; mov r14,r0
L_0601A5A2:
    c.t = (c.r[4] & c.r[4]) == 0;  // 0601A5A2 tst r4,r4
    if (c.t) { goto L_0601A60A; }  // 0601A5A4 bt 0x0601A60A
    c.r[0] = c.r[13]; goto L_0601A60A;  // 0601A5A6 bra 0x0601A60A ; mov r13,r0
L_0601A5AA:
    c.r[2] = 0x060193A6u;  // 0601A5AA mov.l 0x0601A648,r2
    { const uint32_t target = c.r[2]; c.pr = 0x0601A5B0u; c.r[4] = c.r[14]; poll(); call(c, 0x0601A5B0u, target); }  // 0601A5AC jsr @r2 ; mov r14,r4
    c.r[3] = 0x060193A6u;  // 0601A5B0 mov.l 0x0601A648,r3
    c.r[10] = c.r[0];  // 0601A5B2 mov r0,r10
    { const uint32_t target = c.r[3]; c.pr = 0x0601A5B8u; c.r[4] = c.r[13]; poll(); call(c, 0x0601A5B8u, target); }  // 0601A5B4 jsr @r3 ; mov r13,r4
    c.t = (c.r[10] & c.r[10]) == 0;  // 0601A5B8 tst r10,r10
    { const bool k = c.t; c.r[4] = c.r[0]; if (k) { goto L_0601A5F8; } }  // 0601A5BA bt/s 0x0601A5F8 ; mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0601A5BE tst r4,r4
    if (c.t) { goto L_0601A5F8; }  // 0601A5C0 bt 0x0601A5F8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601A5C2 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 0601A5C4 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601A5C6 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 0601A5C8 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 0601A5CA mov.w @(20,r12),r0
    c.r[5] = c.r[0];  // 0601A5CC mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0601A5CE mov.w @(16,r12),r0
    { const uint32_t target = c.r[11]; c.pr = 0x0601A5D4u; c.r[4] = c.r[0]; poll(); call(c, 0x0601A5D4u, target); }  // 0601A5D0 jsr @r11 ; mov r0,r4
    m.st32(c.r[15], c.r[0]);  // 0601A5D4 mov.l r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0601A5D6 mov.w @(20,r13),r0
    c.r[7] = c.r[0];  // 0601A5D8 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0601A5DA mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 0601A5DC mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 0601A5DE mov.w @(20,r12),r0
    c.r[5] = c.r[0];  // 0601A5E0 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0601A5E2 mov.w @(16,r12),r0
    { const uint32_t target = c.r[11]; c.pr = 0x0601A5E8u; c.r[4] = c.r[0]; poll(); call(c, 0x0601A5E8u, target); }  // 0601A5E4 jsr @r11 ; mov r0,r4
    c.r[3] = m.ld32(c.r[15]);  // 0601A5E8 mov.l @r15,r3
    c.r[4] = c.r[0];  // 0601A5EA mov r0,r4
    c.t = (int32_t)c.r[3] > (int32_t)c.r[4];  // 0601A5EC cmp/gt r4,r3
    if (c.t) { goto L_0601A5F4; }  // 0601A5EE bt 0x0601A5F4
    c.r[0] = c.r[14]; goto L_0601A60A;  // 0601A5F0 bra 0x0601A60A ; mov r14,r0
L_0601A5F4:
    c.r[0] = c.r[13]; goto L_0601A60A;  // 0601A5F4 bra 0x0601A60A ; mov r13,r0
L_0601A5F8:
    c.t = (c.r[10] & c.r[10]) == 0;  // 0601A5F8 tst r10,r10
    if (c.t) { goto L_0601A600; }  // 0601A5FA bt 0x0601A600
    c.r[0] = c.r[14]; goto L_0601A60A;  // 0601A5FC bra 0x0601A60A ; mov r14,r0
L_0601A600:
    c.t = (c.r[4] & c.r[4]) == 0;  // 0601A600 tst r4,r4
    if (c.t) { goto L_0601A608; }  // 0601A602 bt 0x0601A608
    c.r[0] = c.r[13]; goto L_0601A60A;  // 0601A604 bra 0x0601A60A ; mov r13,r0
L_0601A608:
    c.r[0] = 0x0u;  // 0601A608 mov #0,r0
L_0601A60A:
    c.r[15] += 4;  // 0601A60A add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601A60C lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A60E mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A610 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A612 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A614 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601A616 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s71(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06032CB0u: native_06032CB0(c, m, call, tail, poll); return true;
        case 0x0601A4C6u: native_0601A4C6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
