/// @file standalone_0th2_p120_147_s68_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 68.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p134_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Normalize the guest fixed table and apply matching entries.
/// @param c Master SH-2 state; its 8-byte scratch and table reside in Saturn RAM.; return: Guest result and restored stack follow the source contract.
/// @details AOT p_0th2_004.cpp:4115; seven loop-edge polls, call polls, and delay slots retain source order.
inline void native_060168E4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060168E4 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060168E6 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060168E8 mov.l r12,@-r15
    c.r[13] = 0x10u;  // 060168EA mov #16,r13
    c.r[5] = 0x06096428u;  // 060168EC mov.l 0x06016B00,r5
    c.r[6] = c.r[13];  // 060168EE mov r13,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060168F0 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060168F2 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060168F4 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060168F6 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060168F8 sts.l pr,@-r15
    c.r[15] -= 8;  // 060168FA add #-8,r15
    c.r[14] = 0x0u; goto L_06016910;  // 060168FC bra 0x06016910 ; mov #0,r14
L_06016900:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[4]); c.r[4] += 1;  // 06016900 mov.b @r4+,r3
    c.r[6] -= 1;  // 06016902 add #-1,r6
    m.st8(c.r[5], c.r[3]);  // 06016904 mov.b r3,@r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]); c.r[4] += 1;  // 06016906 mov.b @r4+,r0
    m.st8(c.r[5] + 1, c.r[0]);  // 06016908 mov.b r0,@(1,r5)
    c.r[0] = c.r[14];  // 0601690A mov r14,r0
    m.st8(c.r[5] + 2, c.r[0]);  // 0601690C mov.b r0,@(2,r5)
    c.r[5] += 4;  // 0601690E add #4,r5
L_06016910:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06016910 mov.b @r4,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06016912 cmp/eq #-1,r0
    if (c.t) { goto L_0601691A; }  // 06016914 bt 0x0601691A
    c.t = (int32_t)c.r[6] > 0;  // 06016916 cmp/pl r6
    if (c.t) { poll(); goto L_06016900; }  // 06016918 bt 0x06016900
L_0601691A:
    c.t = (int32_t)c.r[6] > 0;  // 0601691A cmp/pl r6
    if (!c.t) { goto L_0601692E; }  // 0601691C bf 0x0601692E
L_0601691E:
    c.r[0] = c.r[14];  // 0601691E mov r14,r0
    m.st8(c.r[5], c.r[14]);  // 06016920 mov.b r14,@r5
    c.r[6] -= 1;  // 06016922 add #-1,r6
    m.st8(c.r[5] + 1, c.r[0]);  // 06016924 mov.b r0,@(1,r5)
    c.t = (int32_t)c.r[6] > 0;  // 06016926 cmp/pl r6
    m.st8(c.r[5] + 2, c.r[0]);  // 06016928 mov.b r0,@(2,r5)
    { const bool k = c.t; c.r[5] += 4; if (k) { poll(); goto L_0601691E; } }  // 0601692A bt/s 0x0601691E ; add #4,r5
L_0601692E:
    c.r[11] = 0x06096428u;  // 0601692E mov.l 0x06016B00,r11
    c.r[12] = c.r[14]; goto L_0601699E;  // 06016930 bra 0x0601699E ; mov r14,r12
L_06016934:
    c.r[5] = c.r[9];  // 06016934 mov r9,r5
    c.r[4] = c.r[14]; goto L_06016996;  // 06016936 bra 0x06016996 ; mov r14,r4
