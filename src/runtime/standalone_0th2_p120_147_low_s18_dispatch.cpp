/// @file standalone_0th2_p120_147_low_s18_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 18.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute canonical AOT entry 0x002E44E8 from p_th2_low_000.cpp.
/// @param c Master SH-2 registers, guest memory, and scheduler poll budget.
/// @return Applies source register, memory, PC, and return effects.
inline void native_002E44E8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E44E8 mov.l r14,@-r15
    c.r[2] = c.r[5];  // 002E44EA mov r5,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E44EC mov.l r13,@-r15
    c.r[13] = c.r[6];  // 002E44EE mov r6,r13
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E44F0 sts.l pr,@-r15
    c.r[14] = (uint32_t)(int32_t)(int8_t)c.r[13];  // 002E44F2 exts.b r13,r14
    c.r[15] -= 4;  // 002E44F4 add #-4,r15
    c.r[3] = c.r[14];  // 002E44F6 mov r14,r3
    m.st32(c.r[15], c.r[5]);  // 002E44F8 mov.l r5,@r15
    c.t = c.r[14] >> 31; c.r[14] <<= 1;  // 002E44FA shll r14
    c.r[14] += c.r[3];  // 002E44FC add r3,r14
    c.r[14] <<= 2;  // 002E44FE shll2 r14
    c.r[3] = m.ld32(c.r[2]);  // 002E4500 mov.l @r2,r3
    c.t = c.r[14] >> 31; c.r[14] <<= 1;  // 002E4502 shll r14
    c.t = (int32_t)c.r[3] >= 0;  // 002E4504 cmp/pz r3
    { const bool k = c.t; c.r[14] += c.r[4]; if (k) { goto L_002E450E; } }  // 002E4506 bt/s 0x002E450E ; add r4,r14
    c.r[0] = 0x10u; goto L_002E4524;  // 002E450A bra 0x002E4524 ; mov #16,r0
L_002E450E:
    c.r[2] = 0x002EAB5Cu;  // 002E450E mov.l 0x002E4640,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E4514u; c.r[4] = c.r[13]; poll(); if (x == 0x002EAB5Cu) call(c, c.pr, 0x002EAB5Cu); else call(c, c.pr, x); }  // 002E4510 jsr @r2 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E4514 tst r0,r0
    if (c.t) { goto L_002E45CC; }  // 002E4516 bt 0x002E45CC
    c.r[3] = 0x002EA75Cu;  // 002E4518 mov.l 0x002E4644,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E451Eu; c.r[4] = c.r[13]; poll(); if (x == 0x002EA75Cu) call(c, c.pr, 0x002EA75Cu); else call(c, c.pr, x); }  // 002E451A jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E451E tst r0,r0
    if (c.t) { goto L_002E4528; }  // 002E4520 bt 0x002E4528
    c.r[0] = 0x8u;  // 002E4522 mov #8,r0
L_002E4524:
    m.st8(c.r[14] + 6, c.r[0]); goto L_002E45DC;  // 002E4524 bra 0x002E45DC ; mov.b r0,@(6,r14)
L_002E4528:
    c.r[5] = 0x014996C4u;  // 002E4528 mov.l 0x002E4648,r5
    c.r[4] = 0x06088684u;  // 002E452A mov.l 0x002E464C,r4
    c.r[2] = m.ld32(c.r[4]);  // 002E452C mov.l @r4,r2
    c.t = c.r[2] > c.r[5];  // 002E452E cmp/hi r5,r2
    { const bool k = !c.t; c.r[0] = 0x2u; if (k) { goto L_002E4536; } }  // 002E4530 bf/s 0x002E4536 ; mov #2,r0
    m.st32(c.r[4], c.r[5]);  // 002E4534 mov.l r5,@r4
