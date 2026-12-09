/// @file standalone_0th2_p120_147_s124_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 124.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p140_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact translated guest body at PC 0x06036D0C.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_012.cpp; every operation retains its source PC.
inline void native_06036D0C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06036D0C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06036D0E mov r4,r14
    c.r[3] = 0x0603528Au;  // 06036D10 mov.l 0x06036DA4,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06036D12 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06036D14 sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 06036D16 mov.w 0x06036D94,r13
    c.r[13] += c.r[14];  // 06036D18 add r14,r13
    { const uint32_t x = c.r[3]; c.pr = 0x06036D1Eu; c.r[5] = 0x26u; poll(); if (x == 0x0603528Au) call(c, c.pr, 0x0603528Au); else call(c, c.pr, x); }  // 06036D1A jsr @r3 ; mov #38,r5
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036D1E tst r0,r0
    if (c.t) { goto L_06036D26; }  // 06036D20 bt 0x06036D26
    c.r[0] = 0x1u; goto L_06036E14;  // 06036D22 bra 0x06036E14 ; mov #1,r0
L_06036D26:
    c.r[3] = 0x06018754u;  // 06036D26 mov.l 0x06036DA8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06036D2Cu; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 06036D28 jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0];  // 06036D2C mov r0,r4
    c.t = c.r[0] == 0x0u;  // 06036D2E cmp/eq #0,r0
    if (c.t) { goto L_06036D4A; }  // 06036D30 bt 0x06036D4A
    c.t = c.r[0] == 0x1u;  // 06036D32 cmp/eq #1,r0
    if (c.t) { goto L_06036D72; }  // 06036D34 bt 0x06036D72
    c.t = c.r[0] == 0x5u;  // 06036D36 cmp/eq #5,r0
    if (c.t) { goto L_06036D72; }  // 06036D38 bt 0x06036D72
    c.t = c.r[0] == 0x6u;  // 06036D3A cmp/eq #6,r0
    if (c.t) { goto L_06036D4A; }  // 06036D3C bt 0x06036D4A
    c.t = c.r[0] == 0x8u;  // 06036D3E cmp/eq #8,r0
    if (c.t) { goto L_06036D4A; }  // 06036D40 bt 0x06036D4A
    c.t = c.r[0] == 0xBu;  // 06036D42 cmp/eq #11,r0
    if (c.t) { goto L_06036D4A; }  // 06036D44 bt 0x06036D4A
    goto L_06036D76;  // 06036D46 bra 0x06036D76 ; nop
L_06036D4A:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 12);  // 06036D4A mov.w @(12,r13),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036D4C tst r0,r0
    if (c.t) { goto L_06036D58; }  // 06036D4E bt 0x06036D58
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 12);  // 06036D50 mov.w @(12,r13),r0
    c.r[0] -= 1;  // 06036D52 add #-1,r0
    m.st16(c.r[13] + 12, c.r[0]); goto L_06036D6E;  // 06036D54 bra 0x06036D6E ; mov.w r0,@(12,r13)
L_06036D58:
    c.r[6] = 0x060857BCu;  // 06036D58 mov.l 0x06036D9C,r6
    c.r[5] = 0x22u;  // 06036D5A mov #34,r5
    c.r[3] = 0x0601BF98u;  // 06036D5C mov.l 0x06036DA0,r3
    c.r[0] = 0x74u;  // 06036D5E mov #116,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06036D60 mov.w @(r0,r14),r2
    c.r[0] = 0x72u;  // 06036D62 mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06036D64 mov.w r2,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x06036D6Au; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06036D66 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06036E14;  // 06036D6A bra 0x06036E14 ; mov #1,r0
L_06036D6E:
    c.r[0] = 0x0u; goto L_06036E14;  // 06036D6E bra 0x06036E14 ; mov #0,r0
L_06036D72:
    c.r[0] = 0xFFFFFFFFu; goto L_06036E14;  // 06036D72 bra 0x06036E14 ; mov #-1,r0
