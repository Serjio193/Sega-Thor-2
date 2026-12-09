/// @file standalone_0th2_p120_147_s75_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 75.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p135_0th2_2.hpp"
#include "thor/game/p135_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for guest entry `0x06052EBA`.
/// @details Decrement the entity timer at +0x13 and update its linked guest record when active. Inputs are the original SH-2 registers and guest RAM; the source status is returned in `r0`.
inline void native_06052EBA([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[0] = 0x13u;  // 06052EBA mov #19,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06052EBC mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06052EBE mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06052EC0 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06052EC2 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06052EC4 mov.l r10,@-r15
    c.r[11] = c.r[4];  // 06052EC6 mov r4,r11
    c.r[13] = 0xD4u;  // 06052EC8 mov.w 0x06052F36,r13
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06052ECA sts.l pr,@-r15
    c.r[13] += c.r[11];  // 06052ECC add r11,r13
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06052ECE mov.b @(r0,r13),r3
    c.r[3] -= 1;  // 06052ED0 add #-1,r3
    m.st8(c.r[0] + c.r[13], c.r[3]);  // 06052ED2 mov.b r3,@(r0,r13)
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[3];  // 06052ED4 exts.b r3,r3
    c.t = (int32_t)c.r[3] >= 0;  // 06052ED6 cmp/pz r3
    if (c.t) { goto L_06052EE4; }  // 06052ED8 bt 0x06052EE4
    c.r[3] = 0xFFFFFFFFu;  // 06052EDA mov #-1,r3
    c.r[0] = 0x13u;  // 06052EDC mov #19,r0
    m.st8(c.r[0] + c.r[13], c.r[3]);  // 06052EDE mov.b r3,@(r0,r13)
    c.r[0] = 0x1u; goto L_06052FD8;  // 06052EE0 bra 0x06052FD8 ; mov #1,r0
L_06052EE4:
    c.r[2] = P135_2_SUB_06019344_ADDR;  // 06052EE4 mov.l 0x06052F44,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06052EEAu; c.r[4] = 0x1u; poll(); call(c, 0x06052EEAu, target);  }  // 06052EE6 jsr @r2 ; mov #1,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06052EEA tst r0,r0
    { const bool k = !c.t; c.r[14] = c.r[0]; if (k) { goto L_06052EFC; } }  // 06052EEC bf/s 0x06052EFC ; mov r0,r14
    c.r[0] = 0x13u;  // 06052EF0 mov #19,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06052EF2 mov.b @(r0,r13),r3
    c.r[3] += 1;  // 06052EF4 add #1,r3
    m.st8(c.r[0] + c.r[13], c.r[3]);  // 06052EF6 mov.b r3,@(r0,r13)
    c.r[0] = 0xFFFFFFFFu; goto L_06052FD8;  // 06052EF8 bra 0x06052FD8 ; mov #-1,r0
L_06052EFC:
    c.r[4] = m.ld32(c.r[13] + 24);  // 06052EFC mov.l @(24,r13),r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06052EFE tst r4,r4
    { const bool k = c.t; c.r[1] = c.r[14]; if (k) { goto L_06052F08; } }  // 06052F00 bt/s 0x06052F08 ; mov r14,r1
    c.r[12] = c.r[4]; goto L_06052F0A;  // 06052F04 bra 0x06052F0A ; mov r4,r12
L_06052F08:
    c.r[12] = c.r[11];  // 06052F08 mov r11,r12
L_06052F0A:
    c.r[0] = 0x114u;  // 06052F0A mov.w 0x06052F38,r0
    c.r[3] = P135_2_SUB_0606DF28_ADDR;  // 06052F0C mov.l 0x06052F48,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06052F12u; c.r[2] = c.r[12]; poll(); call(c, 0x06052F12u, target);  }  // 06052F0E jsr @r3 ; mov r12,r2
    c.r[0] = 0x13u;  // 06052F12 mov #19,r0
    c.r[4] = 0xD4u;  // 06052F14 mov.w 0x06052F36,r4
    c.r[4] += c.r[12];  // 06052F16 add r12,r4
    m.st32(c.r[4] + 8, c.r[14]);  // 06052F18 mov.l r14,@(8,r4)
    c.r[10] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06052F1A mov.b @(r0,r13),r10
    c.t = (c.r[10] & c.r[10]) == 0;  // 06052F1C tst r10,r10
    if (!c.t) { goto L_06052F50; }  // 06052F1E bf 0x06052F50
    c.r[5] = 0xB0u;  // 06052F20 mov.w 0x06052F3A,r5
    c.r[0] = 0x58u;  // 06052F22 mov #88,r0
    c.r[3] = P135_2_SUB_0600406C_ADDR;  // 06052F24 mov.l 0x06052F4C,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06052F2Au; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[11]); poll(); call(c, 0x06052F2Au, target);  }  // 06052F26 jsr @r3 ; mov.w @(r0,r11),r4
    c.r[10] = (uint32_t)(int32_t)(int16_t)c.r[0]; goto L_06052F54;  // 06052F2A bra 0x06052F54 ; exts.w r0,r10
L_06052F50:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06052F50 mov.w @(20,r13),r0
    c.r[10] = c.r[0];  // 06052F52 mov r0,r10
L_06052F54:
    c.r[3] = P135_2_SUB_0600406C_ADDR;  // 06052F54 mov.l 0x06053028,r3
    c.r[0] = 0x58u;  // 06052F56 mov #88,r0
    m.st16(c.r[0] + c.r[14], c.r[10]);  // 06052F58 mov.w r10,@(r0,r14)
    c.r[5] = c.r[10];  // 06052F5A mov r10,r5
    c.r[0] = 0x5Au;  // 06052F5C mov #90,r0
    m.st16(c.r[0] + c.r[14], c.r[10]);  // 06052F5E mov.w r10,@(r0,r14)
    { const uint32_t target = c.r[3]; c.pr = 0x06052F64u; c.r[4] = 0xDu; poll(); call(c, 0x06052F64u, target);  }  // 06052F60 jsr @r3 ; mov #13,r4
    c.r[3] = P135_2_SUB_0600406C_ADDR;  // 06052F64 mov.l 0x06053028,r3
    c.r[1] = 0x26u;  // 06052F66 mov #38,r1
    c.r[1] += c.r[14];  // 06052F68 add r14,r1
    c.r[5] = c.r[10];  // 06052F6A mov r10,r5
    m.st16(c.r[1], c.r[0]);  // 06052F6C mov.w r0,@r1
    { const uint32_t target = c.r[3]; c.pr = 0x06052F72u; c.r[4] = 0xAu; poll(); call(c, 0x06052F72u, target);  }  // 06052F6E jsr @r3 ; mov #10,r4
    c.r[1] = 0x28u;  // 06052F72 mov #40,r1
    c.r[1] += c.r[14];  // 06052F74 add r14,r1
    c.r[5] = c.r[12];  // 06052F76 mov r12,r5
    m.st16(c.r[1], c.r[0]);  // 06052F78 mov.w r0,@r1
    c.pr = 0x06052F7Eu; c.r[4] = c.r[14]; poll(); call(c, 0x06052F7Eu, P135_2_SUB_06053148_ADDR);   // 06052F7A bsr 0x06053148 ; mov r14,r4
    c.r[2] = 0x0u;  // 06052F7E mov #0,r2
    c.r[3] = P135_2_SUB_0601B488_ADDR;  // 06052F80 mov.l 0x0605302C,r3
    c.r[5] = c.r[12];  // 06052F82 mov r12,r5
    c.r[10] = 0xD4u;  // 06052F84 mov.w 0x06053026,r10
    c.r[10] += c.r[14];  // 06052F86 add r14,r10
    m.st32(c.r[10], c.r[12]);  // 06052F88 mov.l r12,@r10
    m.st32(c.r[10] + 8, c.r[2]);  // 06052F8A mov.l r2,@(8,r10)
    { const uint32_t target = c.r[3]; c.pr = 0x06052F90u; c.r[4] = c.r[14]; poll(); call(c, 0x06052F90u, target);  }  // 06052F8C jsr @r3 ; mov r14,r4
    m.st16(c.r[10] + 12, c.r[0]);  // 06052F90 mov.w r0,@(12,r10)
    c.r[5] = c.r[12];  // 06052F92 mov r12,r5
    c.r[3] = P135_2_SUB_0601AA14_ADDR;  // 06052F94 mov.l 0x06053030,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06052F9Au; c.r[4] = c.r[14]; poll(); call(c, 0x06052F9Au, target);  }  // 06052F96 jsr @r3 ; mov r14,r4
    c.r[6] = c.r[0];  // 06052F9A mov r0,r6
    c.r[3] = P135_2_SUB_0601B44C_ADDR;  // 06052F9C mov.l 0x06053034,r3
    c.r[4] = 0x0u;  // 06052F9E mov #0,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06052FA0 mov.w @(24,r14),r0
    c.r[5] = c.r[0];  // 06052FA2 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 24);  // 06052FA4 mov.w @(24,r12),r0
    { const uint32_t target = c.r[3]; c.pr = 0x06052FAAu; c.r[7] = c.r[0]; poll(); call(c, 0x06052FAAu, target);  }  // 06052FA6 jsr @r3 ; mov r0,r7
    m.st16(c.r[10] + 14, c.r[0]);  // 06052FAA mov.w r0,@(14,r10)
    c.r[0] = 0x13u;  // 06052FAC mov #19,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06052FAE mov.b @(r0,r13),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06052FB0 tst r2,r2
    if (!c.t) { goto L_06052FBE; }  // 06052FB2 bf 0x06052FBE
    c.r[4] = 0xD4u;  // 06052FB4 mov.w 0x06053026,r4
    c.r[4] += c.r[14];  // 06052FB6 add r14,r4
    m.st32(c.r[4] + 20, c.r[11]);  // 06052FB8 mov.l r11,@(20,r4)
    c.r[12] = 0x9u; goto L_06052FC0;  // 06052FBA bra 0x06052FC0 ; mov #9,r12
L_06052FBE:
    c.r[12] = 0x7u;  // 06052FBE mov #7,r12
L_06052FC0:
    c.r[6] = 0x06085EE0u;  // 06052FC0 mov.l 0x06053038,r6
    c.r[5] = c.r[12];  // 06052FC2 mov r12,r5
    c.r[2] = P135_2_SUB_0601BF98_ADDR;  // 06052FC4 mov.l 0x0605303C,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06052FCAu; c.r[4] = c.r[14]; poll(); call(c, 0x06052FCAu, target);  }  // 06052FC6 jsr @r2 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 22);  // 06052FCA mov.w @(22,r13),r0
    c.r[3] = c.r[0];  // 06052FCC mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06052FCE mov.w @(20,r13),r0
    c.r[0] -= c.r[3];  // 06052FD0 sub r3,r0
    m.st16(c.r[13] + 20, c.r[0]);  // 06052FD2 mov.w r0,@(20,r13)
    m.st32(c.r[13] + 24, c.r[14]);  // 06052FD4 mov.l r14,@(24,r13)
    c.r[0] = 0x0u;  // 06052FD6 mov #0,r0
L_06052FD8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06052FD8 lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06052FDA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06052FDC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06052FDE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06052FE0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06052FE2 rts ; mov.l @r15+,r14
}

/// @brief Execute guest entry 0606DA44 with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest results and return control flow are written back to c.
/// @details The function computes and stores actor-derived fixed-point fields. It saves r8/r11-r14, PR and MACL plus 20 bytes of scratch space; calls the audited fixed helpers at each source site and restores all guest stack state at RTS.
/// Source: `p_0th2_025.cpp:8222`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_0606DA44([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606DA44 mov.l r14,@-r15
    c.r[2] = c.r[5];  // 0606DA46 mov r5,r2
    c.r[3] = 0x0002A000u;  // 0606DA48 mov.l 0x0606DBD8,r3
    c.r[14] = c.r[4];  // 0606DA4A mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0606DA4C mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0606DA4E mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0606DA50 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0606DA52 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606DA54 sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 0606DA56 sts.l macl,@-r15
    c.r[13] = 0xD4u;  // 0606DA58 mov.w 0x0606DBCA,r13
    c.r[15] -= 20;  // 0606DA5A add #-20,r15
    c.r[11] = 0xD4u;  // 0606DA5C mov.w 0x0606DBCA,r11
    c.r[13] += c.r[14];  // 0606DA5E add r14,r13
    c.macl = c.r[2] * c.r[3];  // 0606DA60 mul.l r3,r2
    m.st32(c.r[15], c.r[5]);  // 0606DA62 mov.l r5,@r15
    c.r[12] = m.ld32(c.r[13] + 12);  // 0606DA64 mov.l @(12,r13),r12
    c.r[3] = c.macl;  // 0606DA66 sts macl,r3
    m.st32(c.r[15] + 8, c.r[3]);  // 0606DA68 mov.l r3,@(8,r15)
    c.r[11] += c.r[12];  // 0606DA6A add r12,r11
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA6C shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA6E shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA70 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA72 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA74 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA76 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA78 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA7A shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA7C shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA7E shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA80 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA82 shar r3
    m.st32(c.r[15] + 4, c.r[3]);  // 0606DA84 mov.l r3,@(4,r15)
    c.r[8] = c.r[3];  // 0606DA86 mov r3,r8
    c.r[3] = 0x06077988u;  // 0606DA88 mov.l 0x0606DBDC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606DA8Eu; c.r[4] = m.ld32(c.r[11]); poll(); call(c, 0x0606DA8Eu, x); }  // 0606DA8A jsr @r3 ; mov.l @r11,r4
    c.macl = c.r[8] * c.r[0];  // 0606DA8E mul.l r0,r8
    c.r[3] = m.ld32(c.r[12] + 16);  // 0606DA90 mov.l @(16,r12),r3
    c.r[8] = c.macl;  // 0606DA92 sts macl,r8
    c.r[0] = 0xC8u;  // 0606DA94 mov.w 0x0606DBCE,r0
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA96 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA98 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA9A shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA9C shar r8
    c.r[8] += c.r[3];  // 0606DA9E add r3,r8
    m.st32(c.r[15] + 16, c.r[8]);  // 0606DAA0 mov.l r8,@(16,r15)
    c.r[3] = 0xADu;  // 0606DAA2 mov.w 0x0606DBCC,r3
    c.r[2] = m.ld32(c.r[15] + 4);  // 0606DAA4 mov.l @(4,r15),r2
    c.macl = c.r[2] * c.r[3];  // 0606DAA6 mul.l r3,r2
    c.r[3] = 0x0606DD04u;  // 0606DAA8 mov.l 0x0606DBE0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606DAAEu; c.r[1] = c.macl; poll(); call(c, 0x0606DAAEu, x); }  // 0606DAAA jsr @r3 ; sts macl,r1
    c.r[8] = c.r[0];  // 0606DAAE mov r0,r8
    c.r[2] = 0x06077948u;  // 0606DAB0 mov.l 0x0606DBE4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0606DAB6u; c.r[4] = m.ld32(c.r[11]); poll(); call(c, 0x0606DAB6u, x); }  // 0606DAB2 jsr @r2 ; mov.l @r11,r4
    c.macl = c.r[8] * c.r[0];  // 0606DAB6 mul.l r0,r8
    c.r[3] = m.ld32(c.r[12] + 20);  // 0606DAB8 mov.l @(20,r12),r3
    c.r[8] = c.macl;  // 0606DABA sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DABC shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DABE shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DAC0 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DAC2 shar r8
    c.r[8] += c.r[3];  // 0606DAC4 add r3,r8
    m.st32(c.r[15] + 12, c.r[8]);  // 0606DAC6 mov.l r8,@(12,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0606DAC8 mov.w @(12,r15),r0
    c.r[7] = c.r[0];  // 0606DACA mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 16);  // 0606DACC mov.w @(16,r15),r0
    c.r[6] = c.r[0];  // 0606DACE mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0606DAD0 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0606DAD2 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0606DAD4 mov.w @(16,r14),r0
    c.r[3] = 0x0606BEACu;  // 0606DAD6 mov.l 0x0606DBE8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606DADCu; c.r[4] = c.r[0]; poll(); call(c, 0x0606DADCu, x); }  // 0606DAD8 jsr @r3 ; mov r0,r4
    m.st32(c.r[15], c.r[0]);  // 0606DADC mov.l r0,@r15
    c.r[2] = c.r[0];  // 0606DADE mov r0,r2
    c.r[3] = 0x7000u;  // 0606DAE0 mov.w 0x0606DBD0,r3
    c.macl = c.r[2] * c.r[3];  // 0606DAE2 mul.l r3,r2
    c.r[3] = c.macl;  // 0606DAE4 sts macl,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAE6 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAE8 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAEA shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAEC shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAEE shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAF0 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAF2 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAF4 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAF6 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAF8 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAFA shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAFC shar r3
    c.r[8] = c.r[3];  // 0606DAFE mov r3,r8
    m.st32(c.r[15] + 4, c.r[3]);  // 0606DB00 mov.l r3,@(4,r15)
    c.r[3] = 0x06077988u;  // 0606DB02 mov.l 0x0606DBDC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606DB08u; c.r[4] = m.ld32(c.r[13] + 4); poll(); call(c, 0x0606DB08u, x); }  // 0606DB04 jsr @r3 ; mov.l @(4,r13),r4
    c.macl = c.r[8] * c.r[0];  // 0606DB08 mul.l r0,r8
    c.r[3] = 0xADu;  // 0606DB0A mov.w 0x0606DBCC,r3
    c.r[0] = 0xC8u;  // 0606DB0C mov.w 0x0606DBCE,r0
    c.r[8] = c.macl;  // 0606DB0E sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB10 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB12 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB14 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB16 shar r8
    m.st32(c.r[14] + 56, c.r[8]);  // 0606DB18 mov.l r8,@(56,r14)
    c.r[2] = m.ld32(c.r[15] + 4);  // 0606DB1A mov.l @(4,r15),r2
    c.macl = c.r[2] * c.r[3];  // 0606DB1C mul.l r3,r2
    c.r[3] = 0x0606DD04u;  // 0606DB1E mov.l 0x0606DBE0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606DB24u; c.r[1] = c.macl; poll(); call(c, 0x0606DB24u, x); }  // 0606DB20 jsr @r3 ; sts macl,r1
    c.r[2] = 0x06077948u;  // 0606DB24 mov.l 0x0606DBE4,r2
    c.r[8] = c.r[0];  // 0606DB26 mov r0,r8
    { const uint32_t x = c.r[2]; c.pr = 0x0606DB2Cu; c.r[4] = m.ld32(c.r[13] + 4); poll(); call(c, 0x0606DB2Cu, x); }  // 0606DB28 jsr @r2 ; mov.l @(4,r13),r4
    c.macl = c.r[8] * c.r[0];  // 0606DB2C mul.l r0,r8
    c.r[5] = c.r[12];  // 0606DB2E mov r12,r5
    c.r[8] = c.macl;  // 0606DB30 sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB32 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB34 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB36 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB38 shar r8
    m.st32(c.r[14] + 60, c.r[8]);  // 0606DB3A mov.l r8,@(60,r14)
    c.r[7] = m.ld32(c.r[11]);  // 0606DB3C mov.l @r11,r7
    c.r[6] = m.ld32(c.r[15] + 8);  // 0606DB3E mov.l @(8,r15),r6
    c.pr = 0x0606DB44u; c.r[4] = c.r[14]; poll(); call(c, 0x0606DB44u, 0x0606DC20u);  // 0606DB40 bsr 0x0606DC20 ; mov r14,r4
    m.st32(c.r[13] + 4, c.r[0]);  // 0606DB44 mov.l r0,@(4,r13)
    c.r[2] = m.ld32(c.r[11]);  // 0606DB46 mov.l @r11,r2
    m.st32(c.r[13], c.r[2]);  // 0606DB48 mov.l r2,@r13
    c.r[15] += 20;  // 0606DB4A add #20,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0606DB4C lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606DB4E lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606DB50 mov.l @r15+,r8
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606DB52 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606DB54 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606DB56 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606DB58 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s75(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06052EBAu: native_06052EBA(c, m, call, tail, poll); return true;
        case 0x0606DA44u: native_0606DA44(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
