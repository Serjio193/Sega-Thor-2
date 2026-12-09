/// @file standalone_0th2_p120_147_s78_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 78.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p135_0th2_4.hpp"
#include "thor/game/p135_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute guest entry 060819E0 with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest results and return control flow are written back to c.
/// @details The function consumes a source record at r4 and selector r5, applies the flag-controlled field updates, and writes the result at the address computed from r5. When flag 0x8 is present it calls guest helper 0x0606ED22; that target remains behind the runtime call helper. It saves and restores PR and the guest stack.
/// Source: `p_0th2_031.cpp:2672`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_060819E0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060819E0 sts.l pr,@-r15
    c.r[6] = 0x1u;  // 060819E2 mov #1,r6
    c.r[3] = m.ld32(c.r[4] + 36);  // 060819E4 mov.l @(36,r4),r3
    c.r[3] &= c.r[6];  // 060819E6 and r6,r3
    c.t = c.r[3] == c.r[6];  // 060819E8 cmp/eq r6,r3
    if (!c.t) { goto L_060819F8; }  // 060819EA bf 0x060819F8
    c.r[3] = c.r[5];  // 060819EC mov r5,r3
    c.r[3] <<= 2;  // 060819EE shll2 r3
    c.r[3] <<= 2;  // 060819F0 shll2 r3
    c.r[3] -= 128;  // 060819F2 add #-128,r3
    c.r[2] = m.ld32(c.r[4]);  // 060819F4 mov.l @r4,r2
    m.st32(c.r[3], c.r[2]);  // 060819F6 mov.l r2,@r3
L_060819F8:
    c.r[6] = 0x2u;  // 060819F8 mov #2,r6
    c.r[3] = m.ld32(c.r[4] + 36);  // 060819FA mov.l @(36,r4),r3
    c.r[3] &= c.r[6];  // 060819FC and r6,r3
    c.t = c.r[3] == c.r[6];  // 060819FE cmp/eq r6,r3
    if (!c.t) { goto L_06081A0E; }  // 06081A00 bf 0x06081A0E
    c.r[3] = c.r[5];  // 06081A02 mov r5,r3
    c.r[3] <<= 2;  // 06081A04 shll2 r3
    c.r[3] <<= 2;  // 06081A06 shll2 r3
    c.r[3] -= 124;  // 06081A08 add #-124,r3
    c.r[2] = m.ld32(c.r[4] + 4);  // 06081A0A mov.l @(4,r4),r2
    m.st32(c.r[3], c.r[2]);  // 06081A0C mov.l r2,@r3
L_06081A0E:
    c.r[6] = 0x4u;  // 06081A0E mov #4,r6
    c.r[3] = m.ld32(c.r[4] + 36);  // 06081A10 mov.l @(36,r4),r3
    c.r[3] &= c.r[6];  // 06081A12 and r6,r3
    c.t = c.r[3] == c.r[6];  // 06081A14 cmp/eq r6,r3
    if (!c.t) { goto L_06081A24; }  // 06081A16 bf 0x06081A24
    c.r[3] = c.r[5];  // 06081A18 mov r5,r3
    c.r[3] <<= 2;  // 06081A1A shll2 r3
    c.r[3] <<= 2;  // 06081A1C shll2 r3
    c.r[3] -= 120;  // 06081A1E add #-120,r3
    c.r[2] = m.ld32(c.r[4] + 8);  // 06081A20 mov.l @(8,r4),r2
    m.st32(c.r[3], c.r[2]);  // 06081A22 mov.l r2,@r3
