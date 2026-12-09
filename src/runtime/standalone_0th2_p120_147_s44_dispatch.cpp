/// @file standalone_0th2_p120_147_s44_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 44.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p129_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Update guest actor motion/state and return the exact status code zero through six.
/// @param c Master SH-2 state; `r4` is the actor pointer and all fields remain guest memory.
/// @details Saves r13/r14/PR; tests actor flags and fields +0x76/+0xBC/+0xC8, conditionally
/// calls `0x06013924`, and accumulates the two guest motion longwords at +56/+60.
/// The initial BT/S installs r5=1 on both edges; keep later guest reads after the helper call.
inline void native_06018AFE([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x76u;  // 06018AFE mov #118,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06018B00 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06018B02 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06018B04 sts.l pr,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06018B06 mov.w @(r0,r4),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06018B08 tst r0,r0
    { const bool k = c.t; c.r[5] = 0x1u; if (k) { goto L_06018B90; } }  // 06018B0A bt/s 0x06018B90 ; mov #1,r5
    c.r[0] = m.ld32(c.r[4] + 8);  // 06018B0E mov.l @(8,r4),r0
    c.t = (c.r[0] & 0x8u) == 0;  // 06018B10 tst #8,r0
    if (c.t) { goto L_06018B18; }  // 06018B12 bt 0x06018B18
    c.r[0] = 0x1u; goto L_06018BCC;  // 06018B14 bra 0x06018BCC ; mov #1,r0
L_06018B18:
    c.r[3] = m.ld32(c.r[4] + 8);  // 06018B18 mov.l @(8,r4),r3
    c.t = (c.r[3] & c.r[5]) == 0;  // 06018B1A tst r5,r3
    if (c.t) { goto L_06018B7C; }  // 06018B1C bt 0x06018B7C
    c.r[2] = 0x0u;  // 06018B1E mov #0,r2
    c.r[0] = 0x76u;  // 06018B20 mov #118,r0
    m.st16(c.r[0] + c.r[4], c.r[2]);  // 06018B22 mov.w r2,@(r0,r4)
    c.r[0] += 82;  // 06018B24 add #82,r0
    c.r[1] = m.ld32(c.r[0] + c.r[4]);  // 06018B26 mov.l @(r0,r4),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06018B28 tst r1,r1
    if (!c.t) { goto L_06018B78; }  // 06018B2A bf 0x06018B78
    c.r[3] = 0x80000000u;  // 06018B2C mov.l 0x06018BA8,r3
    c.r[0] = 0xBCu;  // 06018B2E mov.w 0x06018BA4,r0
    c.r[1] = m.ld32(c.r[0] + c.r[4]);  // 06018B30 mov.l @(r0,r4),r1
    c.t = (c.r[1] & c.r[3]) == 0;  // 06018B32 tst r3,r1
    if (c.t) { goto L_06018B3A; }  // 06018B34 bt 0x06018B3A
    c.r[0] = 0x3u; goto L_06018BCC;  // 06018B36 bra 0x06018BCC ; mov #3,r0
L_06018B3A:
    c.r[0] = 0x70u;  // 06018B3A mov #112,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06018B3C mov.w @(r0,r4),r3
    c.r[2] = 0x3Cu;  // 06018B3E mov #60,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 06018B40 cmp/gt r2,r3
    if (c.t) { goto L_06018B4A; }  // 06018B42 bt 0x06018B4A
    c.r[13] = 0x53u;  // 06018B44 mov #83,r13
    c.r[14] = 0x19u; goto L_06018B5E;  // 06018B46 bra 0x06018B5E ; mov #25,r14
L_06018B4A:
    c.r[0] = 0x70u;  // 06018B4A mov #112,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06018B4C mov.w @(r0,r4),r3
    c.r[1] = 0x78u;  // 06018B4E mov #120,r1
    c.t = (int32_t)c.r[3] > (int32_t)c.r[1];  // 06018B50 cmp/gt r1,r3
    if (c.t) { goto L_06018B5A; }  // 06018B52 bt 0x06018B5A
    c.r[13] = 0x54u;  // 06018B54 mov #84,r13
    c.r[14] = 0x18u; goto L_06018B5E;  // 06018B56 bra 0x06018B5E ; mov #24,r14
L_06018B5A:
    c.r[13] = 0x55u;  // 06018B5A mov #85,r13
    c.r[14] = 0x1Au;  // 06018B5C mov #26,r14
L_06018B5E:
    c.r[3] = 0x20000000u;  // 06018B5E mov.l 0x06018BAC,r3
    c.r[0] = 0xBCu;  // 06018B60 mov.w 0x06018BA4,r0
    c.r[2] = m.ld32(c.r[0] + c.r[4]);  // 06018B62 mov.l @(r0,r4),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 06018B64 tst r3,r2
    if (c.t) { goto L_06018B6E; }  // 06018B66 bt 0x06018B6E
    c.r[6] = 0x20u;  // 06018B68 mov #32,r6
    c.r[5] = c.r[14]; goto L_06018B72;  // 06018B6A bra 0x06018B72 ; mov r14,r5
L_06018B6E:
    c.r[6] = 0x20u;  // 06018B6E mov #32,r6
    c.r[5] = c.r[13];  // 06018B70 mov r13,r5
L_06018B72:
    c.r[2] = 0x06013924u;  // 06018B72 mov.l 0x06018BB0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06018B78u; poll(); call(c, 0x06018B78u, x); }  // 06018B74 jsr @r2 ; nop
L_06018B78:
    c.r[0] = 0x2u; goto L_06018BCC;  // 06018B78 bra 0x06018BCC ; mov #2,r0
L_06018B7C:
    c.r[2] = m.ld32(c.r[4] + 56);  // 06018B7C mov.l @(56,r4),r2
    c.r[0] = 0x40u;  // 06018B7E mov #64,r0
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 06018B80 mov.l @(r0,r4),r3
    c.r[0] = 0x44u;  // 06018B82 mov #68,r0
    c.r[2] += c.r[3];  // 06018B84 add r3,r2
    m.st32(c.r[4] + 56, c.r[2]);  // 06018B86 mov.l r2,@(56,r4)
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 06018B88 mov.l @(r0,r4),r3
    c.r[1] = m.ld32(c.r[4] + 60);  // 06018B8A mov.l @(60,r4),r1
    c.r[1] += c.r[3];  // 06018B8C add r3,r1
    m.st32(c.r[4] + 60, c.r[1]);  // 06018B8E mov.l r1,@(60,r4)
L_06018B90:
    c.r[0] = 0x76u;  // 06018B90 mov #118,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06018B92 mov.w @(r0,r4),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06018B94 tst r2,r2
    if (!c.t) { goto L_06018BCA; }  // 06018B96 bf 0x06018BCA
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 5);  // 06018B98 mov.b @(5,r4),r0
    c.t = (c.r[0] & c.r[5]) == 0;  // 06018B9A tst r5,r0
    if (c.t) { goto L_06018BB4; }  // 06018B9C bt 0x06018BB4
    c.r[0] = 0x5u; goto L_06018BCC;  // 06018B9E bra 0x06018BCC ; mov #5,r0
L_06018BB4:
    c.r[2] = m.ld32(c.r[4] + 12);  // 06018BB4 mov.l @(12,r4),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06018BB6 tst r2,r2
    if (c.t) { goto L_06018BC2; }  // 06018BB8 bt 0x06018BC2
    c.r[0] = 0xC8u;  // 06018BBA mov.w 0x06018C82,r0
    c.r[1] = m.ld32(c.r[0] + c.r[4]);  // 06018BBC mov.l @(r0,r4),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06018BBE tst r1,r1
    if (c.t) { goto L_06018BC6; }  // 06018BC0 bt 0x06018BC6
L_06018BC2:
    c.r[0] = 0x4u; goto L_06018BCC;  // 06018BC2 bra 0x06018BCC ; mov #4,r0
L_06018BC6:
    c.r[0] = 0x6u; goto L_06018BCC;  // 06018BC6 bra 0x06018BCC ; mov #6,r0
L_06018BCA:
    c.r[0] = 0x0u;  // 06018BCA mov #0,r0
L_06018BCC:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06018BCC lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06018BCE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06018BD0 rts ; mov.l @r15+,r14
}

