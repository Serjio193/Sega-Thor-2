/// @file standalone_0th2_p120_147_s56_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 56.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p131_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Build guest command fields from a ten-byte input record, returning zero or one in r0.
/// @param c Master SH-2 state; `r4` is the input-record guest pointer.
/// @details Saves r8/r9/r11..r14/PR; no locals. The long at `0x06088520` guards submission:
/// return one if busy or not ready, otherwise write through the guest pointer `0x06088544`
/// and clear the guard. Reload that command pointer before every original store; read input
/// halfword+4 twice for its separate high/low bytes. Preserve both helper PR/poll boundaries,
/// packing shifts/T effects, guest byte order and the final `0x8A00` halfword store.
inline void native_0607A35E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607A35E mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607A360 mov.l r13,@-r15
    c.r[13] = 0x0u;  // 0607A362 mov #0,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607A364 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607A366 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0607A368 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0607A36A mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607A36C sts.l pr,@-r15
    c.r[12] = 0x06088520u;  // 0607A36E mov.l 0x0607A398,r12
    c.r[0] = m.ld32(c.r[12]);  // 0607A370 mov.l @r12,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607A372 tst r0,r0
    { const bool k = c.t; c.r[14] = c.r[4]; if (k) { goto L_0607A37C; } }  // 0607A374 bt/s 0x0607A37C ; mov r4,r14
    c.r[0] = 0x1u; goto L_0607A41C;  // 0607A378 bra 0x0607A41C ; mov #1,r0
L_0607A37C:
    c.r[3] = 0x1u;  // 0607A37C mov #1,r3
    m.st32(c.r[12], c.r[3]);  // 0607A37E mov.l r3,@r12
    c.pr = 0x0607A384u; poll(); call(c, 0x0607A384u, 0x0607A70Au);  // 0607A380 bsr 0x0607A70A ; nop
    c.r[0] = c.r[0] & 0xFFu;  // 0607A384 extu.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607A386 tst r0,r0
    if (!c.t) { goto L_0607A39C; }  // 0607A388 bf 0x0607A39C
    m.st32(c.r[12], c.r[13]);  // 0607A38A mov.l r13,@r12
    c.r[0] = 0x1u; goto L_0607A41C;  // 0607A38C bra 0x0607A41C ; mov #1,r0
