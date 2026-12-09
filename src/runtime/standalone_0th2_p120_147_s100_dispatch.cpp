/// @file standalone_0th2_p120_147_s100_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 100.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Processes the guest sequence beginning at PC 0x060721D0.
/// @param c Master SH-2 state; r4-r6 provide guest inputs and r15 addresses Saturn guest stack memory.
/// @return Updates guest state and result registers through the fixed helper boundary.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_027.cpp:3298. Six polls are retained, including all source backedges.
inline void native_060721D0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060721D0 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060721D2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060721D4 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060721D6 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060721D8 mov.l r10,@-r15
    c.r[11] = 0x20u;  // 060721DA mov #32,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060721DC mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060721DE mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060721E0 sts.l pr,@-r15
    c.r[15] -= 4;  // 060721E2 add #-4,r15
    c.r[7] = 0x8000u;  // 060721E4 mov.l 0x06072218,r7
    c.r[6] = 0x060B1D44u;  // 060721E6 mov.l 0x0607221C,r6
    c.r[13] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060721E8 mov.w @r4,r13
    c.r[3] = 0xFFFF0000u;  // 060721EA mov.l 0x06072220,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 060721EC mov.w @(2,r4),r0
    c.r[13] <<= 16;  // 060721EE shll16 r13
    c.r[2] = c.r[0];  // 060721F0 mov r0,r2
    c.r[13] &= c.r[3];  // 060721F2 and r3,r13
    c.r[3] = 0xFFFFu;  // 060721F4 mov.l 0x06072224,r3
    c.r[3] &= c.r[2];  // 060721F6 and r2,r3
    c.r[13] |= c.r[3];  // 060721F8 or r3,r13
    c.r[2] = 0x00FFFFFFu;  // 060721FA mov.l 0x06072228,r2
    c.r[3] = 0x0606DD04u;  // 060721FC mov.l 0x0607222C,r3
    c.r[13] &= c.r[2];  // 060721FE and r2,r13
    c.r[1] = c.r[13];  // 06072200 mov r13,r1
    c.r[1] -= 4;  // 06072202 add #-4,r1
    { const uint32_t x = c.r[3]; c.pr = 0x06072208u; c.r[0] = 0x6u; poll(); call(c, c.pr, x);  }  // 06072204 jsr @r3 ; mov #6,r0
    c.r[14] = c.r[0];  // 06072208 mov r0,r14
    c.t = (int32_t)c.r[14] > 0;  // 0607220A cmp/pl r14
    if (c.t) { goto L_06072212; }  // 0607220C bt 0x06072212
    goto L_06072534;  // 0607220E bra 0x06072534 ; nop
L_06072212:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06072212 mov.b @r4,r0
    c.r[0] = c.r[0] & 0xFFu; goto L_06072520;  // 06072214 bra 0x06072520 ; extu.b r0,r0
L_06072230:
    c.r[10] = c.r[14];  // 06072230 mov r14,r10
    c.r[2] = 0x0u;  // 06072232 mov #0,r2
    c.t = c.r[10] > c.r[2];  // 06072234 cmp/hi r2,r10
    { const bool k = c.t; c.r[4] += 4; if (k) { goto L_0607223E; } }  // 06072236 bt/s 0x0607223E ; add #4,r4
    goto L_06072534;  // 0607223A bra 0x06072534 ; nop
