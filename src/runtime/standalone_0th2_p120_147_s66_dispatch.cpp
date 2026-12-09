/// @file standalone_0th2_p120_147_s66_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 66.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p133_0th2_5.hpp"
#include "thor/game/p134_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Search 64 guest actor records for a matching eligible actor and update caller scratch.
/// @param c Master SH-2 state; r4 is the actor used for matching and helper calls.
/// @return One on match, zero after the scan; writes candidate pointer/coordinates on success.
/// @details Source p_0th2_010.cpp:1549. Records start at 0x06088D14 with 0x114-byte stride.
/// The final add in the BT/S slot occurs even on loop exit; poll only on taken backedges.
inline void native_0602D2EC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602D2EC mov.l r14,@-r15
    c.r[0] = 0x58u;  // 0602D2EE mov #88,r0
    c.r[2] = 0x100u;  // 0602D2F0 mov.w 0x0602D316,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0602D2F2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0602D2F4 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0602D2F6 mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0602D2F8 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0602D2FA mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0602D2FC mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0602D2FE mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602D300 sts.l pr,@-r15
    c.r[12] = 0xD4u;  // 0602D302 mov.w 0x0602D314,r12
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602D304 mov.w @(r0,r13),r3
    c.t = c.r[3] == c.r[2];  // 0602D306 cmp/eq r2,r3
    { const bool k = !c.t; c.r[12] += c.r[13]; if (k) { goto L_0602D330; } }  // 0602D308 bf/s 0x0602D330 ; add r13,r12
    c.r[9] = 0x6u;  // 0602D30C mov #6,r9
    c.r[10] = 0x18u; goto L_0602D348;  // 0602D30E bra 0x0602D348 ; mov #24,r10
L_0602D330:
    c.r[3] = 0x0600406Cu;  // 0602D330 mov.l 0x0602D44C,r3
    c.r[0] = 0x58u;  // 0602D332 mov #88,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602D334 mov.w @(r0,r13),r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602D33Au; c.r[4] = 0x6u; poll(); call(c, 0x0602D33Au, x); }  // 0602D336 jsr @r3 ; mov #6,r4
    c.r[9] = c.r[0];  // 0602D33A mov r0,r9
    c.r[3] = 0x0600406Cu;  // 0602D33C mov.l 0x0602D44C,r3
    c.r[0] = 0x58u;  // 0602D33E mov #88,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602D340 mov.w @(r0,r13),r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602D346u; c.r[4] = 0x18u; poll(); call(c, 0x0602D346u, x); }  // 0602D342 jsr @r3 ; mov #24,r4
    c.r[10] = c.r[0];  // 0602D346 mov r0,r10
L_0602D348:
    c.r[14] = 0x06088D14u;  // 0602D348 mov.l 0x0602D450,r14
    c.r[8] = 0x40u;  // 0602D34A mov #64,r8
    c.r[11] = 0x000FFFFFu;  // 0602D34C mov.l 0x0602D454,r11
