/// @file standalone_0th2_p120_147_s139_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 139.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x0601EA18.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_0601EA18([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601EA18 mov.l r14,@-r15
    c.r[0] = c.r[4];  // 0601EA1A mov r4,r0
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601EA1C sts.l pr,@-r15
    c.t = c.r[0] == 0x0u;  // 0601EA1E cmp/eq #0,r0
    if (c.t) { goto L_0601EA2E; }  // 0601EA20 bt 0x0601EA2E
    c.t = c.r[0] == 0x1u;  // 0601EA22 cmp/eq #1,r0
    if (c.t) { goto L_0601EA36; }  // 0601EA24 bt 0x0601EA36
    c.t = c.r[0] == 0x2u;  // 0601EA26 cmp/eq #2,r0
    if (c.t) { goto L_0601EAA4; }  // 0601EA28 bt 0x0601EAA4
    goto L_0601EAB4;  // 0601EA2A bra 0x0601EAB4 ; nop
L_0601EA2E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601EA2E lds.l @r15+,pr
    c.r[3] = 0x0600B70Cu;  // 0601EA30 mov.l 0x0601EAC4,r3
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) {
        case 0x0600B70Cu: tail(c, 0x0600B70Cu); return; default: tail(c, x); return; } }  // 0601EA32 jmp @r3 ; mov.l @r15+,r14
L_0601EA36:
    c.r[2] = 0x0600C380u;  // 0601EA36 mov.l 0x0601EAC8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0601EA3Cu; poll(); if (x == 0x0600C380u) call(c, c.pr, 0x0600C380u); else call(c, c.pr, x); }  // 0601EA38 jsr @r2 ; nop
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 0601EA3C exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601EA3E tst r0,r0
    if (c.t) { goto L_0601EA60; }  // 0601EA40 bt 0x0601EA60
    c.r[3] = 0x06096A48u;  // 0601EA42 mov.l 0x0601EACC,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601EA44 mov.w @r3,r0
    c.t = c.r[0] == 0x45u;  // 0601EA46 cmp/eq #69,r0
    if (!c.t) { goto L_0601EAB4; }  // 0601EA48 bf 0x0601EAB4
    c.r[0] = 0x06088D14u;  // 0601EA4A mov.l 0x0601EAD0,r0
    c.r[1] = 0x93u;  // 0601EA4C mov.w 0x0601EABA,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[1]);  // 0601EA4E mov.b @(r0,r1),r0
    c.t = c.r[0] == 0x3u;  // 0601EA50 cmp/eq #3,r0
    if (!c.t) { goto L_0601EAB4; }  // 0601EA52 bf 0x0601EAB4
    c.r[0] = 0x3D8u;  // 0601EA54 mov.w 0x0601EABC,r0
    c.r[2] = 0x06096A50u;  // 0601EA56 mov.l 0x0601EAD4,r2
    m.st16(c.r[2], c.r[0]);  // 0601EA58 mov.w r0,@r2
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601EA5A lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601EA5C rts ; mov.l @r15+,r14
L_0601EA60:
    c.r[14] = 0x0600C684u;  // 0601EA60 mov.l 0x0601EAD8,r14
    c.r[6] = 0x0u;  // 0601EA62 mov #0,r6
    c.r[7] = 0x00011111u;  // 0601EA64 mov.l 0x0601EADC,r7
    c.r[5] = 0x3u;  // 0601EA66 mov #3,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601EA6Cu; c.r[4] = c.r[6]; poll(); if (x == 0x0600C684u) call(c, c.pr, 0x0600C684u); else call(c, c.pr, x); }  // 0601EA68 jsr @r14 ; mov r6,r4
    c.r[7] = 0x00015555u;  // 0601EA6C mov.l 0x0601EAE0,r7
    c.r[6] = 0x0u;  // 0601EA6E mov #0,r6
    c.r[5] = 0x4u;  // 0601EA70 mov #4,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601EA76u; c.r[4] = c.r[6]; poll(); if (x == 0x0600C684u) call(c, c.pr, 0x0600C684u); else call(c, c.pr, x); }  // 0601EA72 jsr @r14 ; mov r6,r4
    c.r[6] = 0x0u;  // 0601EA76 mov #0,r6
    c.r[7] = 0xCCCCu;  // 0601EA78 mov.l 0x0601EAE4,r7
    c.r[5] = 0x5u;  // 0601EA7A mov #5,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601EA80u; c.r[4] = c.r[6]; poll(); if (x == 0x0600C684u) call(c, c.pr, 0x0600C684u); else call(c, c.pr, x); }  // 0601EA7C jsr @r14 ; mov r6,r4
    c.r[7] = 0x8888u;  // 0601EA80 mov.l 0x0601EAE8,r7
    c.r[6] = 0x0u;  // 0601EA82 mov #0,r6
    c.r[5] = 0x6u;  // 0601EA84 mov #6,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601EA8Au; c.r[4] = c.r[6]; poll(); if (x == 0x0600C684u) call(c, c.pr, 0x0600C684u); else call(c, c.pr, x); }  // 0601EA86 jsr @r14 ; mov r6,r4
    c.r[6] = 0x0u;  // 0601EA8A mov #0,r6
    c.r[7] = 0x4444u;  // 0601EA8C mov.w 0x0601EABE,r7
    c.r[5] = 0x7u;  // 0601EA8E mov #7,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601EA94u; c.r[4] = c.r[6]; poll(); if (x == 0x0600C684u) call(c, c.pr, 0x0600C684u); else call(c, c.pr, x); }  // 0601EA90 jsr @r14 ; mov r6,r4
    c.r[7] = 0x2222u;  // 0601EA94 mov.w 0x0601EAC0,r7
    c.r[6] = 0x0u;  // 0601EA96 mov #0,r6
    c.r[5] = 0x8u;  // 0601EA98 mov #8,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601EA9Eu; c.r[4] = c.r[6]; poll(); if (x == 0x0600C684u) call(c, c.pr, 0x0600C684u); else call(c, c.pr, x); }  // 0601EA9A jsr @r14 ; mov r6,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601EA9E lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601EAA0 rts ; mov.l @r15+,r14
