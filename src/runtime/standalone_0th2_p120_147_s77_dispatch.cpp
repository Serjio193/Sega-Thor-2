/// @file standalone_0th2_p120_147_s77_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 77.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p135_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute guest entry 0607A1F8 with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest results and return control flow are written back to c.
/// @details The function serializes fields from guest records at r4 and r5 into the record addressed by the global pointer at 0x06088544. It uses the global word at 0x06088520 as a busy guard, calls two fixed helpers, and restores r8-r14, PR, and the guest stack on both result paths.
/// Source: `p_0th2_029.cpp:5016`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_0607A1F8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607A1F8 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607A1FA mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607A1FC mov.l r12,@-r15
    c.r[12] = 0x0u;  // 0607A1FE mov #0,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607A200 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0607A202 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0607A204 mov.l r9,@-r15
    c.r[10] = c.r[4];  // 0607A206 mov r4,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0607A208 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607A20A sts.l pr,@-r15
    c.r[11] = 0x06088520u;  // 0607A20C mov.l 0x0607A234,r11
    c.r[0] = m.ld32(c.r[11]);  // 0607A20E mov.l @r11,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607A210 tst r0,r0
    { const bool k = c.t; c.r[13] = c.r[5]; if (k) { goto L_0607A21A; } }  // 0607A212 bt/s 0x0607A21A ; mov r5,r13
    c.r[0] = 0x1u; goto L_0607A2F6;  // 0607A216 bra 0x0607A2F6 ; mov #1,r0
L_0607A21A:
    c.r[3] = 0x1u;  // 0607A21A mov #1,r3
    m.st32(c.r[11], c.r[3]);  // 0607A21C mov.l r3,@r11
    c.pr = 0x0607A222u; poll(); call(c, 0x0607A222u, 0x0607A70Au);  // 0607A21E bsr 0x0607A70A ; nop
    c.r[0] = c.r[0] & 0xFFu;  // 0607A222 extu.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607A224 tst r0,r0
    if (!c.t) { goto L_0607A238; }  // 0607A226 bf 0x0607A238
    m.st32(c.r[11], c.r[12]);  // 0607A228 mov.l r12,@r11
    c.r[0] = 0x1u; goto L_0607A2F6;  // 0607A22A bra 0x0607A2F6 ; mov #1,r0