L_0602D34E:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0602D34E mov.w @r14,r0
    c.t = c.r[0] == 0xBu;  // 0602D350 cmp/eq #11,r0
    if (!c.t) { goto L_0602D3CC; }  // 0602D352 bf 0x0602D3CC
    c.r[0] = 0x7Eu;  // 0602D354 mov #126,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602D356 mov.w @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0602D358 tst r2,r2
    if (!c.t) { goto L_0602D3CC; }  // 0602D35A bf 0x0602D3CC
    c.r[3] = m.ld32(c.r[14] + 12);  // 0602D35C mov.l @(12,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0602D35E tst r3,r3
    if (!c.t) { goto L_0602D3CC; }  // 0602D360 bf 0x0602D3CC
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0602D362 mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 0602D364 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602D366 mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 0602D368 cmp/eq r0,r3
    if (!c.t) { goto L_0602D3CC; }  // 0602D36A bf 0x0602D3CC
    c.r[3] = 0x06018D5Eu;  // 0602D36C mov.l 0x0602D458,r3
    c.r[5] = c.r[14];  // 0602D36E mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602D374u; c.r[4] = c.r[13]; poll(); call(c, 0x0602D374u, x); }  // 0602D370 jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D374 tst r0,r0
    if (c.t) { goto L_0602D3CC; }  // 0602D376 bt 0x0602D3CC
    c.r[3] = 0x06018DB4u;  // 0602D378 mov.l 0x0602D45C,r3
    c.r[7] = c.r[10];  // 0602D37A mov r10,r7
    c.r[6] = c.r[9];  // 0602D37C mov r9,r6
    c.r[5] = c.r[14];  // 0602D37E mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602D384u; c.r[4] = c.r[13]; poll(); call(c, 0x0602D384u, x); }  // 0602D380 jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D384 tst r0,r0
    if (c.t) { goto L_0602D3CC; }  // 0602D386 bt 0x0602D3CC
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602D388 mov.w @(20,r14),r0
    c.r[6] = c.r[0];  // 0602D38A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602D38C mov.w @(16,r14),r0
    c.r[5] = c.r[0];  // 0602D38E mov r0,r5
    c.r[3] = 0x06018326u;  // 0602D390 mov.l 0x0602D460,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602D396u; c.r[4] = c.r[13]; poll(); call(c, 0x0602D396u, x); }  // 0602D392 jsr @r3 ; mov r13,r4
    c.r[4] = c.r[0];  // 0602D396 mov r0,r4
    c.r[4] &= c.r[11];  // 0602D398 and r11,r4
    c.r[0] = 0x48u;  // 0602D39A mov #72,r0
    c.r[2] = m.ld32(c.r[0] + c.r[13]);  // 0602D39C mov.l @(r0,r13),r2
    c.r[2] &= c.r[11];  // 0602D39E and r11,r2
    c.t = c.r[4] == c.r[2];  // 0602D3A0 cmp/eq r2,r4
    if (!c.t) { goto L_0602D3CC; }  // 0602D3A2 bf 0x0602D3CC
    m.st32(c.r[12] + 12, c.r[14]);  // 0602D3A4 mov.l r14,@(12,r12)
    c.r[3] = 0x10u;  // 0602D3A6 mov #16,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602D3A8 mov.w @(16,r14),r0
    c.r[2] = 0xBu;  // 0602D3AA mov #11,r2
    m.st16(c.r[12] + 16, c.r[0]);  // 0602D3AC mov.w r0,@(16,r12)
    c.r[6] = 0x20u;  // 0602D3AE mov #32,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602D3B0 mov.w @(20,r14),r0
    c.r[5] = 0x6Cu;  // 0602D3B2 mov #108,r5
    m.st16(c.r[12] + 18, c.r[0]);  // 0602D3B4 mov.w r0,@(18,r12)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602D3B6 mov.w @(24,r14),r0
    m.st16(c.r[12] + 20, c.r[0]);  // 0602D3B8 mov.w r0,@(20,r12)
    c.r[0] = 0x7Eu;  // 0602D3BA mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0602D3BC mov.w r3,@(r0,r13)
    c.r[0] = 0x4Cu;  // 0602D3BE mov #76,r0
    c.r[3] = 0x06013924u;  // 0602D3C0 mov.l 0x0602D464,r3
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0602D3C2 mov.w r2,@(r0,r13)
    { const uint32_t x = c.r[3]; c.pr = 0x0602D3C8u; c.r[4] = c.r[13]; poll(); call(c, 0x0602D3C8u, x); }  // 0602D3C4 jsr @r3 ; mov r13,r4
    c.r[0] = 0x1u; goto L_0602D3D8;  // 0602D3C8 bra 0x0602D3D8 ; mov #1,r0
L_0602D3CC:
    c.r[2] = 0x114u;  // 0602D3CC mov.w 0x0602D444,r2
    c.r[8] -= 1;  // 0602D3CE add #-1,r8
    c.t = (int32_t)c.r[8] > 0;  // 0602D3D0 cmp/pl r8
    { const bool k = c.t; c.r[14] += c.r[2]; if (k) { poll(); goto L_0602D34E; } }  // 0602D3D2 bt/s 0x0602D34E ; add r2,r14
    c.r[0] = 0x0u;  // 0602D3D6 mov #0,r0