L_0601EAA4:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601EAA4 lds.l @r15+,pr
    c.r[7] = 0x3u;  // 0601EAA6 mov #3,r7
    c.r[3] = 0x0600C8AEu;  // 0601EAA8 mov.l 0x0601EAEC,r3
    c.r[6] = 0x2Cu;  // 0601EAAA mov #44,r6
    c.r[5] = 0x40u;  // 0601EAAC mov #64,r5
    c.r[4] = 0x2u;  // 0601EAAE mov #2,r4
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) {
        case 0x0600C8AEu: tail(c, 0x0600C8AEu); return; default: tail(c, x); return; } }  // 0601EAB0 jmp @r3 ; mov.l @r15+,r14
L_0601EAB4:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601EAB4 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601EAB6 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x0602B330.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_0602B330([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602B330 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602B332 sts.l pr,@-r15
    c.r[3] = 0x0602A1E4u;  // 0602B334 mov.l 0x0602B3EC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B33Au; c.r[14] = c.r[4]; poll(); if (x == 0x0602A1E4u) call(c, c.pr, 0x0602A1E4u); else call(c, c.pr, x); }  // 0602B336 jsr @r3 ; mov r4,r14
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602B33A tst r0,r0
    if (!c.t) { goto L_0602B3DC; }  // 0602B33C bf 0x0602B3DC
    c.r[5] = 0x1u;  // 0602B33E mov #1,r5
    c.r[3] = 0x0600E380u;  // 0602B340 mov.l 0x0602B3F0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B346u; c.r[4] = c.r[14]; poll(); if (x == 0x0600E380u) call(c, c.pr, 0x0600E380u); else call(c, c.pr, x); }  // 0602B342 jsr @r3 ; mov r14,r4
    c.r[4] = 0x1u;  // 0602B346 mov #1,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 0602B348 mov.b @(5,r14),r0
    c.t = (c.r[0] & c.r[4]) == 0;  // 0602B34A tst r4,r0
    if (c.t) { goto L_0602B3B6; }  // 0602B34C bt 0x0602B3B6
    c.r[0] = 0x4Cu;  // 0602B34E mov #76,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602B350 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x1Au;  // 0602B352 cmp/eq #26,r0
    if (!c.t) { goto L_0602B37E; }  // 0602B354 bf 0x0602B37E
    c.r[2] = 0x1Bu;  // 0602B356 mov #27,r2
    c.r[0] = 0x4Cu;  // 0602B358 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0602B35A mov.w r2,@(r0,r14)
    c.r[0] = 0x61u;  // 0602B35C mov #97,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602B35E mov.b @(r0,r14),r0
    c.r[0] = c.r[0] & 0xFFu;  // 0602B360 extu.b r0,r0
    c.t = c.r[0] == 0x7u;  // 0602B362 cmp/eq #7,r0
    if (!c.t) { goto L_0602B374; }  // 0602B364 bf 0x0602B374
    c.r[2] = 0x2u;  // 0602B366 mov #2,r2
    c.r[0] = c.r[2];  // 0602B368 mov r2,r0
    c.r[0] += 126;  // 0602B36A add #126,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0602B36C mov.w r2,@(r0,r14)
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602B36E lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602B370 rts ; mov.l @r15+,r14
L_0602B374:
    c.r[0] = 0x80u;  // 0602B374 mov.w 0x0602B3E8,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 0602B376 mov.w r4,@(r0,r14)
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602B378 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602B37A rts ; mov.l @r15+,r14
L_0602B37E:
    c.r[0] = 0x4Cu;  // 0602B37E mov #76,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602B380 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x1Bu;  // 0602B382 cmp/eq #27,r0
    if (!c.t) { goto L_0602B3A6; }  // 0602B384 bf 0x0602B3A6
    c.r[0] = 0x80u;  // 0602B386 mov.w 0x0602B3E8,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602B388 mov.w @(r0,r14),r2
    c.r[2] -= 1;  // 0602B38A add #-1,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0602B38C mov.w r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];  // 0602B38E exts.w r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0602B390 tst r2,r2
    if (!c.t) { goto L_0602B3A6; }  // 0602B392 bf 0x0602B3A6
    c.r[5] = 0x00018000u;  // 0602B394 mov.l 0x0602B3F4,r5
    c.r[4] = c.r[14];  // 0602B396 mov r14,r4
    c.r[3] = 0x1Cu;  // 0602B398 mov #28,r3
    c.r[0] = 0x4Cu;  // 0602B39A mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602B39C mov.w r3,@(r0,r14)
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602B39E lds.l @r15+,pr
    c.r[3] = 0x0601980Eu;  // 0602B3A0 mov.l 0x0602B3F8,r3
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) {
        case 0x0601980Eu: tail(c, 0x0601980Eu); return; default: tail(c, x); return; } }  // 0602B3A2 jmp @r3 ; mov.l @r15+,r14