L_06036D76:
    c.r[5] = c.r[14];  // 06036D76 mov r14,r5
    c.r[0] = 0x8Au;  // 06036D78 mov.w 0x06036D96,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 06036D7A mov.w @(r0,r5),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06036D7C tst #4,r0
    if (c.t) { goto L_06036D84; }  // 06036D7E bt 0x06036D84
    c.r[5] = 0x1u; goto L_06036D86;  // 06036D80 bra 0x06036D86 ; mov #1,r5
L_06036D84:
    c.r[5] = 0x0u;  // 06036D84 mov #0,r5
L_06036D86:
    c.r[0] = c.r[5];  // 06036D86 mov r5,r0
    c.t = c.r[0] == 0x0u;  // 06036D88 cmp/eq #0,r0
    if (c.t) { goto L_06036DAC; }  // 06036D8A bt 0x06036DAC
    c.t = c.r[0] == 0x1u;  // 06036D8C cmp/eq #1,r0
    if (c.t) { goto L_06036DFE; }  // 06036D8E bt 0x06036DFE
    goto L_06036E08;  // 06036D90 bra 0x06036E08 ; nop
L_06036DAC:
    c.r[0] = c.r[4];  // 06036DAC mov r4,r0
    c.r[0] -= 2;  // 06036DAE add #-2,r0
    c.r[1] = 0x10u;  // 06036DB0 mov #16,r1
    c.t = c.r[0] >= c.r[1];  // 06036DB2 cmp/hs r1,r0
    if (c.t) { goto L_06036DFA; }  // 06036DB4 bt 0x06036DFA
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06036DB6 shll r0
    c.r[1] = c.r[0];  // 06036DB8 mov r0,r1
    c.r[0] = 0x06036DC4u;  // 06036DBA mova 0x06036DC4,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 06036DBC mov.w @(r0,r1),r0
    { const uint32_t x = 0x06036DC2u + c.r[0]; switch (x) { case 0x06036DE4u: goto L_06036DE4; case 0x06036DFAu: goto L_06036DFA; default: tail(c, x); return; } }  // 06036DBE braf r0 ; nop
L_06036DE4:
    c.r[3] = 0x06009F44u;  // 06036DE4 mov.l 0x06036EDC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06036DEAu; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 06036DE6 jsr @r3 ; nop
    c.r[13] = 0x7Fu;  // 06036DEA mov #127,r13
    c.r[13] &= c.r[0];  // 06036DEC and r0,r13
    c.r[3] = 0x20u;  // 06036DEE mov #32,r3
    c.t = c.r[13] >= c.r[3];  // 06036DF0 cmp/hs r3,r13
    if (c.t) { goto L_06036DF8; }  // 06036DF2 bt 0x06036DF8
    c.r[13] = 0x22u; goto L_06036E08;  // 06036DF4 bra 0x06036E08 ; mov #34,r13
L_06036DF8:
    c.r[13] = 0x21u;  // 06036DF8 mov #33,r13
L_06036DFA:
    goto L_06036E08;  // 06036DFA bra 0x06036E08 ; nop
L_06036DFE:
    c.r[5] = 0x25u;  // 06036DFE mov #37,r5
    c.r[2] = 0x0600B1E6u;  // 06036E00 mov.l 0x06036EE0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06036E06u; c.r[4] = c.r[14]; poll(); if (x == 0x0600B1E6u) call(c, c.pr, 0x0600B1E6u); else call(c, c.pr, x); }  // 06036E02 jsr @r2 ; mov r14,r4
    c.r[13] = 0x27u;  // 06036E06 mov #39,r13
L_06036E08:
    c.r[6] = 0x060857BCu;  // 06036E08 mov.l 0x06036EE4,r6
    c.r[5] = c.r[13];  // 06036E0A mov r13,r5
    c.r[2] = 0x0601BF98u;  // 06036E0C mov.l 0x06036EE8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06036E12u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06036E0E jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u;  // 06036E12 mov #1,r0
L_06036E14:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036E14 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06036E16 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036E18 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact translated guest body at PC 0x060352C4.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_012.cpp; every operation retains its source PC.
inline void native_060352C4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060352C4 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060352C6 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060352C8 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060352CA sts.l pr,@-r15
    c.pr = 0x060352D0u; c.r[5] = 0x7u; poll(); call(c, c.pr, 0x0603528Au);   // 060352CC bsr 0x0603528A ; mov #7,r5
    c.t = (c.r[0] & c.r[0]) == 0;  // 060352D0 tst r0,r0
    if (c.t) { goto L_060352D8; }  // 060352D2 bt 0x060352D8
    c.r[0] = 0x1u; goto L_060353DA;  // 060352D4 bra 0x060353DA ; mov #1,r0
