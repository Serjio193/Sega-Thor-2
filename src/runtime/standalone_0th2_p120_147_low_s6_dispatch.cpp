/// @file standalone_0th2_p120_147_low_s6_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 6.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p139_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x002E430E.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_th2_low_000.cpp:3447; per-operation guest PCs and source order are retained.
inline void native_002E430E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x10u;  // 002E430E mov #16,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E4310 mov.l r14,@-r15
    c.r[6] = 0x0u;  // 002E4312 mov #0,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E4314 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E4316 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 002E4318 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 002E431A mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 002E431C mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 002E431E mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E4320 sts.l pr,@-r15
    c.r[15] -= 32;  // 002E4322 add #-32,r15
    m.st32(c.r[15], c.r[4]);  // 002E4324 mov.l r4,@r15
    c.r[4] = c.r[6];  // 002E4326 mov r6,r4
    m.st8(c.r[0] + c.r[15], c.r[5]);  // 002E4328 mov.b r5,@(r0,r15)
    c.r[5] = m.ld32(c.r[15]);  // 002E432A mov.l @r15,r5
    c.r[5] = m.ld32(c.r[5]); goto L_002E4332;  // 002E432C bra 0x002E4332 ; mov.l @r5,r5
L_002E4330:
    c.r[4] += 1;  // 002E4330 add #1,r4
L_002E4332:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]); c.r[5] += 1;  // 002E4332 mov.b @r5+,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E4334 tst r0,r0
    if (!c.t) { poll(); goto L_002E4330; }  // 002E4336 bf 0x002E4330
    c.r[3] = m.ld32(c.r[15]);  // 002E4338 mov.l @r15,r3
    c.r[0] = 0x10u;  // 002E433A mov #16,r0
    c.r[3] += 4;  // 002E433C add #4,r3
    m.st32(c.r[15] + 24, c.r[3]);  // 002E433E mov.l r3,@(24,r15)
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 002E4340 mov.b @(r0,r15),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 002E4342 tst r1,r1
    if (c.t) { goto L_002E437E; }  // 002E4344 bt 0x002E437E
    c.r[5] = c.r[6];  // 002E4346 mov r6,r5
    c.r[6] = m.ld32(c.r[3]); goto L_002E436E;  // 002E4348 bra 0x002E436E ; mov.l @r3,r6
L_002E436C:
    c.r[5] += 1;  // 002E436C add #1,r5
L_002E436E:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[6]); c.r[6] += 1;  // 002E436E mov.b @r6+,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E4370 tst r0,r0
    if (!c.t) { poll(); goto L_002E436C; }  // 002E4372 bf 0x002E436C
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 002E4374 exts.w r5,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E4376 exts.w r4,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 002E4378 cmp/gt r2,r3
    if (!c.t) { goto L_002E437E; }  // 002E437A bf 0x002E437E
    c.r[4] = c.r[5];  // 002E437C mov r5,r4
L_002E437E:
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E437E exts.w r4,r4
    c.r[13] = 0x06014D08u;  // 002E4380 mov.l 0x002E4498,r13
    c.r[14] = 0x4u;  // 002E4382 mov #4,r14
    c.r[4] <<= 2;  // 002E4384 shll2 r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E4386 shll r4
    m.st32(c.r[15] + 28, c.r[4]);  // 002E4388 mov.l r4,@(28,r15)
    c.r[3] = 0x0u;  // 002E438A mov #0,r3
    c.r[4] += 16;  // 002E438C add #16,r4
    c.t = (int32_t)c.r[3] > (int32_t)c.r[4];  // 002E438E cmp/gt r4,r3
    { uint64_t s = (uint64_t)c.r[4] + c.r[3] + c.t; c.t = (uint32_t)(s >> 32); c.r[4] = (uint32_t)s; }  // 002E4390 addc r3,r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 002E4392 shar r4
    c.r[8] = 0x1u;  // 002E4394 mov #1,r8
    c.r[10] = 0xCu;  // 002E4396 mov #12,r10
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E4398 exts.w r4,r11
    c.r[12] = 0x8u;  // 002E439A mov #8,r12
    m.st32(c.r[15] + 20, c.r[11]);  // 002E439C mov.l r11,@(20,r15)