L_0607A39C:
    c.r[11] = 0x06088544u;  // 0607A39C mov.l 0x0607A46C,r11
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 0607A39E mov.b @r14,r2
    c.r[3] = m.ld32(c.r[11]);  // 0607A3A0 mov.l @r11,r3
    c.r[3] += 2;  // 0607A3A2 add #2,r3
    m.st8(c.r[3], c.r[2]);  // 0607A3A4 mov.b r2,@r3
    c.r[3] = m.ld32(c.r[11]);  // 0607A3A6 mov.l @r11,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 1);  // 0607A3A8 mov.b @(1,r14),r0
    c.r[3] += 3;  // 0607A3AA add #3,r3
    c.r[2] = c.r[0];  // 0607A3AC mov r0,r2
    c.r[9] = c.r[3];  // 0607A3AE mov r3,r9
    c.r[2] = c.r[2] & 0xFFu;  // 0607A3B0 extu.b r2,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 2);  // 0607A3B2 mov.b @(2,r14),r0
    c.r[2] <<= 2;  // 0607A3B4 shll2 r2
    c.r[2] <<= 2;  // 0607A3B6 shll2 r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0607A3B8 shll r2
    c.r[8] = c.r[2];  // 0607A3BA mov r2,r8
    c.pr = 0x0607A3C0u; c.r[4] = c.r[0]; poll(); call(c, 0x0607A3C0u, 0x0607A6D4u);  // 0607A3BC bsr 0x0607A6D4 ; mov r0,r4
    c.r[0] = c.r[0] & 0xFFFFu;  // 0607A3C0 extu.w r0,r0
    c.r[8] |= c.r[0];  // 0607A3C2 or r0,r8
    c.r[8] = c.r[8] & 0xFFu;  // 0607A3C4 extu.b r8,r8
    m.st8(c.r[9], c.r[8]);  // 0607A3C6 mov.b r8,@r9
    c.r[3] = m.ld32(c.r[11]);  // 0607A3C8 mov.l @r11,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 4);  // 0607A3CA mov.w @(4,r14),r0
    c.r[3] += 4;  // 0607A3CC add #4,r3
    c.r[2] = c.r[0];  // 0607A3CE mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607A3D0 extu.w r2,r2
    c.r[2] >>= 8;  // 0607A3D2 shlr8 r2
    m.st8(c.r[3], c.r[2]);  // 0607A3D4 mov.b r2,@r3
    c.r[3] = m.ld32(c.r[11]);  // 0607A3D6 mov.l @r11,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 4);  // 0607A3D8 mov.w @(4,r14),r0
    c.r[3] += 5;  // 0607A3DA add #5,r3
    c.r[2] = c.r[0];  // 0607A3DC mov r0,r2
    m.st8(c.r[3], c.r[2]);  // 0607A3DE mov.b r2,@r3
    c.r[3] = m.ld32(c.r[11]);  // 0607A3E0 mov.l @r11,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 6);  // 0607A3E2 mov.b @(6,r14),r0
    c.r[3] += 6;  // 0607A3E4 add #6,r3
    c.r[2] = c.r[0];  // 0607A3E6 mov r0,r2
    c.r[2] = c.r[2] & 0xFFu;  // 0607A3E8 extu.b r2,r2
    c.r[2] <<= 2;  // 0607A3EA shll2 r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0607A3EC shll r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0607A3EE mov.b @(7,r14),r0
    c.r[1] = c.r[0];  // 0607A3F0 mov r0,r1
    c.r[1] = c.r[1] & 0xFFu;  // 0607A3F2 extu.b r1,r1
    c.r[2] |= c.r[1];  // 0607A3F4 or r1,r2
    m.st8(c.r[3], c.r[2]);  // 0607A3F6 mov.b r2,@r3
    c.r[3] = m.ld32(c.r[11]);  // 0607A3F8 mov.l @r11,r3
    c.r[3] += 7;  // 0607A3FA add #7,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 8);  // 0607A3FC mov.b @(8,r14),r0
    c.r[2] = c.r[0];  // 0607A3FE mov r0,r2
    c.r[2] = c.r[2] & 0xFFu;  // 0607A400 extu.b r2,r2
    c.r[2] <<= 2;  // 0607A402 shll2 r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0607A404 shll r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 9);  // 0607A406 mov.b @(9,r14),r0
    c.r[1] = c.r[0];  // 0607A408 mov r0,r1
    c.r[1] = c.r[1] & 0xFFu;  // 0607A40A extu.b r1,r1
    c.r[2] |= c.r[1];  // 0607A40C or r1,r2
    c.r[2] = c.r[2] & 0xFFu;  // 0607A40E extu.b r2,r2
    m.st8(c.r[3], c.r[2]);  // 0607A410 mov.b r2,@r3
    c.r[3] = m.ld32(c.r[11]);  // 0607A412 mov.l @r11,r3
    c.r[2] = 0x8A00u;  // 0607A414 mov.l 0x0607A470,r2
    m.st16(c.r[3], c.r[2]);  // 0607A416 mov.w r2,@r3
    m.st32(c.r[12], c.r[13]);  // 0607A418 mov.l r13,@r12
    c.r[0] = 0x0u;  // 0607A41A mov #0,r0
L_0607A41C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607A41C lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607A41E mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607A420 mov.l @r15+,r9
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607A422 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607A424 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607A426 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607A428 rts ; mov.l @r15+,r14
}