L_0601693A:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[11]);  // 0601693A mov.w @r11,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0601693C mov.w @r5,r3
    c.t = c.r[2] == c.r[3];  // 0601693E cmp/eq r3,r2
    if (!c.t) { goto L_06016992; }  // 06016940 bf 0x06016992
    c.r[3] = c.r[12];  // 06016942 mov r12,r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06016944 shll r3
    c.r[10] = c.r[4];  // 06016946 mov r4,r10
    m.st32(c.r[15], c.r[3]);  // 06016948 mov.l r3,@r15
    c.t = c.r[10] >> 31; c.r[10] <<= 1;  // 0601694A shll r10
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[4];  // 0601694C cmp/ge r4,r12
    if (!c.t) { goto L_06016970; }  // 0601694E bf 0x06016970
    c.t = (int32_t)c.r[12] > (int32_t)c.r[4];  // 06016950 cmp/gt r4,r12
    if (!c.t) { goto L_0601698C; }  // 06016952 bf 0x0601698C
    c.r[0] = 0x0609642Au;  // 06016954 mov.l 0x06016B04,r0
    c.r[1] = c.r[4];  // 06016956 mov r4,r1
    c.r[1] <<= 2;  // 06016958 shll2 r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[1]);  // 0601695A mov.b @(r0,r1),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601695C tst r0,r0
    if (c.t) { goto L_06016970; }  // 0601695E bt 0x06016970
    c.pr = 0x06016964u; c.r[5] = c.r[12]; poll(); call(c, 0x06016964u, 0x06016AD6u);   // 06016960 bsr 0x06016AD6 ; mov r12,r5
    c.r[2] = m.ld32(c.r[15]);  // 06016964 mov.l @r15,r2
    c.r[10] += c.r[9];  // 06016966 add r9,r10
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[10]);  // 06016968 mov.w @r10,r3
    c.r[2] += c.r[9];  // 0601696A add r9,r2
    m.st16(c.r[2], c.r[3]); goto L_0601698C;  // 0601696C bra 0x0601698C ; mov.w r3,@r2
L_06016970:
    c.pr = 0x06016974u; c.r[5] = c.r[12]; poll(); call(c, 0x06016974u, 0x06016AA0u);   // 06016970 bsr 0x06016AA0 ; mov r12,r5
    c.r[5] = m.ld32(c.r[15]);  // 06016974 mov.l @r15,r5
    c.r[6] = c.r[10];  // 06016976 mov r10,r6
    c.r[4] = c.r[15];  // 06016978 mov r15,r4
    c.r[4] += 4;  // 0601697A add #4,r4
    c.r[5] += c.r[9];  // 0601697C add r9,r5
    c.r[6] += c.r[9];  // 0601697E add r9,r6
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06016980 mov.w @r5,r3
    m.st16(c.r[4], c.r[3]);  // 06016982 mov.w r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06016984 mov.w @r6,r2
    m.st16(c.r[5], c.r[2]);  // 06016986 mov.w r2,@r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06016988 mov.w @r4,r3
    m.st16(c.r[6], c.r[3]);  // 0601698A mov.w r3,@r6
L_0601698C:
    c.r[0] = c.r[8];  // 0601698C mov r8,r0
    m.st8(c.r[11] + 2, c.r[0]); goto L_0601699A;  // 0601698E bra 0x0601699A ; mov.b r0,@(2,r11)
L_06016992:
    c.r[4] += 1;  // 06016992 add #1,r4
    c.r[5] += 2;  // 06016994 add #2,r5
L_06016996:
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[13];  // 06016996 cmp/ge r13,r4
    if (!c.t) { poll(); goto L_0601693A; }  // 06016998 bf 0x0601693A
L_0601699A:
    c.r[12] += 1;  // 0601699A add #1,r12
    c.r[11] += 4;  // 0601699C add #4,r11
L_0601699E:
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[13];  // 0601699E cmp/ge r13,r12
    c.r[9] = 0x06096468u;  // 060169A0 mov.l 0x06016B08,r9
    { const bool k = !c.t; c.r[8] = 0xFFFFFFFFu; if (k) { poll(); goto L_06016934; } }  // 060169A2 bf/s 0x06016934 ; mov #-1,r8
    c.r[11] = 0x06096428u;  // 060169A6 mov.l 0x06016B00,r11
    c.r[10] = c.r[14]; goto L_06016A1A;  // 060169A8 bra 0x06016A1A ; mov r14,r10
