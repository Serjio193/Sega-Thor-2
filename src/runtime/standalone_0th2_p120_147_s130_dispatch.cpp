/// @file standalone_0th2_p120_147_s130_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 130.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact guest body beginning at PC 0x060078F4.
/// @param c Master SH-2 state with Saturn guest memory and scheduler poll budget.
/// @return Applies source register/memory effects and preserves the original return or runtime fallback.
/// @details Canonical source: patched NTSC p_0th2_000.cpp.
inline void native_060078F4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060078F4 mov.l r14,@-r15
    c.r[0] = 0x5Cu;  // 060078F6 mov #92,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060078F8 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 060078FA mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060078FC mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060078FE sts.l pr,@-r15
    c.r[15] -= 12;  // 06007900 add #-12,r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06007902 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x3u;  // 06007904 cmp/eq #3,r0
    if (!c.t) { goto L_06007924; }  // 06007906 bf 0x06007924
    c.r[0] = 0x54u;  // 06007908 mov #84,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600790A mov.w @(r0,r14),r5
    c.r[5] += 1; goto L_0600792E;  // 0600790C bra 0x0600792E ; add #1,r5
L_06007924:
    c.r[0] = 0x5Cu;  // 06007924 mov #92,r0
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06007926 mov.b @(r0,r14),r5
    c.r[0] = 0x54u;  // 06007928 mov #84,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600792A mov.w @(r0,r14),r3
    c.r[5] += c.r[3];  // 0600792C add r3,r5
L_0600792E:
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600792E exts.w r5,r6
    c.r[0] = 0x9Cu;  // 06007930 mov.w 0x06007A48,r0
    c.r[4] = m.ld32(c.r[0] + c.r[14]);  // 06007932 mov.l @(r0,r14),r4
    c.r[0] = 0x20000000u;  // 06007934 mov.l 0x06007A58,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06007936 mov.w @(r0,r4),r3
    c.t = (int32_t)c.r[6] > (int32_t)c.r[3];  // 06007938 cmp/gt r3,r6
    if (c.t) { goto L_0600794E; }  // 0600793A bt 0x0600794E
    c.r[0] = 0x20000002u;  // 0600793C mov.l 0x06007A5C,r0
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 0600793E shll r6
    c.r[2] = 0xFFFFu;  // 06007940 mov.l 0x06007A60,r2
    c.r[5] = c.r[6];  // 06007942 mov r6,r5
    c.r[5] += c.r[4];  // 06007944 add r4,r5
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 06007946 mov.w @(r0,r5),r5
    c.r[3] = c.r[5] & 0xFFFFu;  // 06007948 extu.w r5,r3
    c.t = c.r[3] == c.r[2];  // 0600794A cmp/eq r2,r3
    if (!c.t) { goto L_06007964; }  // 0600794C bf 0x06007964
L_0600794E:
    c.r[4] = 0x0u;  // 0600794E mov #0,r4
    c.r[0] = 0x82u;  // 06007950 mov.w 0x06007A4A,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06007952 mov.w r4,@(r0,r14)
    c.r[0] += 2;  // 06007954 add #2,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06007956 mov.w r4,@(r0,r14)
    c.r[0] += 2;  // 06007958 add #2,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 0600795A mov.w r4,@(r0,r14)
    c.r[0] += 2;  // 0600795C add #2,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 0600795E mov.w r4,@(r0,r14)
    c.r[0] = 0x2u; goto L_06007AA8;  // 06007960 bra 0x06007AA8 ; mov #2,r0