L_060352D8:
    c.r[3] = 0x06018754u;  // 060352D8 mov.l 0x06035330,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060352DEu; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 060352DA jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0];  // 060352DE mov r0,r4
    c.t = c.r[0] == 0x0u;  // 060352E0 cmp/eq #0,r0
    if (c.t) { goto L_060352FC; }  // 060352E2 bt 0x060352FC
    c.t = c.r[0] == 0x1u;  // 060352E4 cmp/eq #1,r0
    if (c.t) { goto L_06035300; }  // 060352E6 bt 0x06035300
    c.t = c.r[0] == 0x5u;  // 060352E8 cmp/eq #5,r0
    if (c.t) { goto L_06035300; }  // 060352EA bt 0x06035300
    c.t = c.r[0] == 0x6u;  // 060352EC cmp/eq #6,r0
    if (c.t) { goto L_060352FC; }  // 060352EE bt 0x060352FC
    c.t = c.r[0] == 0x8u;  // 060352F0 cmp/eq #8,r0
    if (c.t) { goto L_060352FC; }  // 060352F2 bt 0x060352FC
    c.t = c.r[0] == 0xBu;  // 060352F4 cmp/eq #11,r0
    if (c.t) { goto L_060352FC; }  // 060352F6 bt 0x060352FC
    goto L_06035304;  // 060352F8 bra 0x06035304 ; nop
L_060352FC:
    c.r[0] = 0x0u; goto L_060353DA;  // 060352FC bra 0x060353DA ; mov #0,r0
L_06035300:
    c.r[0] = 0xFFFFFFFFu; goto L_060353DA;  // 06035300 bra 0x060353DA ; mov #-1,r0
L_06035304:
    c.r[0] = 0x8Au;  // 06035304 mov.w 0x06035316,r0
    c.r[5] = c.r[14];  // 06035306 mov r14,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 06035308 mov.w @(r0,r5),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0603530A tst #4,r0
    { const bool k = c.t; c.r[6] = 0x0u; if (k) { goto L_06035334; } }  // 0603530C bt/s 0x06035334 ; mov #0,r6
    c.r[5] = 0x1u; goto L_06035336;  // 06035310 bra 0x06035336 ; mov #1,r5
L_06035334:
    c.r[5] = c.r[6];  // 06035334 mov r6,r5
L_06035336:
    c.r[0] = c.r[5];  // 06035336 mov r5,r0
    c.t = c.r[0] == 0x0u;  // 06035338 cmp/eq #0,r0
    if (c.t) { goto L_06035344; }  // 0603533A bt 0x06035344
    c.t = c.r[0] == 0x1u;  // 0603533C cmp/eq #1,r0
    if (c.t) { goto L_060353C4; }  // 0603533E bt 0x060353C4
    goto L_060353CE;  // 06035340 bra 0x060353CE ; nop
L_06035344:
    c.r[0] = c.r[4];  // 06035344 mov r4,r0
    c.r[0] -= 2;  // 06035346 add #-2,r0
    c.r[1] = 0x10u;  // 06035348 mov #16,r1
    c.t = c.r[0] >= c.r[1];  // 0603534A cmp/hs r1,r0
    if (c.t) { goto L_060353C0; }  // 0603534C bt 0x060353C0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0603534E shll r0
    c.r[1] = c.r[0];  // 06035350 mov r0,r1
    c.r[0] = 0x0603535Cu;  // 06035352 mova 0x0603535C,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 06035354 mov.w @(r0,r1),r0
    { const uint32_t x = 0x0603535Au + c.r[0]; switch (x) { case 0x060353AEu: goto L_060353AE; case 0x0603537Cu: goto L_0603537C; case 0x0603538Cu: goto L_0603538C; case 0x060353C0u: goto L_060353C0; default: tail(c, x); return; } }  // 06035356 braf r0 ; nop
