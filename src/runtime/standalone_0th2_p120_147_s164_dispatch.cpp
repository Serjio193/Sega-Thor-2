/// @file standalone_0th2_p120_147_s164_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 164.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute canonical AOT entry 0x0607E3D2 from p_0th2_030.cpp.
/// @param c Master SH-2 registers, guest memory, and scheduler poll budget.
/// @return Applies source register, memory, PC, and return effects.
inline void native_0607E3D2([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607E3D2 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607E3D4 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0607E3D6 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607E3D8 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0607E3DA mov r4,r13
    c.r[14] += 28;  // 0607E3DC add #28,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607E3DE mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607E3E0 sts.l pr,@-r15
    c.r[15] -= 36;  // 0607E3E2 add #-36,r15
    c.r[5] = c.r[15];  // 0607E3E4 mov r15,r5
    c.r[4] = c.r[15];  // 0607E3E6 mov r15,r4
    c.r[5] += 12;  // 0607E3E8 add #12,r5
    c.pr = 0x0607E3EEu; c.r[4] += 4; poll(); call(c, c.pr, 0x0607E6FEu);   // 0607E3EA bsr 0x0607E6FE ; add #4,r4
    c.r[11] = c.r[0];  // 0607E3EE mov r0,r11
    c.r[6] = c.r[15];  // 0607E3F0 mov r15,r6
    c.r[5] = c.r[0];  // 0607E3F2 mov r0,r5
    c.pr = 0x0607E3F8u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0607E80Eu);   // 0607E3F4 bsr 0x0607E80E ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607E3F8 tst r0,r0
    if (!c.t) { goto L_0607E400; }  // 0607E3FA bf 0x0607E400
    c.r[0] = m.ld32(c.r[15]); goto L_0607E50A;  // 0607E3FC bra 0x0607E50A ; mov.l @r15,r0
L_0607E400:
    c.r[12] = 0x06088504u;  // 0607E400 mov.l 0x0607E43C,r12
    c.r[3] = 0x0607EEF6u;  // 0607E402 mov.l 0x0607E440,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607E408u; c.r[4] = c.r[14]; poll(); if (x == 0x0607EEF6u) call(c, c.pr, 0x0607EEF6u); else call(c, c.pr, x); }  // 0607E404 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607E408 tst r0,r0
    if (!c.t) { goto L_0607E4B2; }  // 0607E40A bf 0x0607E4B2
    c.r[6] = c.r[15];  // 0607E40C mov r15,r6
    c.r[5] = c.r[15];  // 0607E40E mov r15,r5
    c.r[5] += 8;  // 0607E410 add #8,r5
    c.pr = 0x0607E416u; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x0607E894u);   // 0607E412 bsr 0x0607E894 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607E416 tst r0,r0
    if (!c.t) { goto L_0607E41E; }  // 0607E418 bf 0x0607E41E
    c.r[0] = m.ld32(c.r[15]); goto L_0607E50A;  // 0607E41A bra 0x0607E50A ; mov.l @r15,r0
L_0607E41E:
    c.r[3] = 0x0607EEBEu;  // 0607E41E mov.l 0x0607E444,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607E424u; c.r[4] = c.r[14]; poll(); if (x == 0x0607EEBEu) call(c, c.pr, 0x0607EEBEu); else call(c, c.pr, x); }  // 0607E420 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607E424 tst r0,r0
    if (!c.t) { goto L_0607E42C; }  // 0607E426 bf 0x0607E42C
    c.r[0] = 0x8u; goto L_0607E50A;  // 0607E428 bra 0x0607E50A ; mov #8,r0
L_0607E42C:
    c.r[3] = 0x0607EE82u;  // 0607E42C mov.l 0x0607E448,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607E432u; c.r[4] = c.r[14]; poll(); if (x == 0x0607EE82u) call(c, c.pr, 0x0607EE82u); else call(c, c.pr, x); }  // 0607E42E jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607E432 tst r0,r0
    if (!c.t) { goto L_0607E44C; }  // 0607E434 bf 0x0607E44C
    c.r[0] = 0x8u; goto L_0607E50A;  // 0607E436 bra 0x0607E50A ; mov #8,r0