L_06007964:
    c.r[0] = 0xACu;  // 06007964 mov.w 0x06007A4C,r0
    c.r[5] = c.r[5] & 0xFFFFu;  // 06007966 extu.w r5,r5
    c.r[2] = 0x06096A60u;  // 06007968 mov.l 0x06007A64,r2
    c.r[4] += c.r[5];  // 0600796A add r5,r4
    c.r[1] = 0x06096A64u;  // 0600796C mov.l 0x06007A68,r1
    c.r[6] = c.r[4];  // 0600796E mov r4,r6
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 06007970 mov.l r4,@(r0,r14)
    c.r[6] += 2;  // 06007972 add #2,r6
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 06007974 mov.w @r2,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06007976 mov.w @(16,r14),r0
    c.r[0] -= c.r[3];  // 06007978 sub r3,r0
    m.st16(c.r[15], c.r[0]);  // 0600797A mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0600797C mov.w @(24,r14),r0
    c.r[5] = c.r[0];  // 0600797E mov r0,r5
    c.r[3] = c.r[0];  // 06007980 mov r0,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06007982 shar r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06007984 mov.w @(20,r14),r0
    c.r[0] -= c.r[3];  // 06007986 sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 06007988 mov.w @r1,r3
    c.r[0] -= c.r[3];  // 0600798A sub r3,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 0600798C mov.w r0,@(8,r15)
    c.r[0] = 0x2Au;  // 0600798E mov #42,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06007990 mov.w @(r0,r14),r2
    c.r[5] -= c.r[2];  // 06007992 sub r2,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 06007994 shar r5
    c.r[0] = c.r[5];  // 06007996 mov r5,r0
    m.st16(c.r[15] + 4, c.r[0]);  // 06007998 mov.w r0,@(4,r15)
    c.r[5] = c.r[4];  // 0600799A mov r4,r5
    c.r[0] = 0x5Cu;  // 0600799C mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0600799E mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x3u;  // 060079A0 cmp/eq #3,r0
    { const bool k = c.t; c.r[5] += 3; if (k) { goto L_060079B8; } }  // 060079A2 bt/s 0x060079B8 ; add #3,r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[6]);  // 060079A6 mov.b @r6,r2
    c.r[0] = 0x82u;  // 060079A8 mov.w 0x06007A4A,r0
    c.r[2] = c.r[2] & 0xFFu;  // 060079AA extu.b r2,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 060079AC mov.w r2,@(r0,r14)
    c.r[0] += 2;  // 060079AE add #2,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 060079B0 mov.b @r5,r3
    c.r[3] = c.r[3] & 0xFFu;  // 060079B2 extu.b r3,r3
    m.st16(c.r[0] + c.r[14], c.r[3]); goto L_060079C8;  // 060079B4 bra 0x060079C8 ; mov.w r3,@(r0,r14)
L_060079B8:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[6]);  // 060079B8 mov.b @r6,r3
    c.r[3] = c.r[3] & 0xFFu;  // 060079BA extu.b r3,r3
    c.r[0] = 0x84u;  // 060079BC mov.w 0x06007A4E,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 060079BE mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 060079C0 mov.b @r5,r2
    c.r[0] -= 2;  // 060079C2 add #-2,r0
    c.r[2] = c.r[2] & 0xFFu;  // 060079C4 extu.b r2,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 060079C6 mov.w r2,@(r0,r14)
