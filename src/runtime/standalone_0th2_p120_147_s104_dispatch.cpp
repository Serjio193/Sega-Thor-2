/// @file standalone_0th2_p120_147_s104_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 104.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Processes the guest object records beginning at PC 0x0604D2BE.
/// @param c Master SH-2 state; r4 is a guest object pointer and r15 addresses Saturn guest stack memory.
/// @return Updates guest state through guarded helper calls and returns the AOT result registers.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_017.cpp:4435. Twelve polls include the loop backedge and fixed-target guards.
inline void native_0604D2BE([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0604D2BE mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0604D2C0 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0604D2C2 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0604D2C4 mov.l r11,@-r15
    c.r[12] = 0x2Bu;  // 0604D2C6 mov #43,r12
    c.r[14] = 0x06089278u;  // 0604D2C8 mov.l 0x0604D2FC,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0604D2CA mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0604D2CC mov.l r9,@-r15
    c.r[9] = c.r[4];  // 0604D2CE mov r4,r9
    c.r[10] = 0x0601CB3Eu;  // 0604D2D0 mov.l 0x0604D300,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0604D2D2 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0604D2D4 sts.l pr,@-r15
    c.r[8] = 0x4u;  // 0604D2D6 mov #4,r8
    c.r[11] = 0x0601A7A4u;  // 0604D2D8 mov.l 0x0604D304,r11
    c.r[13] = 0x0u; goto L_0604D416;  // 0604D2DA bra 0x0604D416 ; mov #0,r13
L_0604D308:
    c.t = c.r[14] == c.r[9];  // 0604D308 cmp/eq r9,r14
    if (c.t) { goto L_0604D344; }  // 0604D30A bt 0x0604D344
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0604D30C mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 0604D30E cmp/pl r3
    if (!c.t) { goto L_0604D344; }  // 0604D310 bf 0x0604D344
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0604D312 mov.w @r14,r0
    c.t = c.r[0] == 0x2Fu;  // 0604D314 cmp/eq #47,r0
    if (!c.t) { goto L_0604D324; }  // 0604D316 bf 0x0604D324
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0604D318 mov.w @(2,r14),r0
    c.r[3] = 0x100u;  // 0604D31A mov.w 0x0604D3EA,r3
    c.t = (c.r[0] & c.r[3]) == 0;  // 0604D31C tst r3,r0
    if (c.t) { goto L_0604D344; }  // 0604D31E bt 0x0604D344
    goto L_0604D32C;  // 0604D320 bra 0x0604D32C ; nop
L_0604D324:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0604D324 mov.w @(2,r14),r0
    c.r[3] = 0x104u;  // 0604D326 mov.w 0x0604D3EC,r3
    c.t = (c.r[0] & c.r[3]) == 0;  // 0604D328 tst r3,r0
    if (c.t) { goto L_0604D344; }  // 0604D32A bt 0x0604D344
L_0604D32C:
    { const uint32_t x = c.r[11]; c.pr = 0x0604D330u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0604D32C jsr @r11 ; mov r14,r4
    m.st16(c.r[14], c.r[13]);  // 0604D330 mov.w r13,@r14
    c.r[0] = 0x58u;  // 0604D332 mov #88,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0604D334 mov.w @(r0,r14),r3
    c.r[7] = c.r[13];  // 0604D336 mov r13,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0604D338 mov.l r3,@-r15
    c.r[6] = c.r[13];  // 0604D33A mov r13,r6
    c.r[5] = c.r[13];  // 0604D33C mov r13,r5
    { const uint32_t x = c.r[10]; c.pr = 0x0604D342u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0604D33E jsr @r10 ; mov r14,r4
    c.r[15] += 4;  // 0604D342 add #4,r15
L_0604D344:
    c.r[3] = 0x114u;  // 0604D344 mov.w 0x0604D3EE,r3
    c.r[14] += c.r[3];  // 0604D346 add r3,r14
    c.t = c.r[14] == c.r[9];  // 0604D348 cmp/eq r9,r14
    { const bool k = c.t; c.r[12] -= 1; if (k) { goto L_0604D386; } }  // 0604D34A bt/s 0x0604D386 ; add #-1,r12
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0604D34E mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 0604D350 cmp/pl r3
    if (!c.t) { goto L_0604D386; }  // 0604D352 bf 0x0604D386
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0604D354 mov.w @r14,r0
    c.t = c.r[0] == 0x2Fu;  // 0604D356 cmp/eq #47,r0
    if (!c.t) { goto L_0604D366; }  // 0604D358 bf 0x0604D366
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0604D35A mov.w @(2,r14),r0
    c.r[3] = 0x100u;  // 0604D35C mov.w 0x0604D3EA,r3
    c.t = (c.r[0] & c.r[3]) == 0;  // 0604D35E tst r3,r0
    if (c.t) { goto L_0604D386; }  // 0604D360 bt 0x0604D386
    goto L_0604D36E;  // 0604D362 bra 0x0604D36E ; nop
L_0604D366:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0604D366 mov.w @(2,r14),r0
    c.r[3] = 0x104u;  // 0604D368 mov.w 0x0604D3EC,r3
    c.t = (c.r[0] & c.r[3]) == 0;  // 0604D36A tst r3,r0
    if (c.t) { goto L_0604D386; }  // 0604D36C bt 0x0604D386
L_0604D36E:
    { const uint32_t x = c.r[11]; c.pr = 0x0604D372u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0604D36E jsr @r11 ; mov r14,r4
    c.r[0] = 0x58u;  // 0604D372 mov #88,r0
    m.st16(c.r[14], c.r[13]);  // 0604D374 mov.w r13,@r14
    c.r[7] = c.r[13];  // 0604D376 mov r13,r7
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0604D378 mov.w @(r0,r14),r3
    c.r[6] = c.r[13];  // 0604D37A mov r13,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0604D37C mov.l r3,@-r15
    c.r[5] = c.r[13];  // 0604D37E mov r13,r5
    { const uint32_t x = c.r[10]; c.pr = 0x0604D384u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0604D380 jsr @r10 ; mov r14,r4
    c.r[15] += 4;  // 0604D384 add #4,r15
L_0604D386:
    c.r[3] = 0x114u;  // 0604D386 mov.w 0x0604D3EE,r3
    c.r[14] += c.r[3];  // 0604D388 add r3,r14
    c.t = c.r[14] == c.r[9];  // 0604D38A cmp/eq r9,r14
    { const bool k = c.t; c.r[12] -= 1; if (k) { goto L_0604D3C8; } }  // 0604D38C bt/s 0x0604D3C8 ; add #-1,r12
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0604D390 mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 0604D392 cmp/pl r3
    if (!c.t) { goto L_0604D3C8; }  // 0604D394 bf 0x0604D3C8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0604D396 mov.w @r14,r0
    c.t = c.r[0] == 0x2Fu;  // 0604D398 cmp/eq #47,r0
    if (!c.t) { goto L_0604D3A8; }  // 0604D39A bf 0x0604D3A8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0604D39C mov.w @(2,r14),r0
    c.r[3] = 0x100u;  // 0604D39E mov.w 0x0604D3EA,r3
    c.t = (c.r[0] & c.r[3]) == 0;  // 0604D3A0 tst r3,r0
    if (c.t) { goto L_0604D3C8; }  // 0604D3A2 bt 0x0604D3C8
    goto L_0604D3B0;  // 0604D3A4 bra 0x0604D3B0 ; nop
L_0604D3A8:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0604D3A8 mov.w @(2,r14),r0
    c.r[3] = 0x104u;  // 0604D3AA mov.w 0x0604D3EC,r3
    c.t = (c.r[0] & c.r[3]) == 0;  // 0604D3AC tst r3,r0
    if (c.t) { goto L_0604D3C8; }  // 0604D3AE bt 0x0604D3C8
L_0604D3B0:
    { const uint32_t x = c.r[11]; c.pr = 0x0604D3B4u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0604D3B0 jsr @r11 ; mov r14,r4
    m.st16(c.r[14], c.r[13]);  // 0604D3B4 mov.w r13,@r14
    c.r[0] = 0x58u;  // 0604D3B6 mov #88,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0604D3B8 mov.w @(r0,r14),r3
    c.r[7] = c.r[13];  // 0604D3BA mov r13,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0604D3BC mov.l r3,@-r15
    c.r[6] = c.r[13];  // 0604D3BE mov r13,r6
    c.r[5] = c.r[13];  // 0604D3C0 mov r13,r5
    { const uint32_t x = c.r[10]; c.pr = 0x0604D3C6u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0604D3C2 jsr @r10 ; mov r14,r4
    c.r[15] += 4;  // 0604D3C6 add #4,r15
L_0604D3C8:
    c.r[3] = 0x114u;  // 0604D3C8 mov.w 0x0604D3EE,r3
    c.r[14] += c.r[3];  // 0604D3CA add r3,r14
    c.t = c.r[14] == c.r[9];  // 0604D3CC cmp/eq r9,r14
    { const bool k = c.t; c.r[12] -= 1; if (k) { goto L_0604D410; } }  // 0604D3CE bt/s 0x0604D410 ; add #-1,r12
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0604D3D2 mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 0604D3D4 cmp/pl r3
    if (!c.t) { goto L_0604D410; }  // 0604D3D6 bf 0x0604D410
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0604D3D8 mov.w @r14,r0
    c.t = c.r[0] == 0x2Fu;  // 0604D3DA cmp/eq #47,r0
    if (!c.t) { goto L_0604D3F0; }  // 0604D3DC bf 0x0604D3F0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0604D3DE mov.w @(2,r14),r0
    c.r[3] = 0x100u;  // 0604D3E0 mov.w 0x0604D3EA,r3
    c.t = (c.r[0] & c.r[3]) == 0;  // 0604D3E2 tst r3,r0
    if (c.t) { goto L_0604D410; }  // 0604D3E4 bt 0x0604D410
    goto L_0604D3F8;  // 0604D3E6 bra 0x0604D3F8 ; nop
L_0604D3F0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0604D3F0 mov.w @(2,r14),r0
    c.r[3] = 0x104u;  // 0604D3F2 mov.w 0x0604D506,r3
    c.t = (c.r[0] & c.r[3]) == 0;  // 0604D3F4 tst r3,r0
    if (c.t) { goto L_0604D410; }  // 0604D3F6 bt 0x0604D410
L_0604D3F8:
    { const uint32_t x = c.r[11]; c.pr = 0x0604D3FCu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0604D3F8 jsr @r11 ; mov r14,r4
    m.st16(c.r[14], c.r[13]);  // 0604D3FC mov.w r13,@r14
    c.r[0] = 0x58u;  // 0604D3FE mov #88,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0604D400 mov.w @(r0,r14),r3
    c.r[7] = c.r[13];  // 0604D402 mov r13,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0604D404 mov.l r3,@-r15
    c.r[6] = c.r[13];  // 0604D406 mov r13,r6
    c.r[5] = c.r[13];  // 0604D408 mov r13,r5
    { const uint32_t x = c.r[10]; c.pr = 0x0604D40Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0604D40A jsr @r10 ; mov r14,r4
    c.r[15] += 4;  // 0604D40E add #4,r15
L_0604D410:
    c.r[3] = 0x114u;  // 0604D410 mov.w 0x0604D508,r3
    c.r[12] -= 1;  // 0604D412 add #-1,r12
    c.r[14] += c.r[3];  // 0604D414 add r3,r14
L_0604D416:
    c.t = (int32_t)c.r[12] > (int32_t)c.r[8];  // 0604D416 cmp/gt r8,r12
    if (!c.t) { goto L_0604D41E; }  // 0604D418 bf 0x0604D41E
    poll(); goto L_0604D308;  // 0604D41A bra 0x0604D308 ; nop
L_0604D41E:
    c.t = (int32_t)c.r[12] > 0;  // 0604D41E cmp/pl r12
    if (!c.t) { goto L_0604D468; }  // 0604D420 bf 0x0604D468
L_0604D422:
    c.t = c.r[14] == c.r[9];  // 0604D422 cmp/eq r9,r14
    if (c.t) { goto L_0604D45E; }  // 0604D424 bt 0x0604D45E
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0604D426 mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 0604D428 cmp/pl r3
    if (!c.t) { goto L_0604D45E; }  // 0604D42A bf 0x0604D45E
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0604D42C mov.w @r14,r0
    c.t = c.r[0] == 0x2Fu;  // 0604D42E cmp/eq #47,r0
    if (!c.t) { goto L_0604D43E; }  // 0604D430 bf 0x0604D43E
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0604D432 mov.w @(2,r14),r0
    c.r[3] = 0x100u;  // 0604D434 mov.w 0x0604D50A,r3
    c.t = (c.r[0] & c.r[3]) == 0;  // 0604D436 tst r3,r0
    if (c.t) { goto L_0604D45E; }  // 0604D438 bt 0x0604D45E
    goto L_0604D446;  // 0604D43A bra 0x0604D446 ; nop
L_0604D43E:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 0604D43E mov.w @(2,r14),r0
    c.r[3] = 0x104u;  // 0604D440 mov.w 0x0604D506,r3
    c.t = (c.r[0] & c.r[3]) == 0;  // 0604D442 tst r3,r0
    if (c.t) { goto L_0604D45E; }  // 0604D444 bt 0x0604D45E
L_0604D446:
    { const uint32_t x = c.r[11]; c.pr = 0x0604D44Au; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0604D446 jsr @r11 ; mov r14,r4
    c.r[0] = 0x58u;  // 0604D44A mov #88,r0
    m.st16(c.r[14], c.r[13]);  // 0604D44C mov.w r13,@r14
    c.r[7] = c.r[13];  // 0604D44E mov r13,r7
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0604D450 mov.w @(r0,r14),r3
    c.r[6] = c.r[13];  // 0604D452 mov r13,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0604D454 mov.l r3,@-r15
    c.r[5] = c.r[13];  // 0604D456 mov r13,r5
    { const uint32_t x = c.r[10]; c.pr = 0x0604D45Cu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0604D458 jsr @r10 ; mov r14,r4
    c.r[15] += 4;  // 0604D45C add #4,r15
L_0604D45E:
    c.r[12] -= 1;  // 0604D45E add #-1,r12
    c.r[3] = 0x114u;  // 0604D460 mov.w 0x0604D508,r3
    c.t = (int32_t)c.r[12] > 0;  // 0604D462 cmp/pl r12
    { const bool k = c.t; c.r[14] += c.r[3]; if (k) { poll(); goto L_0604D422; } }  // 0604D464 bt/s 0x0604D422 ; add r3,r14
L_0604D468:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604D468 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604D46A mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604D46C mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604D46E mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604D470 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604D472 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0604D474 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0604D476 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s104(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0604D2BEu: native_0604D2BE(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