L_0607A238:
    c.r[14] = 0x06088544u;  // 0607A238 mov.l 0x0607A334,r14
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[10]);  // 0607A23A mov.b @r10,r2
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 0607A23C mov.b @r13,r1
    c.r[3] = m.ld32(c.r[14]);  // 0607A23E mov.l @r14,r3
    c.r[2] = c.r[2] & 0xFFu;  // 0607A240 extu.b r2,r2
    c.r[1] = c.r[1] & 0xFFu;  // 0607A242 extu.b r1,r1
    c.r[3] += 2;  // 0607A244 add #2,r3
    c.r[2] |= c.r[1];  // 0607A246 or r1,r2
    m.st8(c.r[3], c.r[2]);  // 0607A248 mov.b r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0607A24A mov.l @r14,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 1);  // 0607A24C mov.b @(1,r13),r0
    c.r[3] += 3;  // 0607A24E add #3,r3
    c.r[2] = c.r[0];  // 0607A250 mov r0,r2
    c.r[9] = c.r[3];  // 0607A252 mov r3,r9
    c.r[2] = c.r[2] & 0xFFu;  // 0607A254 extu.b r2,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 2);  // 0607A256 mov.b @(2,r13),r0
    c.r[2] <<= 2;  // 0607A258 shll2 r2
    c.r[2] <<= 2;  // 0607A25A shll2 r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0607A25C shll r2
    c.r[8] = c.r[2];  // 0607A25E mov r2,r8
    c.pr = 0x0607A264u; c.r[4] = c.r[0]; poll(); call(c, 0x0607A264u, 0x0607A6D4u);  // 0607A260 bsr 0x0607A6D4 ; mov r0,r4
    c.r[0] = c.r[0] & 0xFFFFu;  // 0607A264 extu.w r0,r0
    c.r[8] |= c.r[0];  // 0607A266 or r0,r8
    c.r[8] = c.r[8] & 0xFFu;  // 0607A268 extu.b r8,r8
    m.st8(c.r[9], c.r[8]);  // 0607A26A mov.b r8,@r9
    c.r[3] = m.ld32(c.r[14]);  // 0607A26C mov.l @r14,r3
    c.r[3] += 4;  // 0607A26E add #4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[10] + 2);  // 0607A270 mov.w @(2,r10),r0
    c.r[2] = c.r[0];  // 0607A272 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607A274 extu.w r2,r2
    c.r[2] >>= 8;  // 0607A276 shlr8 r2
    m.st8(c.r[3], c.r[2]);  // 0607A278 mov.b r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0607A27A mov.l @r14,r3
    c.r[3] += 5;  // 0607A27C add #5,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[10] + 2);  // 0607A27E mov.w @(2,r10),r0
    c.r[2] = c.r[0];  // 0607A280 mov r0,r2
    m.st8(c.r[3], c.r[2]);  // 0607A282 mov.b r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0607A284 mov.l @r14,r3
    c.r[3] += 6;  // 0607A286 add #6,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[10] + 4);  // 0607A288 mov.w @(4,r10),r0
    c.r[2] = c.r[0];  // 0607A28A mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607A28C extu.w r2,r2
    c.r[2] >>= 8;  // 0607A28E shlr8 r2
    m.st8(c.r[3], c.r[2]);  // 0607A290 mov.b r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0607A292 mov.l @r14,r3
    c.r[3] += 7;  // 0607A294 add #7,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[10] + 4);  // 0607A296 mov.w @(4,r10),r0
    c.r[2] = c.r[0];  // 0607A298 mov r0,r2
    m.st8(c.r[3], c.r[2]);  // 0607A29A mov.b r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0607A29C mov.l @r14,r3
    c.r[3] += 8;  // 0607A29E add #8,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 4);  // 0607A2A0 mov.w @(4,r13),r0
    c.r[2] = c.r[0];  // 0607A2A2 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607A2A4 extu.w r2,r2
    c.r[2] >>= 8;  // 0607A2A6 shlr8 r2
    m.st8(c.r[3], c.r[2]);  // 0607A2A8 mov.b r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0607A2AA mov.l @r14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 4);  // 0607A2AC mov.w @(4,r13),r0
    c.r[3] += 9;  // 0607A2AE add #9,r3
    c.r[2] = c.r[0];  // 0607A2B0 mov r0,r2
    m.st8(c.r[3], c.r[2]);  // 0607A2B2 mov.b r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0607A2B4 mov.l @r14,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 6);  // 0607A2B6 mov.b @(6,r13),r0
    c.r[3] += 10;  // 0607A2B8 add #10,r3
    c.r[2] = c.r[0];  // 0607A2BA mov r0,r2
    c.r[2] = c.r[2] & 0xFFu;  // 0607A2BC extu.b r2,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0607A2BE mov.b @(7,r13),r0
    c.r[2] <<= 2;  // 0607A2C0 shll2 r2
    c.r[1] = c.r[0];  // 0607A2C2 mov r0,r1
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0607A2C4 shll r2
    c.r[1] = c.r[1] & 0xFFu;  // 0607A2C6 extu.b r1,r1
    c.r[2] |= c.r[1];  // 0607A2C8 or r1,r2
    m.st8(c.r[3], c.r[2]);  // 0607A2CA mov.b r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0607A2CC mov.l @r14,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 8);  // 0607A2CE mov.b @(8,r13),r0
    c.r[3] += 11;  // 0607A2D0 add #11,r3
    c.r[2] = c.r[0];  // 0607A2D2 mov r0,r2
    c.r[2] = c.r[2] & 0xFFu;  // 0607A2D4 extu.b r2,r2
    c.r[2] <<= 2;  // 0607A2D6 shll2 r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0607A2D8 shll r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 9);  // 0607A2DA mov.b @(9,r13),r0
    c.r[1] = c.r[0];  // 0607A2DC mov r0,r1
    c.r[1] = c.r[1] & 0xFFu;  // 0607A2DE extu.b r1,r1
    c.r[2] |= c.r[1];  // 0607A2E0 or r1,r2
    m.st8(c.r[3], c.r[2]);  // 0607A2E2 mov.b r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0607A2E4 mov.l @r14,r3
    c.r[3] += 13;  // 0607A2E6 add #13,r3
    c.r[2] = c.r[12] & 0xFFu;  // 0607A2E8 extu.b r12,r2
    m.st8(c.r[3], c.r[2]);  // 0607A2EA mov.b r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0607A2EC mov.l @r14,r3
    c.r[2] = 0x8500u;  // 0607A2EE mov.l 0x0607A338,r2
    m.st16(c.r[3], c.r[2]);  // 0607A2F0 mov.w r2,@r3
    m.st32(c.r[11], c.r[12]);  // 0607A2F2 mov.l r12,@r11
    c.r[0] = 0x0u;  // 0607A2F4 mov #0,r0