/// @brief Advance guest actor emission state through two fixed helper calls.
/// @param c Master SH-2 state; `r4` points to the actor, with scratch at actor+0xD4.
/// @details Saves r10..r14/PR plus eight local guest bytes. A further four-byte helper argument
/// is pushed from local+4 and removed in a BT/S slot on both edges. Guest bytes can advance the
/// descriptor pointer; signed word angles wrap only when greater than 180. Helpers may write
/// guest objects, so reads, PR values, argument slots and polls keep their exact original order.
inline void native_06065610([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06065610 mov.l r14,@-r15
    c.r[0] = 0x78u;  // 06065612 mov #120,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06065614 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 06065616 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06065618 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0606561A mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0606561C mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606561E sts.l pr,@-r15
    c.r[15] -= 8;  // 06065620 add #-8,r15
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06065622 mov.w @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06065624 tst r3,r3
    if (c.t) { goto L_060656B6; }  // 06065626 bt 0x060656B6
    c.r[13] = 0xD4u;  // 06065628 mov.w 0x06065704,r13
    c.r[3] = 0x40u;  // 0606562A mov #64,r3
    c.r[13] += c.r[14];  // 0606562C add r14,r13
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 6);  // 0606562E mov.b @(6,r13),r0
    c.r[4] = c.r[0];  // 06065630 mov r0,r4
    c.t = (c.r[3] & c.r[4]) == 0;  // 06065632 tst r4,r3
    if (c.t) { goto L_0606563C; }  // 06065634 bt 0x0606563C
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 4);  // 06065636 mov.w @(4,r13),r0
    c.r[3] = c.r[0]; goto L_0606563E;  // 06065638 bra 0x0606563E ; mov r0,r3
