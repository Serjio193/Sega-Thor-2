/// @file standalone_0th2_p120_147_s86_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 86.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p136_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Runs the guest record operation beginning at PC 0x0601A338.
/// @param c Master SH-2 state; r4-r6 provide guest inputs and r15 addresses Saturn guest stack memory.
/// @return Updates guest fields and retains the source helper result in the SH-2 state.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_005.cpp:3503. Four helper call edges retain their polling and delay slots.
inline void native_0601A338([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601A338 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0601A33A mov r4,r14
    c.r[2] = 0x06088B08u;  // 0601A33C mov.l 0x0601A444,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601A33E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601A340 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601A342 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601A344 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601A346 sts.l pr,@-r15
    c.r[13] = 0x06088D14u;  // 0601A348 mov.l 0x0601A440,r13
    c.r[15] -= 4;  // 0601A34A add #-4,r15
    c.r[12] = 0xD4u;  // 0601A34C mov.w 0x0601A43A,r12
    m.st8(c.r[15], c.r[5]);  // 0601A34E mov.b r5,@r15
    c.r[11] = 0xD4u;  // 0601A350 mov.w 0x0601A43A,r11
    c.r[12] += c.r[14];  // 0601A352 add r14,r12
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 0601A354 mov.b @r2,r3
    c.r[11] += c.r[13];  // 0601A356 add r13,r11
    c.t = (c.r[3] & c.r[3]) == 0;  // 0601A358 tst r3,r3
    { const bool k = !c.t; c.r[10] = 0x0u; if (k) { goto L_0601A404; } }  // 0601A35A bf/s 0x0601A404 ; mov #0,r10
    c.r[3] = 0x1Fu;  // 0601A35E mov #31,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601A360 mov.w @(16,r14),r0
    c.r[3] += c.r[14];  // 0601A362 add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601A364 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A366 add r3,r0
    c.r[1] = c.r[0];  // 0601A368 mov r0,r1
    c.r[3] = 0x20u;  // 0601A36A mov #32,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0601A36C mov.w @(16,r13),r0
    c.r[3] += c.r[13];  // 0601A36E add r13,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601A370 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A372 add r3,r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0601A374 cmp/gt r0,r1
    if (c.t) { goto L_0601A404; }  // 0601A376 bt 0x0601A404
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601A378 mov.w @(16,r14),r0
    c.r[3] = 0x20u;  // 0601A37A mov #32,r3
    c.r[3] += c.r[14];  // 0601A37C add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601A37E mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A380 add r3,r0
    c.r[1] = c.r[0];  // 0601A382 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0601A384 mov.w @(16,r13),r0
    c.r[3] = 0x1Fu;  // 0601A386 mov #31,r3
    c.r[3] += c.r[13];  // 0601A388 add r13,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601A38A mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A38C add r3,r0
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[0];  // 0601A38E cmp/ge r0,r1
    if (!c.t) { goto L_0601A404; }  // 0601A390 bf 0x0601A404
    c.r[3] = 0x21u;  // 0601A392 mov #33,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601A394 mov.w @(20,r14),r0
    c.r[3] += c.r[14];  // 0601A396 add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601A398 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A39A add r3,r0
    c.r[1] = c.r[0];  // 0601A39C mov r0,r1
    c.r[3] = 0x22u;  // 0601A39E mov #34,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0601A3A0 mov.w @(20,r13),r0
    c.r[3] += c.r[13];  // 0601A3A2 add r13,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601A3A4 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A3A6 add r3,r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0601A3A8 cmp/gt r0,r1
    if (c.t) { goto L_0601A404; }  // 0601A3AA bt 0x0601A404
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601A3AC mov.w @(20,r14),r0
    c.r[3] = 0x22u;  // 0601A3AE mov #34,r3
    c.r[3] += c.r[14];  // 0601A3B0 add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601A3B2 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A3B4 add r3,r0
    c.r[1] = c.r[0];  // 0601A3B6 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0601A3B8 mov.w @(20,r13),r0
    c.r[3] = 0x21u;  // 0601A3BA mov #33,r3
    c.r[3] += c.r[13];  // 0601A3BC add r13,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601A3BE mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A3C0 add r3,r0
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[0];  // 0601A3C2 cmp/ge r0,r1
    if (!c.t) { goto L_0601A404; }  // 0601A3C4 bf 0x0601A404
    c.r[3] = 0x23u;  // 0601A3C6 mov #35,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601A3C8 mov.w @(24,r14),r0
    c.r[3] += c.r[14];  // 0601A3CA add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601A3CC mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A3CE add r3,r0
    c.r[1] = c.r[0];  // 0601A3D0 mov r0,r1
    c.r[3] = 0x24u;  // 0601A3D2 mov #36,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0601A3D4 mov.w @(24,r13),r0
    c.r[3] += c.r[13];  // 0601A3D6 add r13,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601A3D8 mov.w @r3,r3
    c.r[0] += c.r[3];  // 0601A3DA add r3,r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0601A3DC cmp/gt r0,r1
    if (c.t) { goto L_0601A404; }  // 0601A3DE bt 0x0601A404
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601A3E0 mov.w @(24,r14),r0
    c.r[3] = 0x24u;  // 0601A3E2 mov #36,r3
    c.r[3] += c.r[14];  // 0601A3E4 add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601A3E6 mov.w @r3,r3
    c.r[0] += c.r[3];  // 0601A3E8 add r3,r0
    c.r[1] = c.r[0];  // 0601A3EA mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0601A3EC mov.w @(24,r13),r0
    c.r[3] = 0x23u;  // 0601A3EE mov #35,r3
    c.r[3] += c.r[13];  // 0601A3F0 add r13,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601A3F2 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A3F4 add r3,r0
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[0];  // 0601A3F6 cmp/ge r0,r1
    if (!c.t) { goto L_0601A404; }  // 0601A3F8 bf 0x0601A404
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0601A3FA mov.b @r15,r0
    m.st8(c.r[11] + 8, c.r[0]);  // 0601A3FC mov.b r0,@(8,r11)
    m.st16(c.r[14], c.r[10]);  // 0601A3FE mov.w r10,@r14
    c.r[0] = 0x1u; goto L_0601A4B6;  // 0601A400 bra 0x0601A4B6 ; mov #1,r0
L_0601A404:
    c.r[3] = 0x180u;  // 0601A404 mov.w 0x0601A43C,r3
    c.r[2] = m.ld32(c.r[14] + 8);  // 0601A406 mov.l @(8,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 0601A408 tst r3,r2
    if (c.t) { goto L_0601A44C; }  // 0601A40A bt 0x0601A44C
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0601A40C mov.w @(24,r13),r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 0601A40E mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0601A410 mov.w @(20,r13),r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 0601A412 mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0601A414 mov.w @(16,r13),r0
    c.r[7] = c.r[0];  // 0601A416 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601A418 mov.w @(24,r14),r0
    c.r[6] = c.r[0];  // 0601A41A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601A41C mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0601A41E mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601A420 mov.w @(16,r14),r0
    c.r[2] = 0x0606BEC4u;  // 0601A422 mov.l 0x0601A448,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0601A428u; c.r[4] = c.r[0]; poll(); call(c, c.pr, x);  }  // 0601A424 jsr @r2 ; mov r0,r4
    c.r[3] = 0x60u;  // 0601A428 mov #96,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0601A42A cmp/ge r3,r0
    { const bool k = c.t; c.r[15] += 8; if (k) { goto L_0601A434; } }  // 0601A42C bt/s 0x0601A434 ; add #8,r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0601A430 mov.b @r15,r0
    m.st8(c.r[11] + 8, c.r[0]);  // 0601A432 mov.b r0,@(8,r11)
L_0601A434:
    m.st16(c.r[14], c.r[10]);  // 0601A434 mov.w r10,@r14
    c.r[0] = 0x1u; goto L_0601A4B6;  // 0601A436 bra 0x0601A4B6 ; mov #1,r0
L_0601A44C:
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601A44C mov.l r10,@-r15
    c.r[5] = c.r[13];  // 0601A44E mov r13,r5
    c.r[7] = 0x00060000u;  // 0601A450 mov.l 0x0601A534,r7
    c.r[6] = m.ld32(c.r[12]);  // 0601A452 mov.l @r12,r6
    c.pr = 0x0601A458u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0601A28Cu);   // 0601A454 bsr 0x0601A28C ; mov r14,r4
    c.r[2] = 0x06077988u;  // 0601A458 mov.l 0x0601A538,r2
    c.r[15] += 4;  // 0601A45A add #4,r15
    m.st32(c.r[12], c.r[0]);  // 0601A45C mov.l r0,@r12
    { const uint32_t x = c.r[2]; c.pr = 0x0601A462u; c.r[4] = c.r[0]; poll(); call(c, c.pr, x);  }  // 0601A45E jsr @r2 ; mov r0,r4
    c.r[0] <<= 2;  // 0601A462 shll2 r0
    c.r[3] = 0x06077948u;  // 0601A464 mov.l 0x0601A53C,r3
    c.r[0] <<= 2;  // 0601A466 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0601A468 shll r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A46A shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A46C shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A46E shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A470 shar r0
    m.st32(c.r[14] + 56, c.r[0]);  // 0601A472 mov.l r0,@(56,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0601A478u; c.r[4] = m.ld32(c.r[12]); poll(); call(c, c.pr, x);  }  // 0601A474 jsr @r3 ; mov.l @r12,r4
    c.r[0] <<= 2;  // 0601A478 shll2 r0
    c.r[0] <<= 2;  // 0601A47A shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0601A47C shll r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A47E shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A480 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A482 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601A484 shar r0
    m.st32(c.r[14] + 60, c.r[0]);  // 0601A486 mov.l r0,@(60,r14)
    c.r[0] = 0x24u;  // 0601A488 mov #36,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601A48A mov.w @(r0,r13),r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0601A48C mov.w @(24,r13),r0
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0601A48E shar r5
    c.r[3] = c.r[0];  // 0601A490 mov r0,r3
    c.r[5] += c.r[3];  // 0601A492 add r3,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601A494 mov.w @(24,r14),r0
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601A496 exts.w r5,r4
    c.t = (int32_t)c.r[0] > (int32_t)c.r[4];  // 0601A498 cmp/gt r4,r0
    if (!c.t) { goto L_0601A4A6; }  // 0601A49A bf 0x0601A4A6
    c.r[3] = 0xFFFF0000u;  // 0601A49C mov.l 0x0601A540,r3
    c.r[2] = m.ld32(c.r[14] + 52);  // 0601A49E mov.l @(52,r14),r2
    c.r[2] += c.r[3];  // 0601A4A0 add r3,r2
    m.st32(c.r[14] + 52, c.r[2]); goto L_0601A4B4;  // 0601A4A2 bra 0x0601A4B4 ; mov.l r2,@(52,r14)
L_0601A4A6:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601A4A6 mov.w @(24,r14),r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[4];  // 0601A4A8 cmp/ge r4,r0
    if (c.t) { goto L_0601A4B4; }  // 0601A4AA bt 0x0601A4B4
    c.r[3] = 0x00010000u;  // 0601A4AC mov.l 0x0601A544,r3
    c.r[2] = m.ld32(c.r[14] + 52);  // 0601A4AE mov.l @(52,r14),r2
    c.r[2] += c.r[3];  // 0601A4B0 add r3,r2
    m.st32(c.r[14] + 52, c.r[2]);  // 0601A4B2 mov.l r2,@(52,r14)
L_0601A4B4:
    c.r[0] = 0x0u;  // 0601A4B4 mov #0,r0
L_0601A4B6:
    c.r[15] += 4;  // 0601A4B6 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601A4B8 lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A4BA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A4BC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A4BE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A4C0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601A4C2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s86(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0601A338u: native_0601A338(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