L_060169AC:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 2);  // 060169AC mov.b @(2,r11),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060169AE tst r0,r0
    if (!c.t) { goto L_06016A16; }  // 060169B0 bf 0x06016A16
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[11]);  // 060169B2 mov.b @r11,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060169B4 tst r3,r3
    if (!c.t) { goto L_060169C0; }  // 060169B6 bf 0x060169C0
    c.pr = 0x060169BCu; c.r[4] = c.r[10]; poll(); call(c, 0x060169BCu, 0x06016A7Eu);   // 060169B8 bsr 0x06016A7E ; mov r10,r4
    goto L_06016A16;  // 060169BC bra 0x06016A16 ; nop
L_060169C0:
    c.r[2] = 0x06082E0Cu;  // 060169C0 mov.l 0x06016B0C,r2
    c.r[3] = 0x1Eu;  // 060169C2 mov #30,r3
    c.r[6] = 0x060D3D18u;  // 060169C4 mov.l 0x06016B10,r6
    m.st8(c.r[2], c.r[3]);  // 060169C6 mov.b r3,@r2
    c.r[0] = 0x06083D18u;  // 060169C8 mov.l 0x06016B14,r0
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[11]);  // 060169CA mov.b @r11,r5
    c.r[3] = 0x0609BA98u;  // 060169CC mov.l 0x06016B18,r3
    c.r[5] -= 1;  // 060169CE add #-1,r5
    c.r[2] = 0x0600A1ECu;  // 060169D0 mov.l 0x06016B1C,r2
    c.r[5] <<= 2;  // 060169D2 shll2 r5
    c.r[5] = m.ld32(c.r[0] + c.r[5]);  // 060169D4 mov.l @(r0,r5),r5
    { const uint32_t x = c.r[2]; c.pr = 0x060169DAu; c.r[4] = m.ld32(c.r[3]); poll(); call(c, 0x060169DAu, x);  }  // 060169D6 jsr @r2 ; mov.l @r3,r4
    c.r[1] = 0x63u;  // 060169DA mov #99,r1
    c.r[2] = 0x06082E0Cu;  // 060169DC mov.l 0x06016B0C,r2
    m.st8(c.r[2], c.r[1]);  // 060169DE mov.b r1,@r2
    c.r[14] = 0x060D3D18u;  // 060169E0 mov.l 0x06016B10,r14
    c.r[5] = 0x00010000u;  // 060169E2 mov.l 0x06016B20,r5
    c.r[3] = 0x06004108u;  // 060169E4 mov.l 0x06016B24,r3
    c.r[5] += c.r[14];  // 060169E6 add r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060169ECu; c.r[4] = c.r[14]; poll(); call(c, 0x060169ECu, x);  }  // 060169E8 jsr @r3 ; mov r14,r4
    c.r[12] = c.r[10];  // 060169EC mov r10,r12
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[13];  // 060169EE cmp/ge r13,r12
    { const bool k = c.t; c.r[14] = c.r[11]; if (k) { goto L_06016A16; } }  // 060169F0 bt/s 0x06016A16 ; mov r11,r14
L_060169F4:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 2);  // 060169F4 mov.b @(2,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060169F6 tst r0,r0
    if (!c.t) { goto L_06016A0E; }  // 060169F8 bf 0x06016A0E
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 060169FA mov.b @r14,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[11]);  // 060169FC mov.b @r11,r2
    c.t = c.r[3] == c.r[2];  // 060169FE cmp/eq r2,r3
    if (!c.t) { goto L_06016A0E; }  // 06016A00 bf 0x06016A0E
    c.r[5] = c.r[12];  // 06016A02 mov r12,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 1);  // 06016A04 mov.b @(1,r14),r0
    c.pr = 0x06016A0Au; c.r[4] = c.r[0] & 0xFFu; poll(); call(c, 0x06016A0Au, 0x06016A52u);   // 06016A06 bsr 0x06016A52 ; extu.b r0,r4
    c.r[0] = c.r[8];  // 06016A0A mov r8,r0
    m.st8(c.r[14] + 2, c.r[0]);  // 06016A0C mov.b r0,@(2,r14)