L_0607223E:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 5);  // 0607223E mov.b @(5,r4),r0
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06072240 mov.b @r4,r9
    c.r[14] = c.r[0];  // 06072242 mov r0,r14
    c.r[9] = c.r[9] & 0xFFu;  // 06072244 extu.b r9,r9
    c.t = c.r[14] >> 31; c.r[14] <<= 1;  // 06072246 shll r14
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 06072248 mov.b @(4,r4),r0
    c.r[4] += 1;  // 0607224A add #1,r4
    c.r[12] = c.r[0];  // 0607224C mov r0,r12
    c.r[13] = c.r[0];  // 0607224E mov r0,r13
    c.r[12] += c.r[14];  // 06072250 add r14,r12
    c.r[13] += c.r[13];  // 06072252 add r13,r13
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 06072254 shar r12
    c.r[0] = c.r[13];  // 06072256 mov r13,r0
    c.r[0] += c.r[9];  // 06072258 add r9,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607225A shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607225C shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607225E shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06072260 shll r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 06072262 mov.w @(r0,r6),r3
    c.r[0] = c.r[9];  // 06072264 mov r9,r0
    c.r[3] = c.r[3] & 0xFFFFu;  // 06072266 extu.w r3,r3
    c.r[0] -= c.r[12];  // 06072268 sub r12,r0
    c.r[3] <<= 8;  // 0607226A shll8 r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607226C shar r0
    c.r[3] <<= 2;  // 0607226E shll2 r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072270 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072272 shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06072274 shll r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 06072276 mov.w @(r0,r6),r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06072278 extu.w r2,r2
    c.r[2] <<= 2;  // 0607227A shll2 r2
    c.r[0] = c.r[14];  // 0607227C mov r14,r0
    c.r[2] <<= 2;  // 0607227E shll2 r2
    c.r[0] += c.r[9];  // 06072280 add r9,r0
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 06072282 shll r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072284 shar r0
    c.r[3] |= c.r[2];  // 06072286 or r2,r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072288 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607228A shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0607228C shll r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0607228E mov.w @(r0,r6),r2
    c.r[0] = c.r[13];  // 06072290 mov r13,r0
    c.r[2] = c.r[2] & 0xFFFFu;  // 06072292 extu.w r2,r2
    c.r[3] |= c.r[2];  // 06072294 or r2,r3
    c.r[3] |= c.r[7];  // 06072296 or r7,r3
    m.st16(c.r[5], c.r[3]);  // 06072298 mov.w r3,@r5
    c.r[5] += 2;  // 0607229A add #2,r5
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 0607229C mov.b @r4,r9
    c.r[4] += 1;  // 0607229E add #1,r4
    c.r[9] = c.r[9] & 0xFFu;  // 060722A0 extu.b r9,r9
    c.r[0] += c.r[9];  // 060722A2 add r9,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060722A4 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060722A6 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060722A8 shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060722AA shll r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 060722AC mov.w @(r0,r6),r3
    c.r[0] = c.r[9];  // 060722AE mov r9,r0
    c.r[3] = c.r[3] & 0xFFFFu;  // 060722B0 extu.w r3,r3
    c.r[0] -= c.r[12];  // 060722B2 sub r12,r0
    c.r[3] <<= 8;  // 060722B4 shll8 r3
    c.r[3] <<= 2;  // 060722B6 shll2 r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060722B8 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060722BA shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060722BC shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060722BE shll r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 060722C0 mov.w @(r0,r6),r2
    c.r[0] = c.r[14];  // 060722C2 mov r14,r0
    c.r[2] = c.r[2] & 0xFFFFu;  // 060722C4 extu.w r2,r2
    c.r[0] += c.r[9];  // 060722C6 add r9,r0
    c.r[2] <<= 2;  // 060722C8 shll2 r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060722CA shar r0
    c.r[2] <<= 2;  // 060722CC shll2 r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060722CE shar r0
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 060722D0 shll r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060722D2 shar r0
    c.r[3] |= c.r[2];  // 060722D4 or r2,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060722D6 shll r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 060722D8 mov.w @(r0,r6),r2
    c.r[0] = c.r[13];  // 060722DA mov r13,r0
    c.r[2] = c.r[2] & 0xFFFFu;  // 060722DC extu.w r2,r2
    c.r[3] |= c.r[2];  // 060722DE or r2,r3
    c.r[3] |= c.r[7];  // 060722E0 or r7,r3
    m.st16(c.r[5], c.r[3]);  // 060722E2 mov.w r3,@r5
    c.r[5] += 2;  // 060722E4 add #2,r5
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 060722E6 mov.b @r4,r9
    c.r[4] += 1;  // 060722E8 add #1,r4
    c.r[9] = c.r[9] & 0xFFu;  // 060722EA extu.b r9,r9
    c.r[0] += c.r[9];  // 060722EC add r9,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060722EE shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060722F0 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060722F2 shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060722F4 shll r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 060722F6 mov.w @(r0,r6),r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 060722F8 extu.w r3,r3
    c.r[3] <<= 8;  // 060722FA shll8 r3
    c.r[0] = c.r[9];  // 060722FC mov r9,r0
    c.r[3] <<= 2;  // 060722FE shll2 r3
    c.r[0] -= c.r[12];  // 06072300 sub r12,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072302 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072304 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072306 shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06072308 shll r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0607230A mov.w @(r0,r6),r2
    c.r[0] = c.r[14];  // 0607230C mov r14,r0
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607230E extu.w r2,r2
    c.r[0] += c.r[9];  // 06072310 add r9,r0
    c.r[2] <<= 2;  // 06072312 shll2 r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072314 shar r0
    c.r[2] <<= 2;  // 06072316 shll2 r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072318 shar r0
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0607231A shll r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607231C shar r0
    c.r[3] |= c.r[2];  // 0607231E or r2,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06072320 shll r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 06072322 mov.w @(r0,r6),r2
    c.r[0] = c.r[13];  // 06072324 mov r13,r0
    c.r[2] = c.r[2] & 0xFFFFu;  // 06072326 extu.w r2,r2
    c.r[3] |= c.r[2];  // 06072328 or r2,r3
    c.r[3] |= c.r[7];  // 0607232A or r7,r3
    m.st16(c.r[5], c.r[3]);  // 0607232C mov.w r3,@r5
    c.r[5] += 2;  // 0607232E add #2,r5
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06072330 mov.b @r4,r9
    c.r[9] = c.r[9] & 0xFFu;  // 06072332 extu.b r9,r9
    c.r[0] += c.r[9];  // 06072334 add r9,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072336 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072338 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607233A shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0607233C shll r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0607233E mov.w @(r0,r6),r3
    c.r[0] = c.r[9];  // 06072340 mov r9,r0
    c.r[3] = c.r[3] & 0xFFFFu;  // 06072342 extu.w r3,r3
    c.r[0] -= c.r[12];  // 06072344 sub r12,r0
    c.r[3] <<= 8;  // 06072346 shll8 r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072348 shar r0
    c.r[3] <<= 2;  // 0607234A shll2 r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607234C shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607234E shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06072350 shll r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 06072352 mov.w @(r0,r6),r2
    c.r[0] = c.r[14];  // 06072354 mov r14,r0
    c.r[2] = c.r[2] & 0xFFFFu;  // 06072356 extu.w r2,r2
    c.r[0] += c.r[9];  // 06072358 add r9,r0
    c.r[2] <<= 2;  // 0607235A shll2 r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607235C shar r0
    c.r[2] <<= 2;  // 0607235E shll2 r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072360 shar r0
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 06072362 shll r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072364 shar r0
    c.r[3] |= c.r[2];  // 06072366 or r2,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06072368 shll r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0607236A mov.w @(r0,r6),r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607236C extu.w r2,r2
    c.r[3] |= c.r[2];  // 0607236E or r2,r3
    c.r[3] |= c.r[7];  // 06072370 or r7,r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 06072372 extu.w r3,r3
    m.st16(c.r[5], c.r[3]);  // 06072374 mov.w r3,@r5
    c.r[5] += 2;  // 06072376 add #2,r5
    c.r[10] -= 1;  // 06072378 add #-1,r10
    c.r[3] = 0x0u;  // 0607237A mov #0,r3
    c.t = c.r[10] > c.r[3];  // 0607237C cmp/hi r3,r10
    { const bool k = !c.t; c.r[4] += 3; if (k) { goto L_06072386; } }  // 0607237E bf/s 0x06072386 ; add #3,r4
    poll(); goto L_0607223E;  // 06072382 bra 0x0607223E ; nop