L_0602B3A6:
    c.r[0] = 0x4Cu;  // 0602B3A6 mov #76,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602B3A8 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x1Cu;  // 0602B3AA cmp/eq #28,r0
    if (!c.t) { goto L_0602B3B6; }  // 0602B3AC bf 0x0602B3B6
    c.r[5] = 0x258u;  // 0602B3AE mov.w 0x0602B3EA,r5
    c.r[2] = 0x0602988Eu;  // 0602B3B0 mov.l 0x0602B3FC,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0602B3B6u; c.r[4] = c.r[14]; poll(); if (x == 0x0602988Eu) call(c, c.pr, 0x0602988Eu); else call(c, c.pr, x); }  // 0602B3B2 jsr @r2 ; mov r14,r4
L_0602B3B6:
    c.r[0] = 0x4Cu;  // 0602B3B6 mov #76,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602B3B8 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x1Cu;  // 0602B3BA cmp/eq #28,r0
    if (!c.t) { goto L_0602B3DC; }  // 0602B3BC bf 0x0602B3DC
    c.r[0] = 0x52u;  // 0602B3BE mov #82,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602B3C0 mov.w @(r0,r14),r2
    c.r[3] = 0x24u;  // 0602B3C2 mov #36,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0602B3C4 cmp/ge r3,r2
    if (c.t) { goto L_0602B3DC; }  // 0602B3C6 bt 0x0602B3DC
    c.r[2] = m.ld32(c.r[14] + 56);  // 0602B3C8 mov.l @(56,r14),r2
    c.r[0] = 0x40u;  // 0602B3CA mov #64,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0602B3CC mov.l @(r0,r14),r3
    c.r[0] = 0x44u;  // 0602B3CE mov #68,r0
    c.r[2] += c.r[3];  // 0602B3D0 add r3,r2
    m.st32(c.r[14] + 56, c.r[2]);  // 0602B3D2 mov.l r2,@(56,r14)
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0602B3D4 mov.l @(r0,r14),r3
    c.r[1] = m.ld32(c.r[14] + 60);  // 0602B3D6 mov.l @(60,r14),r1
    c.r[1] += c.r[3];  // 0602B3D8 add r3,r1
    m.st32(c.r[14] + 60, c.r[1]);  // 0602B3DA mov.l r1,@(60,r14)