L_0603537C:
    c.r[0] = 0x72u;  // 0603537C mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603537E mov.w @(r0,r14),r3
    c.r[0] = 0x74u;  // 06035380 mov #116,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06035382 mov.w @(r0,r14),r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06035384 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06035386 shar r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 06035388 cmp/gt r2,r3
    if (c.t) { goto L_060353AC; }  // 0603538A bt 0x060353AC
L_0603538C:
    c.r[0] = 0x72u;  // 0603538C mov #114,r0
    c.r[13] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603538E mov.w @(r0,r14),r13
    c.t = (int32_t)c.r[13] > 0;  // 06035390 cmp/pl r13
    if (!c.t) { goto L_060353A8; }  // 06035392 bf 0x060353A8
    c.r[3] = 0x06009F44u;  // 06035394 mov.l 0x06035460,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603539Au; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 06035396 jsr @r3 ; nop
    c.r[13] = 0x7Fu;  // 0603539A mov #127,r13
    c.r[13] &= c.r[0];  // 0603539C and r0,r13
    c.r[3] = 0x2u;  // 0603539E mov #2,r3
    c.t = c.r[13] >= c.r[3];  // 060353A0 cmp/hs r3,r13
    if (c.t) { goto L_060353A8; }  // 060353A2 bt 0x060353A8
L_060353A4:
    c.r[13] = 0x7u; goto L_060353CE;  // 060353A4 bra 0x060353CE ; mov #7,r13
L_060353A8:
    c.r[13] = 0x5u; goto L_060353CE;  // 060353A8 bra 0x060353CE ; mov #5,r13
L_060353AC:
    m.st32(c.r[14] + 48, c.r[6]);  // 060353AC mov.l r6,@(48,r14)
L_060353AE:
    c.r[3] = 0x06009F44u;  // 060353AE mov.l 0x06035460,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060353B4u; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 060353B0 jsr @r3 ; nop
    c.r[13] = 0x7Fu;  // 060353B4 mov #127,r13
    c.r[13] &= c.r[0];  // 060353B6 and r0,r13
    c.r[3] = 0x1u;  // 060353B8 mov #1,r3
    c.t = c.r[13] >= c.r[3];  // 060353BA cmp/hs r3,r13
    if (!c.t) { poll(); goto L_060353A4; }  // 060353BC bf 0x060353A4
    c.r[13] = 0x4u;  // 060353BE mov #4,r13
L_060353C0:
    goto L_060353CE;  // 060353C0 bra 0x060353CE ; nop
L_060353C4:
    c.r[3] = 0x0600B1E6u;  // 060353C4 mov.l 0x06035464,r3
    c.r[5] = 0x8u;  // 060353C6 mov #8,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060353CCu; c.r[4] = c.r[14]; poll(); if (x == 0x0600B1E6u) call(c, c.pr, 0x0600B1E6u); else call(c, c.pr, x); }  // 060353C8 jsr @r3 ; mov r14,r4
    c.r[13] = 0x27u;  // 060353CC mov #39,r13
L_060353CE:
    c.r[5] = c.r[13];  // 060353CE mov r13,r5
    c.r[3] = 0x0601BF98u;  // 060353D0 mov.l 0x0603546C,r3
    c.r[6] = 0x060857BCu;  // 060353D2 mov.l 0x06035468,r6
    { const uint32_t x = c.r[3]; c.pr = 0x060353D8u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 060353D4 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u;  // 060353D8 mov #1,r0
L_060353DA:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060353DA lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060353DC mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060353DE rts ; mov.l @r15+,r14
}

