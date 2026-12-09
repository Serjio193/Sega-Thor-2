/// @file standalone_0th2_p120_147_low_s11_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 11.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p141_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the translated guest body at PC 0x002E227C.
/// @param c Master SH-2 architectural state and Saturn guest-memory accessors.
/// @return Applies the source state/memory effects and follows the original exit edge.
/// @details Source: patched NTSC p_th2_low_000.cpp; guest PC comments retain instruction order.
inline void native_002E227C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E227C mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E227E sts.l pr,@-r15
    c.r[15] -= 4;  // 002E2280 add #-4,r15
    m.st16(c.r[15], c.r[4]);  // 002E2282 mov.w r4,@r15
L_002E2284:
    c.r[3] = 0x06096524u;  // 002E2284 mov.l 0x002E233C,r3
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 002E2286 mov.b @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 002E2288 tst r1,r1
    if (!c.t) { poll(); goto L_002E2284; }  // 002E228A bf 0x002E2284
    c.r[2] = 0x06004AF0u;  // 002E228C mov.l 0x002E2340,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E2292u; poll(); call(c, c.pr, x); }  // 002E228E jsr @r2 ; nop
    c.r[3] = 0x63u;  // 002E2292 mov #99,r3
    c.r[2] = 0x06096523u;  // 002E2294 mov.l 0x002E2344,r2
    c.r[1] = 0x060049A0u;  // 002E2296 mov.l 0x002E2348,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E229Cu; m.st8(c.r[2], c.r[3]); poll(); call(c, c.pr, x); }  // 002E2298 jsr @r1 ; mov.b r3,@r2
    c.r[14] = 0x0600548Cu;  // 002E229C mov.l 0x002E234C,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 002E229E mov.w @r15,r0
    c.t = c.r[0] == 0x0u;  // 002E22A0 cmp/eq #0,r0
    if (c.t) { goto L_002E22B8; }  // 002E22A2 bt 0x002E22B8
    c.t = c.r[0] == 0x1u;  // 002E22A4 cmp/eq #1,r0
    if (c.t) { goto L_002E22C6; }  // 002E22A6 bt 0x002E22C6
    c.t = c.r[0] == 0x2u;  // 002E22A8 cmp/eq #2,r0
    if (c.t) { goto L_002E22D4; }  // 002E22AA bt 0x002E22D4
    c.t = c.r[0] == 0x3u;  // 002E22AC cmp/eq #3,r0
    if (c.t) { goto L_002E22E2; }  // 002E22AE bt 0x002E22E2
    c.t = c.r[0] == 0x4u;  // 002E22B0 cmp/eq #4,r0
    if (c.t) { goto L_002E22F0; }  // 002E22B2 bt 0x002E22F0
    goto L_002E22FE;  // 002E22B4 bra 0x002E22FE ; nop
L_002E22B8:
    c.r[4] = 0x002EBFD4u;  // 002E22B8 mov.l 0x002E2350,r4
    c.r[3] = 0x0u;  // 002E22BA mov #0,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 002E22BC mov.l r3,@-r15
    c.r[7] = 0x7u;  // 002E22BE mov #7,r7
    c.r[6] = 0x68u;  // 002E22C0 mov #104,r6
    c.r[5] = 0x38u; goto L_002E230A;  // 002E22C2 bra 0x002E230A ; mov #56,r5
L_002E22C6:
    c.r[3] = 0x0u;  // 002E22C6 mov #0,r3
    c.r[4] = 0x002EBFF0u;  // 002E22C8 mov.l 0x002E2354,r4
    c.r[7] = 0x7u;  // 002E22CA mov #7,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 002E22CC mov.l r3,@-r15
    c.r[6] = 0x68u;  // 002E22CE mov #104,r6
    c.r[5] = 0x38u; goto L_002E230A;  // 002E22D0 bra 0x002E230A ; mov #56,r5
L_002E22D4:
    c.r[4] = 0x002EC008u;  // 002E22D4 mov.l 0x002E2358,r4
    c.r[3] = 0x0u;  // 002E22D6 mov #0,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 002E22D8 mov.l r3,@-r15
    c.r[7] = 0x7u;  // 002E22DA mov #7,r7
    c.r[6] = 0x68u;  // 002E22DC mov #104,r6
    c.r[5] = 0x38u; goto L_002E230A;  // 002E22DE bra 0x002E230A ; mov #56,r5