L_0607E44C:
    c.r[4] = 0x1u;  // 0607E44C mov #1,r4
    c.r[3] = c.r[15];  // 0607E44E mov r15,r3
    c.r[2] = c.r[15];  // 0607E450 mov r15,r2
    c.r[0] = 0x10u;  // 0607E452 mov #16,r0
    c.r[3] += 16;  // 0607E454 add #16,r3
    c.r[2] += 16;  // 0607E456 add #16,r2
    m.st32(c.r[3], c.r[4]);  // 0607E458 mov.l r4,@r3
    c.r[3] = m.ld32(c.r[14] + 40);  // 0607E45A mov.l @(40,r14),r3
    m.st32(c.r[2] + 4, c.r[3]);  // 0607E45C mov.l r3,@(4,r2)
    c.r[2] = c.r[15];  // 0607E45E mov r15,r2
    c.r[3] = c.r[15];  // 0607E460 mov r15,r3
    c.r[2] += 16;  // 0607E462 add #16,r2
    c.r[3] += 16;  // 0607E464 add #16,r3
    m.st32(c.r[2] + 8, c.r[4]);  // 0607E466 mov.l r4,@(8,r2)
    c.r[2] = c.r[15];  // 0607E468 mov r15,r2
    c.r[4] = c.r[15];  // 0607E46A mov r15,r4
    c.r[1] = m.ld32(c.r[14] + 44);  // 0607E46C mov.l @(44,r14),r1
    c.r[2] += 16;  // 0607E46E add #16,r2
    c.r[2] = m.ld32(c.r[2] + 4);  // 0607E470 mov.l @(4,r2),r2
    c.r[1] -= c.r[2];  // 0607E472 sub r2,r1
    m.st32(c.r[3] + 12, c.r[1]);  // 0607E474 mov.l r1,@(12,r3)
    c.r[2] = 0x0u;  // 0607E476 mov #0,r2
    c.r[3] = c.r[15];  // 0607E478 mov r15,r3
    c.r[3] += 16;  // 0607E47A add #16,r3
    m.st8(c.r[0] + c.r[3], c.r[2]);  // 0607E47C mov.b r2,@(r0,r3)
    c.r[5] = m.ld32(c.r[14] + 28);  // 0607E47E mov.l @(28,r14),r5
    c.r[3] = 0x0607F47Au;  // 0607E480 mov.l 0x0607E4FC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607E486u; c.r[4] += 16; poll(); if (x == 0x0607F47Au) call(c, c.pr, 0x0607F47Au); else call(c, c.pr, x); }  // 0607E482 jsr @r3 ; add #16,r4
    m.st32(c.r[15], c.r[0]);  // 0607E486 mov.l r0,@r15
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607E488 tst r0,r0
    if (c.t) { goto L_0607E490; }  // 0607E48A bt 0x0607E490
    c.r[0] = 0x8u; goto L_0607E50A;  // 0607E48C bra 0x0607E50A ; mov #8,r0
L_0607E490:
    c.r[3] = m.ld32(c.r[15] + 8);  // 0607E490 mov.l @(8,r15),r3
    c.r[0] = 0x58u;  // 0607E492 mov #88,r0
    c.r[2] = m.ld32(c.r[0] + c.r[13]);  // 0607E494 mov.l @(r0,r13),r2
    c.r[2] += c.r[3];  // 0607E496 add r3,r2
    m.st32(c.r[0] + c.r[13], c.r[2]);  // 0607E498 mov.l r2,@(r0,r13)
    c.r[3] = m.ld32(c.r[12]);  // 0607E49A mov.l @r12,r3
    c.r[2] = c.r[15];  // 0607E49C mov r15,r2
    c.r[2] += 16;  // 0607E49E add #16,r2
    c.r[1] = m.ld32(c.r[2] + 4);  // 0607E4A0 mov.l @(4,r2),r1
    c.r[0] += 84;  // 0607E4A2 add #84,r0
    m.st32(c.r[0] + c.r[3], c.r[1]);  // 0607E4A4 mov.l r1,@(r0,r3)
    c.r[3] = m.ld32(c.r[12]);  // 0607E4A6 mov.l @r12,r3
    c.r[2] = m.ld32(c.r[14] + 44);  // 0607E4A8 mov.l @(44,r14),r2
    c.r[0] += 4;  // 0607E4AA add #4,r0
    m.st32(c.r[0] + c.r[3], c.r[2]);  // 0607E4AC mov.l r2,@(r0,r3)
    c.r[0] = 0x1u; goto L_0607E50A;  // 0607E4AE bra 0x0607E50A ; mov #1,r0