/// @brief Write four signed coordinate halfwords according to the actor's guest direction byte.
/// @param c Master SH-2 state; `r4` is actor, `r5` output pointer, `r6`/`r7` signed dimensions.
/// @details Saves r12..r14/PR plus eight guest-local bytes holding two separate halfwords.
/// Two fixed helper calls precede fresh actor reads. Directions zero through three select
/// distinct store layouts; an unrecognized signed byte leaves the output untouched. Preserve
/// arithmetic wrap before word truncation, branch-slot loads and each output-pointer advance.
inline void native_0601B94C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601B94C mov.l r14,@-r15
    c.r[0] = c.r[6];  // 0601B94E mov r6,r0
    c.r[3] = 0x0600406Cu;  // 0601B950 mov.l 0x0601BA20,r3
    c.r[14] = c.r[4];  // 0601B952 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601B954 mov.l r13,@-r15
    c.r[13] = c.r[5];  // 0601B956 mov r5,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601B958 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601B95A sts.l pr,@-r15
    c.r[15] -= 8;  // 0601B95C add #-8,r15
    m.st16(c.r[15] + 4, c.r[0]);  // 0601B95E mov.w r0,@(4,r15)
    m.st16(c.r[15], c.r[7]);  // 0601B960 mov.w r7,@r15
    c.r[0] = 0x5Au;  // 0601B962 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0601B964 mov.w @(r0,r14),r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0601B966 mov.w @(4,r15),r0
    c.r[4] = c.r[0];  // 0601B968 mov r0,r4
    { const uint32_t x = c.r[3]; c.pr = 0x0601B96Eu; poll(); call(c, 0x0601B96Eu, x); }  // 0601B96A jsr @r3 ; nop
    c.r[12] = c.r[0];  // 0601B96E mov r0,r12
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601B970 mov.w @r15,r4
    c.r[0] = 0x5Au;  // 0601B972 mov #90,r0
    c.r[3] = 0x0600406Cu;  // 0601B974 mov.l 0x0601BA20,r3
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0601B976 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[3]; c.pr = 0x0601B97Cu; poll(); call(c, 0x0601B97Cu, x); }  // 0601B978 jsr @r3 ; nop
    c.r[7] = c.r[0];  // 0601B97C mov r0,r7
    c.r[0] = 0x5Cu;  // 0601B97E mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0601B980 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 0601B982 cmp/eq #0,r0
    if (c.t) { goto L_0601B996; }  // 0601B984 bt 0x0601B996
    c.t = c.r[0] == 0x1u;  // 0601B986 cmp/eq #1,r0
    if (c.t) { goto L_0601B9B2; }  // 0601B988 bt 0x0601B9B2
    c.t = c.r[0] == 0x2u;  // 0601B98A cmp/eq #2,r0
    if (c.t) { goto L_0601B9CE; }  // 0601B98C bt 0x0601B9CE
    c.t = c.r[0] == 0x3u;  // 0601B98E cmp/eq #3,r0
    if (c.t) { goto L_0601B9EA; }  // 0601B990 bt 0x0601B9EA
    goto L_0601BA06;  // 0601B992 bra 0x0601BA06 ; nop
L_0601B996:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601B996 mov.w @(16,r14),r0
    c.r[0] -= c.r[12];  // 0601B998 sub r12,r0
    m.st16(c.r[13], c.r[0]);  // 0601B99A mov.w r0,@r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601B99C mov.w @(20,r14),r0
    c.r[13] += 2;  // 0601B99E add #2,r13
    c.r[0] -= c.r[7];  // 0601B9A0 sub r7,r0
    m.st16(c.r[13], c.r[0]);  // 0601B9A2 mov.w r0,@r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601B9A4 mov.w @(16,r14),r0
    c.r[13] += 2;  // 0601B9A6 add #2,r13
    c.r[0] += c.r[12];  // 0601B9A8 add r12,r0
    m.st16(c.r[13], c.r[0]);  // 0601B9AA mov.w r0,@r13
    c.r[13] += 2;  // 0601B9AC add #2,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20); goto L_0601BA04;  // 0601B9AE bra 0x0601BA04 ; mov.w @(20,r14),r0