L_0602B3DC:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602B3DC lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602B3DE rts ; mov.l @r15+,r14
}

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x060349B8.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_060349B8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto L_060349B8;
L_060346C4:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060346C4 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060346C6 mov r4,r14
    c.r[2] = 0x06009F44u;  // 060346C8 mov.l 0x06034790,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060346CA mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060346CC sts.l pr,@-r15
    c.r[15] -= 4;  // 060346CE add #-4,r15
    c.r[4] = 0xD4u;  // 060346D0 mov.w 0x06034786,r4
    c.r[4] += c.r[14];  // 060346D2 add r14,r4
    c.r[3] = m.ld32(c.r[4]);  // 060346D4 mov.l @r4,r3
    m.st32(c.r[15], c.r[3]);  // 060346D6 mov.l r3,@r15
    { const uint32_t x = c.r[2]; c.pr = 0x060346DCu; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 060346D8 jsr @r2 ; nop
    c.r[1] = m.ld32(c.r[15]);  // 060346DC mov.l @r15,r1
    c.r[0] &= 0x1Fu;  // 060346DE and #31,r0
    c.r[8] = c.r[0];  // 060346E0 mov r0,r8
    c.r[3] = 0x61u;  // 060346E2 mov #97,r3
    c.r[3] += c.r[14];  // 060346E4 add r14,r3
    c.t = (c.r[1] & c.r[1]) == 0;  // 060346E6 tst r1,r1
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060346E8 mov.b @r3,r3
    { const bool k = c.t; c.r[3] = c.r[3] & 0xFFu; if (k) { goto L_060346F2; } }  // 060346EA bt/s 0x060346F2 ; extu.b r3,r3
    c.r[2] = 0x0u; goto L_060346F4;  // 060346EE bra 0x060346F4 ; mov #0,r2
L_060346F2:
    c.r[2] = 0x6u;  // 060346F2 mov #6,r2
L_060346F4:
    c.r[3] += c.r[2];  // 060346F4 add r2,r3
    c.t = c.r[8] >= c.r[3];  // 060346F6 cmp/hs r3,r8
    if (!c.t) { goto L_0603470C; }  // 060346F8 bf 0x0603470C
    c.r[5] = 0x3u;  // 060346FA mov #3,r5
    c.r[2] = 0x0601BF98u;  // 060346FC mov.l 0x06034798,r2
    c.r[4] = c.r[14];  // 060346FE mov r14,r4
    c.r[6] = 0x06085788u;  // 06034700 mov.l 0x06034794,r6
    c.r[15] += 4;  // 06034702 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06034704 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06034706 mov.l @r15+,r8
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) {
        case 0x0601BF98u: tail(c, 0x0601BF98u); return; default: tail(c, x); return; } }  // 06034708 jmp @r2 ; mov.l @r15+,r14
L_0603470C:
    c.r[6] = 0x06085788u;  // 0603470C mov.l 0x06034794,r6
    c.r[5] = 0x0u;  // 0603470E mov #0,r5
    c.r[2] = 0x0601BF98u;  // 06034710 mov.l 0x06034798,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06034716u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06034712 jsr @r2 ; mov r14,r4
    c.r[3] = 0x1Eu;  // 06034716 mov #30,r3
    c.r[0] = c.r[3];  // 06034718 mov r3,r0
    c.r[0] += 98;  // 0603471A add #98,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0603471C mov.w r3,@(r0,r14)
    c.r[15] += 4;  // 0603471E add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06034720 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06034722 mov.l @r15+,r8
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06034724 rts ; mov.l @r15+,r14
L_060349B8:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060349B8 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060349BA mov r4,r14
    c.r[0] = 0x80u;  // 060349BC mov.w 0x060349D8,r0
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060349BE sts.l pr,@-r15
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060349C0 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] >= 0;  // 060349C2 cmp/pz r3
    if (c.t) { goto L_060349FC; }  // 060349C4 bt 0x060349FC
    c.r[5] = 0x2u;  // 060349C6 mov #2,r5
    c.r[2] = 0x0600B1E6u;  // 060349C8 mov.l 0x060349E8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x060349CEu; c.r[4] = c.r[14]; poll(); if (x == 0x0600B1E6u) call(c, c.pr, 0x0600B1E6u); else call(c, c.pr, x); }  // 060349CA jsr @r2 ; mov r14,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 060349CE mov.b @(7,r14),r0
    c.r[0] |= 0x5u;  // 060349D0 or #5,r0
    m.st8(c.r[14] + 7, c.r[0]); goto L_06034A12;  // 060349D2 bra 0x06034A12 ; mov.b r0,@(7,r14)