L_06016A0E:
    c.r[12] += 1;  // 06016A0E add #1,r12
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[13];  // 06016A10 cmp/ge r13,r12
    { const bool k = !c.t; c.r[14] += 4; if (k) { poll(); goto L_060169F4; } }  // 06016A12 bf/s 0x060169F4 ; add #4,r14
L_06016A16:
    c.r[10] += 1;  // 06016A16 add #1,r10
    c.r[11] += 4;  // 06016A18 add #4,r11
L_06016A1A:
    c.t = (int32_t)c.r[10] >= (int32_t)c.r[13];  // 06016A1A cmp/ge r13,r10
    if (!c.t) { poll(); goto L_060169AC; }  // 06016A1C bf 0x060169AC
    c.r[4] = c.r[9];  // 06016A1E mov r9,r4
    c.r[5] = 0x06096464u;  // 06016A20 mov.l 0x06016B28,r5
    c.r[6] = c.r[9];  // 06016A22 mov r9,r6
    c.r[4] += 30;  // 06016A24 add #30,r4
    c.t = c.r[4] >= c.r[6];  // 06016A26 cmp/hs r6,r4
    if (!c.t) { goto L_06016A3E; }  // 06016A28 bf 0x06016A3E
L_06016A2A:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06016A2A mov.w @r5,r2
    m.st16(c.r[4], c.r[2]);  // 06016A2C mov.w r2,@r4
    c.r[5] -= 4;  // 06016A2E add #-4,r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06016A30 mov.w @r5,r3
    c.r[4] -= 2;  // 06016A32 add #-2,r4
    m.st16(c.r[4], c.r[3]);  // 06016A34 mov.w r3,@r4
    c.r[4] -= 2;  // 06016A36 add #-2,r4
    c.t = c.r[4] >= c.r[6];  // 06016A38 cmp/hs r6,r4
    { const bool k = c.t; c.r[5] -= 4; if (k) { poll(); goto L_06016A2A; } }  // 06016A3A bt/s 0x06016A2A ; add #-4,r5
L_06016A3E:
    c.r[15] += 8;  // 06016A3E add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06016A40 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016A42 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016A44 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016A46 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016A48 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016A4A mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016A4C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06016A4E rts ; mov.l @r15+,r14
}

/// @brief Calculate and dispatch a guest coordinate operation.
/// @param c Master SH-2 state; MACL and saved registers use the guest stack. Return: Guest result and memory effects follow the AOT routine.
/// @details AOT p_0th2_004.cpp:4648; one loop-edge poll; 0x060166A2 and 0x0601A7A4 are runtime dispatched.
inline void native_06016D9C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06016D9C mov.l r14,@-r15
    c.r[6] = 0x20u;  // 06016D9E mov #32,r6
    c.r[5] = 0x06095BE8u;  // 06016DA0 mov.l 0x06016F0C,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06016DA2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06016DA4 mov.l r12,@-r15
    c.r[12] = 0x0u;  // 06016DA6 mov #0,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06016DA8 mov.l r11,@-r15
    c.r[4] = c.r[12];  // 06016DAA mov r12,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06016DAC mov.l r10,@-r15
    c.r[14] = c.r[12];  // 06016DAE mov r12,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06016DB0 sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 06016DB2 sts.l macl,@-r15
L_06016DB4:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06016DB4 mov.b @r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06016DB6 cmp/eq #-1,r0
    { const bool k = c.t; c.r[5] += 32; if (k) { goto L_06016DBE; } }  // 06016DB8 bt/s 0x06016DBE ; add #32,r5
    c.r[14] += 1;  // 06016DBC add #1,r14
L_06016DBE:
    c.r[4] += 1;  // 06016DBE add #1,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06016DC0 mov.b @r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06016DC2 cmp/eq #-1,r0
    { const bool k = c.t; c.r[5] += 32; if (k) { goto L_06016DCA; } }  // 06016DC4 bt/s 0x06016DCA ; add #32,r5
    c.r[14] += 1;  // 06016DC8 add #1,r14