L_0601B9B2:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601B9B2 mov.w @(16,r14),r0
    m.st16(c.r[13], c.r[0]);  // 0601B9B4 mov.w r0,@r13
    c.r[13] += 2;  // 0601B9B6 add #2,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601B9B8 mov.w @(20,r14),r0
    c.r[0] -= c.r[12];  // 0601B9BA sub r12,r0
    m.st16(c.r[13], c.r[0]);  // 0601B9BC mov.w r0,@r13
    c.r[13] += 2;  // 0601B9BE add #2,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601B9C0 mov.w @(16,r14),r0
    c.r[0] += c.r[7];  // 0601B9C2 add r7,r0
    m.st16(c.r[13], c.r[0]);  // 0601B9C4 mov.w r0,@r13
    c.r[13] += 2;  // 0601B9C6 add #2,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601B9C8 mov.w @(20,r14),r0
    c.r[0] += c.r[12]; goto L_0601BA04;  // 0601B9CA bra 0x0601BA04 ; add r12,r0
L_0601B9CE:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601B9CE mov.w @(16,r14),r0
    c.r[0] -= c.r[12];  // 0601B9D0 sub r12,r0
    m.st16(c.r[13], c.r[0]);  // 0601B9D2 mov.w r0,@r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601B9D4 mov.w @(20,r14),r0
    c.r[13] += 2;  // 0601B9D6 add #2,r13
    m.st16(c.r[13], c.r[0]);  // 0601B9D8 mov.w r0,@r13
    c.r[13] += 2;  // 0601B9DA add #2,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601B9DC mov.w @(16,r14),r0
    c.r[0] += c.r[12];  // 0601B9DE add r12,r0
    m.st16(c.r[13], c.r[0]);  // 0601B9E0 mov.w r0,@r13
    c.r[13] += 2;  // 0601B9E2 add #2,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601B9E4 mov.w @(20,r14),r0
    c.r[0] += c.r[7]; goto L_0601BA04;  // 0601B9E6 bra 0x0601BA04 ; add r7,r0
L_0601B9EA:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601B9EA mov.w @(16,r14),r0
    c.r[0] -= c.r[7];  // 0601B9EC sub r7,r0
    m.st16(c.r[13], c.r[0]);  // 0601B9EE mov.w r0,@r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601B9F0 mov.w @(20,r14),r0
    c.r[13] += 2;  // 0601B9F2 add #2,r13
    c.r[0] -= c.r[12];  // 0601B9F4 sub r12,r0
    m.st16(c.r[13], c.r[0]);  // 0601B9F6 mov.w r0,@r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601B9F8 mov.w @(16,r14),r0
    c.r[13] += 2;  // 0601B9FA add #2,r13
    m.st16(c.r[13], c.r[0]);  // 0601B9FC mov.w r0,@r13
    c.r[13] += 2;  // 0601B9FE add #2,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601BA00 mov.w @(20,r14),r0
    c.r[0] += c.r[12];  // 0601BA02 add r12,r0
L_0601BA04:
    m.st16(c.r[13], c.r[0]);  // 0601BA04 mov.w r0,@r13
L_0601BA06:
    c.r[15] += 8;  // 0601BA06 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601BA08 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BA0A mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BA0C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601BA0E rts ; mov.l @r15+,r14
}