L_002E439E:
    c.r[3] = 0x06096518u;  // 002E439E mov.l 0x002E449C,r3
    c.r[0] = m.ld32(c.r[3]);  // 002E43A0 mov.l @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E43A2 tst r0,r0
    if (!c.t) { poll(); goto L_002E439E; }  // 002E43A4 bf 0x002E439E
    c.r[2] = 0x1u;  // 002E43A6 mov #1,r2
    c.r[3] = 0x06096518u;  // 002E43A8 mov.l 0x002E449C,r3
    c.r[4] = c.r[11];  // 002E43AA mov r11,r4
    m.st32(c.r[3], c.r[2]);  // 002E43AC mov.l r2,@r3
    c.r[1] = c.r[11];  // 002E43AE mov r11,r1
    c.r[2] = 0x0606DD04u;  // 002E43B0 mov.l 0x002E44A0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E43B6u; c.r[0] = c.r[12]; poll(); call(c, c.pr, x); }  // 002E43B2 jsr @r2 ; mov r12,r0
    c.r[1] = 0u - c.r[0];  // 002E43B6 neg r0,r1
    c.r[2] = 0xA0u;  // 002E43B8 mov.w 0x002E4494,r2
    c.r[1] += c.r[2];  // 002E43BA add r2,r1
    c.r[3] = 0x0606DD04u;  // 002E43BC mov.l 0x002E44A0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E43C2u; c.r[0] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E43BE jsr @r3 ; mov r14,r0
    c.r[9] = c.r[0];  // 002E43C2 mov r0,r9
    c.r[3] = 0x0606DD04u;  // 002E43C4 mov.l 0x002E44A0,r3
    c.r[5] = c.r[10];  // 002E43C6 mov r10,r5
    c.r[9] <<= 2;  // 002E43C8 shll2 r9
    c.r[1] = c.r[10];  // 002E43CA mov r10,r1
    { const uint32_t x = c.r[3]; c.pr = 0x002E43D0u; c.r[0] = c.r[12]; poll(); call(c, c.pr, x); }  // 002E43CC jsr @r3 ; mov r12,r0
    c.r[3] = 0x0606DD04u;  // 002E43D0 mov.l 0x002E44A0,r3
    c.r[0] = 0u - c.r[0];  // 002E43D2 neg r0,r0
    c.r[0] += 112;  // 002E43D4 add #112,r0
    c.r[1] = c.r[4];  // 002E43D6 mov r4,r1
    m.st16(c.r[15] + 4, c.r[0]);  // 002E43D8 mov.w r0,@(4,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002E43DEu; c.r[0] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E43DA jsr @r3 ; mov r14,r0
    c.r[1] = c.r[0];  // 002E43DE mov r0,r1
    c.r[3] = 0x0606DD04u;  // 002E43E0 mov.l 0x002E44A0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E43E6u; c.r[0] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E43E2 jsr @r3 ; mov r14,r0
    c.r[0] <<= 2;  // 002E43E6 shll2 r0
    c.r[3] = 0x0606DD04u;  // 002E43E8 mov.l 0x002E44A0,r3
    c.r[1] = c.r[5];  // 002E43EA mov r5,r1
    m.st16(c.r[15] + 8, c.r[0]);  // 002E43EC mov.w r0,@(8,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002E43F2u; c.r[0] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E43EE jsr @r3 ; mov r14,r0
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 002E43F2 exts.w r0,r7
    c.r[2] = 0x0606DD04u;  // 002E43F4 mov.l 0x002E44A0,r2
    m.st16(c.r[15] + 12, c.r[0]);  // 002E43F6 mov.w r0,@(12,r15)
    c.r[3] = 0x08080808u;  // 002E43F8 mov.l 0x002E44A4,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 002E43FA mov.l r3,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 002E43FC mov.w @(12,r15),r0
    c.r[1] = c.r[0];  // 002E43FE mov r0,r1
    { const uint32_t x = c.r[2]; c.pr = 0x002E4404u; c.r[0] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E4400 jsr @r2 ; mov r14,r0
    c.r[2] = 0x06004F00u;  // 002E4404 mov.l 0x002E44A8,r2
    c.r[6] = c.r[0];  // 002E4406 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 002E4408 mov.w @(8,r15),r0
    c.r[5] = c.r[0];  // 002E440A mov r0,r5
    { const uint32_t x = c.r[2]; c.pr = 0x002E4410u; c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[9]; poll(); call(c, c.pr, x); }  // 002E440C jsr @r2 ; exts.w r9,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E4410 mov.l r14,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 20);  // 002E4412 mov.w @(20,r15),r0
    c.r[3] = 0x060053E4u;  // 002E4414 mov.l 0x002E44AC,r3
    c.r[7] = c.r[0];  // 002E4416 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 16);  // 002E4418 mov.w @(16,r15),r0
    c.r[6] = c.r[0];  // 002E441A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 002E441C mov.w @(12,r15),r0
    c.r[5] = c.r[0];  // 002E441E mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x002E4424u; c.r[4] = c.r[9]; poll(); call(c, c.pr, x); }  // 002E4420 jsr @r3 ; mov r9,r4
    c.r[15] += 8;  // 002E4424 add #8,r15
    { const uint32_t x = c.r[13]; c.pr = 0x002E442Au; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002E4426 jsr @r13 ; mov #1,r4
    c.r[8] += 1;  // 002E442A add #1,r8
    c.r[2] = m.ld32(c.r[15] + 20);  // 002E442C mov.l @(20,r15),r2
    c.r[10] += 12;  // 002E442E add #12,r10
    c.t = (int32_t)c.r[8] > (int32_t)c.r[12];  // 002E4430 cmp/gt r12,r8
    { const bool k = !c.t; c.r[11] += c.r[2]; if (k) { poll(); goto L_002E439E; } }  // 002E4432 bf/s 0x002E439E ; add r2,r11
    c.r[3] = 0x0u;  // 002E4436 mov #0,r3
    c.r[11] = 0x0600548Cu;  // 002E4438 mov.l 0x002E44B0,r11
    c.r[0] = 0x10u;  // 002E443A mov #16,r0
    c.r[14] = 0xFFu;  // 002E443C mov.w 0x002E4496,r14
    c.r[2] = m.ld32(c.r[15] + 28);  // 002E443E mov.l @(28,r15),r2
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 002E4440 mov.b @(r0,r15),r1
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 002E4442 cmp/gt r2,r3
    { uint64_t s = (uint64_t)c.r[2] + c.r[3] + c.t; c.t = (uint32_t)(s >> 32); c.r[2] = (uint32_t)s; }  // 002E4444 addc r3,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 002E4446 shar r2
    c.r[12] = c.r[14];  // 002E4448 mov r14,r12
    c.r[12] -= 95;  // 002E444A add #-95,r12
    c.t = (c.r[1] & c.r[1]) == 0;  // 002E444C tst r1,r1
    { const bool k = c.t; c.r[12] -= c.r[2]; if (k) { goto L_002E4472; } }  // 002E444E bt/s 0x002E4472 ; sub r2,r12
    c.r[7] = 0x7u;  // 002E4452 mov #7,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E4454 mov.l r14,@-r15
    c.r[6] = 0x68u;  // 002E4456 mov #104,r6
    c.r[4] = m.ld32(c.r[15] + 4);  // 002E4458 mov.l @(4,r15),r4
    c.r[5] = c.r[12];  // 002E445A mov r12,r5
    { const uint32_t x = c.r[11]; c.pr = 0x002E4460u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, x); }  // 002E445C jsr @r11 ; mov.l @r4,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E4460 mov.l r14,@-r15
    c.r[7] = 0x7u;  // 002E4462 mov #7,r7
    c.r[4] = m.ld32(c.r[15] + 32);  // 002E4464 mov.l @(32,r15),r4
    c.r[6] = 0x70u;  // 002E4466 mov #112,r6
    c.r[5] = c.r[12];  // 002E4468 mov r12,r5
    { const uint32_t x = c.r[11]; c.pr = 0x002E446Eu; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, x); }  // 002E446A jsr @r11 ; mov.l @r4,r4
    c.r[15] += 8; goto L_002E4488;  // 002E446E bra 0x002E4488 ; add #8,r15