L_06016DCA:
    c.r[4] += 1;  // 06016DCA add #1,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06016DCC mov.b @r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06016DCE cmp/eq #-1,r0
    { const bool k = c.t; c.r[5] += 32; if (k) { goto L_06016DD6; } }  // 06016DD0 bt/s 0x06016DD6 ; add #32,r5
    c.r[14] += 1;  // 06016DD4 add #1,r14
L_06016DD6:
    c.r[4] += 1;  // 06016DD6 add #1,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06016DD8 mov.b @r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06016DDA cmp/eq #-1,r0
    { const bool k = c.t; c.r[5] += 32; if (k) { goto L_06016DE2; } }  // 06016DDC bt/s 0x06016DE2 ; add #32,r5
    c.r[14] += 1;  // 06016DE0 add #1,r14
L_06016DE2:
    c.r[4] += 1;  // 06016DE2 add #1,r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06016DE4 exts.w r4,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[6];  // 06016DE6 cmp/ge r6,r2
    if (!c.t) { poll(); goto L_06016DB4; }  // 06016DE8 bf 0x06016DB4
    c.r[2] = 0x06009F44u;  // 06016DEA mov.l 0x06016F10,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06016DF0u; poll(); call(c, 0x06016DF0u, x);  }  // 06016DEC jsr @r2 ; nop
    c.r[11] = 0xFFFFu;  // 06016DF0 mov.l 0x06016F14,r11
    c.r[14] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 06016DF2 exts.w r14,r14
    c.r[3] = 0x06095BE8u;  // 06016DF4 mov.l 0x06016F0C,r3
    c.r[11] &= c.r[0];  // 06016DF6 and r0,r11
    c.macl = c.r[11] * c.r[14];  // 06016DF8 mul.l r14,r11
    c.r[11] = c.macl;  // 06016DFA sts macl,r11
    c.r[11] >>= 16;  // 06016DFC shlr16 r11
    c.r[13] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 06016DFE exts.w r11,r13
    c.r[13] <<= 2;  // 06016E00 shll2 r13
    c.r[13] <<= 2;  // 06016E02 shll2 r13
    c.t = c.r[13] >> 31; c.r[13] <<= 1;  // 06016E04 shll r13
    c.r[13] += c.r[3];  // 06016E06 add r3,r13
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 06016E08 mov.b @r13,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06016E0A cmp/eq #-1,r0
    if (!c.t) { goto L_06016E12; }  // 06016E0C bf 0x06016E12
    goto L_06016EFA;  // 06016E0E bra 0x06016EFA ; nop
L_06016E12:
    c.pr = 0x06016E16u; poll(); call(c, 0x06016E16u, 0x0601715Eu);   // 06016E12 bsr 0x0601715E ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016E16 tst r0,r0
    { const bool k = !c.t; c.r[14] = c.r[0]; if (k) { goto L_06016E20; } }  // 06016E18 bf/s 0x06016E20 ; mov r0,r14
    c.r[0] = 0x2u; goto L_06016EFC;  // 06016E1C bra 0x06016EFC ; mov #2,r0
L_06016E20:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 4);  // 06016E20 mov.w @(4,r13),r0
    c.r[10] = c.r[0];  // 06016E22 mov r0,r10
    c.r[3] = 0x060146A0u;  // 06016E24 mov.l 0x06016F18,r3
    c.r[5] = c.r[0];  // 06016E26 mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06016E2Cu; c.r[4] = c.r[14]; poll(); call(c, 0x06016E2Cu, x);  }  // 06016E28 jsr @r3 ; mov r14,r4
    c.r[2] = 0x060166A2u;  // 06016E2C mov.l 0x06016F1C,r2
    c.r[5] = c.r[14];  // 06016E2E mov r14,r5
    { const uint32_t x = c.r[2]; c.pr = 0x06016E34u; c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[10]; poll(); call(c, 0x06016E34u, x);  }  // 06016E30 jsr @r2 ; exts.w r10,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016E34 tst r0,r0
    if (c.t) { goto L_06016E3E; }  // 06016E36 bt 0x06016E3E
    m.st16(c.r[14], c.r[12]);  // 06016E38 mov.w r12,@r14
    c.r[0] = 0x3u; goto L_06016EFC;  // 06016E3A bra 0x06016EFC ; mov #3,r0