/// @brief Allocate and initialize up to eight guest actors, stopping on allocation failure.
/// @param c Master SH-2 state; `r4` is the source actor pointer; r0 retains the guest result.
/// @details Saves r8..r14/PR; no locals. Each iteration has five helper calls with exact
/// argument delay slots and polls, then guest field/table stores from `0x060852B0/D0/F0`.
/// Descriptor `0x002EF60A` remains a guest address. The loop's BF/S slot advances the table
/// offset by four on both edges, including the final iteration; prior allocations remain live.
inline void native_06025BB8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06025BB8 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06025BBA mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06025BBC mov.l r12,@-r15
    c.r[13] = 0x1u;  // 06025BBE mov #1,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06025BC0 mov.l r11,@-r15
    c.r[12] = 0x0u;  // 06025BC2 mov #0,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06025BC4 mov.l r10,@-r15
    c.r[11] = 0x3u;  // 06025BC6 mov #3,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06025BC8 mov.l r9,@-r15
    c.r[10] = c.r[12];  // 06025BCA mov r12,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06025BCC mov.l r8,@-r15
    c.r[8] = c.r[4];  // 06025BCE mov r4,r8
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06025BD0 sts.l pr,@-r15
L_06025BD2:
    c.r[3] = 0x06019344u;  // 06025BD2 mov.l 0x06025CBC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06025BD8u; c.r[4] = 0x3Cu; poll(); call(c, 0x06025BD8u, x); }  // 06025BD4 jsr @r3 ; mov #60,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06025BD8 tst r0,r0
    { const bool k = c.t; c.r[14] = c.r[0]; if (k) { goto L_06025C6E; } }  // 06025BDA bt/s 0x06025C6E ; mov r0,r14
    c.r[2] = 0x060186F0u;  // 06025BDE mov.l 0x06025CC0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06025BE4u; c.r[4] = 0x40u; poll(); call(c, 0x06025BE4u, x); }  // 06025BE0 jsr @r2 ; mov #64,r4
    c.r[3] = 0x06019386u;  // 06025BE4 mov.l 0x06025CC4,r3
    c.r[5] = c.r[14];  // 06025BE6 mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06025BECu; c.r[4] = c.r[8]; poll(); call(c, 0x06025BECu, x); }  // 06025BE8 jsr @r3 ; mov r8,r4
    c.r[5] = 0x002EF60Au;  // 06025BEC mov.l 0x06025CC8,r5
    c.r[6] = 0x0u;  // 06025BEE mov #0,r6
    c.r[2] = 0x06019A34u;  // 06025BF0 mov.l 0x06025CCC,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06025BF6u; c.r[4] = c.r[14]; poll(); call(c, 0x06025BF6u, x); }  // 06025BF2 jsr @r2 ; mov r14,r4
    c.r[3] = 0x4u;  // 06025BF6 mov #4,r3
    c.r[0] = 0x80u;  // 06025BF8 mov.w 0x06025CB2,r0
    c.r[2] = 0xFu;  // 06025BFA mov #15,r2
    m.st16(c.r[14] + 2, c.r[0]);  // 06025BFC mov.w r0,@(2,r14)
    c.r[9] = c.r[10];  // 06025BFE mov r10,r9
    c.r[0] = 0x26u;  // 06025C00 mov #38,r0
    c.r[5] = c.r[13];  // 06025C02 mov r13,r5
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06025C04 mov.w r3,@(r0,r14)
    c.r[0] = 0x28u;  // 06025C06 mov #40,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 06025C08 mov.w r11,@(r0,r14)
    c.r[3] = 0x14u;  // 06025C0A mov #20,r3
    c.r[0] = 0x5Cu;  // 06025C0C mov #92,r0
    m.st8(c.r[0] + c.r[14], c.r[12]);  // 06025C0E mov.b r12,@(r0,r14)
    c.r[0] = 0x1Eu;  // 06025C10 mov #30,r0
    m.st8(c.r[0] + c.r[14], c.r[11]);  // 06025C12 mov.b r11,@(r0,r14)
    c.r[0] = 0x7Eu;  // 06025C14 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06025C16 mov.w r3,@(r0,r14)
    c.r[0] += 2;  // 06025C18 add #2,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06025C1A mov.w r2,@(r0,r14)
    c.r[0] = 0x060852B0u;  // 06025C1C mov.l 0x06025CD0,r0
    c.r[3] = m.ld32(c.r[0] + c.r[10]);  // 06025C1E mov.l @(r0,r10),r3
    c.r[0] = 0x40u;  // 06025C20 mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06025C22 mov.l r3,@(r0,r14)
    c.r[0] = 0x060852D0u;  // 06025C24 mov.l 0x06025CD4,r0
    c.r[3] = m.ld32(c.r[0] + c.r[9]);  // 06025C26 mov.l @(r0,r9),r3
    c.r[0] = 0x44u;  // 06025C28 mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06025C2A mov.l r3,@(r0,r14)
    c.r[3] = 0x0600B1E6u;  // 06025C2C mov.l 0x06025CD8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06025C32u; c.r[4] = c.r[14]; poll(); call(c, 0x06025C32u, x); }  // 06025C2E jsr @r3 ; mov r14,r4
    c.r[0] = 0x61u;  // 06025C32 mov #97,r0
    c.r[1] = 0x100u;  // 06025C34 mov.w 0x06025CB4,r1
    c.r[13] += 1;  // 06025C36 add #1,r13
    c.r[4] = 0xD4u;  // 06025C38 mov.w 0x06025CB6,r4
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[8]);  // 06025C3A mov.b @(r0,r8),r2
    c.r[2] = c.r[2] & 0xFFu;  // 06025C3C extu.b r2,r2
    c.r[3] = c.r[2];  // 06025C3E mov r2,r3
    c.r[2] <<= 2;  // 06025C40 shll2 r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 06025C42 shll r2
    c.r[2] += c.r[3];  // 06025C44 add r3,r2
    c.r[2] <<= 2;  // 06025C46 shll2 r2
    c.r[2] += c.r[1];  // 06025C48 add r1,r2
    c.r[0] = 0x5Au;  // 06025C4A mov #90,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06025C4C mov.w r2,@(r0,r14)
    c.r[4] += c.r[14];  // 06025C4E add r14,r4
    c.r[0] = 0x58u;  // 06025C50 mov #88,r0
    c.r[3] = 0x0u;  // 06025C52 mov #0,r3
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06025C54 mov.w r2,@(r0,r14)
    m.st32(c.r[4], c.r[3]);  // 06025C56 mov.l r3,@r4
    c.r[0] = 0x060852F0u;  // 06025C58 mov.l 0x06025CDC,r0
    c.r[3] = 0x9u;  // 06025C5A mov #9,r3
    c.r[2] = m.ld32(c.r[0] + c.r[9]);  // 06025C5C mov.l @(r0,r9),r2
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];  // 06025C5E cmp/ge r3,r13
    m.st32(c.r[4] + 4, c.r[2]);  // 06025C60 mov.l r2,@(4,r4)
    c.r[0] = c.r[12];  // 06025C62 mov r12,r0
    m.st16(c.r[4] + 8, c.r[0]);  // 06025C64 mov.w r0,@(8,r4)
    c.r[0] = 0x258u;  // 06025C66 mov.w 0x06025CB8,r0
    m.st16(c.r[4] + 10, c.r[0]);  // 06025C68 mov.w r0,@(10,r4)
    { const bool k = !c.t; c.r[10] += 4; if (k) { poll(); goto L_06025BD2; } }  // 06025C6A bf/s 0x06025BD2 ; add #4,r10
L_06025C6E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06025C6E lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025C70 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025C72 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025C74 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025C76 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025C78 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025C7A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06025C7C rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s56(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607A35Eu: native_0607A35E(c, m, call, tail, poll); return true;
        case 0x0601B94Cu: native_0601B94C(c, m, call, tail, poll); return true;
        case 0x06025BB8u: native_06025BB8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