L_0607E4B2:
    c.r[3] = m.ld32(c.r[15] + 4);  // 0607E4B2 mov.l @(4,r15),r3
    c.r[2] = m.ld32(c.r[14] + 44);  // 0607E4B4 mov.l @(44,r14),r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0607E4B6 cmp/ge r2,r3
    if (!c.t) { goto L_0607E508; }  // 0607E4B8 bf 0x0607E508
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0607E4BA mov.w @(12,r15),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 0607E4BC extu.w r0,r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0607E4BE tst #4,r0
    if (!c.t) { goto L_0607E4C6; }  // 0607E4C0 bf 0x0607E4C6
    c.t = (c.r[11] & c.r[11]) == 0;  // 0607E4C2 tst r11,r11
    if (!c.t) { goto L_0607E508; }  // 0607E4C4 bf 0x0607E508
L_0607E4C6:
    c.r[3] = 0x0607EF02u;  // 0607E4C6 mov.l 0x0607E500,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607E4CCu; c.r[4] = c.r[14]; poll(); if (x == 0x0607EF02u) call(c, c.pr, 0x0607EF02u); else call(c, c.pr, x); }  // 0607E4C8 jsr @r3 ; mov r14,r4
    c.r[0] = 0x54u;  // 0607E4CC mov #84,r0
    c.r[2] = m.ld32(c.r[0] + c.r[13]);  // 0607E4CE mov.l @(r0,r13),r2
    c.r[0] = 0x58u;  // 0607E4D0 mov #88,r0
    c.r[3] = m.ld32(c.r[0] + c.r[13]);  // 0607E4D2 mov.l @(r0,r13),r3
    c.t = c.r[2] == c.r[3];  // 0607E4D4 cmp/eq r3,r2
    if (!c.t) { goto L_0607E4F6; }  // 0607E4D6 bf 0x0607E4F6
    c.r[2] = 0x06088504u;  // 0607E4D8 mov.l 0x0607E504,r2
    c.r[0] = 0xB0u;  // 0607E4DA mov.w 0x0607E4FA,r0
    c.r[2] = m.ld32(c.r[2]);  // 0607E4DC mov.l @r2,r2
    c.r[3] = m.ld32(c.r[0] + c.r[2]);  // 0607E4DE mov.l @(r0,r2),r3
    c.r[2] = m.ld32(c.r[15] + 4);  // 0607E4E0 mov.l @(4,r15),r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0607E4E2 cmp/gt r2,r3
    if (c.t) { goto L_0607E4F6; }  // 0607E4E4 bt 0x0607E4F6
    c.r[2] = m.ld32(c.r[12]);  // 0607E4E6 mov.l @r12,r2
    c.r[3] = c.r[2];  // 0607E4E8 mov r2,r3
    c.r[0] = 0xB0u;  // 0607E4EA mov.w 0x0607E4FA,r0
    c.r[1] = m.ld32(c.r[0] + c.r[3]);  // 0607E4EC mov.l @(r0,r3),r1
    c.r[0] -= 4;  // 0607E4EE add #-4,r0
    m.st32(c.r[0] + c.r[2], c.r[1]);  // 0607E4F0 mov.l r1,@(r0,r2)
    c.r[0] = 0x4u; goto L_0607E50A;  // 0607E4F2 bra 0x0607E50A ; mov #4,r0
L_0607E4F6:
    c.r[0] = 0x2u; goto L_0607E50A;  // 0607E4F6 bra 0x0607E50A ; mov #2,r0
L_0607E508:
    c.r[0] = 0x2u;  // 0607E508 mov #2,r0
L_0607E50A:
    c.r[15] += 36;  // 0607E50A add #36,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607E50C lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607E50E mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607E510 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607E512 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607E514 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s164(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607E3D2u: native_0607E3D2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