L_0602D3D8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602D3D8 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D3DA mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D3DC mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D3DE mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D3E0 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D3E2 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D3E4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602D3E6 rts ; mov.l @r15+,r14
}

/// @brief Compare eight sound-state bytes, build a mask, then update matching handles.
/// @param c Master SH-2 state; r4 supplies the guest comparison mask.
/// @return Preserves the source return state; may increment matching handle state at +0x80.
/// @details Source p_0th2_027.cpp:4753. Reads runtime sound RAM at 0x25A00404 and
/// 0x25A000A0; byte truncation and the loop's delay-slot pointer increment/poll are observable.
inline void native_06072E06([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto L_06072E06;
L_06072D7A:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06072D7A mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06072D7C mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06072D7E mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06072D80 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06072D82 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06072D84 sts.l pr,@-r15
    c.r[11] = 0x060866B8u;  // 06072D86 mov.l 0x06072DE4,r11
    c.r[12] = 0x0607041Eu;  // 06072D88 mov.l 0x06072DE8,r12
    c.r[13] = 0x06071238u;  // 06072D8A mov.l 0x06072DEC,r13
    c.r[10] = c.r[4];  // 06072D8C mov r4,r10
    c.r[14] = 0x0u; goto L_06072DCE;  // 06072D8E bra 0x06072DCE ; mov #0,r14
L_06072D92:
    { const uint32_t x = c.r[12]; c.pr = 0x06072D96u; c.r[4] = c.r[14]; poll(); call(c, 0x06072D96u, x); }  // 06072D92 jsr @r12 ; mov r14,r4
    c.r[4] = c.r[0];  // 06072D96 mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06072D98 tst r4,r4
    if (!c.t) { goto L_06072DA0; }  // 06072D9A bf 0x06072DA0
    goto L_06072DCC;  // 06072D9C bra 0x06072DCC ; nop
L_06072DA0:
    c.r[5] = m.ld32(c.r[4]);  // 06072DA0 mov.l @r4,r5
    c.r[6] = c.r[5];  // 06072DA2 mov r5,r6
    c.r[5] += 52;  // 06072DA4 add #52,r5
    c.r[0] = m.ld32(c.r[5] + 4);  // 06072DA6 mov.l @(4,r5),r0
    c.t = c.r[0] == 0x4u;  // 06072DA8 cmp/eq #4,r0
    if (c.t) { goto L_06072DB0; }  // 06072DAA bt 0x06072DB0
    goto L_06072DCC;  // 06072DAC bra 0x06072DCC ; nop
L_06072DB0:
    c.r[2] = m.ld32(c.r[6] + 28);  // 06072DB0 mov.l @(28,r6),r2
    c.r[2] += c.r[11];  // 06072DB2 add r11,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06072DB4 mov.b @r2,r3
    c.r[2] = c.r[10] & 0xFFu;  // 06072DB6 extu.b r10,r2
    c.r[3] = c.r[3] & 0xFFu;  // 06072DB8 extu.b r3,r3
    c.r[3] &= c.r[2];  // 06072DBA and r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06072DBC tst r3,r3
    if (c.t) { goto L_06072DCC; }  // 06072DBE bt 0x06072DCC
    c.r[0] = 0x80u;  // 06072DC0 mov.w 0x06072DE2,r0
    c.r[3] = m.ld32(c.r[0] + c.r[5]);  // 06072DC2 mov.l @(r0,r5),r3
    c.r[3] += 1;  // 06072DC4 add #1,r3
    c.r[0] = 0x80u;  // 06072DC6 mov.w 0x06072DE2,r0
    { const uint32_t x = c.r[13]; c.pr = 0x06072DCCu; m.st32(c.r[0] + c.r[5], c.r[3]); poll(); call(c, 0x06072DCCu, x); }  // 06072DC8 jsr @r13 ; mov.l r3,@(r0,r5)
L_06072DCC:
    c.r[14] += 1;  // 06072DCC add #1,r14
L_06072DCE:
    c.r[3] = 0x20u;  // 06072DCE mov #32,r3
    c.t = c.r[14] >= c.r[3];  // 06072DD0 cmp/hs r3,r14
    if (!c.t) { poll(); goto L_06072D92; }  // 06072DD2 bf 0x06072D92
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06072DD4 lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072DD6 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072DD8 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072DDA mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072DDC mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06072DDE rts ; mov.l @r15+,r14
L_06072E06:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06072E06 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06072E08 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06072E0A mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06072E0C mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06072E0E sts.l pr,@-r15
    c.r[10] = 0x0u;  // 06072E10 mov #0,r10
    c.r[11] = 0x060B29C4u;  // 06072E12 mov.l 0x06072E7C,r11
    c.r[13] = 0x25A000A0u;  // 06072E14 mov.l 0x06072E84,r13
    c.r[14] = 0x25A00404u;  // 06072E16 mov.l 0x06072E80,r14
    c.r[4] = c.r[10] & 0xFFu;  // 06072E18 extu.b r10,r4
    c.r[5] = c.r[10];  // 06072E1A mov r10,r5
    c.r[7] = 0x060866B8u;  // 06072E1C mov.l 0x06072E88,r7
    c.r[0] = c.r[10];  // 06072E1E mov r10,r0
    c.r[6] = 0x0u;  // 06072E20 mov #0,r6
    c.r[6] += c.r[11];  // 06072E22 add r11,r6
L_06072E24:
    c.r[3] = c.r[5];  // 06072E24 mov r5,r3
    c.r[1] = m.ld32(c.r[14]);  // 06072E26 mov.l @r14,r1
    c.r[3] += c.r[11];  // 06072E28 add r11,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06072E2A mov.b @r3,r2
    c.r[3] = c.r[5];  // 06072E2C mov r5,r3
    c.r[2] = c.r[2] & 0xFFu;  // 06072E2E extu.b r2,r2
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06072E30 shll r3
    c.r[3] += c.r[1];  // 06072E32 add r1,r3
    c.r[3] += c.r[13];  // 06072E34 add r13,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06072E36 mov.b @r3,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06072E38 extu.b r3,r3
    c.t = c.r[2] == c.r[3];  // 06072E3A cmp/eq r3,r2
    if (c.t) { goto L_06072E4E; }  // 06072E3C bt 0x06072E4E
    c.r[3] = m.ld32(c.r[14]);  // 06072E3E mov.l @r14,r3
    c.r[3] += c.r[0];  // 06072E40 add r0,r3
    c.r[3] += c.r[13];  // 06072E42 add r13,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06072E44 mov.b @r3,r2
    m.st8(c.r[6], c.r[2]);  // 06072E46 mov.b r2,@r6
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[7]);  // 06072E48 mov.b @r7,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06072E4A extu.b r3,r3
    c.r[4] |= c.r[3];  // 06072E4C or r3,r4
L_06072E4E:
    c.r[5] += 1;  // 06072E4E add #1,r5
    c.r[7] += 1;  // 06072E50 add #1,r7
    c.r[0] += 2;  // 06072E52 add #2,r0
    c.r[2] = 0x8u;  // 06072E54 mov #8,r2
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[2];  // 06072E56 cmp/ge r2,r5
    { const bool k = !c.t; c.r[6] += 1; if (k) { poll(); goto L_06072E24; } }  // 06072E58 bf/s 0x06072E24 ; add #1,r6
    c.r[4] = c.r[4] & 0xFFu;  // 06072E5C extu.b r4,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06072E5E tst r4,r4
    if (c.t) { goto L_06072E6E; }  // 06072E60 bt 0x06072E6E
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06072E62 lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072E64 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072E66 mov.l @r15+,r11
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072E68 mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_06072D7A;  // 06072E6A bra 0x06072D7A ; mov.l @r15+,r14
L_06072E6E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06072E6E lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072E70 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072E72 mov.l @r15+,r11
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072E74 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06072E76 rts ; mov.l @r15+,r14
}