L_0606563C:
    c.r[3] = 0x0u;  // 0606563C mov #0,r3
L_0606563E:
    m.st32(c.r[15] + 4, c.r[3]);  // 0606563E mov.l r3,@(4,r15)
    c.r[11] = 0x80u;  // 06065640 mov.w 0x06065706,r11
    c.r[11] &= c.r[4];  // 06065642 and r4,r11
    c.t = (c.r[11] & c.r[11]) == 0;  // 06065644 tst r11,r11
    if (c.t) { goto L_06065650; }  // 06065646 bt 0x06065650
    c.r[3] = m.ld32(c.r[13]);  // 06065648 mov.l @r13,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0606564A mov.b @r3,r2
    goto L_06065654;  // 0606564C bra 0x06065654 ; nop
L_06065650:
    c.r[0] = 0x78u;  // 06065650 mov #120,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06065652 mov.w @(r0,r14),r2
L_06065654:
    m.st32(c.r[15], c.r[2]);  // 06065654 mov.l r2,@r15
    c.r[3] = m.ld32(c.r[15] + 4);  // 06065656 mov.l @(4,r15),r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06065658 mov.l r3,@-r15
    c.r[7] = m.ld32(c.r[15] + 4);  // 0606565A mov.l @(4,r15),r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0606565C mov.w @(24,r14),r0
    c.r[6] = c.r[0];  // 0606565E mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06065660 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 06065662 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06065664 mov.w @(16,r14),r0
    c.r[3] = 0x06016BBEu;  // 06065666 mov.l 0x06065710,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606566Cu; c.r[4] = c.r[0]; poll(); call(c, 0x0606566Cu, x); }  // 06065668 jsr @r3 ; mov r0,r4
    c.r[10] = c.r[0];  // 0606566C mov r0,r10
    c.t = (c.r[10] & c.r[10]) == 0;  // 0606566E tst r10,r10
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060656A4; } }  // 06065670 bt/s 0x060656A4 ; add #4,r15
    c.t = (c.r[11] & c.r[11]) == 0;  // 06065674 tst r11,r11
    if (c.t) { goto L_060656A4; }  // 06065676 bt 0x060656A4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 06065678 mov.w @(8,r13),r0
    c.r[12] = c.r[0];  // 0606567A mov r0,r12
    c.r[6] = 0x00013000u;  // 0606567C mov.l 0x06065714,r6
    c.r[5] = c.r[12];  // 0606567E mov r12,r5
    c.r[3] = 0x0601B6ECu;  // 06065680 mov.l 0x06065718,r3
    c.r[0] = 0x58u;  // 06065682 mov #88,r0
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06065684 mov.w @(r0,r14),r7
    { const uint32_t x = c.r[3]; c.pr = 0x0606568Au; c.r[4] = c.r[10]; poll(); call(c, 0x0606568Au, x); }  // 06065686 jsr @r3 ; mov r10,r4
    c.r[12] += 70;  // 0606568A add #70,r12
    c.r[3] = 0xB4u;  // 0606568C mov.w 0x06065708,r3
    c.r[2] = 0x000E0000u;  // 0606568E mov.l 0x0606571C,r2
    m.st32(c.r[10] + 48, c.r[2]);  // 06065690 mov.l r2,@(48,r10)
    c.t = (int32_t)c.r[12] > (int32_t)c.r[3];  // 06065692 cmp/gt r3,r12
    if (!c.t) { goto L_0606569A; }  // 06065694 bf 0x0606569A
    c.r[1] = 0x168u;  // 06065696 mov.w 0x0606570A,r1
    c.r[12] -= c.r[1];  // 06065698 sub r1,r12