L_06081A24:
    c.r[7] = c.r[5];  // 06081A24 mov r5,r7
    c.r[0] = m.ld32(c.r[4] + 36);  // 06081A26 mov.l @(36,r4),r0
    c.r[7] <<= 2;  // 06081A28 shll2 r7
    c.r[0] &= 0x8u;  // 06081A2A and #8,r0
    c.r[7] <<= 2;  // 06081A2C shll2 r7
    c.r[7] -= 116;  // 06081A2E add #-116,r7
    c.t = c.r[0] == 0x8u;  // 06081A30 cmp/eq #8,r0
    { const bool k = !c.t; c.r[6] = m.ld32(c.r[7]); if (k) { goto L_06081A42; } }  // 06081A32 bf/s 0x06081A42 ; mov.l @r7,r6
    c.r[2] = 0xFFFF3FFFu;  // 06081A36 mov.l 0x06081ACC,r2
    c.r[3] = 0x0606ED22u;  // 06081A38 mov.l 0x06081AD0,r3
    c.r[6] &= c.r[2];  // 06081A3A and r2,r6
    { const uint32_t x = c.r[3]; c.pr = 0x06081A40u; c.r[0] = m.ld32(c.r[4] + 12); poll(); call(c, 0x06081A40u, x); }  // 06081A3C jsr @r3 ; mov.l @(12,r4),r0
    c.r[6] |= c.r[0];  // 06081A40 or r0,r6
L_06081A42:
    c.r[0] = m.ld32(c.r[4] + 36);  // 06081A42 mov.l @(36,r4),r0
    c.r[0] &= 0x10u;  // 06081A44 and #16,r0
    c.t = c.r[0] == 0x10u;  // 06081A46 cmp/eq #16,r0
    if (!c.t) { goto L_06081A58; }  // 06081A48 bf 0x06081A58
    c.r[3] = 0xFFFFCFFFu;  // 06081A4A mov.w 0x06081ABE,r3
    c.r[6] &= c.r[3];  // 06081A4C and r3,r6
    c.r[2] = m.ld32(c.r[4] + 16);  // 06081A4E mov.l @(16,r4),r2
    c.r[2] <<= 8;  // 06081A50 shll8 r2
    c.r[2] <<= 2;  // 06081A52 shll2 r2
    c.r[2] <<= 2;  // 06081A54 shll2 r2
    c.r[6] |= c.r[2];  // 06081A56 or r2,r6
L_06081A58:
    c.r[0] = m.ld32(c.r[4] + 36);  // 06081A58 mov.l @(36,r4),r0
    c.r[0] &= 0x20u;  // 06081A5A and #32,r0
    c.t = c.r[0] == 0x20u;  // 06081A5C cmp/eq #32,r0
    if (!c.t) { goto L_06081A68; }  // 06081A5E bf 0x06081A68
    c.r[2] = 0xFFFFF3FFu;  // 06081A60 mov.w 0x06081AC0,r2
    c.r[6] &= c.r[2];  // 06081A62 and r2,r6
    c.r[3] = m.ld32(c.r[4] + 20);  // 06081A64 mov.l @(20,r4),r3
    c.r[6] |= c.r[3];  // 06081A66 or r3,r6
L_06081A68:
    c.r[0] = m.ld32(c.r[4] + 36);  // 06081A68 mov.l @(36,r4),r0
    c.r[0] &= 0x40u;  // 06081A6A and #64,r0
    c.t = c.r[0] == 0x40u;  // 06081A6C cmp/eq #64,r0
    if (!c.t) { goto L_06081A78; }  // 06081A6E bf 0x06081A78
    c.r[3] = 0xFFFFFDFFu;  // 06081A70 mov.w 0x06081AC2,r3
    c.r[6] &= c.r[3];  // 06081A72 and r3,r6
    c.r[2] = m.ld32(c.r[4] + 24);  // 06081A74 mov.l @(24,r4),r2
    c.r[6] |= c.r[2];  // 06081A76 or r2,r6