/// @brief Execute the exact translated guest body at PC 0x06036B00.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_012.cpp; every operation retains its source PC.
inline void native_06036B00([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06036B00 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06036B02 mov r4,r14
    c.r[3] = 0x0603528Au;  // 06036B04 mov.l 0x06036B20,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06036B06 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06036B08 sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 06036B0A mov.w 0x06036B1A,r13
    c.r[13] += c.r[14];  // 06036B0C add r14,r13
    { const uint32_t x = c.r[3]; c.pr = 0x06036B12u; c.r[5] = 0x22u; poll(); if (x == 0x0603528Au) call(c, c.pr, 0x0603528Au); else call(c, c.pr, x); }  // 06036B0E jsr @r3 ; mov #34,r5
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036B12 tst r0,r0
    if (c.t) { goto L_06036B34; }  // 06036B14 bt 0x06036B34
    c.r[0] = 0x1u; goto L_06036C2C;  // 06036B16 bra 0x06036C2C ; mov #1,r0
L_06036B34:
    c.r[3] = 0x06018754u;  // 06036B34 mov.l 0x06036BA4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06036B3Au; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 06036B36 jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0];  // 06036B3A mov r0,r4
    c.t = c.r[0] == 0x0u;  // 06036B3C cmp/eq #0,r0
    if (c.t) { goto L_06036B58; }  // 06036B3E bt 0x06036B58
    c.t = c.r[0] == 0x1u;  // 06036B40 cmp/eq #1,r0
    if (c.t) { goto L_06036B80; }  // 06036B42 bt 0x06036B80
    c.t = c.r[0] == 0x5u;  // 06036B44 cmp/eq #5,r0
    if (c.t) { goto L_06036B80; }  // 06036B46 bt 0x06036B80
    c.t = c.r[0] == 0x6u;  // 06036B48 cmp/eq #6,r0
    if (c.t) { goto L_06036B58; }  // 06036B4A bt 0x06036B58
    c.t = c.r[0] == 0x8u;  // 06036B4C cmp/eq #8,r0
    if (c.t) { goto L_06036B58; }  // 06036B4E bt 0x06036B58
    c.t = c.r[0] == 0xBu;  // 06036B50 cmp/eq #11,r0
    if (c.t) { goto L_06036B58; }  // 06036B52 bt 0x06036B58
    goto L_06036B84;  // 06036B54 bra 0x06036B84 ; nop
L_06036B58:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 12);  // 06036B58 mov.w @(12,r13),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036B5A tst r0,r0
    if (c.t) { goto L_06036B66; }  // 06036B5C bt 0x06036B66
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 12);  // 06036B5E mov.w @(12,r13),r0
    c.r[0] -= 1;  // 06036B60 add #-1,r0
    m.st16(c.r[13] + 12, c.r[0]); goto L_06036B7C;  // 06036B62 bra 0x06036B7C ; mov.w r0,@(12,r13)
L_06036B66:
    c.r[0] = 0x74u;  // 06036B66 mov #116,r0
    c.r[6] = 0x060857BCu;  // 06036B68 mov.l 0x06036BA8,r6
    c.r[5] = 0x1Eu;  // 06036B6A mov #30,r5
    c.r[3] = 0x0601BF98u;  // 06036B6C mov.l 0x06036BAC,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06036B6E mov.w @(r0,r14),r2
    c.r[0] = 0x72u;  // 06036B70 mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06036B72 mov.w r2,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x06036B78u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06036B74 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06036C2C;  // 06036B78 bra 0x06036C2C ; mov #1,r0
L_06036B7C:
    c.r[0] = 0x0u; goto L_06036C2C;  // 06036B7C bra 0x06036C2C ; mov #0,r0
L_06036B80:
    c.r[0] = 0xFFFFFFFFu; goto L_06036C2C;  // 06036B80 bra 0x06036C2C ; mov #-1,r0
L_06036B84:
    c.r[0] = 0x8Au;  // 06036B84 mov.w 0x06036BA2,r0
    c.r[5] = c.r[14];  // 06036B86 mov r14,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 06036B88 mov.w @(r0,r5),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06036B8A tst #4,r0
    if (c.t) { goto L_06036B92; }  // 06036B8C bt 0x06036B92
    c.r[5] = 0x1u; goto L_06036B94;  // 06036B8E bra 0x06036B94 ; mov #1,r5
L_06036B92:
    c.r[5] = 0x0u;  // 06036B92 mov #0,r5
L_06036B94:
    c.r[0] = c.r[5];  // 06036B94 mov r5,r0
    c.t = c.r[0] == 0x0u;  // 06036B96 cmp/eq #0,r0
    if (c.t) { goto L_06036BB0; }  // 06036B98 bt 0x06036BB0
    c.t = c.r[0] == 0x1u;  // 06036B9A cmp/eq #1,r0
    if (c.t) { goto L_06036C16; }  // 06036B9C bt 0x06036C16
    goto L_06036C20;  // 06036B9E bra 0x06036C20 ; nop