L_0606569A:
    c.r[0] = c.r[12];  // 0606569A mov r12,r0
    m.st16(c.r[13] + 8, c.r[0]);  // 0606569C mov.w r0,@(8,r13)
    c.r[3] = m.ld32(c.r[13]);  // 0606569E mov.l @r13,r3
    c.r[3] += 1;  // 060656A0 add #1,r3
    m.st32(c.r[13], c.r[3]);  // 060656A2 mov.l r3,@r13
L_060656A4:
    c.t = (c.r[11] & c.r[11]) == 0;  // 060656A4 tst r11,r11
    if (c.t) { goto L_060656B0; }  // 060656A6 bt 0x060656B0
    c.r[2] = m.ld32(c.r[13]);  // 060656A8 mov.l @r13,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 060656AA mov.b @r2,r3
    c.t = (int32_t)c.r[3] > 0;  // 060656AC cmp/pl r3
    if (c.t) { goto L_060656B6; }  // 060656AE bt 0x060656B6
L_060656B0:
    c.r[3] = 0x0u;  // 060656B0 mov #0,r3
    c.r[0] = 0x78u;  // 060656B2 mov #120,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 060656B4 mov.w r3,@(r0,r14)
L_060656B6:
    c.r[15] += 8;  // 060656B6 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060656B8 lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060656BA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060656BC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060656BE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060656C0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060656C2 rts ; mov.l @r15+,r14
}