L_06081A78:
    c.r[3] = 0xFFFFFFEFu;  // 06081A78 mov #-17,r3
    c.r[2] = 0xFFFFFFF7u;  // 06081A7A mov #-9,r2
    c.r[0] = m.ld32(c.r[4] + 36);  // 06081A7C mov.l @(36,r4),r0
    c.r[6] &= c.r[3];  // 06081A7E and r3,r6
    c.r[0] &= 0x80u;  // 06081A80 and #128,r0
    c.r[6] &= c.r[2];  // 06081A82 and r2,r6
    c.r[3] = 0x80u;  // 06081A84 mov.w 0x06081AC4,r3
    c.t = c.r[0] == c.r[3];  // 06081A86 cmp/eq r3,r0
    if (!c.t) { goto L_06081A92; }  // 06081A88 bf 0x06081A92
    c.r[3] = 0xFFFFFFFBu;  // 06081A8A mov #-5,r3
    c.r[6] &= c.r[3];  // 06081A8C and r3,r6
    c.r[2] = m.ld32(c.r[4] + 28);  // 06081A8E mov.l @(28,r4),r2
    c.r[6] |= c.r[2];  // 06081A90 or r2,r6
L_06081A92:
    c.r[3] = m.ld32(c.r[4] + 36);  // 06081A92 mov.l @(36,r4),r3
    c.r[2] = 0x200u;  // 06081A94 mov.w 0x06081AC6,r2
    c.r[3] &= c.r[2];  // 06081A96 and r2,r3
    c.r[1] = c.r[2];  // 06081A98 mov r2,r1
    c.t = c.r[3] == c.r[1];  // 06081A9A cmp/eq r1,r3
    if (!c.t) { goto L_06081AA2; }  // 06081A9C bf 0x06081AA2
    c.r[2] = 0xFFFFFFFDu;  // 06081A9E mov #-3,r2
    c.r[6] &= c.r[2];  // 06081AA0 and r2,r6
L_06081AA2:
    m.st32(c.r[7], c.r[6]);  // 06081AA2 mov.l r6,@r7
    c.r[6] = 0x100u;  // 06081AA4 mov.w 0x06081AC8,r6
    c.r[3] = m.ld32(c.r[4] + 36);  // 06081AA6 mov.l @(36,r4),r3
    c.r[3] &= c.r[6];  // 06081AA8 and r6,r3
    c.t = c.r[3] == c.r[6];  // 06081AAA cmp/eq r6,r3
    if (!c.t) { goto L_06081AB8; }  // 06081AAC bf 0x06081AB8
    c.r[3] = 0xFFFFFE71u;  // 06081AAE mov.w 0x06081ACA,r3
    c.r[5] += c.r[3];  // 06081AB0 add r3,r5
    c.r[2] = m.ld32(c.r[4] + 32);  // 06081AB2 mov.l @(32,r4),r2
    c.r[2] = c.r[2] & 0xFFu;  // 06081AB4 extu.b r2,r2
    m.st8(c.r[5], c.r[2]);  // 06081AB6 mov.b r2,@r5
L_06081AB8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06081AB8 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.pc = x; return; }  // 06081ABA rts ; nop
}

/// @brief Runs the 0x060341EC action selected by the guest result and finite BRAF table.
/// @param c Master SH-2 state; r4 is the guest object pointer, with guest fields read and written in Saturn memory.
/// @return Returns the source status in r0; listed BRAF cases remain local and unlisted targets use sh2_call.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_011.cpp:7434. The BRAF instruction has a NOP delay slot.
inline void native_060341EC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060341EC mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060341EE mov r4,r14
    c.r[3] = 0x06018754u;  // 060341F0 mov.l 0x0603421C,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060341F2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060341F4 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060341F6 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060341F8 sts.l pr,@-r15
    c.r[11] = 0x06085788u;  // 060341FA mov.l 0x06034214,r11
    c.r[12] = 0x0601BF98u;  // 060341FC mov.l 0x06034218,r12
    { const uint32_t x = c.r[3]; c.pr = 0x06034202u; c.r[13] = 0x0u; poll(); call(c, c.pr, x);  }  // 060341FE jsr @r3 ; mov #0,r13
    c.r[1] = 0x12u;  // 06034202 mov #18,r1
    c.t = c.r[0] >= c.r[1];  // 06034204 cmp/hs r1,r0
    if (c.t) { goto L_060342C4; }  // 06034206 bt 0x060342C4
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06034208 shll r0
    c.r[1] = c.r[0];  // 0603420A mov r0,r1
    c.r[0] = 0x06034220u;  // 0603420C mova 0x06034220,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 0603420E mov.w @(r0,r1),r0
    { const uint32_t x = 0x06034214u + c.r[0]; switch (x) { case 0x060342C4u: goto L_060342C4; case 0x06034258u: goto L_06034258; case 0x0603424Cu: goto L_0603424C; case 0x0603425Cu: goto L_0603425C; case 0x06034244u: goto L_06034244; default: tail(c, x); return; } }  // 06034210 braf r0 ; nop