L_0607A2F6:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607A2F6 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607A2F8 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607A2FA mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607A2FC mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607A2FE mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607A300 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607A302 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607A304 rts ; mov.l @r15+,r14
}

/// @brief Execute guest entry 0607F8A8 with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest results and return control flow are written back to c.
/// @details The function validates three guest values against the table addressed through 0x06088648, records a tuple on the success path, and returns distinct negative status values on three early exits and uses the fourth RTS path for success. The final helper call at guest PC 0x0607F992 must remain a runtime-dispatched call to historical fallback 0x060804BA, with r4 loaded from r15 in its delay slot.
/// Source: `p_0th2_030.cpp:6028`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_0607F8A8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607F8A8 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607F8AA sts.l pr,@-r15
    c.r[15] -= 4;  // 0607F8AC add #-4,r15
    c.r[14] = 0x06088648u;  // 0607F8AE mov.l 0x0607F938,r14
    c.r[0] = 0x1DCu;  // 0607F8B0 mov.w 0x0607F934,r0
    c.r[7] = 0xFFu;  // 0607F8B2 mov.w 0x0607F936,r7
    c.r[1] = m.ld32(c.r[14]);  // 0607F8B4 mov.l @r14,r1
    c.t = c.r[4] == c.r[7];  // 0607F8B6 cmp/eq r7,r4
    { const bool k = c.t; c.r[1] = m.ld32(c.r[0] + c.r[1]); if (k) { goto L_0607F8CC; } }  // 0607F8B8 bt/s 0x0607F8CC ; mov.l @(r0,r1),r1
    c.r[0] = c.r[4];  // 0607F8BC mov r4,r0
    c.t = c.r[0] == 0xFFFFFFFEu;  // 0607F8BE cmp/eq #-2,r0
    if (c.t) { goto L_0607F8CC; }  // 0607F8C0 bt 0x0607F8CC
    c.t = (int32_t)c.r[4] >= 0;  // 0607F8C2 cmp/pz r4
    if (!c.t) { goto L_0607F8EA; }  // 0607F8C4 bf 0x0607F8EA
    c.r[2] = 0x18u;  // 0607F8C6 mov #24,r2
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[2];  // 0607F8C8 cmp/ge r2,r4
    if (c.t) { goto L_0607F8EA; }  // 0607F8CA bt 0x0607F8EA
