/// @file standalone_0th2_p120_147_s85_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 85.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p136_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Runs the six-backedge guest scan beginning at PC 0x06019492.
/// @param c Master SH-2 state; r4-r5 reference guest records and r15 is Saturn guest stack memory.
/// @return Updates guest state and result registers through the guarded helper calls.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_005.cpp:1714. Thirteen polls include six distinct loop edges and seven helper calls.
inline void native_06019492([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06019492 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06019494 mov.l r13,@-r15
    c.r[14] = c.r[5];  // 06019496 mov r5,r14
    c.r[0] = 0xA4u;  // 06019498 mov.w 0x060194BC,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601949A mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601949C mov.l r11,@-r15
    c.r[12] = c.r[4];  // 0601949E mov r4,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060194A0 mov.l r10,@-r15
    c.r[11] = c.r[6];  // 060194A2 mov r6,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060194A4 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060194A6 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060194A8 sts.l pr,@-r15
    c.r[15] -= 16;  // 060194AA add #-16,r15
    c.r[13] = m.ld32(c.r[0] + c.r[12]);  // 060194AC mov.l @(r0,r12),r13
    c.r[13] = m.ld32(c.r[13] + 8);  // 060194AE mov.l @(8,r13),r13
    c.pr = 0x060194B4u; c.r[4] = c.r[5]; poll(); call(c, c.pr, 0x060193A6u);   // 060194B0 bsr 0x060193A6 ; mov r5,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060194B4 tst r0,r0
    if (!c.t) { goto L_060194F0; }  // 060194B6 bf 0x060194F0
    c.r[0] = 0x0u; goto L_06019640;  // 060194B8 bra 0x06019640 ; mov #0,r0
L_060194F0:
    c.r[0] = 0x5Cu;  // 060194F0 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[12]);  // 060194F2 mov.b @(r0,r12),r0
    c.t = c.r[0] == 0x3u;  // 060194F4 cmp/eq #3,r0
    if (!c.t) { goto L_060194FC; }  // 060194F6 bf 0x060194FC
    c.r[11] += 1; goto L_06019502;  // 060194F8 bra 0x06019502 ; add #1,r11
L_060194FC:
    c.r[0] = 0x5Cu;  // 060194FC mov #92,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[12]);  // 060194FE mov.b @(r0,r12),r3
    c.r[11] += c.r[3];  // 06019500 add r3,r11
L_06019502:
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 06019502 exts.w r11,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 06019504 mov.w @r13,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 06019506 cmp/gt r2,r3
    if (!c.t) { goto L_0601950E; }  // 06019508 bf 0x0601950E
    c.r[0] = 0x0u; goto L_06019640;  // 0601950A bra 0x06019640 ; mov #0,r0
L_0601950E:
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0601950E exts.w r11,r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 06019510 shll r4
    c.r[4] += c.r[13];  // 06019512 add r13,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 06019514 mov.w @(2,r4),r0
    c.r[4] = c.r[0];  // 06019516 mov r0,r4
    c.r[3] = c.r[4] & 0xFFFFu;  // 06019518 extu.w r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0601951A tst r3,r3
    if (!c.t) { goto L_06019522; }  // 0601951C bf 0x06019522
    c.r[0] = 0x0u; goto L_06019640;  // 0601951E bra 0x06019640 ; mov #0,r0
L_06019522:
    c.r[9] = c.r[4] & 0xFFFFu;  // 06019522 extu.w r4,r9
    c.r[9] += c.r[13];  // 06019524 add r13,r9
    c.r[13] = 0x0600406Cu;  // 06019526 mov.l 0x06019658,r13
L_06019528:
    c.r[10] = (uint32_t)(int16_t)m.ld16(c.r[9]); c.r[9] += 2;  // 06019528 mov.w @r9+,r10
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 0601952A exts.w r10,r3
    c.r[2] = 0x7FFFu;  // 0601952C mov.w 0x06019654,r2
    c.t = c.r[3] == c.r[2];  // 0601952E cmp/eq r2,r3
    if (!c.t) { goto L_06019536; }  // 06019530 bf 0x06019536
    goto L_0601963E;  // 06019532 bra 0x0601963E ; nop
L_06019536:
    c.r[11] = (uint32_t)(int16_t)m.ld16(c.r[9]); c.r[9] += 2;  // 06019536 mov.w @r9+,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9]); c.r[9] += 2;  // 06019538 mov.w @r9+,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 0601953A mov.w r0,@(8,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9]); c.r[9] += 2;  // 0601953C mov.w @r9+,r0
    m.st16(c.r[15] + 12, c.r[0]);  // 0601953E mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9]); c.r[9] += 2;  // 06019540 mov.w @r9+,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06019542 shll r0
    m.st16(c.r[15] + 4, c.r[0]);  // 06019544 mov.w r0,@(4,r15)
    c.r[0] = 0x5Cu;  // 06019546 mov #92,r0
    c.r[8] = (uint32_t)(int16_t)m.ld16(c.r[9]); c.r[9] += 2;  // 06019548 mov.w @r9+,r8
    c.t = c.r[8] >> 31; c.r[8] <<= 1;  // 0601954A shll r8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[12]);  // 0601954C mov.b @(r0,r12),r0
    c.t = c.r[0] == 0x3u;  // 0601954E cmp/eq #3,r0
    { const bool k = !c.t; c.r[0] = 0x58u; if (k) { goto L_0601955A; } }  // 06019550 bf/s 0x0601955A ; mov #88,r0
    c.r[4] = c.r[11];  // 06019554 mov r11,r4
    c.r[11] = 0u - c.r[10];  // 06019556 neg r10,r11
    c.r[10] = 0u - c.r[4];  // 06019558 neg r4,r10
L_0601955A:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[12]);  // 0601955A mov.w @(r0,r12),r2
    c.r[3] = 0x100u;  // 0601955C mov.w 0x06019656,r3
    m.st16(c.r[15], c.r[2]);  // 0601955E mov.w r2,@r15
    c.t = c.r[2] == c.r[3];  // 06019560 cmp/eq r3,r2
    if (c.t) { goto L_06019574; }  // 06019562 bt 0x06019574
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06019564 mov.w @r15,r5
    { const uint32_t x = c.r[13]; c.pr = 0x0601956Au; c.r[4] = c.r[10]; poll(); call(c, c.pr, x);  }  // 06019566 jsr @r13 ; mov r10,r4
    c.r[10] = c.r[0];  // 0601956A mov r0,r10
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601956C mov.w @r15,r5
    { const uint32_t x = c.r[13]; c.pr = 0x06019572u; c.r[4] = c.r[11]; poll(); call(c, c.pr, x);  }  // 0601956E jsr @r13 ; mov r11,r4
    c.r[11] = c.r[0];  // 06019572 mov r0,r11
L_06019574:
    c.r[2] = 0x100u;  // 06019574 mov.w 0x06019656,r2
    c.r[0] = 0x5Au;  // 06019576 mov #90,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[12]);  // 06019578 mov.w @(r0,r12),r3
    m.st16(c.r[15], c.r[3]);  // 0601957A mov.w r3,@r15
    c.t = c.r[3] == c.r[2];  // 0601957C cmp/eq r2,r3
    if (c.t) { goto L_060195AC; }  // 0601957E bt 0x060195AC
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06019580 mov.w @r15,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 06019582 mov.w @(8,r15),r0
    c.r[4] = c.r[0];  // 06019584 mov r0,r4
    { const uint32_t x = c.r[13]; c.pr = 0x0601958Au; poll(); call(c, c.pr, x);  }  // 06019586 jsr @r13 ; nop
    m.st16(c.r[15] + 8, c.r[0]);  // 0601958A mov.w r0,@(8,r15)
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601958C mov.w @r15,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0601958E mov.w @(12,r15),r0
    c.r[4] = c.r[0];  // 06019590 mov r0,r4
    { const uint32_t x = c.r[13]; c.pr = 0x06019596u; poll(); call(c, c.pr, x);  }  // 06019592 jsr @r13 ; nop
    m.st16(c.r[15] + 12, c.r[0]);  // 06019596 mov.w r0,@(12,r15)
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06019598 mov.w @r15,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0601959A mov.w @(4,r15),r0
    c.r[4] = c.r[0];  // 0601959C mov r0,r4
    { const uint32_t x = c.r[13]; c.pr = 0x060195A2u; poll(); call(c, c.pr, x);  }  // 0601959E jsr @r13 ; nop
    m.st16(c.r[15] + 4, c.r[0]);  // 060195A2 mov.w r0,@(4,r15)
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 060195A4 mov.w @r15,r5
    { const uint32_t x = c.r[13]; c.pr = 0x060195AAu; c.r[4] = c.r[8]; poll(); call(c, c.pr, x);  }  // 060195A6 jsr @r13 ; mov r8,r4
    c.r[8] = c.r[0];  // 060195AA mov r0,r8
L_060195AC:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 060195AC mov.w @(16,r12),r0
    c.r[3] = 0x20u;  // 060195AE mov #32,r3
    c.r[4] = c.r[0];  // 060195B0 mov r0,r4
    c.r[10] += c.r[4];  // 060195B2 add r4,r10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 060195B4 mov.w @(20,r12),r0
    c.r[3] += c.r[14];  // 060195B6 add r14,r3
    c.r[11] += c.r[4];  // 060195B8 add r4,r11
    c.r[4] = c.r[0];  // 060195BA mov r0,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 060195BC mov.w @(8,r15),r0
    c.r[10] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 060195BE exts.w r10,r10
    c.r[0] += c.r[4];  // 060195C0 add r4,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 060195C2 mov.w r0,@(8,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 060195C4 mov.w @(12,r15),r0
    c.r[0] += c.r[4];  // 060195C6 add r4,r0
    m.st16(c.r[15] + 12, c.r[0]);  // 060195C8 mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 24);  // 060195CA mov.w @(24,r12),r0
    c.r[4] = c.r[0];  // 060195CC mov r0,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 060195CE mov.w @(4,r15),r0
    c.r[0] += c.r[4];  // 060195D0 add r4,r0
    m.st16(c.r[15] + 4, c.r[0]);  // 060195D2 mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 060195D4 mov.w @(16,r14),r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060195D6 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060195D8 add r3,r0
    c.t = (int32_t)c.r[10] >= (int32_t)c.r[0];  // 060195DA cmp/ge r0,r10
    { const bool k = c.t; c.r[8] += c.r[4]; if (k) { poll(); goto L_06019528; } }  // 060195DC bt/s 0x06019528 ; add r4,r8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 060195E0 mov.w @(16,r14),r0
    c.r[3] = 0x1Fu;  // 060195E2 mov #31,r3
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 060195E4 exts.w r11,r11
    c.r[3] += c.r[14];  // 060195E6 add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060195E8 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060195EA add r3,r0
    c.t = (int32_t)c.r[11] > (int32_t)c.r[0];  // 060195EC cmp/gt r0,r11
    if (!c.t) { poll(); goto L_06019528; }  // 060195EE bf 0x06019528
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 060195F0 mov.w @(8,r15),r0
    c.r[3] = 0x22u;  // 060195F2 mov #34,r3
    c.r[2] = c.r[0];  // 060195F4 mov r0,r2
    c.r[3] += c.r[14];  // 060195F6 add r14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 060195F8 mov.w @(20,r14),r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060195FA mov.b @r3,r3
    c.r[0] += c.r[3];  // 060195FC add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 060195FE cmp/ge r0,r2
    if (c.t) { poll(); goto L_06019528; }  // 06019600 bt 0x06019528
    c.r[3] = 0x21u;  // 06019602 mov #33,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 06019604 mov.w @(12,r15),r0
    c.r[3] += c.r[14];  // 06019606 add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06019608 mov.b @r3,r3
    c.r[2] = c.r[0];  // 0601960A mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601960C mov.w @(20,r14),r0
    c.r[0] += c.r[3];  // 0601960E add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 06019610 cmp/gt r0,r2
    if (!c.t) { poll(); goto L_06019528; }  // 06019612 bf 0x06019528
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 06019614 mov.w @(4,r15),r0
    c.r[3] = 0x24u;  // 06019616 mov #36,r3
    c.r[2] = c.r[0];  // 06019618 mov r0,r2
    c.r[3] += c.r[14];  // 0601961A add r14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601961C mov.w @(24,r14),r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601961E mov.w @r3,r3
    c.r[0] += c.r[3];  // 06019620 add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06019622 cmp/ge r0,r2
    if (c.t) { poll(); goto L_06019528; }  // 06019624 bt 0x06019528
    c.r[8] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06019626 exts.w r8,r8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06019628 mov.w @(24,r14),r0
    c.r[3] = 0x23u;  // 0601962A mov #35,r3
    c.r[3] += c.r[14];  // 0601962C add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601962E mov.b @r3,r3
    c.r[0] += c.r[3];  // 06019630 add r3,r0
    c.t = (int32_t)c.r[8] > (int32_t)c.r[0];  // 06019632 cmp/gt r0,r8
    if (c.t) { goto L_0601963A; }  // 06019634 bt 0x0601963A
    poll(); goto L_06019528;  // 06019636 bra 0x06019528 ; nop
L_0601963A:
    c.r[0] = 0x1u; goto L_06019640;  // 0601963A bra 0x06019640 ; mov #1,r0
L_0601963E:
    c.r[0] = 0x0u;  // 0601963E mov #0,r0
L_06019640:
    c.r[15] += 16;  // 06019640 add #16,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06019642 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06019644 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06019646 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06019648 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601964A mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601964C mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601964E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06019650 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s85(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06019492u: native_06019492(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
