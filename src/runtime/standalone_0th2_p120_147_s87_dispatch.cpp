/// @file standalone_0th2_p120_147_s87_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 87.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p136_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Processes the guest object records beginning at PC 0x06028282.
/// @param c Master SH-2 state; r4 is a guest object pointer and r15 addresses Saturn guest stack memory.
/// @return Updates guest object fields and returns the AOT routine's result in r0.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_008.cpp:6710. Three helper calls and one loop backedge are polled.
inline void native_06028282([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06028282 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06028284 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 06028286 mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06028288 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0602828A mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0602828C mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0602828E mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06028290 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06028292 sts.l pr,@-r15
    c.r[12] = 0xD4u;  // 06028294 mov.w 0x06028302,r12
    c.r[15] -= 8;  // 06028296 add #-8,r15
    c.r[12] += c.r[13];  // 06028298 add r13,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 22);  // 0602829A mov.w @(22,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602829C tst r0,r0
    { const bool k = !c.t; c.r[9] = 0x1u; if (k) { goto L_060282C0; } }  // 0602829E bf/s 0x060282C0 ; mov #1,r9
    c.r[5] = 0x1Eu;  // 060282A2 mov #30,r5
    c.r[3] = 0x0601965Cu;  // 060282A4 mov.l 0x0602831C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060282AAu; c.r[4] = c.r[13]; poll(); call(c, c.pr, x);  }  // 060282A6 jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060282AA tst r0,r0
    if (c.t) { goto L_060282C0; }  // 060282AC bt 0x060282C0
    c.r[3] = 0x5u;  // 060282AE mov #5,r3
    c.r[0] = 0x7Eu;  // 060282B0 mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 060282B2 mov.w r3,@(r0,r13)
    c.r[0] = 0x4Cu;  // 060282B4 mov #76,r0
    m.st16(c.r[0] + c.r[13], c.r[9]);  // 060282B6 mov.w r9,@(r0,r13)
    c.r[0] += 104;  // 060282B8 add #104,r0
    m.st16(c.r[12] + 22, c.r[0]);  // 060282BA mov.w r0,@(22,r12)
    c.r[0] = 0x1u; goto L_06028408;  // 060282BC bra 0x06028408 ; mov #1,r0
L_060282C0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 060282C0 mov.w @(20,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060282C2 tst r0,r0
    if (c.t) { goto L_060282CA; }  // 060282C4 bt 0x060282CA
    goto L_06028406;  // 060282C6 bra 0x06028406 ; nop
L_060282CA:
    c.r[0] = 0x5Cu;  // 060282CA mov #92,r0
    c.r[5] = 0xFFFFFF70u;  // 060282CC mov.w 0x06028304,r5
    c.r[4] = 0x90u;  // 060282CE mov.w 0x06028306,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 060282D0 mov.b @(r0,r13),r0
    c.t = c.r[0] == 0x0u;  // 060282D2 cmp/eq #0,r0
    if (c.t) { goto L_060282E6; }  // 060282D4 bt 0x060282E6
    c.t = c.r[0] == 0x1u;  // 060282D6 cmp/eq #1,r0
    if (c.t) { goto L_06028320; }  // 060282D8 bt 0x06028320
    c.t = c.r[0] == 0x2u;  // 060282DA cmp/eq #2,r0
    if (c.t) { goto L_06028330; }  // 060282DC bt 0x06028330
    c.t = c.r[0] == 0x3u;  // 060282DE cmp/eq #3,r0
    if (c.t) { goto L_0602834A; }  // 060282E0 bt 0x0602834A
    goto L_06028360;  // 060282E2 bra 0x06028360 ; nop
L_060282E6:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 060282E6 mov.w @(16,r13),r0
    c.r[4] = c.r[0];  // 060282E8 mov r0,r4
    c.r[10] = c.r[0];  // 060282EA mov r0,r10
    c.r[10] -= 8;  // 060282EC add #-8,r10
    c.r[11] = c.r[0];  // 060282EE mov r0,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 060282F0 mov.w @(20,r13),r0
    c.r[11] += 8;  // 060282F2 add #8,r11
    c.r[4] = c.r[0];  // 060282F4 mov r0,r4
    c.r[0] += c.r[5];  // 060282F6 add r5,r0
    m.st16(c.r[15] + 4, c.r[0]);  // 060282F8 mov.w r0,@(4,r15)
    c.r[8] = c.r[4]; goto L_06028360;  // 060282FA bra 0x06028360 ; mov r4,r8
L_06028320:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06028320 mov.w @(16,r13),r0
    c.r[5] = c.r[0];  // 06028322 mov r0,r5
    c.r[10] = c.r[0];  // 06028324 mov r0,r10
    c.r[11] = c.r[0];  // 06028326 mov r0,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06028328 mov.w @(20,r13),r0
    c.r[11] += c.r[4];  // 0602832A add r4,r11
    c.r[4] = c.r[0]; goto L_06028358;  // 0602832C bra 0x06028358 ; mov r0,r4
L_06028330:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06028330 mov.w @(16,r13),r0
    c.r[5] = c.r[0];  // 06028332 mov r0,r5
    c.r[10] = c.r[0];  // 06028334 mov r0,r10
    c.r[10] -= 8;  // 06028336 add #-8,r10
    c.r[11] = c.r[0];  // 06028338 mov r0,r11
    c.r[11] += 8;  // 0602833A add #8,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602833C mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 0602833E mov r0,r5
    c.r[0] = c.r[5];  // 06028340 mov r5,r0
    c.r[8] = c.r[5];  // 06028342 mov r5,r8
    m.st16(c.r[15] + 4, c.r[0]);  // 06028344 mov.w r0,@(4,r15)
    c.r[8] += c.r[4]; goto L_06028360;  // 06028346 bra 0x06028360 ; add r4,r8
L_0602834A:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602834A mov.w @(16,r13),r0
    c.r[4] = c.r[0];  // 0602834C mov r0,r4
    c.r[10] = c.r[0];  // 0602834E mov r0,r10
    c.r[10] += c.r[5];  // 06028350 add r5,r10
    c.r[11] = c.r[0];  // 06028352 mov r0,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06028354 mov.w @(20,r13),r0
    c.r[4] = c.r[0];  // 06028356 mov r0,r4
L_06028358:
    c.r[0] -= 8;  // 06028358 add #-8,r0
    c.r[8] = c.r[4];  // 0602835A mov r4,r8
    m.st16(c.r[15] + 4, c.r[0]);  // 0602835C mov.w r0,@(4,r15)
    c.r[8] += 8;  // 0602835E add #8,r8
L_06028360:
    c.r[14] = 0x06089278u;  // 06028360 mov.l 0x06028434,r14
    c.r[2] = 0x2Bu;  // 06028362 mov #43,r2
    m.st32(c.r[15], c.r[2]);  // 06028364 mov.l r2,@r15
L_06028366:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06028366 mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 06028368 cmp/pl r3
    if (!c.t) { goto L_060283F8; }  // 0602836A bf 0x060283F8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0602836C mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0602836E tst #4,r0
    if (c.t) { goto L_060283F8; }  // 06028370 bt 0x060283F8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06028372 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06028374 tst #16,r0
    if (!c.t) { goto L_060283F8; }  // 06028376 bf 0x060283F8
    c.r[0] = 0x62u;  // 06028378 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602837A mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0602837C tst r3,r3
    if (!c.t) { goto L_060283F8; }  // 0602837E bf 0x060283F8
    c.r[3] = 0x06018D5Eu;  // 06028380 mov.l 0x06028438,r3
    c.r[5] = c.r[14];  // 06028382 mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06028388u; c.r[4] = c.r[13]; poll(); call(c, c.pr, x);  }  // 06028384 jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06028388 tst r0,r0
    if (c.t) { goto L_060283F8; }  // 0602838A bt 0x060283F8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602838C mov.w @(16,r14),r0
    c.r[2] = 0x20u;  // 0602838E mov #32,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06028390 exts.w r10,r3
    c.r[2] += c.r[14];  // 06028392 add r14,r2
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06028394 mov.b @r2,r2
    c.r[0] += c.r[2];  // 06028396 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06028398 cmp/ge r0,r3
    if (c.t) { goto L_060283F8; }  // 0602839A bt 0x060283F8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602839C mov.w @(16,r14),r0
    c.r[3] = 0x1Fu;  // 0602839E mov #31,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 060283A0 exts.w r11,r2
    c.r[3] += c.r[14];  // 060283A2 add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060283A4 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060283A6 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 060283A8 cmp/gt r0,r2
    if (!c.t) { goto L_060283F8; }  // 060283AA bf 0x060283F8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 060283AC mov.w @(4,r15),r0
    c.r[3] = 0x22u;  // 060283AE mov #34,r3
    c.r[2] = c.r[0];  // 060283B0 mov r0,r2
    c.r[3] += c.r[14];  // 060283B2 add r14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 060283B4 mov.w @(20,r14),r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060283B6 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060283B8 add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 060283BA cmp/ge r0,r2
    if (c.t) { goto L_060283F8; }  // 060283BC bt 0x060283F8
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 060283BE exts.w r8,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 060283C0 mov.w @(20,r14),r0
    c.r[3] = 0x21u;  // 060283C2 mov #33,r3
    c.r[3] += c.r[14];  // 060283C4 add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060283C6 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060283C8 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 060283CA cmp/gt r0,r2
    if (!c.t) { goto L_060283F8; }  // 060283CC bf 0x060283F8
    c.r[4] = 0xF0u;  // 060283CE mov.w 0x0602842E,r4
    c.r[3] = 0x0601936Au;  // 060283D0 mov.l 0x0602843C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060283D6u; poll(); call(c, c.pr, x);  }  // 060283D2 jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 060283D6 tst r0,r0
    { const bool k = c.t; m.st32(c.r[12], c.r[0]); if (k) { goto L_060283F4; } }  // 060283D8 bt/s 0x060283F4 ; mov.l r0,@r12
    c.r[3] = 0x060917BEu;  // 060283DC mov.l 0x06028440,r3
    c.r[2] = 0x7u;  // 060283DE mov #7,r2
    m.st8(c.r[3], c.r[9]);  // 060283E0 mov.b r9,@r3
    c.r[0] = 0x7Eu;  // 060283E2 mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 060283E4 mov.w r2,@(r0,r13)
    c.r[1] = 0x2u;  // 060283E6 mov #2,r1
    c.r[0] = 0x4Cu;  // 060283E8 mov #76,r0
    m.st16(c.r[0] + c.r[13], c.r[1]);  // 060283EA mov.w r1,@(r0,r13)
    c.r[0] += 104;  // 060283EC add #104,r0
    m.st16(c.r[12] + 20, c.r[0]);  // 060283EE mov.w r0,@(20,r12)
    c.r[0] = 0x1u; goto L_06028408;  // 060283F0 bra 0x06028408 ; mov #1,r0
L_060283F4:
    c.r[0] = 0x0u; goto L_06028408;  // 060283F4 bra 0x06028408 ; mov #0,r0
L_060283F8:
    c.r[2] = m.ld32(c.r[15]);  // 060283F8 mov.l @r15,r2
    c.r[2] -= 1;  // 060283FA add #-1,r2
    m.st32(c.r[15], c.r[2]);  // 060283FC mov.l r2,@r15
    c.t = (int32_t)c.r[2] > 0;  // 060283FE cmp/pl r2
    c.r[3] = 0x114u;  // 06028400 mov.w 0x06028430,r3
    { const bool k = c.t; c.r[14] += c.r[3]; if (k) { poll(); goto L_06028366; } }  // 06028402 bt/s 0x06028366 ; add r3,r14
L_06028406:
    c.r[0] = 0x0u;  // 06028406 mov #0,r0
L_06028408:
    c.r[15] += 8;  // 06028408 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602840A lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602840C mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602840E mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06028410 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06028412 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06028414 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06028416 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06028418 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s87(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06028282u: native_06028282(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