L_002E22E2:
    c.r[3] = 0x0u;  // 002E22E2 mov #0,r3
    c.r[4] = 0x002EC020u;  // 002E22E4 mov.l 0x002E235C,r4
    c.r[7] = 0x7u;  // 002E22E6 mov #7,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 002E22E8 mov.l r3,@-r15
    c.r[6] = 0x68u;  // 002E22EA mov #104,r6
    c.r[5] = 0x38u; goto L_002E230A;  // 002E22EC bra 0x002E230A ; mov #56,r5
L_002E22F0:
    c.r[4] = 0x002EC034u;  // 002E22F0 mov.l 0x002E2360,r4
    c.r[3] = 0x0u;  // 002E22F2 mov #0,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 002E22F4 mov.l r3,@-r15
    c.r[7] = 0x7u;  // 002E22F6 mov #7,r7
    c.r[6] = 0x68u;  // 002E22F8 mov #104,r6
    c.r[5] = 0x58u; goto L_002E230A;  // 002E22FA bra 0x002E230A ; mov #88,r5
L_002E22FE:
    c.r[3] = 0x0u;  // 002E22FE mov #0,r3
    c.r[4] = 0x002EC048u;  // 002E2300 mov.l 0x002E2364,r4
    c.r[7] = 0x7u;  // 002E2302 mov #7,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 002E2304 mov.l r3,@-r15
    c.r[6] = 0x68u;  // 002E2306 mov #104,r6
    c.r[5] = 0x70u;  // 002E2308 mov #112,r5
L_002E230A:
    { const uint32_t x = c.r[14]; c.pr = 0x002E230Eu; poll(); call(c, c.pr, x); }  // 002E230A jsr @r14 ; nop
    c.r[15] += 4;  // 002E230E add #4,r15
    c.r[5] = 0xFFu;  // 002E2310 mov.w 0x002E2336,r5
    c.r[3] = 0x060050C4u;  // 002E2312 mov.l 0x002E2368,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2318u; c.r[4] = 0x0u; poll(); call(c, c.pr, x); }  // 002E2314 jsr @r3 ; mov #0,r4
    c.r[4] = 0xF0u;  // 002E2318 mov.w 0x002E2338,r4
L_002E231A:
    c.r[2] = 0x06096A2Eu;  // 002E231A mov.l 0x002E236C,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E231C mov.w @r2,r3
    c.t = c.r[3] == c.r[4];  // 002E231E cmp/eq r4,r3
    if (c.t) { goto L_002E232A; }  // 002E2320 bt 0x002E232A
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E2322 mov.w @r2,r1
    c.r[3] = 0x780u;  // 002E2324 mov.w 0x002E233A,r3
    c.t = c.r[1] == c.r[3];  // 002E2326 cmp/eq r3,r1
    if (!c.t) { poll(); goto L_002E231A; }  // 002E2328 bf 0x002E231A
L_002E232A:
    c.r[1] = 0x0600026Cu;  // 002E232A mov.l 0x002E2370,r1
    c.r[2] = m.ld32(c.r[1]);  // 002E232C mov.l @r1,r2
    c.r[15] += 4;  // 002E232E add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E2330 lds.l @r15+,pr
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, x); return; }  // 002E2332 jmp @r2 ; mov.l @r15+,r14
}

/// @brief Execute the translated guest body at PC 0x002E20F8.
/// @param c Master SH-2 architectural state and Saturn guest-memory accessors.
/// @return Applies the source state/memory effects and follows the original exit edge.
/// @details Source: patched NTSC p_th2_low_000.cpp; guest PC comments retain instruction order.
inline void native_002E20F8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E20F8 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E20FA mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E20FC mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E20FE sts.l pr,@-r15
    c.r[15] -= 16;  // 002E2100 add #-16,r15
    m.st8(c.r[15], c.r[4]);  // 002E2102 mov.b r4,@r15