L_06036BB0:
    c.r[0] = c.r[4];  // 06036BB0 mov r4,r0
    c.r[0] -= 2;  // 06036BB2 add #-2,r0
    c.r[1] = 0x10u;  // 06036BB4 mov #16,r1
    c.t = c.r[0] >= c.r[1];  // 06036BB6 cmp/hs r1,r0
    if (c.t) { goto L_06036C12; }  // 06036BB8 bt 0x06036C12
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06036BBA shll r0
    c.r[1] = c.r[0];  // 06036BBC mov r0,r1
    c.r[0] = 0x06036BC8u;  // 06036BBE mova 0x06036BC8,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 06036BC0 mov.w @(r0,r1),r0
    { const uint32_t x = 0x06036BC6u + c.r[0]; switch (x) { case 0x06036BE8u: goto L_06036BE8; case 0x06036BFCu: goto L_06036BFC; case 0x06036C12u: goto L_06036C12; default: tail(c, x); return; } }  // 06036BC2 braf r0 ; nop
L_06036BE8:
    c.r[3] = 0x06009F44u;  // 06036BE8 mov.l 0x06036CD8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06036BEEu; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 06036BEA jsr @r3 ; nop
    c.r[13] = 0x7Fu;  // 06036BEE mov #127,r13
    c.r[13] &= c.r[0];  // 06036BF0 and r0,r13
    c.r[3] = 0x17u;  // 06036BF2 mov #23,r3
    c.t = c.r[13] >= c.r[3];  // 06036BF4 cmp/hs r3,r13
    if (!c.t) { goto L_06036C0C; }  // 06036BF6 bf 0x06036C0C
    c.r[13] = 0x1Au; goto L_06036C20;  // 06036BF8 bra 0x06036C20 ; mov #26,r13
L_06036BFC:
    c.r[3] = 0x06009F44u;  // 06036BFC mov.l 0x06036CD8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06036C02u; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 06036BFE jsr @r3 ; nop
    c.r[13] = 0x7Fu;  // 06036C02 mov #127,r13
    c.r[13] &= c.r[0];  // 06036C04 and r0,r13
    c.r[3] = 0xDu;  // 06036C06 mov #13,r3
    c.t = c.r[13] >= c.r[3];  // 06036C08 cmp/hs r3,r13
    if (c.t) { goto L_06036C10; }  // 06036C0A bt 0x06036C10
L_06036C0C:
    c.r[13] = 0x1Eu; goto L_06036C20;  // 06036C0C bra 0x06036C20 ; mov #30,r13
L_06036C10:
    c.r[13] = 0x1Bu;  // 06036C10 mov #27,r13
L_06036C12:
    goto L_06036C20;  // 06036C12 bra 0x06036C20 ; nop
L_06036C16:
    c.r[5] = 0x21u;  // 06036C16 mov #33,r5
    c.r[2] = 0x0600B1E6u;  // 06036C18 mov.l 0x06036CDC,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06036C1Eu; c.r[4] = c.r[14]; poll(); if (x == 0x0600B1E6u) call(c, c.pr, 0x0600B1E6u); else call(c, c.pr, x); }  // 06036C1A jsr @r2 ; mov r14,r4
    c.r[13] = 0x27u;  // 06036C1E mov #39,r13
L_06036C20:
    c.r[6] = 0x060857BCu;  // 06036C20 mov.l 0x06036CE0,r6
    c.r[5] = c.r[13];  // 06036C22 mov r13,r5
    c.r[2] = 0x0601BF98u;  // 06036C24 mov.l 0x06036CE4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06036C2Au; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06036C26 jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u;  // 06036C2A mov #1,r0
L_06036C2C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036C2C lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06036C2E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036C30 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s124(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06036D0Cu: native_06036D0C(c, m, call, tail, poll); return true;
        case 0x060352C4u: native_060352C4(c, m, call, tail, poll); return true;
        case 0x06036B00u: native_06036B00(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
