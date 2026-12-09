/// @file standalone_0th2_p120_147_s81_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 81.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p136_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// Override for SH-2 entry `0x06059CBA`. Process the entity at r4 through the verified state helpers; both return paths restore the same guest stack depth and return status in r0.
inline void native_06059CBA([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06059CBA mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06059CBC mov.l r13,@-r15
    c.r[14] = c.r[4];  // 06059CBE mov r4,r14
    c.r[3] = thor::game::P136_2_ENTITY_D4_OFFSET;  // 06059CC0 mov.w 0x06059D06,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06059CC2 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06059CC4 sts.l pr,@-r15
    c.r[3] += c.r[14];  // 06059CC6 add r14,r3
    c.r[2] = thor::game::P136_2_TIMER_FLAG_ADDR;  // 06059CC8 mov.l 0x06059D18,r2
    c.r[15] -= 8;  // 06059CCA add #-8,r15
    m.st32(c.r[15] + 4, c.r[3]);  // 06059CCC mov.l r3,@(4,r15)
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06059CCE mov.b @r2,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06059CD0 tst r1,r1
    if (!c.t) { goto L_06059D64; }  // 06059CD2 bf 0x06059D64
    c.r[8] = m.ld32(c.r[15] + 4);  // 06059CD4 mov.l @(4,r15),r8
    c.r[3] = thor::game::P136_2_SUB_0601BCE4_ADDR;  // 06059CD6 mov.l 0x06059D1C,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06059CDCu; c.r[4] = c.r[14]; poll(); call(c, 0x06059CDCu, target);  }  // 06059CD8 jsr @r3 ; mov r14,r4
    m.st32(c.r[15], c.r[0]);  // 06059CDC mov.l r0,@r15
    c.t = (c.r[0] & c.r[0]) == 0;  // 06059CDE tst r0,r0
    { const bool k = c.t; m.st32(c.r[8], c.r[0]); if (k) { goto L_06059D64; } }  // 06059CE0 bt/s 0x06059D64 ; mov.l r0,@r8
    c.r[0] = m.ld32(c.r[15]);  // 06059CE4 mov.l @r15,r0
    c.r[1] = thor::game::P136_2_ENTITY_RING_OFFSET;  // 06059CE6 mov #92,r1
    c.r[5] = m.ld32(c.r[15]);  // 06059CE8 mov.l @r15,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[1]);  // 06059CEA mov.b @(r0,r1),r0
    c.r[0] ^= 0x2u;  // 06059CEC xor #2,r0
    c.r[6] = c.r[0];  // 06059CEE mov r0,r6
    c.pr = 0x06059CF4u; c.r[4] = c.r[14]; poll(); call(c, 0x06059CF4u, thor::game::P136_2_SUB_06059D70_ADDR);   // 06059CF0 bsr 0x06059D70 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06059CF4 tst r0,r0
    if (c.t) { goto L_06059D64; }  // 06059CF6 bt 0x06059D64
    c.r[3] = thor::game::P136_2_SUB_06009F44_ADDR;  // 06059CF8 mov.l 0x06059D20,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06059CFEu; poll(); call(c, 0x06059CFEu, target);  }  // 06059CFA jsr @r3 ; nop
    c.t = (c.r[0] & 0x1u) == 0;  // 06059CFE tst #1,r0
    if (c.t) { goto L_06059D24; }  // 06059D00 bt 0x06059D24
    c.r[0] = 0x1u; goto L_06059D26;  // 06059D02 bra 0x06059D26 ; mov #1,r0
L_06059D24:
    c.r[0] = 0xFFFFFFFFu;  // 06059D24 mov #-1,r0
L_06059D26:
    c.r[3] = thor::game::P136_2_ENTITY_RING_OFFSET;  // 06059D26 mov #92,r3
    c.r[2] = m.ld32(c.r[15]);  // 06059D28 mov.l @r15,r2
    c.r[13] = 0x3u;  // 06059D2A mov #3,r13
    c.r[3] += c.r[2];  // 06059D2C add r2,r3
    c.r[5] = c.r[2];  // 06059D2E mov r2,r5
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06059D30 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06059D32 add r3,r0
    c.r[13] &= c.r[0];  // 06059D34 and r0,r13
    c.r[6] = c.r[13];  // 06059D36 mov r13,r6
    c.pr = 0x06059D3Cu; c.r[4] = c.r[14]; poll(); call(c, 0x06059D3Cu, thor::game::P136_2_SUB_06059D70_ADDR);   // 06059D38 bsr 0x06059D70 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06059D3C tst r0,r0
    if (c.t) { goto L_06059D64; }  // 06059D3E bt 0x06059D64
    c.r[5] = m.ld32(c.r[15]);  // 06059D40 mov.l @r15,r5
    c.r[6] = 0x2u;  // 06059D42 mov #2,r6
    c.r[6] ^= c.r[13];  // 06059D44 xor r13,r6
    c.pr = 0x06059D4Au; c.r[4] = c.r[14]; poll(); call(c, 0x06059D4Au, thor::game::P136_2_SUB_06059D70_ADDR);   // 06059D46 bsr 0x06059D70 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06059D4A tst r0,r0
    if (c.t) { goto L_06059D64; }  // 06059D4C bt 0x06059D64
    c.r[0] = thor::game::P136_2_ENTITY_RING_OFFSET;  // 06059D4E mov #92,r0
    c.r[5] = m.ld32(c.r[15]);  // 06059D50 mov.l @r15,r5
    c.r[4] = c.r[14];  // 06059D52 mov r14,r4
    c.r[6] = m.ld32(c.r[15]);  // 06059D54 mov.l @r15,r6
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 06059D56 mov.b @(r0,r6),r6
    c.r[15] += 8;  // 06059D58 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06059D5A lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06059D5C mov.l @r15+,r8
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06059D5E mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_06059D70;  // 06059D60 bra 0x06059D70 ; mov.l @r15+,r14
L_06059D64:
    c.r[15] += 8;  // 06059D64 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06059D66 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06059D68 mov.l @r15+,r8
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06059D6A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06059D6C rts ; mov.l @r15+,r14
L_06059D70:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06059D70 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06059D72 mov r4,r14
    c.r[3] = thor::game::P136_2_SUB_0601B1BA_ADDR;  // 06059D74 mov.l 0x06059E5C,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06059D76 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06059D78 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06059D7A sts.l pr,@-r15
    c.r[15] -= 20;  // 06059D7C add #-20,r15
    m.st32(c.r[15] + 4, c.r[5]);  // 06059D7E mov.l r5,@(4,r15)
    m.st8(c.r[15], c.r[6]);  // 06059D80 mov.b r6,@r15
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06059D82 mov.b @r15,r4
    { const uint32_t target = c.r[3]; c.pr = 0x06059D88u; poll(); call(c, 0x06059D88u, target);  }  // 06059D84 jsr @r3 ; nop
    c.r[3] = thor::game::P136_2_SUB_0600406C_ADDR;  // 06059D88 mov.l 0x06059E60,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06059D8A exts.w r0,r0
    m.st32(c.r[15], c.r[0]);  // 06059D8C mov.l r0,@r15
    c.r[13] = c.r[15];  // 06059D8E mov r15,r13
    c.r[13] += 8;  // 06059D90 add #8,r13
    c.r[0] = 0x5Au;  // 06059D92 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06059D94 mov.w @(r0,r14),r5
    { const uint32_t target = c.r[3]; c.pr = 0x06059D9Au; c.r[4] = 0x46u; poll(); call(c, 0x06059D9Au, target);  }  // 06059D96 jsr @r3 ; mov #70,r4
    c.r[7] = c.r[0];  // 06059D9A mov r0,r7
    c.r[6] = m.ld32(c.r[15]);  // 06059D9C mov.l @r15,r6
    c.r[5] = 0x0u;  // 06059D9E mov #0,r5
    c.r[3] = thor::game::P136_2_SUB_0601B792_ADDR;  // 06059DA0 mov.l 0x06059E64,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06059DA6u; c.r[4] = c.r[13]; poll(); call(c, 0x06059DA6u, target);  }  // 06059DA2 jsr @r3 ; mov r13,r4
    c.r[2] = c.r[13];  // 06059DA6 mov r13,r2
    m.st32(c.r[15], c.r[2]);  // 06059DA8 mov.l r2,@r15
    c.r[12] = c.r[2];  // 06059DAA mov r2,r12
    c.r[3] = m.ld32(c.r[15] + 4);  // 06059DAC mov.l @(4,r15),r3
    c.r[0] = 0x26u;  // 06059DAE mov #38,r0
    c.r[1] = m.ld32(c.r[2]);  // 06059DB0 mov.l @r2,r1
    c.r[12] += 4;  // 06059DB2 add #4,r12
    c.r[3] = m.ld32(c.r[3] + 16);  // 06059DB4 mov.l @(16,r3),r3
    c.r[1] += c.r[3];  // 06059DB6 add r3,r1
    m.st32(c.r[2], c.r[1]);  // 06059DB8 mov.l r1,@r2
    c.r[3] = m.ld32(c.r[15] + 4);  // 06059DBA mov.l @(4,r15),r3
    c.r[2] = m.ld32(c.r[12]);  // 06059DBC mov.l @r12,r2
    c.r[3] = m.ld32(c.r[3] + 20);  // 06059DBE mov.l @(20,r3),r3
    c.r[1] = 0x06096A54u;  // 06059DC0 mov.l 0x06059E68,r1
    c.r[2] += c.r[3];  // 06059DC2 add r3,r2
    m.st32(c.r[12], c.r[2]);  // 06059DC4 mov.l r2,@r12
    c.r[5] = m.ld32(c.r[15]);  // 06059DC6 mov.l @r15,r5
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06059DC8 mov.w @(r0,r14),r4
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06059DCA mov.w @r5,r5
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 06059DCC mov.w @r1,r2
    c.r[3] = c.r[5];  // 06059DCE mov r5,r3
    c.r[3] += c.r[4];  // 06059DD0 add r4,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 06059DD2 cmp/ge r2,r3
    if (c.t) { goto L_06059E06; }  // 06059DD4 bt 0x06059E06
    c.r[2] = c.r[5];  // 06059DD6 mov r5,r2
    c.r[1] = 0x06096A52u;  // 06059DD8 mov.l 0x06059E6C,r1
    c.r[2] -= c.r[4];  // 06059DDA sub r4,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 06059DDC mov.w @r1,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 06059DDE cmp/gt r3,r2
    if (!c.t) { goto L_06059E06; }  // 06059DE0 bf 0x06059E06
    c.r[0] = 0x28u;  // 06059DE2 mov #40,r0
    c.r[1] = 0x06096A58u;  // 06059DE4 mov.l 0x06059E70,r1
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 06059DE6 mov.w @r12,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06059DE8 mov.w @(r0,r14),r3
    c.r[2] += c.r[3];  // 06059DEA add r3,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 06059DEC mov.w @r1,r3
    c.r[3] -= 16;  // 06059DEE add #-16,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 06059DF0 cmp/ge r3,r2
    if (c.t) { goto L_06059E06; }  // 06059DF2 bt 0x06059E06
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 06059DF4 mov.w @r12,r2
    c.r[0] = 0x28u;  // 06059DF6 mov #40,r0
    c.r[1] = 0x06096A56u;  // 06059DF8 mov.l 0x06059E74,r1
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06059DFA mov.w @(r0,r14),r3
    c.r[2] -= c.r[3];  // 06059DFC sub r3,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 06059DFE mov.w @r1,r3
    c.r[3] += 64;  // 06059E00 add #64,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 06059E02 cmp/gt r3,r2
    if (c.t) { goto L_06059E0A; }  // 06059E04 bt 0x06059E0A
L_06059E06:
    c.r[0] = 0x1u; goto L_06059E1C;  // 06059E06 bra 0x06059E1C ; mov #1,r0
L_06059E0A:
    c.r[2] = m.ld32(c.r[15]);  // 06059E0A mov.l @r15,r2
    c.r[3] = m.ld32(c.r[2]);  // 06059E0C mov.l @r2,r3
    m.st32(c.r[14] + 16, c.r[3]);  // 06059E0E mov.l r3,@(16,r14)
    c.r[2] = m.ld32(c.r[12]);  // 06059E10 mov.l @r12,r2
    m.st32(c.r[14] + 20, c.r[2]);  // 06059E12 mov.l r2,@(20,r14)
    c.r[3] = thor::game::P136_2_SUB_0600DEDC_ADDR;  // 06059E14 mov.l 0x06059E78,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06059E1Au; c.r[4] = c.r[14]; poll(); call(c, 0x06059E1Au, target);  }  // 06059E16 jsr @r3 ; mov r14,r4
    c.r[0] = 0x0u;  // 06059E1A mov #0,r0
L_06059E1C:
    c.r[15] += 20;  // 06059E1C add #20,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06059E1E lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06059E20 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06059E22 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06059E24 rts ; mov.l @r15+,r14
}

/// Override for SH-2 entry `0x06021962`. Scan up to six records for a matching entity, update its status fields and round-robin cursor, and return 0 or 1 in r0.
inline void native_06021962([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = thor::game::P136_2_ENTITY_RING_OFFSET;  // 06021962 mov #92,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06021964 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06021966 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06021968 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0602196A mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0602196C mov.l r11,@-r15
    c.r[12] = 0x5u;  // 0602196E mov #5,r12
    c.r[13] = thor::game::P136_2_ENTITY_TABLE_ADDR;  // 06021970 mov.l 0x060219DC,r13
    c.r[11] = 0x6u;  // 06021972 mov #6,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06021974 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06021976 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06021978 mov.l r8,@-r15
    c.r[8] = 0x2Bu;  // 0602197A mov #43,r8
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602197C sts.l pr,@-r15
    c.r[15] -= 4;  // 0602197E add #-4,r15
    c.r[10] = thor::game::P136_2_ENTITY_D4_OFFSET;  // 06021980 mov.w 0x060219D0,r10
    c.r[10] += c.r[14];  // 06021982 add r14,r10
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06021984 mov.b @(r0,r14),r3
    m.st8(c.r[15], c.r[3]);  // 06021986 mov.b r3,@r15
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06021988 mov.b @r15,r9
L_0602198A:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0602198A mov.w @r13,r3
    c.t = (int32_t)c.r[3] > 0;  // 0602198C cmp/pl r3
    if (!c.t) { goto L_060219E8; }  // 0602198E bf 0x060219E8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 06021990 mov.w @(2,r13),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06021992 tst #4,r0
    if (c.t) { goto L_060219E8; }  // 06021994 bt 0x060219E8
    c.r[0] = 0x62u;  // 06021996 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06021998 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0602199A tst r3,r3
    if (!c.t) { goto L_060219E8; }  // 0602199C bf 0x060219E8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0602199E mov.b @(7,r13),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 060219A0 tst #16,r0
    if (!c.t) { goto L_060219E8; }  // 060219A2 bf 0x060219E8
    c.r[3] = thor::game::P136_2_SUB_06018D5E_ADDR;  // 060219A4 mov.l 0x060219E0,r3
    c.r[5] = c.r[13];  // 060219A6 mov r13,r5
    { const uint32_t target = c.r[3]; c.pr = 0x060219ACu; c.r[4] = c.r[14]; poll(); call(c, 0x060219ACu, target);  }  // 060219A8 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060219AC tst r0,r0
    if (c.t) { goto L_060219E8; }  // 060219AE bt 0x060219E8
    c.r[3] = thor::game::P136_2_SUB_06018DB4_ADDR;  // 060219B0 mov.l 0x060219E4,r3
    c.r[7] = 0x24u;  // 060219B2 mov #36,r7
    c.r[6] = 0x14u;  // 060219B4 mov #20,r6
    c.r[5] = c.r[13];  // 060219B6 mov r13,r5
    { const uint32_t target = c.r[3]; c.pr = 0x060219BCu; c.r[4] = c.r[14]; poll(); call(c, 0x060219BCu, target);  }  // 060219B8 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060219BC tst r0,r0
    if (c.t) { goto L_060219E8; }  // 060219BE bt 0x060219E8
    c.r[0] = thor::game::P136_2_ENTITY_TIER_OFFSET;  // 060219C0 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 060219C2 mov.w r11,@(r0,r14)
    c.r[0] = thor::game::P136_2_ENTITY_STATUS_OFFSET;  // 060219C4 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 060219C6 mov.w r12,@(r0,r14)
    c.r[0] = c.r[9];  // 060219C8 mov r9,r0
    m.st16(c.r[10] + 6, c.r[0]);  // 060219CA mov.w r0,@(6,r10)
    c.r[0] = 0x1u; goto L_06021ABE;  // 060219CC bra 0x06021ABE ; mov #1,r0
L_060219E8:
    c.r[3] = thor::game::P136_2_ENTITY_STRIDE;  // 060219E8 mov.w 0x06021AD2,r3
    c.r[8] -= 1;  // 060219EA add #-1,r8
    c.t = (int32_t)c.r[8] > 0;  // 060219EC cmp/pl r8
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { poll(); goto L_0602198A; } }  // 060219EE bt/s 0x0602198A ; add r3,r13
    c.r[0] = thor::game::P136_2_ENTITY_RING_OFFSET;  // 060219F2 mov #92,r0
    c.r[13] = thor::game::P136_2_ENTITY_TABLE_ADDR;  // 060219F4 mov.l 0x06021AD4,r13
    c.r[1] = thor::game::P136_2_ENTITY_RING_OFFSET;  // 060219F6 mov #92,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060219F8 mov.b @(r0,r14),r0
    c.r[8] = 0x2Bu;  // 060219FA mov #43,r8
    c.r[0] += 1;  // 060219FC add #1,r0
    c.r[0] &= 0x3u;  // 060219FE and #3,r0
    c.r[1] += c.r[14];  // 06021A00 add r14,r1
    m.st8(c.r[1], c.r[0]);  // 06021A02 mov.b r0,@r1
L_06021A04:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 06021A04 mov.w @r13,r3
    c.t = (int32_t)c.r[3] > 0;  // 06021A06 cmp/pl r3
    if (!c.t) { goto L_06021A4A; }  // 06021A08 bf 0x06021A4A
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 06021A0A mov.w @(2,r13),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06021A0C tst #4,r0
    if (c.t) { goto L_06021A4A; }  // 06021A0E bt 0x06021A4A
    c.r[0] = 0x62u;  // 06021A10 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06021A12 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06021A14 tst r3,r3
    if (!c.t) { goto L_06021A4A; }  // 06021A16 bf 0x06021A4A
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 06021A18 mov.b @(7,r13),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06021A1A tst #16,r0
    if (!c.t) { goto L_06021A4A; }  // 06021A1C bf 0x06021A4A
    c.r[5] = c.r[13];  // 06021A1E mov r13,r5
    c.r[3] = thor::game::P136_2_SUB_06018D5E_ADDR;  // 06021A20 mov.l 0x06021AD8,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06021A26u; c.r[4] = c.r[14]; poll(); call(c, 0x06021A26u, target);  }  // 06021A22 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06021A26 tst r0,r0
    if (c.t) { goto L_06021A4A; }  // 06021A28 bt 0x06021A4A
    c.r[7] = 0x24u;  // 06021A2A mov #36,r7
    c.r[3] = thor::game::P136_2_SUB_06018DB4_ADDR;  // 06021A2C mov.l 0x06021ADC,r3
    c.r[6] = 0x14u;  // 06021A2E mov #20,r6
    c.r[5] = c.r[13];  // 06021A30 mov r13,r5
    { const uint32_t target = c.r[3]; c.pr = 0x06021A36u; c.r[4] = c.r[14]; poll(); call(c, 0x06021A36u, target);  }  // 06021A32 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06021A36 tst r0,r0
    if (c.t) { goto L_06021A4A; }  // 06021A38 bt 0x06021A4A
    c.r[0] = thor::game::P136_2_ENTITY_TIER_OFFSET;  // 06021A3A mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 06021A3C mov.w r11,@(r0,r14)
    c.r[0] = thor::game::P136_2_ENTITY_STATUS_OFFSET;  // 06021A3E mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 06021A40 mov.w r12,@(r0,r14)
    c.r[0] = c.r[9];  // 06021A42 mov r9,r0
    m.st16(c.r[10] + 6, c.r[0]);  // 06021A44 mov.w r0,@(6,r10)
    c.r[0] = 0x1u; goto L_06021ABE;  // 06021A46 bra 0x06021ABE ; mov #1,r0
L_06021A4A:
    c.r[8] -= 1;  // 06021A4A add #-1,r8
    c.r[3] = thor::game::P136_2_ENTITY_STRIDE;  // 06021A4C mov.w 0x06021AD2,r3
    c.t = (int32_t)c.r[8] > 0;  // 06021A4E cmp/pl r8
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { poll(); goto L_06021A04; } }  // 06021A50 bt/s 0x06021A04 ; add r3,r13
    c.r[13] = thor::game::P136_2_ENTITY_TABLE_ADDR;  // 06021A54 mov.l 0x06021AD4,r13
    c.r[0] = thor::game::P136_2_ENTITY_RING_OFFSET;  // 06021A56 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06021A58 mov.b @(r0,r14),r0
    c.r[1] = thor::game::P136_2_ENTITY_RING_OFFSET;  // 06021A5A mov #92,r1
    c.r[0] -= 2;  // 06021A5C add #-2,r0
    c.r[0] &= 0x3u;  // 06021A5E and #3,r0
    c.r[1] += c.r[14];  // 06021A60 add r14,r1
    c.r[8] = 0x2Bu;  // 06021A62 mov #43,r8
    m.st8(c.r[1], c.r[0]);  // 06021A64 mov.b r0,@r1
L_06021A66:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 06021A66 mov.w @r13,r3
    c.t = (int32_t)c.r[3] > 0;  // 06021A68 cmp/pl r3
    if (!c.t) { goto L_06021AAC; }  // 06021A6A bf 0x06021AAC
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 06021A6C mov.w @(2,r13),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06021A6E tst #4,r0
    if (c.t) { goto L_06021AAC; }  // 06021A70 bt 0x06021AAC
    c.r[0] = 0x62u;  // 06021A72 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06021A74 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06021A76 tst r3,r3
    if (!c.t) { goto L_06021AAC; }  // 06021A78 bf 0x06021AAC
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 06021A7A mov.b @(7,r13),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06021A7C tst #16,r0
    if (!c.t) { goto L_06021AAC; }  // 06021A7E bf 0x06021AAC
    c.r[3] = thor::game::P136_2_SUB_06018D5E_ADDR;  // 06021A80 mov.l 0x06021AD8,r3
    c.r[5] = c.r[13];  // 06021A82 mov r13,r5
    { const uint32_t target = c.r[3]; c.pr = 0x06021A88u; c.r[4] = c.r[14]; poll(); call(c, 0x06021A88u, target);  }  // 06021A84 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06021A88 tst r0,r0
    if (c.t) { goto L_06021AAC; }  // 06021A8A bt 0x06021AAC
    c.r[3] = thor::game::P136_2_SUB_06018DB4_ADDR;  // 06021A8C mov.l 0x06021ADC,r3
    c.r[7] = 0x24u;  // 06021A8E mov #36,r7
    c.r[6] = 0x14u;  // 06021A90 mov #20,r6
    c.r[5] = c.r[13];  // 06021A92 mov r13,r5
    { const uint32_t target = c.r[3]; c.pr = 0x06021A98u; c.r[4] = c.r[14]; poll(); call(c, 0x06021A98u, target);  }  // 06021A94 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06021A98 tst r0,r0
    if (c.t) { goto L_06021AAC; }  // 06021A9A bt 0x06021AAC
    c.r[0] = thor::game::P136_2_ENTITY_TIER_OFFSET;  // 06021A9C mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 06021A9E mov.w r11,@(r0,r14)
    c.r[0] = thor::game::P136_2_ENTITY_STATUS_OFFSET;  // 06021AA0 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 06021AA2 mov.w r12,@(r0,r14)
    c.r[0] = c.r[9];  // 06021AA4 mov r9,r0
    m.st16(c.r[10] + 6, c.r[0]);  // 06021AA6 mov.w r0,@(6,r10)
    c.r[0] = 0x1u; goto L_06021ABE;  // 06021AA8 bra 0x06021ABE ; mov #1,r0
L_06021AAC:
    c.r[3] = thor::game::P136_2_ENTITY_STRIDE;  // 06021AAC mov.w 0x06021AD2,r3
    c.r[8] -= 1;  // 06021AAE add #-1,r8
    c.t = (int32_t)c.r[8] > 0;  // 06021AB0 cmp/pl r8
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { poll(); goto L_06021A66; } }  // 06021AB2 bt/s 0x06021A66 ; add r3,r13
    c.r[0] = thor::game::P136_2_ENTITY_RING_OFFSET;  // 06021AB6 mov #92,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06021AB8 mov.b @r15,r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06021ABA mov.b r3,@(r0,r14)
    c.r[0] = 0x0u;  // 06021ABC mov #0,r0
L_06021ABE:
    c.r[15] += 4;  // 06021ABE add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06021AC0 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06021AC2 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06021AC4 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06021AC6 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06021AC8 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06021ACA mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06021ACC mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06021ACE rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s81(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06059CBAu: native_06059CBA(c, m, call, tail, poll); return true;
        case 0x06021962u: native_06021962(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