L_002E4536:
    c.r[1] = 0x61u;  // 002E4536 mov #97,r1
    c.r[5] = 0x060886F2u;  // 002E4538 mov.l 0x002E4658,r5
    m.st8(c.r[14] + 6, c.r[0]);  // 002E453A mov.b r0,@(6,r14)
    c.r[0] = 0x0608870Cu;  // 002E453C mov.l 0x002E4650,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[1]);  // 002E453E mov.b @(r0,r1),r0
    c.r[0] = c.r[0] & 0xFFu;  // 002E4540 extu.b r0,r0
    m.st16(c.r[14] + 4, c.r[0]);  // 002E4542 mov.w r0,@(4,r14)
    c.r[3] = m.ld32(c.r[4]);  // 002E4544 mov.l @r4,r3
    m.st32(c.r[14], c.r[3]);  // 002E4546 mov.l r3,@r14
    c.r[4] = 0x060886FCu;  // 002E4548 mov.l 0x002E4654,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 1);  // 002E454A mov.b @(1,r4),r0
    c.r[3] = c.r[0];  // 002E454C mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 002E454E mov.b @r4,r0
    c.r[0] += c.r[3];  // 002E4550 add r3,r0
    c.r[2] = c.r[0];  // 002E4552 mov r0,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 2);  // 002E4554 mov.b @(2,r4),r0
    c.r[0] += c.r[2];  // 002E4556 add r2,r0
    c.r[3] = c.r[0];  // 002E4558 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 3);  // 002E455A mov.b @(3,r4),r0
    c.r[0] += c.r[3];  // 002E455C add r3,r0
    c.r[3] = c.r[0];  // 002E455E mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 002E4560 mov.b @(4,r4),r0
    c.r[0] += c.r[3];  // 002E4562 add r3,r0
    c.r[3] = c.r[0];  // 002E4564 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 5);  // 002E4566 mov.b @(5,r4),r0
    c.r[0] += c.r[3];  // 002E4568 add r3,r0
    m.st8(c.r[14] + 8, c.r[0]);  // 002E456A mov.b r0,@(8,r14)
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 002E456C mov.b @r5,r4
    c.r[0] = c.r[4];  // 002E456E mov r4,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E4570 shar r0
    c.r[0] &= 0x1u;  // 002E4572 and #1,r0
    c.r[3] = c.r[0];  // 002E4574 mov r0,r3
    c.r[0] = c.r[4];  // 002E4576 mov r4,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E4578 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E457A shar r0
    c.r[0] &= 0x1u;  // 002E457C and #1,r0
    c.r[0] += c.r[3];  // 002E457E add r3,r0
    c.r[3] = c.r[0];  // 002E4580 mov r0,r3
    c.r[0] = c.r[4];  // 002E4582 mov r4,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E4584 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E4586 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E4588 shar r0
    c.r[0] &= 0x1u;  // 002E458A and #1,r0
    c.r[0] += c.r[3];  // 002E458C add r3,r0
    c.r[3] = c.r[0];  // 002E458E mov r0,r3
    c.r[0] = c.r[4];  // 002E4590 mov r4,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E4592 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E4594 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E4596 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E4598 shar r0
    c.r[0] &= 0x1u;  // 002E459A and #1,r0
    c.r[0] += c.r[3];  // 002E459C add r3,r0
    c.r[3] = c.r[0];  // 002E459E mov r0,r3
    c.r[0] = c.r[4];  // 002E45A0 mov r4,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E45A2 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E45A4 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E45A6 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E45A8 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 002E45AA shar r0
    c.r[0] &= 0x1u;  // 002E45AC and #1,r0
    c.r[0] += c.r[3];  // 002E45AE add r3,r0
    c.r[2] = c.r[0];  // 002E45B0 mov r0,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 002E45B2 mov.b @r5,r0
    c.r[3] = 0x002EAC14u;  // 002E45B4 mov.l 0x002E465C,r3
    c.r[0] &= 0x1u;  // 002E45B6 and #1,r0
    c.r[0] += c.r[2];  // 002E45B8 add r2,r0
    c.r[5] = c.r[14];  // 002E45BA mov r14,r5
    m.st8(c.r[14] + 7, c.r[0]);  // 002E45BC mov.b r0,@(7,r14)
    c.r[4] = c.r[13];  // 002E45BE mov r13,r4
    c.r[5] += 9;  // 002E45C0 add #9,r5
    c.r[15] += 4;  // 002E45C2 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E45C4 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E45C6 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x002EAC14u: tail(c, 0x002EAC14u); return; default: tail(c, x); return; } }  // 002E45C8 jmp @r3 ; mov.l @r15+,r14
L_002E45CC:
    c.r[3] = m.ld32(c.r[15]);  // 002E45CC mov.l @r15,r3
    c.r[2] = m.ld32(c.r[3]);  // 002E45CE mov.l @r3,r2
    c.t = (int32_t)c.r[2] > 0;  // 002E45D0 cmp/pl r2
    if (!c.t) { goto L_002E45D8; }  // 002E45D2 bf 0x002E45D8
    c.r[0] = 0x4u; goto L_002E45DA;  // 002E45D4 bra 0x002E45DA ; mov #4,r0
L_002E45D8:
    c.r[0] = 0x1u;  // 002E45D8 mov #1,r0
L_002E45DA:
    m.st8(c.r[14] + 6, c.r[0]);  // 002E45DA mov.b r0,@(6,r14)
L_002E45DC:
    c.r[15] += 4;  // 002E45DC add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E45DE lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E45E0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E45E2 rts ; mov.l @r15+,r14
}

/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x002E8C02.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_002E8C02([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
#include "thor/runtime/p147/standalone_p147_002E8C02_guest_002E8C02_002E8E10.inc"
#include "thor/runtime/p147/standalone_p147_002E8C02_guest_002E8E12_002E90A4.inc"
#include "thor/runtime/p147/standalone_p147_002E8C02_guest_002E90A6_002E9252.inc"
}

} // namespace

bool dispatch_0th2_p120_147_low_s18(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002E44E8u: native_002E44E8(c, m, call, tail, poll); return true;
        case 0x002E8C02u: native_002E8C02(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