L_002E4472:
    c.r[7] = 0x7u;  // 002E4472 mov #7,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E4474 mov.l r14,@-r15
    c.r[6] = 0x6Cu;  // 002E4476 mov #108,r6
    c.r[4] = m.ld32(c.r[15] + 4);  // 002E4478 mov.l @(4,r15),r4
    c.r[5] = c.r[12];  // 002E447A mov r12,r5
    { const uint32_t x = c.r[11]; c.pr = 0x002E4480u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, x); }  // 002E447C jsr @r11 ; mov.l @r4,r4
    c.r[15] += 4; goto L_002E4488;  // 002E4480 bra 0x002E4488 ; add #4,r15
L_002E4484:
    { const uint32_t x = c.r[13]; c.pr = 0x002E4488u; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002E4484 jsr @r13 ; mov #1,r4
L_002E4488:
    c.r[3] = 0x06096A2Eu;  // 002E4488 mov.l 0x002E44B4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E448A mov.w @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E448C tst r0,r0
    if (!c.t) { poll(); goto L_002E4484; }  // 002E448E bf 0x002E4484
    c.r[14] = 0x70u; goto L_002E44BC;  // 002E4490 bra 0x002E44BC ; mov #112,r14
L_002E44B8:
    { const uint32_t x = c.r[13]; c.pr = 0x002E44BCu; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002E44B8 jsr @r13 ; mov #1,r4
L_002E44BC:
    c.r[2] = 0x06096A30u;  // 002E44BC mov.l 0x002E4638,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E44BE mov.w @r2,r3
    c.t = (c.r[3] & c.r[14]) == 0;  // 002E44C0 tst r14,r3
    if (c.t) { poll(); goto L_002E44B8; }  // 002E44C2 bt 0x002E44B8
    goto L_002E44CC;  // 002E44C4 bra 0x002E44CC ; nop
L_002E44C8:
    { const uint32_t x = c.r[13]; c.pr = 0x002E44CCu; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002E44C8 jsr @r13 ; mov #1,r4
L_002E44CC:
    c.r[3] = 0x06096A2Eu;  // 002E44CC mov.l 0x002E463C,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E44CE mov.w @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E44D0 tst r0,r0
    if (!c.t) { poll(); goto L_002E44C8; }  // 002E44D2 bf 0x002E44C8
    c.r[15] += 32;  // 002E44D4 add #32,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E44D6 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E44D8 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E44DA mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E44DC mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E44DE mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E44E0 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E44E2 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E44E4 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_low_s6(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002E430Eu: native_002E430E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