L_0607F8CC:
    c.t = (int32_t)c.r[5] >= 0;  // 0607F8CC cmp/pz r5
    if (!c.t) { goto L_0607F8EA; }  // 0607F8CE bf 0x0607F8EA
    c.r[3] = 0x18u;  // 0607F8D0 mov #24,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 0607F8D2 cmp/ge r3,r5
    if (c.t) { goto L_0607F8EA; }  // 0607F8D4 bt 0x0607F8EA
    c.t = c.r[6] == c.r[7];  // 0607F8D6 cmp/eq r7,r6
    if (c.t) { goto L_0607F8F4; }  // 0607F8D8 bt 0x0607F8F4
    c.r[0] = c.r[6];  // 0607F8DA mov r6,r0
    c.t = c.r[0] == 0xFFFFFFFEu;  // 0607F8DC cmp/eq #-2,r0
    if (c.t) { goto L_0607F8F4; }  // 0607F8DE bt 0x0607F8F4
    c.t = (int32_t)c.r[6] >= 0;  // 0607F8E0 cmp/pz r6
    if (!c.t) { goto L_0607F8EA; }  // 0607F8E2 bf 0x0607F8EA
    c.r[2] = 0x18u;  // 0607F8E4 mov #24,r2
    c.t = (int32_t)c.r[6] >= (int32_t)c.r[2];  // 0607F8E6 cmp/ge r2,r6
    if (!c.t) { goto L_0607F8F4; }  // 0607F8E8 bf 0x0607F8F4
L_0607F8EA:
    c.r[0] = 0xFFFFFFFAu;  // 0607F8EA mov #-6,r0
    c.r[15] += 4;  // 0607F8EC add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607F8EE lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607F8F0 rts ; mov.l @r15+,r14
L_0607F8F4:
    c.t = c.r[4] == c.r[7];  // 0607F8F4 cmp/eq r7,r4
    if (c.t) { goto L_0607F90A; }  // 0607F8F6 bt 0x0607F90A
    c.r[0] = c.r[4];  // 0607F8F8 mov r4,r0
    c.t = c.r[0] == 0xFFFFFFFEu;  // 0607F8FA cmp/eq #-2,r0
    if (c.t) { goto L_0607F90A; }  // 0607F8FC bt 0x0607F90A
    c.r[0] = 0x06088648u;  // 0607F8FE mov.l 0x0607F938,r0
    c.r[0] = m.ld32(c.r[0]);  // 0607F900 mov.l @r0,r0
    c.r[0] += 24;  // 0607F902 add #24,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0607F904 mov.b @(r0,r4),r0
    c.t = c.r[0] == 0x1u;  // 0607F906 cmp/eq #1,r0
    if (!c.t) { goto L_0607F92A; }  // 0607F908 bf 0x0607F92A
L_0607F90A:
    c.t = c.r[6] == c.r[7];  // 0607F90A cmp/eq r7,r6
    if (c.t) { goto L_0607F920; }  // 0607F90C bt 0x0607F920
    c.r[0] = c.r[6];  // 0607F90E mov r6,r0
    c.t = c.r[0] == 0xFFFFFFFEu;  // 0607F910 cmp/eq #-2,r0
    if (c.t) { goto L_0607F920; }  // 0607F912 bt 0x0607F920
    c.r[0] = 0x06088648u;  // 0607F914 mov.l 0x0607F938,r0
    c.r[0] = m.ld32(c.r[0]);  // 0607F916 mov.l @r0,r0
    c.r[0] += 24;  // 0607F918 add #24,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 0607F91A mov.b @(r0,r6),r0
    c.t = c.r[0] == 0x1u;  // 0607F91C cmp/eq #1,r0
    if (!c.t) { goto L_0607F92A; }  // 0607F91E bf 0x0607F92A
L_0607F920:
    c.r[0] = 0x06088648u;  // 0607F920 mov.l 0x0607F938,r0
    c.r[0] = m.ld32(c.r[0]);  // 0607F922 mov.l @r0,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[5]);  // 0607F924 mov.b @(r0,r5),r0
    c.t = c.r[0] == 0x1u;  // 0607F926 cmp/eq #1,r0
    if (c.t) { goto L_0607F93C; }  // 0607F928 bt 0x0607F93C
L_0607F92A:
    c.r[0] = 0xFFFFFFF9u;  // 0607F92A mov #-7,r0
    c.r[15] += 4;  // 0607F92C add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607F92E lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607F930 rts ; mov.l @r15+,r14