/// @brief Builds the guest object at 0x06013B60 by copying fields and dispatching helper work.
/// @param c Master SH-2 state; r4-r7 provide the source guest objects.
/// @return Guest result registers and Saturn memory writes follow the AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_003.cpp:6097. Fixed and indirect calls retain their guest PR and poll points; final tail has no poll.
inline void native_06013B60([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06013B60 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06013B62 mov r4,r14
    c.r[3] = 0x060146A0u;  // 06013B64 mov.l 0x06013C48,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06013B66 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06013B68 mov.l r12,@-r15
    c.r[13] = c.r[5];  // 06013B6A mov r5,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06013B6C mov.l r11,@-r15
    c.r[11] = c.r[6];  // 06013B6E mov r6,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06013B70 mov.l r10,@-r15
    c.r[10] = c.r[7];  // 06013B72 mov r7,r10
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06013B74 sts.l pr,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x06013B7Au; c.r[5] = 0xDu; poll(); call(c, c.pr, x);  }  // 06013B76 jsr @r3 ; mov #13,r5
    c.r[0] = 0x7Au;  // 06013B7A mov #122,r0
    c.r[3] = 0x200u;  // 06013B7C mov.w 0x06013C42,r3
    c.r[2] = 0x4880u;  // 06013B7E mov.w 0x06013C40,r2
    c.r[5] = 0x002C2ED0u;  // 06013B80 mov.l 0x06013C4C,r5
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06013B82 mov.w r2,@(r0,r14)
    c.r[0] = 0x7Cu;  // 06013B84 mov #124,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06013B86 mov.w r3,@(r0,r14)
    c.r[3] = 0x060147D4u;  // 06013B88 mov.l 0x06013C50,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06013B8Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06013B8A jsr @r3 ; mov r14,r4
    c.r[0] = 0x5Cu;  // 06013B8E mov #92,r0
    c.r[12] = 0x0600406Cu;  // 06013B90 mov.l 0x06013C54,r12
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06013B92 mov.b @(r0,r13),r2
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 06013B94 mov.b r2,@(r0,r14)
    c.r[0] = 0x5Au;  // 06013B96 mov #90,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06013B98 mov.w @(r0,r13),r3
    c.r[0] = 0x58u;  // 06013B9A mov #88,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06013B9C mov.w r3,@(r0,r14)
    c.r[0] = 0x5Au;  // 06013B9E mov #90,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06013BA0 mov.w @(r0,r13),r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06013BA2 mov.w r2,@(r0,r14)
    c.r[0] = 0x5Cu;  // 06013BA4 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06013BA6 mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 06013BA8 tst #1,r0
    if (c.t) { goto L_06013BC2; }  // 06013BAA bt 0x06013BC2
    c.r[0] = 0x58u;  // 06013BAC mov #88,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06013BAE mov.w @(r0,r14),r5
    { const uint32_t x = c.r[12]; c.pr = 0x06013BB4u; c.r[4] = 0xAu; poll(); call(c, c.pr, x);  }  // 06013BB0 jsr @r12 ; mov #10,r4
    c.r[1] = 0x26u;  // 06013BB4 mov #38,r1
    c.r[1] += c.r[14];  // 06013BB6 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06013BB8 mov.w r0,@r1
    c.r[0] = 0x5Au;  // 06013BBA mov #90,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06013BBC mov.w @(r0,r14),r5
    c.r[4] = 0x2u; goto L_06013BD6;  // 06013BBE bra 0x06013BD6 ; mov #2,r4
L_06013BC2:
    c.r[0] = 0x58u;  // 06013BC2 mov #88,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06013BC4 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[12]; c.pr = 0x06013BCAu; c.r[4] = 0x2u; poll(); call(c, c.pr, x);  }  // 06013BC6 jsr @r12 ; mov #2,r4
    c.r[1] = 0x26u;  // 06013BCA mov #38,r1
    c.r[1] += c.r[14];  // 06013BCC add r14,r1
    c.r[4] = 0xAu;  // 06013BCE mov #10,r4
    m.st16(c.r[1], c.r[0]);  // 06013BD0 mov.w r0,@r1
    c.r[0] = 0x5Au;  // 06013BD2 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06013BD4 mov.w @(r0,r14),r5
L_06013BD6:
    { const uint32_t x = c.r[12]; c.pr = 0x06013BDAu; poll(); call(c, c.pr, x);  }  // 06013BD6 jsr @r12 ; nop
    c.r[1] = 0x28u;  // 06013BDA mov #40,r1
    c.r[1] += c.r[14];  // 06013BDC add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06013BDE mov.w r0,@r1
    c.r[3] = m.ld32(c.r[13] + 16);  // 06013BE0 mov.l @(16,r13),r3
    c.r[0] = 0x40u;  // 06013BE2 mov #64,r0
    m.st32(c.r[14] + 16, c.r[3]);  // 06013BE4 mov.l r3,@(16,r14)
    c.r[1] = 0x2Au;  // 06013BE6 mov #42,r1
    c.r[2] = m.ld32(c.r[13] + 20);  // 06013BE8 mov.l @(20,r13),r2
    c.r[1] += c.r[14];  // 06013BEA add r14,r1
    m.st32(c.r[14] + 20, c.r[2]);  // 06013BEC mov.l r2,@(20,r14)
    c.r[3] = m.ld32(c.r[13] + 24);  // 06013BEE mov.l @(24,r13),r3
    m.st32(c.r[14] + 24, c.r[3]);  // 06013BF0 mov.l r3,@(24,r14)
    c.r[2] = m.ld32(c.r[11]);  // 06013BF2 mov.l @r11,r2
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 06013BF4 mov.l r2,@(r0,r14)
    c.r[0] = 0x44u;  // 06013BF6 mov #68,r0
    c.r[3] = m.ld32(c.r[11] + 4);  // 06013BF8 mov.l @(4,r11),r3
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06013BFA mov.l r3,@(r0,r14)
    c.r[2] = m.ld32(c.r[11] + 8);  // 06013BFC mov.l @(8,r11),r2
    m.st32(c.r[14] + 48, c.r[2]);  // 06013BFE mov.l r2,@(48,r14)
    c.r[3] = m.ld32(c.r[10]);  // 06013C00 mov.l @r10,r3
    m.st32(c.r[14] + 56, c.r[3]);  // 06013C02 mov.l r3,@(56,r14)
    c.r[2] = m.ld32(c.r[10] + 4);  // 06013C04 mov.l @(4,r10),r2
    m.st32(c.r[14] + 60, c.r[2]);  // 06013C06 mov.l r2,@(60,r14)
    c.r[3] = m.ld32(c.r[10] + 8);  // 06013C08 mov.l @(8,r10),r3
    m.st32(c.r[14] + 52, c.r[3]);  // 06013C0A mov.l r3,@(52,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06013C0C mov.w @(24,r14),r0
    m.st16(c.r[1], c.r[0]);  // 06013C0E mov.w r0,@r1
    c.r[3] = 0x0600DEDCu;  // 06013C10 mov.l 0x06013C58,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06013C16u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06013C12 jsr @r3 ; mov r14,r4
    c.r[2] = 0x060078F4u;  // 06013C16 mov.l 0x06013C5C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06013C1Cu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06013C18 jsr @r2 ; mov r14,r4
    c.r[0] = 0xD4u;  // 06013C1C mov.w 0x06013C44,r0
    c.r[4] = 0x0u;  // 06013C1E mov #0,r4
    c.r[3] = 0x0600B204u;  // 06013C20 mov.l 0x06013C60,r3
    c.r[6] = c.r[4];  // 06013C22 mov r4,r6
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06013C24 mov.l r13,@(r0,r14)
    c.r[5] = c.r[4];  // 06013C26 mov r4,r5
    c.r[0] += 4;  // 06013C28 add #4,r0
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 06013C2A mov.l r4,@(r0,r14)
    c.r[0] += 12;  // 06013C2C add #12,r0
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 06013C2E mov.l r4,@(r0,r14)
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06013C30 lds.l @r15+,pr
    c.r[4] = c.r[14];  // 06013C32 mov r14,r4
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06013C34 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06013C36 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06013C38 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06013C3A mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, x); return; }  // 06013C3C jmp @r3 ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s66(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0602D2ECu: native_0602D2EC(c, m, call, tail, poll); return true;
        case 0x06072E06u: native_06072E06(c, m, call, tail, poll); return true;
        case 0x06013B60u: native_06013B60(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