L_06072386:
    goto L_06072534;  // 06072386 bra 0x06072534 ; nop
L_0607238A:
    c.r[8] = c.r[13];  // 0607238A mov r13,r8
    c.r[8] += c.r[4];  // 0607238C add r4,r8
    c.r[4] += 4;  // 0607238E add #4,r4
    c.r[10] = 0x0u;  // 06072390 mov #0,r10
L_06072392:
    c.t = (c.r[10] & c.r[10]) == 0;  // 06072392 tst r10,r10
    if (!c.t) { goto L_060723BE; }  // 06072394 bf 0x060723BE
    c.r[14] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06072396 mov.b @r4,r14
    c.r[4] += 1;  // 06072398 add #1,r4
    c.r[14] = c.r[14] & 0xFFu;  // 0607239A extu.b r14,r14
    c.r[14] <<= 8;  // 0607239C shll8 r14
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 0607239E mov.b @r4,r2
    c.r[4] += 1;  // 060723A0 add #1,r4
    c.r[2] = c.r[2] & 0xFFu;  // 060723A2 extu.b r2,r2
    c.r[14] |= c.r[2];  // 060723A4 or r2,r14
    c.r[14] <<= 8;  // 060723A6 shll8 r14
    c.r[3] = c.r[4];  // 060723A8 mov r4,r3
    c.r[4] += 1;  // 060723AA add #1,r4
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060723AC mov.b @r3,r2
    c.r[2] = c.r[2] & 0xFFu;  // 060723AE extu.b r2,r2
    c.r[14] |= c.r[2];  // 060723B0 or r2,r14
    c.r[14] <<= 8;  // 060723B2 shll8 r14
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 060723B4 mov.b @r4,r9
    c.r[4] += 1;  // 060723B6 add #1,r4
    c.r[9] = c.r[9] & 0xFFu;  // 060723B8 extu.b r9,r9
    c.r[9] |= c.r[14];  // 060723BA or r14,r9
    c.r[10] = c.r[11];  // 060723BC mov r11,r10