L_060079C8:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 060079C8 mov.b @(4,r4),r0
    c.r[0] = c.r[0] & 0xFFu;  // 060079CA extu.b r0,r0
    c.r[1] = 0x86u;  // 060079CC mov.w 0x06007A50,r1
    c.r[1] += c.r[14];  // 060079CE add r14,r1
    m.st16(c.r[1], c.r[0]);  // 060079D0 mov.w r0,@r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 5);  // 060079D2 mov.b @(5,r4),r0
    c.r[1] = 0x88u;  // 060079D4 mov.w 0x06007A52,r1
    c.r[0] = c.r[0] & 0xFFu;  // 060079D6 extu.b r0,r0
    c.r[13] = 0x0600406Cu;  // 060079D8 mov.l 0x06007A6C,r13
    c.r[1] += c.r[14];  // 060079DA add r14,r1
    c.r[2] = 0xF0u;  // 060079DC mov.w 0x06007A54,r2
    m.st16(c.r[1], c.r[0]);  // 060079DE mov.w r0,@r1
    c.r[0] = 0x58u;  // 060079E0 mov #88,r0
    c.r[12] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060079E2 mov.w @(r0,r14),r12
    c.t = c.r[12] == c.r[2];  // 060079E4 cmp/eq r2,r12
    if (c.t) { goto L_06007A04; }  // 060079E6 bt 0x06007A04
    c.r[0] = 0x82u;  // 060079E8 mov.w 0x06007A4A,r0
    c.r[5] = c.r[12];  // 060079EA mov r12,r5
    { const uint32_t x = c.r[13]; c.pr = 0x060079F0u; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 060079EC jsr @r13 ; mov.w @(r0,r14),r4
    c.r[1] = 0x82u;  // 060079F0 mov.w 0x06007A4A,r1
    c.r[5] = c.r[12];  // 060079F2 mov r12,r5
    c.r[1] += c.r[14];  // 060079F4 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 060079F6 mov.w r0,@r1
    c.r[0] = 0x84u;  // 060079F8 mov.w 0x06007A4E,r0
    { const uint32_t x = c.r[13]; c.pr = 0x060079FEu; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 060079FA jsr @r13 ; mov.w @(r0,r14),r4
    c.r[1] = 0x84u;  // 060079FE mov.w 0x06007A4E,r1
    c.r[1] += c.r[14];  // 06007A00 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06007A02 mov.w r0,@r1
L_06007A04:
    c.r[2] = 0xF0u;  // 06007A04 mov.w 0x06007A54,r2
    c.r[0] = 0x5Au;  // 06007A06 mov #90,r0
    c.r[12] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06007A08 mov.w @(r0,r14),r12
    c.t = c.r[12] == c.r[2];  // 06007A0A cmp/eq r2,r12
    if (c.t) { goto L_06007A2A; }  // 06007A0C bt 0x06007A2A
    c.r[5] = c.r[12];  // 06007A0E mov r12,r5
    c.r[0] = 0x86u;  // 06007A10 mov.w 0x06007A50,r0
    { const uint32_t x = c.r[13]; c.pr = 0x06007A16u; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 06007A12 jsr @r13 ; mov.w @(r0,r14),r4
    c.r[5] = c.r[12];  // 06007A16 mov r12,r5
    c.r[1] = 0x86u;  // 06007A18 mov.w 0x06007A50,r1
    c.r[1] += c.r[14];  // 06007A1A add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06007A1C mov.w r0,@r1
    c.r[0] = 0x88u;  // 06007A1E mov.w 0x06007A52,r0
    { const uint32_t x = c.r[13]; c.pr = 0x06007A24u; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 06007A20 jsr @r13 ; mov.w @(r0,r14),r4
    c.r[1] = 0x88u;  // 06007A24 mov.w 0x06007A52,r1
    c.r[1] += c.r[14];  // 06007A26 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06007A28 mov.w r0,@r1
L_06007A2A:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 6);  // 06007A2A mov.b @(6,r14),r0
    c.t = (c.r[0] & 0x80u) == 0;  // 06007A2C tst #128,r0
    if (c.t) { goto L_06007A34; }  // 06007A2E bt 0x06007A34
    c.r[0] = 0x0u; goto L_06007AA8;  // 06007A30 bra 0x06007AA8 ; mov #0,r0
L_06007A34:
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06007A34 mov.w @r15,r4
    c.r[0] = 0x82u;  // 06007A36 mov.w 0x06007A4A,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06007A38 mov.w @(r0,r14),r3
    c.r[2] = c.r[4];  // 06007A3A mov r4,r2
    c.r[2] -= c.r[3];  // 06007A3C sub r3,r2
    c.r[3] = 0x15Fu;  // 06007A3E mov.w 0x06007A56,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 06007A40 cmp/gt r3,r2
    if (!c.t) { goto L_06007A70; }  // 06007A42 bf 0x06007A70
    c.r[0] = 0x1u; goto L_06007AA8;  // 06007A44 bra 0x06007AA8 ; mov #1,r0
L_06007A70:
    c.r[0] = 0x84u;  // 06007A70 mov.w 0x06007B2A,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06007A72 mov.w @(r0,r14),r3
    c.r[4] += c.r[3];  // 06007A74 add r3,r4
    c.t = (int32_t)c.r[4] >= 0;  // 06007A76 cmp/pz r4
    if (c.t) { goto L_06007A7E; }  // 06007A78 bt 0x06007A7E
    c.r[0] = 0x1u; goto L_06007AA8;  // 06007A7A bra 0x06007AA8 ; mov #1,r0
L_06007A7E:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 06007A7E mov.w @(8,r15),r0
    c.r[4] = c.r[0];  // 06007A80 mov r0,r4
    c.r[2] = c.r[4];  // 06007A82 mov r4,r2
    c.r[0] = 0x86u;  // 06007A84 mov.w 0x06007B2C,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06007A86 mov.w @(r0,r14),r3
    c.r[2] -= c.r[3];  // 06007A88 sub r3,r2
    c.r[3] = 0xEFu;  // 06007A8A mov.w 0x06007B2E,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 06007A8C cmp/gt r3,r2
    if (!c.t) { goto L_06007A94; }  // 06007A8E bf 0x06007A94
    c.r[0] = 0x1u; goto L_06007AA8;  // 06007A90 bra 0x06007AA8 ; mov #1,r0
L_06007A94:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 06007A94 mov.w @(4,r15),r0
    c.r[4] += c.r[0];  // 06007A96 add r0,r4
    c.r[0] = 0x88u;  // 06007A98 mov.w 0x06007B30,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06007A9A mov.w @(r0,r14),r3
    c.r[4] += c.r[3];  // 06007A9C add r3,r4
    c.t = (int32_t)c.r[4] >= 0;  // 06007A9E cmp/pz r4
    if (c.t) { goto L_06007AA6; }  // 06007AA0 bt 0x06007AA6
    c.r[0] = 0x1u; goto L_06007AA8;  // 06007AA2 bra 0x06007AA8 ; mov #1,r0
L_06007AA6:
    c.r[0] = 0x0u;  // 06007AA6 mov #0,r0
L_06007AA8:
    c.r[15] += 12;  // 06007AA8 add #12,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06007AAA lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06007AAC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06007AAE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06007AB0 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s130(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060078F4u: native_060078F4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