L_0607F93C:
    c.r[2] = 0x18u;  // 0607F93C mov #24,r2
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[2];  // 0607F93E cmp/ge r2,r1
    if (!c.t) { goto L_0607F94C; }  // 0607F940 bf 0x0607F94C
    c.r[0] = 0xFFFFFFF8u;  // 0607F942 mov #-8,r0
    c.r[15] += 4;  // 0607F944 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607F946 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607F948 rts ; mov.l @r15+,r14
L_0607F94C:
    c.r[2] = m.ld32(c.r[14]);  // 0607F94C mov.l @r14,r2
    c.r[0] = 0x1E0u;  // 0607F94E mov.w 0x0607F9C6,r0
    c.r[0] = m.ld32(c.r[0] + c.r[2]);  // 0607F950 mov.l @(r0,r2),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607F952 tst r0,r0
    if (!c.t) { goto L_0607F95E; }  // 0607F954 bf 0x0607F95E
    c.r[3] = m.ld32(c.r[14]);  // 0607F956 mov.l @r14,r3
    c.r[2] = 0x1u;  // 0607F958 mov #1,r2
    c.r[0] = 0x1E0u;  // 0607F95A mov.w 0x0607F9C6,r0
    m.st32(c.r[0] + c.r[3], c.r[2]);  // 0607F95C mov.l r2,@(r0,r3)
L_0607F95E:
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[1];  // 0607F95E exts.w r1,r7
    c.r[3] = m.ld32(c.r[14]);  // 0607F960 mov.l @r14,r3
    c.r[2] = c.r[7];  // 0607F962 mov r7,r2
    c.r[7] <<= 2;  // 0607F964 shll2 r7
    c.r[2] <<= 2;  // 0607F966 shll2 r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0607F968 shll r2
    c.r[7] += c.r[2];  // 0607F96A add r2,r7
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0607F96C exts.w r7,r7
    c.r[2] = 0x1E4u;  // 0607F96E mov.w 0x0607F9C8,r2
    c.r[3] += c.r[2];  // 0607F970 add r2,r3
    c.r[3] += c.r[7];  // 0607F972 add r7,r3
    m.st32(c.r[3], c.r[4]);  // 0607F974 mov.l r4,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0607F976 mov.l @r14,r3
    c.r[2] += c.r[3];  // 0607F978 add r3,r2
    c.r[2] += c.r[7];  // 0607F97A add r7,r2
    m.st32(c.r[2] + 4, c.r[5]);  // 0607F97C mov.l r5,@(4,r2)
    c.r[3] = m.ld32(c.r[14]);  // 0607F97E mov.l @r14,r3
    c.r[2] = 0x1E4u;  // 0607F980 mov.w 0x0607F9C8,r2
    c.r[2] += c.r[3];  // 0607F982 add r3,r2
    c.r[7] += c.r[2];  // 0607F984 add r2,r7
    m.st32(c.r[7] + 8, c.r[6]);  // 0607F986 mov.l r6,@(8,r7)
    c.r[3] = m.ld32(c.r[14]);  // 0607F988 mov.l @r14,r3
    c.r[0] = 0x1DCu;  // 0607F98A mov.w 0x0607F9CA,r0
    c.r[2] = m.ld32(c.r[0] + c.r[3]);  // 0607F98C mov.l @(r0,r3),r2
    c.r[2] += 1;  // 0607F98E add #1,r2
    m.st32(c.r[0] + c.r[3], c.r[2]);  // 0607F990 mov.l r2,@(r0,r3)
    c.pr = 0x0607F996u; c.r[4] = c.r[15]; poll(); call(c, 0x0607F996u, 0x060804BAu);  // 0607F992 bsr 0x060804BA ; mov r15,r4
    c.r[0] = 0x0u;  // 0607F996 mov #0,r0
    c.r[15] += 4;  // 0607F998 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607F99A lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607F99C rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s77(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607A1F8u: native_0607A1F8(c, m, call, tail, poll); return true;
        case 0x0607F8A8u: native_0607F8A8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