L_06034244:
    c.r[0] = 0x40u;  // 06034244 mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06034246 mov.l r13,@(r0,r14)
    c.r[0] = 0x44u;  // 06034248 mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 0603424A mov.l r13,@(r0,r14)
L_0603424C:
    c.r[6] = c.r[11];  // 0603424C mov r11,r6
    c.r[5] = 0x9u;  // 0603424E mov #9,r5
    { const uint32_t x = c.r[12]; c.pr = 0x06034254u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06034250 jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060342C6;  // 06034254 bra 0x060342C6 ; mov #1,r0
L_06034258:
    c.r[0] = 0xFFFFFFFFu; goto L_060342C6;  // 06034258 bra 0x060342C6 ; mov #-1,r0
L_0603425C:
    c.r[3] = 0x06018C30u;  // 0603425C mov.l 0x06034328,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06034262u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603425E jsr @r3 ; mov r14,r4
    c.t = c.r[0] == 0x0u;  // 06034262 cmp/eq #0,r0
    if (c.t) { goto L_06034282; }  // 06034264 bt 0x06034282
    c.t = c.r[0] == 0x1u;  // 06034266 cmp/eq #1,r0
    if (c.t) { goto L_06034282; }  // 06034268 bt 0x06034282
    c.t = c.r[0] == 0x2u;  // 0603426A cmp/eq #2,r0
    if (c.t) { goto L_06034282; }  // 0603426C bt 0x06034282
    c.t = c.r[0] == 0x3u;  // 0603426E cmp/eq #3,r0
    if (c.t) { goto L_060342A6; }  // 06034270 bt 0x060342A6
    c.t = c.r[0] == 0x4u;  // 06034272 cmp/eq #4,r0
    if (c.t) { goto L_060342B0; }  // 06034274 bt 0x060342B0
    c.t = c.r[0] == 0x5u;  // 06034276 cmp/eq #5,r0
    if (c.t) { goto L_060342C0; }  // 06034278 bt 0x060342C0
    c.t = c.r[0] == 0x6u;  // 0603427A cmp/eq #6,r0
    if (c.t) { goto L_06034282; }  // 0603427C bt 0x06034282
    goto L_060342C0;  // 0603427E bra 0x060342C0 ; nop
L_06034282:
    c.r[3] = 0x20000000u;  // 06034282 mov.l 0x0603432C,r3
    c.r[0] = 0xBCu;  // 06034284 mov.w 0x06034326,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06034286 mov.l @(r0,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 06034288 tst r3,r2
    if (c.t) { goto L_060342C0; }  // 0603428A bt 0x060342C0
    c.r[0] = 0x6Au;  // 0603428C mov #106,r0
    c.r[6] = c.r[11];  // 0603428E mov r11,r6
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 06034290 mov.w r13,@(r0,r14)
    c.r[5] = 0x6u;  // 06034292 mov #6,r5
    c.r[0] += 32;  // 06034294 add #32,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 06034296 mov.w r13,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 06034298 mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 0603429A and #247,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 0603429C mov.b r0,@(5,r14)
    { const uint32_t x = c.r[12]; c.pr = 0x060342A2u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603429E jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060342C6;  // 060342A2 bra 0x060342C6 ; mov #1,r0
L_060342A6:
    c.r[2] = 0x06018AE8u;  // 060342A6 mov.l 0x06034330,r2
    { const uint32_t x = c.r[2]; c.pr = 0x060342ACu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 060342A8 jsr @r2 ; mov r14,r4
    goto L_060342C0;  // 060342AC bra 0x060342C0 ; nop
L_060342B0:
    c.r[0] = 0x6Au;  // 060342B0 mov #106,r0
    c.r[6] = c.r[11];  // 060342B2 mov r11,r6
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 060342B4 mov.w r13,@(r0,r14)
    c.r[5] = 0xCu;  // 060342B6 mov #12,r5
    { const uint32_t x = c.r[12]; c.pr = 0x060342BCu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 060342B8 jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060342C6;  // 060342BC bra 0x060342C6 ; mov #1,r0
L_060342C0:
    c.r[0] = 0xFFFFFFFEu; goto L_060342C6;  // 060342C0 bra 0x060342C6 ; mov #-2,r0
L_060342C4:
    c.r[0] = 0x0u;  // 060342C4 mov #0,r0
L_060342C6:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060342C6 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060342C8 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060342CA mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060342CC mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060342CE rts ; mov.l @r15+,r14
}

/// @brief Runs the 0x060332C8 action selected by the guest result and finite BRAF table.
/// @param c Master SH-2 state; r4 is the guest object pointer, with guest fields read and written in Saturn memory.
/// @return Returns the source status in r0; listed BRAF cases remain local and unlisted targets use sh2_call.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_011.cpp:5575. The BRAF instruction has a NOP delay slot.
inline void native_060332C8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060332C8 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060332CA mov r4,r14
    c.r[3] = 0x06018754u;  // 060332CC mov.l 0x060332F0,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060332CE mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060332D0 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060332D2 sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 060332D4 mov.w 0x060332EE,r13
    c.r[13] += c.r[14];  // 060332D6 add r14,r13
    { const uint32_t x = c.r[3]; c.pr = 0x060332DCu; c.r[12] = 0x0u; poll(); call(c, c.pr, x);  }  // 060332D8 jsr @r3 ; mov #0,r12
    c.r[1] = 0x12u;  // 060332DC mov #18,r1
    c.t = c.r[0] >= c.r[1];  // 060332DE cmp/hs r1,r0
    if (c.t) { goto L_0603339A; }  // 060332E0 bt 0x0603339A
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060332E2 shll r0
    c.r[1] = c.r[0];  // 060332E4 mov r0,r1
    c.r[0] = 0x060332F4u;  // 060332E6 mova 0x060332F4,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 060332E8 mov.w @(r0,r1),r0
    { const uint32_t x = 0x060332EEu + c.r[0]; switch (x) { case 0x0603339Au: goto L_0603339A; case 0x06033348u: goto L_06033348; case 0x0603333Au: goto L_0603333A; case 0x0603334Cu: goto L_0603334C; case 0x06033394u: goto L_06033394; case 0x06033318u: goto L_06033318; default: tail(c, x); return; } }  // 060332EA braf r0 ; nop
L_06033318:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 4);  // 06033318 mov.w @(4,r13),r0
    c.r[7] = c.r[0];  // 0603331A mov r0,r7
    c.r[6] = m.ld32(c.r[13] + 8);  // 0603331C mov.l @(8,r13),r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);  // 0603331E mov.w @(6,r13),r0
    c.r[3] = 0x0601B6ECu;  // 06033320 mov.l 0x060333AC,r3
    c.r[5] = c.r[0];  // 06033322 mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06033328u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06033324 jsr @r3 ; mov r14,r4
    c.r[0] = 0x6Au;  // 06033328 mov #106,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603332A mov.w @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603332C tst r0,r0
    if (c.t) { goto L_06033334; }  // 0603332E bt 0x06033334
    c.r[0] = 0xFFFFFFFEu; goto L_0603339E;  // 06033330 bra 0x0603339E ; mov #-2,r0
L_06033334:
    c.r[0] = 0x8Au;  // 06033334 mov.w 0x060333A8,r0
    m.st16(c.r[0] + c.r[14], c.r[12]); goto L_0603339A;  // 06033336 bra 0x0603339A ; mov.w r12,@(r0,r14)
L_0603333A:
    c.r[5] = 0x4u;  // 0603333A mov #4,r5
    c.r[2] = 0x0601BF98u;  // 0603333C mov.l 0x060333B4,r2
    c.r[6] = 0x06085754u;  // 0603333E mov.l 0x060333B0,r6
    { const uint32_t x = c.r[2]; c.pr = 0x06033344u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06033340 jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0603339E;  // 06033344 bra 0x0603339E ; mov #1,r0
L_06033348:
    c.r[0] = 0xFFFFFFFFu; goto L_0603339E;  // 06033348 bra 0x0603339E ; mov #-1,r0
L_0603334C:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0603334C mov.b @(7,r14),r0
    c.r[0] &= 0xF6u;  // 0603334E and #246,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 06033350 mov.b r0,@(7,r14)
    c.r[3] = 0x06018C30u;  // 06033352 mov.l 0x060333B8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06033358u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06033354 jsr @r3 ; mov r14,r4
    c.t = c.r[0] == 0x0u;  // 06033358 cmp/eq #0,r0
    if (c.t) { goto L_06033390; }  // 0603335A bt 0x06033390
    c.t = c.r[0] == 0x1u;  // 0603335C cmp/eq #1,r0
    if (c.t) { goto L_06033390; }  // 0603335E bt 0x06033390
    c.t = c.r[0] == 0x2u;  // 06033360 cmp/eq #2,r0
    if (c.t) { goto L_06033390; }  // 06033362 bt 0x06033390
    c.t = c.r[0] == 0x3u;  // 06033364 cmp/eq #3,r0
    if (c.t) { goto L_06033378; }  // 06033366 bt 0x06033378
    c.t = c.r[0] == 0x4u;  // 06033368 cmp/eq #4,r0
    if (c.t) { goto L_06033382; }  // 0603336A bt 0x06033382
    c.t = c.r[0] == 0x5u;  // 0603336C cmp/eq #5,r0
    if (c.t) { goto L_06033390; }  // 0603336E bt 0x06033390
    c.t = c.r[0] == 0x6u;  // 06033370 cmp/eq #6,r0
    if (c.t) { goto L_06033390; }  // 06033372 bt 0x06033390
    goto L_06033390;  // 06033374 bra 0x06033390 ; nop
L_06033378:
    c.r[3] = 0x06018AE8u;  // 06033378 mov.l 0x060333BC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603337Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603337A jsr @r3 ; mov r14,r4
    goto L_06033390;  // 0603337E bra 0x06033390 ; nop
L_06033382:
    c.r[0] = 0x6Au;  // 06033382 mov #106,r0
    c.r[6] = 0x06085754u;  // 06033384 mov.l 0x060333B0,r6
    c.r[5] = 0xCu;  // 06033386 mov #12,r5
    c.r[3] = 0x0601BF98u;  // 06033388 mov.l 0x060333B4,r3
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0603338A mov.w r12,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x06033390u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0603338C jsr @r3 ; mov r14,r4
L_06033390:
    c.r[0] = 0xFFFFFFFEu; goto L_0603339E;  // 06033390 bra 0x0603339E ; mov #-2,r0
L_06033394:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06033394 mov.b @(7,r14),r0
    c.r[0] |= 0x9u;  // 06033396 or #9,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 06033398 mov.b r0,@(7,r14)
L_0603339A:
    c.r[0] = c.r[12];  // 0603339A mov r12,r0
    m.st32(c.r[14] + 48, c.r[12]);  // 0603339C mov.l r12,@(48,r14)
L_0603339E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603339E lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060333A0 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060333A2 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060333A4 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s78(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060819E0u: native_060819E0(c, m, call, tail, poll); return true;
        case 0x060341ECu: native_060341EC(c, m, call, tail, poll); return true;
        case 0x060332C8u: native_060332C8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