L_06016E3E:
    c.r[5] = c.r[13];  // 06016E3E mov r13,r5
    c.pr = 0x06016E44u; c.r[4] = c.r[14]; poll(); call(c, 0x06016E44u, 0x06016F2Cu);   // 06016E40 bsr 0x06016F2C ; mov r14,r4
    c.r[10] = 0x0601A7A4u;  // 06016E44 mov.l 0x06016F20,r10
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 06016E46 mov.b @r13,r0
    c.t = c.r[0] == 0x1u;  // 06016E48 cmp/eq #1,r0
    if (c.t) { goto L_06016E5C; }  // 06016E4A bt 0x06016E5C
    c.t = c.r[0] == 0x3u;  // 06016E4C cmp/eq #3,r0
    if (c.t) { goto L_06016E76; }  // 06016E4E bt 0x06016E76
    c.t = c.r[0] == 0x4u;  // 06016E50 cmp/eq #4,r0
    if (c.t) { goto L_06016E8C; }  // 06016E52 bt 0x06016E8C
    c.t = c.r[0] == 0x5u;  // 06016E54 cmp/eq #5,r0
    if (c.t) { goto L_06016EA2; }  // 06016E56 bt 0x06016EA2
    goto L_06016EB8;  // 06016E58 bra 0x06016EB8 ; nop
L_06016E5C:
    c.r[5] = c.r[13];  // 06016E5C mov r13,r5
    c.pr = 0x06016E62u; c.r[4] = c.r[14]; poll(); call(c, 0x06016E62u, 0x06017568u);   // 06016E5E bsr 0x06017568 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016E62 tst r0,r0
    if (c.t) { goto L_06016EB8; }  // 06016E64 bt 0x06016EB8
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 06016E66 exts.w r11,r5
    c.pr = 0x06016E6Cu; c.r[4] = c.r[13]; poll(); call(c, 0x06016E6Cu, 0x06017CFCu);   // 06016E68 bsr 0x06017CFC ; mov r13,r4
    { const uint32_t x = c.r[10]; c.pr = 0x06016E70u; c.r[4] = c.r[14]; poll(); call(c, 0x06016E70u, x);  }  // 06016E6C jsr @r10 ; mov r14,r4
    m.st16(c.r[14], c.r[12]);  // 06016E70 mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06016EFC;  // 06016E72 bra 0x06016EFC ; mov #-1,r0
L_06016E76:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 10);  // 06016E76 mov.w @(10,r13),r0
    c.r[5] = c.r[0];  // 06016E78 mov r0,r5
    c.pr = 0x06016E7Eu; c.r[4] = c.r[14]; poll(); call(c, 0x06016E7Eu, 0x060175A8u);   // 06016E7A bsr 0x060175A8 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016E7E tst r0,r0
    if (c.t) { goto L_06016EB8; }  // 06016E80 bt 0x06016EB8
    { const uint32_t x = c.r[10]; c.pr = 0x06016E86u; c.r[4] = c.r[14]; poll(); call(c, 0x06016E86u, x);  }  // 06016E82 jsr @r10 ; mov r14,r4
    m.st16(c.r[14], c.r[12]);  // 06016E86 mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06016EFC;  // 06016E88 bra 0x06016EFC ; mov #-1,r0
L_06016E8C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 10);  // 06016E8C mov.w @(10,r13),r0
    c.r[5] = c.r[0];  // 06016E8E mov r0,r5
    c.pr = 0x06016E94u; c.r[4] = c.r[14]; poll(); call(c, 0x06016E94u, 0x060176DEu);   // 06016E90 bsr 0x060176DE ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016E94 tst r0,r0
    if (c.t) { goto L_06016EB8; }  // 06016E96 bt 0x06016EB8
    { const uint32_t x = c.r[10]; c.pr = 0x06016E9Cu; c.r[4] = c.r[14]; poll(); call(c, 0x06016E9Cu, x);  }  // 06016E98 jsr @r10 ; mov r14,r4
    m.st16(c.r[14], c.r[12]);  // 06016E9C mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06016EFC;  // 06016E9E bra 0x06016EFC ; mov #-1,r0