L_060349FC:
    c.pr = 0x06034A00u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x060341ECu);   // 060349FC bsr 0x060341EC ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06034A00 tst r0,r0
    if (!c.t) { goto L_06034A12; }  // 06034A02 bf 0x06034A12
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 06034A04 mov.b @(5,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 06034A06 tst #1,r0
    if (c.t) { goto L_06034A12; }  // 06034A08 bt 0x06034A12
    c.r[4] = c.r[14];  // 06034A0A mov r14,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06034A0C lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_060346C4;  // 06034A0E bra 0x060346C4 ; mov.l @r15+,r14
L_06034A12:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06034A12 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06034A14 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x0604E84C.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_0604E84C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0604E84C mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0604E84E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0604E850 sts.l pr,@-r15
    c.r[13] = c.r[4];  // 0604E852 mov r4,r13
    c.r[14] = 0xD4u;  // 0604E854 mov.w 0x0604E956,r14
    c.r[14] += c.r[13];  // 0604E856 add r13,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0604E858 mov.w @(2,r14),r0
    c.r[7] = c.r[0];  // 0604E85A mov r0,r7
    c.r[6] = m.ld32(c.r[14] + 32);  // 0604E85C mov.l @(32,r14),r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0604E85E mov.w @(16,r14),r0
    c.r[3] = 0x0601B6ECu;  // 0604E860 mov.l 0x0604E958,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0604E866u; c.r[5] = c.r[0]; poll(); if (x == 0x0601B6ECu) call(c, c.pr, 0x0601B6ECu); else call(c, c.pr, x); }  // 0604E862 jsr @r3 ; mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0604E866 mov.w @(2,r14),r0
    c.r[3] = 0x06004076u;  // 0604E868 mov.l 0x0604E95C,r3
    c.r[5] = c.r[0];  // 0604E86A mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0604E870u; c.r[4] = m.ld32(c.r[14] + 36); poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 0604E86C jsr @r3 ; mov.l @(36,r14),r4
    c.r[2] = m.ld32(c.r[14] + 24);  // 0604E870 mov.l @(24,r14),r2
    c.r[4] = c.r[0];  // 0604E872 mov r0,r4
    c.r[0] = 0x40u;  // 0604E874 mov #64,r0
    c.r[3] = m.ld32(c.r[0] + c.r[13]);  // 0604E876 mov.l @(r0,r13),r3
    c.r[2] += c.r[3];  // 0604E878 add r3,r2
    c.r[3] = c.r[2];  // 0604E87A mov r2,r3
    m.st32(c.r[14] + 24, c.r[2]);  // 0604E87C mov.l r2,@(24,r14)
    c.t = (int32_t)c.r[3] > (int32_t)c.r[4];  // 0604E87E cmp/gt r4,r3
    { const bool k = !c.t; c.r[5] = 0u - c.r[4]; if (k) { goto L_0604E888; } }  // 0604E880 bf/s 0x0604E888 ; neg r4,r5
    m.st32(c.r[14] + 24, c.r[4]); goto L_0604E890;  // 0604E884 bra 0x0604E890 ; mov.l r4,@(24,r14)
L_0604E888:
    c.r[2] = m.ld32(c.r[14] + 24);  // 0604E888 mov.l @(24,r14),r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[5];  // 0604E88A cmp/ge r5,r2
    if (c.t) { goto L_0604E890; }  // 0604E88C bt 0x0604E890
    m.st32(c.r[14] + 24, c.r[5]);  // 0604E88E mov.l r5,@(24,r14)
L_0604E890:
    c.r[2] = m.ld32(c.r[14] + 28);  // 0604E890 mov.l @(28,r14),r2
    c.r[0] = 0x44u;  // 0604E892 mov #68,r0
    c.r[3] = m.ld32(c.r[0] + c.r[13]);  // 0604E894 mov.l @(r0,r13),r3
    c.r[2] += c.r[3];  // 0604E896 add r3,r2
    c.r[1] = c.r[2];  // 0604E898 mov r2,r1
    c.t = (int32_t)c.r[1] > (int32_t)c.r[4];  // 0604E89A cmp/gt r4,r1
    { const bool k = !c.t; m.st32(c.r[14] + 28, c.r[2]); if (k) { goto L_0604E8A4; } }  // 0604E89C bf/s 0x0604E8A4 ; mov.l r2,@(28,r14)
    m.st32(c.r[14] + 28, c.r[4]); goto L_0604E8AC;  // 0604E8A0 bra 0x0604E8AC ; mov.l r4,@(28,r14)
L_0604E8A4:
    c.r[3] = m.ld32(c.r[14] + 28);  // 0604E8A4 mov.l @(28,r14),r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[5];  // 0604E8A6 cmp/ge r5,r3
    if (c.t) { goto L_0604E8AC; }  // 0604E8A8 bt 0x0604E8AC
    m.st32(c.r[14] + 28, c.r[5]);  // 0604E8AA mov.l r5,@(28,r14)
L_0604E8AC:
    c.r[3] = m.ld32(c.r[14] + 24);  // 0604E8AC mov.l @(24,r14),r3
    c.r[2] = m.ld32(c.r[13] + 56);  // 0604E8AE mov.l @(56,r13),r2
    c.r[2] += c.r[3];  // 0604E8B0 add r3,r2
    m.st32(c.r[13] + 56, c.r[2]);  // 0604E8B2 mov.l r2,@(56,r13)
    c.r[3] = m.ld32(c.r[14] + 28);  // 0604E8B4 mov.l @(28,r14),r3
    c.r[1] = m.ld32(c.r[13] + 60);  // 0604E8B6 mov.l @(60,r13),r1
    c.r[1] += c.r[3];  // 0604E8B8 add r3,r1
    m.st32(c.r[13] + 60, c.r[1]);  // 0604E8BA mov.l r1,@(60,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0604E8BC mov.w @(24,r14),r0
    c.r[4] = c.r[0];  // 0604E8BE mov r0,r4
    c.t = (int32_t)c.r[4] >= 0;  // 0604E8C0 cmp/pz r4
    if (c.t) { goto L_0604E8DC; }  // 0604E8C2 bt 0x0604E8DC
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 28);  // 0604E8C4 mov.w @(28,r14),r0
    c.r[2] = 0u - c.r[4];  // 0604E8C6 neg r4,r2
    c.t = (int32_t)c.r[0] >= 0;  // 0604E8C8 cmp/pz r0
    c.r[0] = c.t;  // 0604E8CA movt r0
    c.r[2] += c.r[0];  // 0604E8CC add r0,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0604E8CE tst r2,r2
    if (c.t) { goto L_0604E8D8; }  // 0604E8D0 bt 0x0604E8D8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 28);  // 0604E8D2 mov.w @(28,r14),r0
    c.r[4] = c.r[0]; goto L_0604E8DC;  // 0604E8D4 bra 0x0604E8DC ; mov r0,r4