/// @brief Update guest actor countdowns and reactions, returning zero or minus one in r0.
/// @param c Master SH-2 state; `r4` points to the actor and scratch is actor+0xD4.
/// @details Saves r13/r14/PR; updates guest globals `0x06088AF8/FC` and actor fields.
/// Byte countdowns are sign-extended again where the original tests require it. The long literal
/// `0xFFF0` is positive 65520 until each halfword store truncates it; it is not a negative long.
/// Three independent calls poll after setting PR and executing the r4 argument delay slot.
inline void native_06054A58([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06054A58 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06054A5A mov r4,r14
    c.r[5] = 0x06088AFCu;  // 06054A5C mov.l 0x06054B00,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06054A5E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06054A60 sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 06054A62 mov.w 0x06054AFC,r13
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06054A64 mov.w @r5,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06054A66 tst r3,r3
    { const bool k = !c.t; c.r[13] += c.r[14]; if (k) { goto L_06054A74; } }  // 06054A68 bf/s 0x06054A74 ; add r14,r13
    c.r[2] = 0x06088AF8u;  // 06054A6C mov.l 0x06054B04,r2
    c.r[3] = 0x2u;  // 06054A6E mov #2,r3
    m.st32(c.r[2], c.r[4]);  // 06054A70 mov.l r4,@r2
    m.st16(c.r[5], c.r[3]);  // 06054A72 mov.w r3,@r5
L_06054A74:
    c.r[0] = 0x62u;  // 06054A74 mov #98,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06054A76 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06054A78 tst r0,r0
    if (c.t) { goto L_06054A9A; }  // 06054A7A bt 0x06054A9A
    c.r[0] = 0x50u;  // 06054A7C mov #80,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06054A7E mov.w @(r0,r14),r3
    c.r[3] += 1;  // 06054A80 add #1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06054A82 mov.w r3,@(r0,r14)
    c.pr = 0x06054A88u; c.r[4] = c.r[14]; poll(); call(c, 0x06054A88u, 0x060556EEu);  // 06054A84 bsr 0x060556EE ; mov r14,r4
    c.r[0] = 0x62u;  // 06054A88 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06054A8A mov.b @(r0,r14),r3
    c.r[3] -= 1;  // 06054A8C add #-1,r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06054A8E mov.b r3,@(r0,r14)
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[3];  // 06054A90 exts.b r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06054A92 tst r3,r3
    if (c.t) { goto L_06054A9A; }  // 06054A94 bt 0x06054A9A
    c.r[0] = 0xFFFFFFFFu; goto L_06054B1E;  // 06054A96 bra 0x06054B1E ; mov #-1,r0
L_06054A9A:
    c.r[0] = 0x66u;  // 06054A9A mov #102,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06054A9C mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06054A9E tst r1,r1
    if (c.t) { goto L_06054AE6; }  // 06054AA0 bt 0x06054AE6
    c.r[0] = 0x68u;  // 06054AA2 mov #104,r0
    c.r[3] = 0x0601890Au;  // 06054AA4 mov.l 0x06054B08,r3
    c.r[5] = 0x7Eu;  // 06054AA6 mov #126,r5
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06054AA8 mov.w @(r0,r14),r6
    c.r[0] = 0x66u;  // 06054AAA mov #102,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06054AAC mov.b @(r0,r14),r0
    c.r[5] &= c.r[0];  // 06054AAE and r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06054AB4u; c.r[4] = c.r[14]; poll(); call(c, 0x06054AB4u, x); }  // 06054AB0 jsr @r3 ; mov r14,r4
    c.r[3] = 0xFFF0u;  // 06054AB4 mov.l 0x06054B0C,r3
    c.r[1] = 0x7Cu;  // 06054AB6 mov #124,r1
    c.r[4] = 0x0u;  // 06054AB8 mov #0,r4
    c.r[0] = 0x40u;  // 06054ABA mov #64,r0
    m.st32(c.r[14] + 48, c.r[4]);  // 06054ABC mov.l r4,@(48,r14)
    c.r[1] += c.r[14];  // 06054ABE add r14,r1
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 06054AC0 mov.l r4,@(r0,r14)
    c.r[0] = 0x44u;  // 06054AC2 mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 06054AC4 mov.l r4,@(r0,r14)
    c.r[0] = 0x66u;  // 06054AC6 mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[4]);  // 06054AC8 mov.b r4,@(r0,r14)
    c.r[0] = 0x68u;  // 06054ACA mov #104,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06054ACC mov.w r4,@(r0,r14)
    c.r[0] = 0x6Au;  // 06054ACE mov #106,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06054AD0 mov.w r4,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 4);  // 06054AD2 mov.w @(4,r13),r0
    c.r[0] += c.r[3];  // 06054AD4 add r3,r0
    m.st16(c.r[1], c.r[0]);  // 06054AD6 mov.w r0,@r1
    c.r[0] = 0x63u;  // 06054AD8 mov #99,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06054ADA mov.b @(r0,r14),r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[4];  // 06054ADC cmp/gt r4,r2
    if (c.t) { goto L_06054AE6; }  // 06054ADE bt 0x06054AE6
    c.r[1] = 0x1u;  // 06054AE0 mov #1,r1
    c.r[0] = 0x63u;  // 06054AE2 mov #99,r0
    m.st8(c.r[0] + c.r[14], c.r[1]);  // 06054AE4 mov.b r1,@(r0,r14)
L_06054AE6:
    c.r[0] = 0x63u;  // 06054AE6 mov #99,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06054AE8 mov.b @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06054AEA tst r2,r2
    if (c.t) { goto L_06054B10; }  // 06054AEC bt 0x06054B10
    c.pr = 0x06054AF2u; c.r[4] = c.r[14]; poll(); call(c, 0x06054AF2u, 0x060556EEu);  // 06054AEE bsr 0x060556EE ; mov r14,r4
    c.r[0] = 0x63u;  // 06054AF2 mov #99,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06054AF4 mov.b @(r0,r14),r2
    c.r[2] -= 1;  // 06054AF6 add #-1,r2
    m.st8(c.r[0] + c.r[14], c.r[2]); goto L_06054B1C;  // 06054AF8 bra 0x06054B1C ; mov.b r2,@(r0,r14)
L_06054B10:
    c.r[3] = 0xFFF0u;  // 06054B10 mov.l 0x06054C20,r3
    c.r[1] = 0x7Cu;  // 06054B12 mov #124,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 4);  // 06054B14 mov.w @(4,r13),r0
    c.r[1] += c.r[14];  // 06054B16 add r14,r1
    c.r[0] += c.r[3];  // 06054B18 add r3,r0
    m.st16(c.r[1], c.r[0]);  // 06054B1A mov.w r0,@r1
L_06054B1C:
    c.r[0] = 0x0u;  // 06054B1C mov #0,r0
L_06054B1E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06054B1E lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06054B20 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06054B22 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s44(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06018AFEu: native_06018AFE(c, m, call, tail, poll); return true;
        case 0x06065610u: native_06065610(c, m, call, tail, poll); return true;
        case 0x06054A58u: native_06054A58(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