L_06016EA2:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 10);  // 06016EA2 mov.w @(10,r13),r0
    c.r[5] = c.r[0];  // 06016EA4 mov r0,r5
    c.pr = 0x06016EAAu; c.r[4] = c.r[14]; poll(); call(c, 0x06016EAAu, 0x0601772Cu);   // 06016EA6 bsr 0x0601772C ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016EAA tst r0,r0
    if (c.t) { goto L_06016EB8; }  // 06016EAC bt 0x06016EB8
    { const uint32_t x = c.r[10]; c.pr = 0x06016EB2u; c.r[4] = c.r[14]; poll(); call(c, 0x06016EB2u, x);  }  // 06016EAE jsr @r10 ; mov r14,r4
    m.st16(c.r[14], c.r[12]);  // 06016EB2 mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06016EFC;  // 06016EB4 bra 0x06016EFC ; mov #-1,r0
L_06016EB8:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 12);  // 06016EB8 mov.b @(12,r13),r0
    c.t = (int32_t)c.r[0] >= 0;  // 06016EBA cmp/pz r0
    if (c.t) { goto L_06016ECA; }  // 06016EBC bt 0x06016ECA
    c.r[2] = 0x06009F44u;  // 06016EBE mov.l 0x06016F10,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06016EC4u; poll(); call(c, 0x06016EC4u, x);  }  // 06016EC0 jsr @r2 ; nop
    c.r[3] = 0x3u;  // 06016EC4 mov #3,r3
    c.r[3] &= c.r[0]; goto L_06016ECE;  // 06016EC6 bra 0x06016ECE ; and r0,r3
L_06016ECA:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 12);  // 06016ECA mov.b @(12,r13),r0
    c.r[3] = c.r[0];  // 06016ECC mov r0,r3
L_06016ECE:
    c.r[0] = 0x5Cu;  // 06016ECE mov #92,r0
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06016ED0 mov.b r3,@(r0,r14)
    c.r[3] = 0x060138ACu;  // 06016ED2 mov.l 0x06016F24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06016ED8u; c.r[4] = c.r[14]; poll(); call(c, 0x06016ED8u, x);  }  // 06016ED4 jsr @r3 ; mov r14,r4
    c.r[2] = 0x06008228u;  // 06016ED8 mov.l 0x06016F28,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06016EDEu; c.r[4] = c.r[14]; poll(); call(c, 0x06016EDEu, x);  }  // 06016EDA jsr @r2 ; mov r14,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 1);  // 06016EDE mov.b @(1,r13),r0
    c.t = (int32_t)c.r[0] >= 0;  // 06016EE0 cmp/pz r0
    if (!c.t) { goto L_06016EF6; }  // 06016EE2 bf 0x06016EF6
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 1);  // 06016EE4 mov.b @(1,r13),r0
    c.r[0] -= 1;  // 06016EE6 add #-1,r0
    m.st8(c.r[13] + 1, c.r[0]);  // 06016EE8 mov.b r0,@(1,r13)
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 06016EEA exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016EEC tst r0,r0
    if (!c.t) { goto L_06016EF6; }  // 06016EEE bf 0x06016EF6
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 06016EF0 exts.w r11,r5
    c.pr = 0x06016EF6u; c.r[4] = c.r[13]; poll(); call(c, 0x06016EF6u, 0x06017CFCu);   // 06016EF2 bsr 0x06017CFC ; mov r13,r4
L_06016EF6:
    c.r[0] = 0x0u; goto L_06016EFC;  // 06016EF6 bra 0x06016EFC ; mov #0,r0
L_06016EFA:
    c.r[0] = 0x1u;  // 06016EFA mov #1,r0
L_06016EFC:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 06016EFC lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06016EFE lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016F00 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016F02 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016F04 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016F06 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06016F08 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s68(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060168E4u: native_060168E4(c, m, call, tail, poll); return true;
        case 0x06016D9Cu: native_06016D9C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