L_0604E8D8:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 28);  // 0604E8D8 mov.w @(28,r14),r0
    c.r[4] = 0u - c.r[0];  // 0604E8DA neg r0,r4
L_0604E8DC:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 14);  // 0604E8DC mov.w @(14,r14),r0
    c.r[3] = 0x14u;  // 0604E8DE mov #20,r3
    c.r[0] += c.r[4];  // 0604E8E0 add r4,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 0604E8E2 mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 14);  // 0604E8E4 mov.w @(14,r14),r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0604E8E6 cmp/ge r3,r0
    if (!c.t) { goto L_0604E900; }  // 0604E8E8 bf 0x0604E900
    c.r[6] = 0x7Fu;  // 0604E8EA mov #127,r6
    c.r[2] = 0x06013924u;  // 0604E8EC mov.l 0x0604E960,r2
    c.r[5] = 0x61u;  // 0604E8EE mov #97,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 14);  // 0604E8F0 mov.w @(14,r14),r0
    c.r[4] = c.r[13];  // 0604E8F2 mov r13,r4
    c.r[0] -= c.r[3];  // 0604E8F4 sub r3,r0
    m.st16(c.r[14] + 14, c.r[0]);  // 0604E8F6 mov.w r0,@(14,r14)
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604E8F8 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604E8FA mov.l @r15+,r13
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) {
        case 0x06013924u: tail(c, 0x06013924u); return; default: tail(c, x); return; } }  // 0604E8FC jmp @r2 ; mov.l @r15+,r14
L_0604E900:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604E900 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604E902 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0604E904 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s139(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0601EA18u: native_0601EA18(c, m, call, tail, poll); return true;
        case 0x0602B330u: native_0602B330(c, m, call, tail, poll); return true;
        case 0x060349B8u: native_060349B8(c, m, call, tail, poll); return true;
        case 0x0604E84Cu: native_0604E84C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