L_060723BE:
    c.r[3] = c.r[4];  // 060723BE mov r4,r3
    c.r[3] += 6;  // 060723C0 add #6,r3
    c.t = c.r[3] > c.r[8];  // 060723C2 cmp/hi r8,r3
    if (!c.t) { goto L_060723CA; }  // 060723C4 bf 0x060723CA
    goto L_06072534;  // 060723C6 bra 0x06072534 ; nop
L_060723CA:
    c.t = (int32_t)c.r[9] >= 0;  // 060723CA cmp/pz r9
    if (!c.t) { goto L_060723D2; }  // 060723CC bf 0x060723D2
    goto L_06072518;  // 060723CE bra 0x06072518 ; nop
L_060723D2:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 5);  // 060723D2 mov.b @(5,r4),r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 060723D4 mov.b @r4,r2
    c.r[14] = c.r[0];  // 060723D6 mov r0,r14
    c.r[2] = c.r[2] & 0xFFu;  // 060723D8 extu.b r2,r2
    c.t = c.r[14] >> 31; c.r[14] <<= 1;  // 060723DA shll r14
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 060723DC mov.b @(4,r4),r0
    c.r[4] += 1;  // 060723DE add #1,r4
    c.r[12] = c.r[0];  // 060723E0 mov r0,r12
    c.r[13] = c.r[0];  // 060723E2 mov r0,r13
    m.st32(c.r[15], c.r[2]);  // 060723E4 mov.l r2,@r15
    c.r[12] += c.r[14];  // 060723E6 add r14,r12
    c.r[13] += c.r[13];  // 060723E8 add r13,r13
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 060723EA shar r12
    c.r[0] = c.r[13];  // 060723EC mov r13,r0
    c.r[0] += c.r[2];  // 060723EE add r2,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060723F0 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060723F2 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060723F4 shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060723F6 shll r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 060723F8 mov.w @(r0,r6),r3
    c.r[0] = c.r[2];  // 060723FA mov r2,r0
    c.r[3] = c.r[3] & 0xFFFFu;  // 060723FC extu.w r3,r3
    c.r[0] -= c.r[12];  // 060723FE sub r12,r0
    c.r[3] <<= 8;  // 06072400 shll8 r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072402 shar r0
    c.r[3] <<= 2;  // 06072404 shll2 r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072406 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072408 shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0607240A shll r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0607240C mov.w @(r0,r6),r1
    c.r[1] = c.r[1] & 0xFFFFu;  // 0607240E extu.w r1,r1
    c.r[1] <<= 2;  // 06072410 shll2 r1
    c.r[0] = c.r[14];  // 06072412 mov r14,r0
    c.r[1] <<= 2;  // 06072414 shll2 r1
    c.r[0] += c.r[2];  // 06072416 add r2,r0
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 06072418 shll r1
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607241A shar r0
    c.r[3] |= c.r[1];  // 0607241C or r1,r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607241E shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072420 shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06072422 shll r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 06072424 mov.w @(r0,r6),r1
    c.r[0] = c.r[13];  // 06072426 mov r13,r0
    c.r[1] = c.r[1] & 0xFFFFu;  // 06072428 extu.w r1,r1
    c.r[3] |= c.r[1];  // 0607242A or r1,r3
    c.r[3] |= c.r[7];  // 0607242C or r7,r3
    m.st16(c.r[5], c.r[3]);  // 0607242E mov.w r3,@r5
    c.r[5] += 2;  // 06072430 add #2,r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06072432 mov.b @r4,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06072434 extu.b r2,r2
    c.r[0] += c.r[2];  // 06072436 add r2,r0
    m.st32(c.r[15], c.r[2]);  // 06072438 mov.l r2,@r15
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607243A shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607243C shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607243E shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06072440 shll r0
    c.r[4] += 1;  // 06072442 add #1,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 06072444 mov.w @(r0,r6),r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 06072446 extu.w r3,r3
    c.r[3] <<= 8;  // 06072448 shll8 r3
    c.r[3] <<= 2;  // 0607244A shll2 r3
    c.r[0] = c.r[2];  // 0607244C mov r2,r0
    c.r[0] -= c.r[12];  // 0607244E sub r12,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072450 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072452 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072454 shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06072456 shll r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 06072458 mov.w @(r0,r6),r1
    c.r[0] = c.r[14];  // 0607245A mov r14,r0
    c.r[1] = c.r[1] & 0xFFFFu;  // 0607245C extu.w r1,r1
    c.r[0] += c.r[2];  // 0607245E add r2,r0
    c.r[1] <<= 2;  // 06072460 shll2 r1
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072462 shar r0
    c.r[1] <<= 2;  // 06072464 shll2 r1
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072466 shar r0
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 06072468 shll r1
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607246A shar r0
    c.r[3] |= c.r[1];  // 0607246C or r1,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0607246E shll r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 06072470 mov.w @(r0,r6),r1
    c.r[0] = c.r[13];  // 06072472 mov r13,r0
    c.r[1] = c.r[1] & 0xFFFFu;  // 06072474 extu.w r1,r1
    c.r[3] |= c.r[1];  // 06072476 or r1,r3
    c.r[3] |= c.r[7];  // 06072478 or r7,r3
    m.st16(c.r[5], c.r[3]);  // 0607247A mov.w r3,@r5
    c.r[5] += 2;  // 0607247C add #2,r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 0607247E mov.b @r4,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06072480 extu.b r2,r2
    m.st32(c.r[15], c.r[2]);  // 06072482 mov.l r2,@r15
    c.r[0] += c.r[2];  // 06072484 add r2,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072486 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072488 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607248A shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0607248C shll r0
    c.r[4] += 1;  // 0607248E add #1,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 06072490 mov.w @(r0,r6),r3
    c.r[0] = c.r[2];  // 06072492 mov r2,r0
    c.r[3] = c.r[3] & 0xFFFFu;  // 06072494 extu.w r3,r3
    c.r[0] -= c.r[12];  // 06072496 sub r12,r0
    c.r[3] <<= 8;  // 06072498 shll8 r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607249A shar r0
    c.r[3] <<= 2;  // 0607249C shll2 r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0607249E shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060724A0 shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060724A2 shll r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 060724A4 mov.w @(r0,r6),r1
    c.r[0] = c.r[14];  // 060724A6 mov r14,r0
    c.r[1] = c.r[1] & 0xFFFFu;  // 060724A8 extu.w r1,r1
    c.r[0] += c.r[2];  // 060724AA add r2,r0
    c.r[1] <<= 2;  // 060724AC shll2 r1
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060724AE shar r0
    c.r[1] <<= 2;  // 060724B0 shll2 r1
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060724B2 shar r0
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 060724B4 shll r1
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060724B6 shar r0
    c.r[3] |= c.r[1];  // 060724B8 or r1,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060724BA shll r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 060724BC mov.w @(r0,r6),r1
    c.r[1] = c.r[1] & 0xFFFFu;  // 060724BE extu.w r1,r1
    c.r[3] |= c.r[1];  // 060724C0 or r1,r3
    c.r[3] |= c.r[7];  // 060724C2 or r7,r3
    m.st16(c.r[5], c.r[3]);  // 060724C4 mov.w r3,@r5
    c.r[5] += 2;  // 060724C6 add #2,r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 060724C8 mov.b @r4,r2
    c.r[2] = c.r[2] & 0xFFu;  // 060724CA extu.b r2,r2
    m.st32(c.r[15], c.r[2]);  // 060724CC mov.l r2,@r15
    c.r[0] = c.r[13];  // 060724CE mov r13,r0
    c.r[0] += c.r[2];  // 060724D0 add r2,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060724D2 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060724D4 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060724D6 shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060724D8 shll r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 060724DA mov.w @(r0,r6),r3
    c.r[0] = c.r[2];  // 060724DC mov r2,r0
    c.r[3] = c.r[3] & 0xFFFFu;  // 060724DE extu.w r3,r3
    c.r[0] -= c.r[12];  // 060724E0 sub r12,r0
    c.r[3] <<= 8;  // 060724E2 shll8 r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060724E4 shar r0
    c.r[3] <<= 2;  // 060724E6 shll2 r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060724E8 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060724EA shar r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060724EC shll r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 060724EE mov.w @(r0,r6),r1
    c.r[0] = c.r[14];  // 060724F0 mov r14,r0
    c.r[1] = c.r[1] & 0xFFFFu;  // 060724F2 extu.w r1,r1
    c.r[0] += c.r[2];  // 060724F4 add r2,r0
    c.r[1] <<= 2;  // 060724F6 shll2 r1
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060724F8 shar r0
    c.r[1] <<= 2;  // 060724FA shll2 r1
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060724FC shar r0
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 060724FE shll r1
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06072500 shar r0
    c.r[3] |= c.r[1];  // 06072502 or r1,r3
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06072504 shll r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 06072506 mov.w @(r0,r6),r1
    c.r[1] = c.r[1] & 0xFFFFu;  // 06072508 extu.w r1,r1
    c.r[3] |= c.r[1];  // 0607250A or r1,r3
    c.r[3] |= c.r[7];  // 0607250C or r7,r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 0607250E extu.w r3,r3
    m.st16(c.r[5], c.r[3]);  // 06072510 mov.w r3,@r5
    c.r[5] += 2;  // 06072512 add #2,r5
    c.r[4] += 3; goto L_0607251A;  // 06072514 bra 0x0607251A ; add #3,r4
L_06072518:
    c.r[5] += 8;  // 06072518 add #8,r5
L_0607251A:
    c.t = c.r[9] >> 31; c.r[9] <<= 1;  // 0607251A shll r9
    c.r[10] -= 1; poll(); goto L_06072392;  // 0607251C bra 0x06072392 ; add #-1,r10
L_06072520:
    c.t = c.r[0] == 0x20u;  // 06072520 cmp/eq #32,r0
    if (!c.t) { goto L_06072528; }  // 06072522 bf 0x06072528
    poll(); goto L_06072230;  // 06072524 bra 0x06072230 ; nop
L_06072528:
    c.t = c.r[0] == 0x22u;  // 06072528 cmp/eq #34,r0
    if (!c.t) { goto L_06072530; }  // 0607252A bf 0x06072530
    poll(); goto L_06072230;  // 0607252C bra 0x06072230 ; nop
L_06072530:
    poll(); goto L_0607238A;  // 06072530 bra 0x0607238A ; nop
L_06072534:
    c.r[15] += 4;  // 06072534 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06072536 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072538 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607253A mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607253C mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607253E mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072540 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072542 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06072544 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s100(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060721D0u: native_060721D0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
