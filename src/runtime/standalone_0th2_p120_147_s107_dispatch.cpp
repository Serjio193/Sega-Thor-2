/// @file standalone_0th2_p120_147_s107_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 107.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the two-record guest action test at 0x0602BB40.
/// @param c Master SH-2 state; r4 addresses the input record, r15 the guest stack.
/// @return Returns 0 or 1 in r0, writes guest records, and restores r8-r14 and PR.
/// @details Source p_0th2_009.cpp:5265. Nine calls and one backedge retain ten polls.
/// Temporary stack arguments and the stack-local pointer survive helper calls;
/// 0x0602BCC4 releases its argument before either branch and 0x0602BCDA stores
/// the allocation result even when the branch is taken. Calls retain AOT fallback.
inline void native_0602BB40([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602BB40 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0602BB42 mov r4,r14
    c.r[3] = 0xD4u;  // 0602BB44 mov.w 0x0602BB8A,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0602BB46 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0602BB48 mov.l r12,@-r15
    c.r[3] += c.r[14];  // 0602BB4A add r14,r3
    c.r[13] = 0x06088D14u;  // 0602BB4C mov.l 0x0602BBA0,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0602BB4E mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0602BB50 mov.l r10,@-r15
    c.r[11] = 0xBu;  // 0602BB52 mov #11,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0602BB54 mov.l r9,@-r15
    c.r[9] = 0x2u;  // 0602BB56 mov #2,r9
    c.r[10] = 0x06019492u;  // 0602BB58 mov.l 0x0602BBA4,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0602BB5A mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602BB5C sts.l pr,@-r15
    c.r[15] -= 4;  // 0602BB5E add #-4,r15
    m.st32(c.r[15], c.r[3]);  // 0602BB60 mov.l r3,@r15
L_0602BB62:
    c.r[3] = 0x060193A6u;  // 0602BB62 mov.l 0x0602BBA8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602BB68u; c.r[4] = c.r[13]; poll(); if (x == 0x060193A6u) call(c, 0x0602BB68u, x); else call(c, c.pr, x); }  // 0602BB64 jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BB68 tst r0,r0
    if (!c.t) { goto L_0602BB70; }  // 0602BB6A bf 0x0602BB70
    goto L_0602BD00;  // 0602BB6C bra 0x0602BD00 ; nop
L_0602BB70:
    c.r[0] = 0x5Cu;  // 0602BB70 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602BB72 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 0602BB74 cmp/eq #0,r0
    { const bool k = c.t; c.r[12] = 0x0u; if (k) { goto L_0602BBAC; } }  // 0602BB76 bt/s 0x0602BBAC ; mov #0,r12
    c.t = c.r[0] == 0x1u;  // 0602BB7A cmp/eq #1,r0
    if (c.t) { goto L_0602BBC4; }  // 0602BB7C bt 0x0602BBC4
    c.t = c.r[0] == 0x2u;  // 0602BB7E cmp/eq #2,r0
    if (c.t) { goto L_0602BBDC; }  // 0602BB80 bt 0x0602BBDC
    c.t = c.r[0] == 0x3u;  // 0602BB82 cmp/eq #3,r0
    if (c.t) { goto L_0602BBF4; }  // 0602BB84 bt 0x0602BBF4
    goto L_0602BC10;  // 0602BB86 bra 0x0602BC10 ; nop
L_0602BBAC:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602BBAC mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 0602BBAE mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602BBB0 mov.w @(20,r13),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0602BBB2 cmp/gt r0,r3
    if (!c.t) { goto L_0602BC10; }  // 0602BBB4 bf 0x0602BC10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602BBB6 mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 0602BBB8 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602BBBA mov.w @(20,r13),r0
    c.r[3] -= c.r[0];  // 0602BBBC sub r0,r3
    c.r[12] = c.r[3];  // 0602BBBE mov r3,r12
    goto L_0602BC08;  // 0602BBC0 bra 0x0602BC08 ; nop
L_0602BBC4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602BBC4 mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 0602BBC6 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602BBC8 mov.w @(16,r13),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0602BBCA cmp/ge r0,r3
    if (c.t) { goto L_0602BC10; }  // 0602BBCC bt 0x0602BC10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602BBCE mov.w @(16,r13),r0
    c.r[3] = c.r[0];  // 0602BBD0 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602BBD2 mov.w @(16,r14),r0
    c.r[3] -= c.r[0];  // 0602BBD4 sub r0,r3
    c.r[12] = c.r[3];  // 0602BBD6 mov r3,r12
    goto L_0602BC08;  // 0602BBD8 bra 0x0602BC08 ; nop
L_0602BBDC:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602BBDC mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 0602BBDE mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602BBE0 mov.w @(20,r13),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0602BBE2 cmp/ge r0,r3
    if (c.t) { goto L_0602BC10; }  // 0602BBE4 bt 0x0602BC10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602BBE6 mov.w @(20,r13),r0
    c.r[3] = c.r[0];  // 0602BBE8 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602BBEA mov.w @(20,r14),r0
    c.r[3] -= c.r[0];  // 0602BBEC sub r0,r3
    c.r[12] = c.r[3];  // 0602BBEE mov r3,r12
    goto L_0602BC08;  // 0602BBF0 bra 0x0602BC08 ; nop
L_0602BBF4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602BBF4 mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 0602BBF6 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602BBF8 mov.w @(16,r13),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0602BBFA cmp/gt r0,r3
    if (!c.t) { goto L_0602BC10; }  // 0602BBFC bf 0x0602BC10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602BBFE mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 0602BC00 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602BC02 mov.w @(16,r13),r0
    c.r[3] -= c.r[0];  // 0602BC04 sub r0,r3
    c.r[12] = c.r[3];  // 0602BC06 mov r3,r12
L_0602BC08:
    c.r[12] += 7;  // 0602BC08 add #7,r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0602BC0A shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0602BC0C shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0602BC0E shar r12
L_0602BC10:
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0602BC10 exts.w r12,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0602BC12 tst r2,r2
    if (c.t) { goto L_0602BD00; }  // 0602BC14 bt 0x0602BD00
    c.r[5] = c.r[12];  // 0602BC16 mov r12,r5
    c.r[3] = 0x06018F5Cu;  // 0602BC18 mov.l 0x0602BCE8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602BC1Eu; c.r[4] = c.r[14]; poll(); if (x == 0x06018F5Cu) call(c, 0x0602BC1Eu, x); else call(c, c.pr, x); }  // 0602BC1A jsr @r3 ; mov r14,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0602BC1E exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BC20 tst r0,r0
    if (c.t) { goto L_0602BD00; }  // 0602BC22 bt 0x0602BD00
    c.r[3] = 0x06029AF4u;  // 0602BC24 mov.l 0x0602BCEC,r3
    c.r[5] = c.r[13];  // 0602BC26 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602BC2Cu; c.r[4] = c.r[14]; poll(); if (x == 0x06029AF4u) call(c, 0x0602BC2Cu, x); else call(c, c.pr, x); }  // 0602BC28 jsr @r3 ; mov r14,r4
    c.r[2] = 0x060917CCu;  // 0602BC2C mov.l 0x0602BCF0,r2
    c.r[3] = 0x060192C0u;  // 0602BC2E mov.l 0x0602BCF4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602BC34u; c.r[4] = m.ld32(c.r[2]); poll(); if (x == 0x060192C0u) call(c, 0x0602BC34u, x); else call(c, c.pr, x); }  // 0602BC30 jsr @r3 ; mov.l @r2,r4
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0602BC34 exts.w r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602BC36 mov.w @(24,r14),r0
    c.r[0] += 80;  // 0602BC38 add #80,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0602BC3A cmp/gt r0,r3
    if (c.t) { goto L_0602BD00; }  // 0602BC3C bt 0x0602BD00
    c.r[6] = 0x5Au;  // 0602BC3E mov #90,r6
    c.r[5] = c.r[13];  // 0602BC40 mov r13,r5
    { const uint32_t x = c.r[10]; c.pr = 0x0602BC46u; c.r[4] = c.r[14]; poll(); if (x == 0x06019492u) call(c, 0x0602BC46u, x); else call(c, c.pr, x); }  // 0602BC42 jsr @r10 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BC46 tst r0,r0
    if (c.t) { goto L_0602BC6E; }  // 0602BC48 bt 0x0602BC6E
    c.r[3] = 0xAu;  // 0602BC4A mov #10,r3
    c.r[0] = 0x7Eu;  // 0602BC4C mov #126,r0
    c.r[2] = 0xCu;  // 0602BC4E mov #12,r2
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602BC50 mov.w r3,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602BC52 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0602BC54 mov.w r2,@(r0,r14)
    c.r[0] = 0x61u;  // 0602BC56 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602BC58 mov.b @(r0,r14),r3
    c.r[0] += 31;  // 0602BC5A add #31,r0
    c.r[3] = c.r[3] & 0xFFu;  // 0602BC5C extu.b r3,r3
    c.r[2] = c.r[3];  // 0602BC5E mov r3,r2
    c.r[3] <<= 2;  // 0602BC60 shll2 r3
    c.r[3] += c.r[2];  // 0602BC62 add r2,r3
    c.r[3] = 0u - c.r[3];  // 0602BC64 neg r3,r3
    c.r[3] += 39;  // 0602BC66 add #39,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602BC68 mov.w r3,@(r0,r14)
    c.r[0] = 0x1u; goto L_0602BD10;  // 0602BC6A bra 0x0602BD10 ; mov #1,r0
L_0602BC6E:
    c.r[6] = 0x63u;  // 0602BC6E mov #99,r6
    c.r[5] = c.r[13];  // 0602BC70 mov r13,r5
    { const uint32_t x = c.r[10]; c.pr = 0x0602BC76u; c.r[4] = c.r[14]; poll(); if (x == 0x06019492u) call(c, 0x0602BC76u, x); else call(c, c.pr, x); }  // 0602BC72 jsr @r10 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BC76 tst r0,r0
    if (c.t) { goto L_0602BC96; }  // 0602BC78 bt 0x0602BC96
    c.r[0] = 0x7Eu;  // 0602BC7A mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 0602BC7C mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602BC7E mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 0602BC80 mov.w r11,@(r0,r14)
    c.r[0] = 0x61u;  // 0602BC82 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602BC84 mov.b @(r0,r14),r3
    c.r[0] += 31;  // 0602BC86 add #31,r0
    c.r[3] = c.r[3] & 0xFFu;  // 0602BC88 extu.b r3,r3
    c.r[3] <<= 2;  // 0602BC8A shll2 r3
    c.r[3] = 0u - c.r[3];  // 0602BC8C neg r3,r3
    c.r[3] += 32;  // 0602BC8E add #32,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602BC90 mov.w r3,@(r0,r14)
    c.r[0] = 0x1u; goto L_0602BD10;  // 0602BC92 bra 0x0602BD10 ; mov #1,r0
L_0602BC96:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602BC96 mov.w @(24,r14),r0
    c.r[12] = c.r[0];  // 0602BC98 mov r0,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0602BC9A mov.w @(24,r13),r0
    c.r[8] = c.r[0];  // 0602BC9C mov r0,r8
    c.r[0] = 0x24u;  // 0602BC9E mov #36,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602BCA0 mov.w @(r0,r13),r3
    c.r[3] += c.r[8];  // 0602BCA2 add r8,r3
    c.t = (int32_t)c.r[12] > (int32_t)c.r[3];  // 0602BCA4 cmp/gt r3,r12
    if (c.t) { goto L_0602BD00; }  // 0602BCA6 bt 0x0602BD00
    c.r[0] = 0x24u;  // 0602BCA8 mov #36,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602BCAA mov.w @(r0,r14),r2
    c.r[2] += c.r[12];  // 0602BCAC add r12,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[8];  // 0602BCAE cmp/ge r8,r2
    if (!c.t) { goto L_0602BD00; }  // 0602BCB0 bf 0x0602BD00
    c.r[2] = 0x20u;  // 0602BCB2 mov #32,r2
    c.r[3] = 0x06018E7Cu;  // 0602BCB4 mov.l 0x0602BCF8,r3
    c.r[7] = 0x30u;  // 0602BCB6 mov #48,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0602BCB8 mov.l r2,@-r15
    c.r[6] = 0x50u;  // 0602BCBA mov #80,r6
    c.r[5] = c.r[13];  // 0602BCBC mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602BCC2u; c.r[4] = c.r[14]; poll(); if (x == 0x06018E7Cu) call(c, 0x0602BCC2u, x); else call(c, c.pr, x); }  // 0602BCBE jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BCC2 tst r0,r0
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_0602BD00; } }  // 0602BCC4 bt/s 0x0602BD00 ; add #4,r15
    c.r[3] = m.ld32(c.r[15]);  // 0602BCC8 mov.l @r15,r3
    c.r[2] = 0xCu;  // 0602BCCA mov #12,r2
    c.r[2] += c.r[3];  // 0602BCCC add r3,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0602BCCE mov.l r2,@-r15
    c.r[3] = 0x06019344u;  // 0602BCD0 mov.l 0x0602BCFC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602BCD6u; c.r[4] = 0x78u; poll(); if (x == 0x06019344u) call(c, 0x0602BCD6u, x); else call(c, c.pr, x); }  // 0602BCD2 jsr @r3 ; mov #120,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BCD6 tst r0,r0
    c.r[1] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BCD8 mov.l @r15+,r1
    { const bool k = c.t; m.st32(c.r[1], c.r[0]); if (k) { goto L_0602BD00; } }  // 0602BCDA bt/s 0x0602BD00 ; mov.l r0,@r1
    c.r[5] = c.r[13];  // 0602BCDE mov r13,r5
    c.pr = 0x0602BCE4u; c.r[4] = c.r[14]; poll(); call(c, 0x0602BCE4u, 0x0602B648u);   // 0602BCE0 bsr 0x0602B648 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0602BD10;  // 0602BCE4 bra 0x0602BD10 ; mov #1,r0
L_0602BD00:
    c.r[2] = 0x114u;  // 0602BD00 mov.w 0x0602BE10,r2
    c.r[9] -= 1;  // 0602BD02 add #-1,r9
    c.t = (int32_t)c.r[9] > 0;  // 0602BD04 cmp/pl r9
    { const bool k = !c.t; c.r[13] += c.r[2]; if (k) { goto L_0602BD0E; } }  // 0602BD06 bf/s 0x0602BD0E ; add r2,r13
    poll(); goto L_0602BB62;  // 0602BD0A bra 0x0602BB62 ; nop
L_0602BD0E:
    c.r[0] = 0x0u;  // 0602BD0E mov #0,r0
L_0602BD10:
    c.r[15] += 4;  // 0602BD10 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602BD12 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BD14 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BD16 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BD18 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BD1A mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BD1C mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BD1E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602BD20 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s107(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0602BB40u: native_0602BB40(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