L_002E2104:
    c.r[3] = 0x06096524u;  // 002E2104 mov.l 0x002E2218,r3
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 002E2106 mov.b @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 002E2108 tst r1,r1
    if (!c.t) { poll(); goto L_002E2104; }  // 002E210A bf 0x002E2104
    c.r[2] = 0x06004AF0u;  // 002E210C mov.l 0x002E221C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E2112u; poll(); call(c, c.pr, x); }  // 002E210E jsr @r2 ; nop
    c.r[3] = 0x63u;  // 002E2112 mov #99,r3
    c.r[2] = 0x06096523u;  // 002E2114 mov.l 0x002E2220,r2
    c.r[4] = c.r[15];  // 002E2116 mov r15,r4
    m.st8(c.r[2], c.r[3]);  // 002E2118 mov.b r3,@r2
    c.r[4] += 4;  // 002E211A add #4,r4
    c.r[3] = 0x06078E04u;  // 002E211C mov.l 0x002E2224,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2122u; poll(); call(c, c.pr, x); }  // 002E211E jsr @r3 ; nop
    c.r[2] = 0x060049A0u;  // 002E2122 mov.l 0x002E2228,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E2128u; poll(); call(c, c.pr, x); }  // 002E2124 jsr @r2 ; nop
    c.r[4] = 0x002EBFC4u;  // 002E2128 mov.l 0x002E222C,r4
    c.r[3] = 0x0u;  // 002E212A mov #0,r3
    c.r[2] = 0x0600548Cu;  // 002E212C mov.l 0x002E2230,r2
    c.r[7] = 0x7u;  // 002E212E mov #7,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 002E2130 mov.l r3,@-r15
    c.r[6] = 0x50u;  // 002E2132 mov #80,r6
    { const uint32_t x = c.r[2]; c.pr = 0x002E2138u; c.r[5] = 0x58u; poll(); call(c, c.pr, x); }  // 002E2134 jsr @r2 ; mov #88,r5
    c.r[13] = 0x060057FCu;  // 002E2138 mov.l 0x002E2234,r13
    c.r[5] = 0x50u;  // 002E213A mov #80,r5
    c.r[14] = 0xB8u;  // 002E213C mov.w 0x002E2204,r14
    c.r[15] += 4;  // 002E213E add #4,r15
    { const uint32_t x = c.r[13]; c.pr = 0x002E2144u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E2140 jsr @r13 ; mov r14,r4
    c.r[4] = m.ld32(c.r[15] + 12);  // 002E2144 mov.l @(12,r15),r4
    c.r[3] = 0x060058ACu;  // 002E2146 mov.l 0x002E2238,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E214Cu; c.r[4] = 0u - c.r[4]; poll(); call(c, c.pr, x); }  // 002E2148 jsr @r3 ; neg r4,r4
    c.r[2] = 0x060055FCu;  // 002E214C mov.l 0x002E223C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E2152u; poll(); call(c, c.pr, x); }  // 002E214E jsr @r2 ; nop
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 002E2152 mov.b @r15,r4
    c.r[3] = 0x06005864u;  // 002E2154 mov.l 0x002E2240,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E215Au; poll(); call(c, c.pr, x); }  // 002E2156 jsr @r3 ; nop
    c.r[5] = 0x58u;  // 002E215A mov #88,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E2160u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E215C jsr @r13 ; mov r14,r4
    c.r[2] = 0x06082E0Cu;  // 002E2160 mov.l 0x002E2244,r2
    c.r[3] = 0x06005864u;  // 002E2162 mov.l 0x002E2240,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2168u; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[2]); poll(); call(c, c.pr, x); }  // 002E2164 jsr @r3 ; mov.b @r2,r4
    c.r[5] = 0x60u;  // 002E2168 mov #96,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E216Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E216A jsr @r13 ; mov r14,r4
    c.r[12] = 0x060057D4u;  // 002E216E mov.l 0x002E2248,r12
    c.r[2] = 0x06082E10u;  // 002E2170 mov.l 0x002E224C,r2
    { const uint32_t x = c.r[12]; c.pr = 0x002E2176u; c.r[4] = m.ld32(c.r[2]); poll(); call(c, c.pr, x); }  // 002E2172 jsr @r12 ; mov.l @r2,r4
    c.r[5] = 0x68u;  // 002E2176 mov #104,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E217Cu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E2178 jsr @r13 ; mov r14,r4
    c.r[3] = 0x06082E14u;  // 002E217C mov.l 0x002E2250,r3
    { const uint32_t x = c.r[12]; c.pr = 0x002E2182u; c.r[4] = m.ld32(c.r[3]); poll(); call(c, c.pr, x); }  // 002E217E jsr @r12 ; mov.l @r3,r4
    c.r[5] = 0x70u;  // 002E2182 mov #112,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E2188u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E2184 jsr @r13 ; mov r14,r4
    c.r[2] = 0x06082E18u;  // 002E2188 mov.l 0x002E2254,r2
    { const uint32_t x = c.r[12]; c.pr = 0x002E218Eu; c.r[4] = m.ld32(c.r[2]); poll(); call(c, c.pr, x); }  // 002E218A jsr @r12 ; mov.l @r2,r4
    c.r[5] = 0x78u;  // 002E218E mov #120,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E2194u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E2190 jsr @r13 ; mov r14,r4
    c.r[3] = 0x06082E1Cu;  // 002E2194 mov.l 0x002E2258,r3
    { const uint32_t x = c.r[12]; c.pr = 0x002E219Au; c.r[4] = m.ld32(c.r[3]); poll(); call(c, c.pr, x); }  // 002E2196 jsr @r12 ; mov.l @r3,r4
    c.r[5] = 0x80u;  // 002E219A mov.w 0x002E2206,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E21A0u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E219C jsr @r13 ; mov r14,r4
    c.r[2] = 0x06082E20u;  // 002E21A0 mov.l 0x002E225C,r2
    { const uint32_t x = c.r[12]; c.pr = 0x002E21A6u; c.r[4] = m.ld32(c.r[2]); poll(); call(c, c.pr, x); }  // 002E21A2 jsr @r12 ; mov.l @r2,r4
    c.r[5] = 0x88u;  // 002E21A6 mov.w 0x002E2208,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E21ACu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E21A8 jsr @r13 ; mov r14,r4
    c.r[3] = 0x06082E24u;  // 002E21AC mov.l 0x002E2260,r3
    { const uint32_t x = c.r[12]; c.pr = 0x002E21B2u; c.r[4] = m.ld32(c.r[3]); poll(); call(c, c.pr, x); }  // 002E21AE jsr @r12 ; mov.l @r3,r4
    c.r[5] = 0x90u;  // 002E21B2 mov.w 0x002E220A,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E21B8u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E21B4 jsr @r13 ; mov r14,r4
    c.r[2] = 0x0609BA94u;  // 002E21B8 mov.l 0x002E2264,r2
    { const uint32_t x = c.r[12]; c.pr = 0x002E21BEu; c.r[4] = m.ld32(c.r[2]); poll(); call(c, c.pr, x); }  // 002E21BA jsr @r12 ; mov.l @r2,r4
    c.r[5] = 0x98u;  // 002E21BE mov.w 0x002E220C,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E21C4u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E21C0 jsr @r13 ; mov r14,r4
    c.r[3] = 0x0609BA98u;  // 002E21C4 mov.l 0x002E2268,r3
    { const uint32_t x = c.r[12]; c.pr = 0x002E21CAu; c.r[4] = m.ld32(c.r[3]); poll(); call(c, c.pr, x); }  // 002E21C6 jsr @r12 ; mov.l @r3,r4
    c.r[5] = 0xA0u;  // 002E21CA mov.w 0x002E220E,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E21D0u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 002E21CC jsr @r13 ; mov r14,r4
    c.r[2] = 0x0609BA9Cu;  // 002E21D0 mov.l 0x002E226C,r2
    { const uint32_t x = c.r[12]; c.pr = 0x002E21D6u; c.r[4] = m.ld32(c.r[2]); poll(); call(c, c.pr, x); }  // 002E21D2 jsr @r12 ; mov.l @r2,r4
    c.r[5] = 0xFFu;  // 002E21D6 mov.w 0x002E2210,r5
    c.r[3] = 0x060050C4u;  // 002E21D8 mov.l 0x002E2270,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E21DEu; c.r[4] = 0x0u; poll(); call(c, c.pr, x); }  // 002E21DA jsr @r3 ; mov #0,r4
    c.r[4] = 0xF0u;  // 002E21DE mov.w 0x002E2212,r4
L_002E21E0:
    c.r[2] = 0x06096A2Eu;  // 002E21E0 mov.l 0x002E2274,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E21E2 mov.w @r2,r3
    c.t = c.r[3] == c.r[4];  // 002E21E4 cmp/eq r4,r3
    if (c.t) { goto L_002E21F0; }  // 002E21E6 bt 0x002E21F0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E21E8 mov.w @r2,r1
    c.r[3] = 0x780u;  // 002E21EA mov.w 0x002E2214,r3
    c.t = c.r[1] == c.r[3];  // 002E21EC cmp/eq r3,r1
    if (!c.t) { poll(); goto L_002E21E0; }  // 002E21EE bf 0x002E21E0
L_002E21F0:
    c.r[1] = 0x0600026Cu;  // 002E21F0 mov.l 0x002E2278,r1
    c.r[2] = m.ld32(c.r[1]);  // 002E21F2 mov.l @r1,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E21F8u; poll(); call(c, c.pr, x); }  // 002E21F4 jsr @r2 ; nop
    c.r[15] += 16;  // 002E21F8 add #16,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E21FA lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E21FC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E21FE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E2200 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_low_s11(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002E227Cu: native_002E227C(c, m, call, tail, poll); return true;
        case 0x002E20F8u: native_002E20F8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
