/// @file standalone_0th2_p120_147_s61_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 61.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p132_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Allocate/init a guest actor using three original RNG samples; return pointer/zero in r0.
/// @param c Master SH-2 state; r4 is source actor, with signed word parameters in r5/r6/r7.
/// @details Saves r13/r14/PR/MACL plus twelve local guest bytes. New SP+30 aliases incoming
/// SP+2. Keep low-32-bit multiply, SHLL/T and logical-high-word steps ordered. Allocation
/// failure sets r14=0 in its slot. Eight calls preserve PR/slots/polls; restore caller MACL.
inline void native_0601CB3E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = c.r[5];  // 0601CB3E mov r5,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601CB40 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601CB42 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601CB44 sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 0601CB46 sts.l macl,@-r15
    c.r[13] = 0x06009F44u;  // 0601CB48 mov.l 0x0601CBA4,r13
    c.r[15] -= 12;  // 0601CB4A add #-12,r15
    m.st16(c.r[15] + 4, c.r[0]);  // 0601CB4C mov.w r0,@(4,r15)
    c.r[0] = c.r[6];  // 0601CB4E mov r6,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 0601CB50 mov.w r0,@(8,r15)
    m.st16(c.r[15], c.r[7]);  // 0601CB52 mov.w r7,@r15
    { const uint32_t x = c.r[13]; c.pr = 0x0601CB58u; c.r[14] = c.r[4]; poll(); call(c, 0x0601CB58u, x); }  // 0601CB54 jsr @r13 ; mov r4,r14
    c.r[3] = 0xFFFFu;  // 0601CB58 mov.l 0x0601CBA8,r3
    c.r[1] = c.r[15];  // 0601CB5A mov r15,r1
    c.r[0] &= c.r[3];  // 0601CB5C and r3,r0
    c.r[2] = c.r[0];  // 0601CB5E mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0601CB60 mov.w @(4,r15),r0
    c.r[1] += 4;  // 0601CB62 add #4,r1
    c.macl = c.r[2] * c.r[0];  // 0601CB64 mul.l r0,r2
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 0601CB66 mov.w @r1,r1
    c.r[0] = c.macl;  // 0601CB68 sts macl,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0601CB6A shll r0
    c.r[0] >>= 16;  // 0601CB6C shlr16 r0
    c.r[0] -= c.r[1];  // 0601CB6E sub r1,r0
    c.r[2] = c.r[0];  // 0601CB70 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601CB72 mov.w @(16,r14),r0
    c.r[0] += c.r[2];  // 0601CB74 add r2,r0
    m.st16(c.r[15] + 4, c.r[0]);  // 0601CB76 mov.w r0,@(4,r15)
    { const uint32_t x = c.r[13]; c.pr = 0x0601CB7Cu; poll(); call(c, 0x0601CB7Cu, x); }  // 0601CB78 jsr @r13 ; nop
    c.r[3] = 0xFFFFu;  // 0601CB7C mov.l 0x0601CBA8,r3
    c.r[0] &= c.r[3];  // 0601CB7E and r3,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601CB80 mov.w @r15,r2
    c.r[3] = c.r[0];  // 0601CB82 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 0601CB84 mov.w @(8,r15),r0
    c.r[0] += c.r[2];  // 0601CB86 add r2,r0
    c.macl = c.r[3] * c.r[0];  // 0601CB88 mul.l r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601CB8A mov.w @(24,r14),r0
    c.r[3] = c.macl;  // 0601CB8C sts macl,r3
    c.r[3] >>= 16;  // 0601CB8E shlr16 r3
    c.r[3] -= c.r[2];  // 0601CB90 sub r2,r3
    c.r[0] += c.r[3];  // 0601CB92 add r3,r0
    m.st16(c.r[15], c.r[0]);  // 0601CB94 mov.w r0,@r15
    { const uint32_t x = c.r[13]; c.pr = 0x0601CB9Au; poll(); call(c, 0x0601CB9Au, x); }  // 0601CB96 jsr @r13 ; nop
    c.t = (c.r[0] & 0x1u) == 0;  // 0601CB9A tst #1,r0
    if (c.t) { goto L_0601CBAC; }  // 0601CB9C bt 0x0601CBAC
    c.r[0] = 0x1u; goto L_0601CBAE;  // 0601CB9E bra 0x0601CBAE ; mov #1,r0
L_0601CBAC:
    c.r[0] = 0xFFFFFFFFu;  // 0601CBAC mov #-1,r0
L_0601CBAE:
    c.r[2] = c.r[0];  // 0601CBAE mov r0,r2
    c.r[3] = 0x0601715Eu;  // 0601CBB0 mov.l 0x0601CD10,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601CBB2 mov.w @(20,r14),r0
    c.r[0] += c.r[2];  // 0601CBB4 add r2,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 0601CBB6 mov.w r0,@(8,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x0601CBBCu; poll(); call(c, 0x0601CBBCu, x); }  // 0601CBB8 jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601CBBC tst r0,r0
    { const bool k = c.t; c.r[14] = c.r[0]; if (k) { goto L_0601CC14; } }  // 0601CBBE bt/s 0x0601CC14 ; mov r0,r14
    c.r[5] = 0xEu;  // 0601CBC2 mov #14,r5
    c.r[3] = 0x060146A0u;  // 0601CBC4 mov.l 0x0601CD14,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0601CBCAu; c.r[4] = c.r[14]; poll(); call(c, 0x0601CBCAu, x); }  // 0601CBC6 jsr @r3 ; mov r14,r4
    c.r[0] = 0x7Au;  // 0601CBCA mov #122,r0
    c.r[3] = 0x200u;  // 0601CBCC mov.w 0x0601CD0C,r3
    c.r[2] = 0x4880u;  // 0601CBCE mov.w 0x0601CD0A,r2
    c.r[5] = 0x002C2ED0u;  // 0601CBD0 mov.l 0x0601CD18,r5
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0601CBD2 mov.w r2,@(r0,r14)
    c.r[0] = 0x7Cu;  // 0601CBD4 mov #124,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0601CBD6 mov.w r3,@(r0,r14)
    c.r[3] = 0x060147D4u;  // 0601CBD8 mov.l 0x0601CD1C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0601CBDEu; c.r[4] = c.r[14]; poll(); call(c, 0x0601CBDEu, x); }  // 0601CBDA jsr @r3 ; mov r14,r4
    c.r[1] = 0x58u;  // 0601CBDE mov #88,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 30);  // 0601CBE0 mov.w @(30,r15),r0
    c.r[2] = 0x5Au;  // 0601CBE2 mov #90,r2
    c.r[1] += c.r[14];  // 0601CBE4 add r14,r1
    c.r[2] += c.r[14];  // 0601CBE6 add r14,r2
    m.st16(c.r[1], c.r[0]);  // 0601CBE8 mov.w r0,@r1
    c.r[3] = 0x0u;  // 0601CBEA mov #0,r3
    m.st16(c.r[2], c.r[0]);  // 0601CBEC mov.w r0,@r2
    c.r[1] = 0x2Au;  // 0601CBEE mov #42,r1
    c.r[0] = 0x5Cu;  // 0601CBF0 mov #92,r0
    c.r[1] += c.r[14];  // 0601CBF2 add r14,r1
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 0601CBF4 mov.b r3,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0601CBF6 mov.w @(4,r15),r0
    c.r[3] = 0x0600DEDCu;  // 0601CBF8 mov.l 0x0601CD20,r3
    m.st16(c.r[14] + 16, c.r[0]);  // 0601CBFA mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 0601CBFC mov.w @(8,r15),r0
    m.st16(c.r[14] + 20, c.r[0]);  // 0601CBFE mov.w r0,@(20,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601CC00 mov.w @r15,r0
    m.st16(c.r[14] + 24, c.r[0]);  // 0601CC02 mov.w r0,@(24,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601CC04 mov.w @(24,r14),r0
    m.st16(c.r[1], c.r[0]);  // 0601CC06 mov.w r0,@r1
    { const uint32_t x = c.r[3]; c.pr = 0x0601CC0Cu; c.r[4] = c.r[14]; poll(); call(c, 0x0601CC0Cu, x); }  // 0601CC08 jsr @r3 ; mov r14,r4
    c.r[2] = 0x0600B1E6u;  // 0601CC0C mov.l 0x0601CD24,r2
    c.r[5] = 0x0u;  // 0601CC0E mov #0,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0601CC14u; c.r[4] = c.r[14]; poll(); call(c, 0x0601CC14u, x); }  // 0601CC10 jsr @r2 ; mov r14,r4
L_0601CC14:
    c.r[0] = c.r[14];  // 0601CC14 mov r14,r0
    c.r[15] += 12;  // 0601CC16 add #12,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0601CC18 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601CC1A lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601CC1C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601CC1E rts ; mov.l @r15+,r14
}

/// @brief Initialize the guest actor immediately following the primary actor record.
/// @param c Master SH-2 state; inputs come from globals and primary actor at 0x06088D14.
/// @details Saves r12..r14/PR; no locals. Writes the next actor and guest globals. A long
/// store at actor+24 is immediately reread as a signed halfword at the same address: Saturn
/// big-endian memory selects its high word. Five helper PR/argument slots/polls stay ordered.
inline void native_06009B90([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06009B90 mov.l r14,@-r15
    c.r[5] = 0x1u;  // 06009B92 mov #1,r5
    c.r[3] = 0x060146A0u;  // 06009B94 mov.l 0x06009C7C,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06009B96 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06009B98 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06009B9A sts.l pr,@-r15
    c.r[13] = 0x06088D14u;  // 06009B9C mov.l 0x06009C78,r13
    c.r[14] = 0x114u;  // 06009B9E mov.w 0x06009C6E,r14
    c.r[12] = 0xD4u;  // 06009BA0 mov.w 0x06009C70,r12
    c.r[14] += c.r[13];  // 06009BA2 add r13,r14
    c.r[12] += c.r[13];  // 06009BA4 add r13,r12
    { const uint32_t x = c.r[3]; c.pr = 0x06009BAAu; c.r[4] = c.r[14]; poll(); call(c, 0x06009BAAu, x); }  // 06009BA6 jsr @r3 ; mov r14,r4
    c.r[0] = 0x7Au;  // 06009BAA mov #122,r0
    c.r[3] = 0x200u;  // 06009BAC mov.w 0x06009C74,r3
    c.r[2] = 0x3980u;  // 06009BAE mov.w 0x06009C72,r2
    c.r[1] = 0x0609BA90u;  // 06009BB0 mov.l 0x06009C80,r1
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06009BB2 mov.w r2,@(r0,r14)
    c.r[0] = 0x7Cu;  // 06009BB4 mov #124,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06009BB6 mov.w r3,@(r0,r14)
    c.r[2] = m.ld32(c.r[1]);  // 06009BB8 mov.l @r1,r2
    c.r[0] += 28;  // 06009BBA add #28,r0
    c.r[3] = 0x0609BA8Cu;  // 06009BBC mov.l 0x06009C84,r3
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 06009BBE mov.l r2,@(r0,r14)
    c.r[5] = m.ld32(c.r[3]);  // 06009BC0 mov.l @r3,r5
    c.r[2] = 0x060147D4u;  // 06009BC2 mov.l 0x06009C88,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06009BC8u; c.r[4] = c.r[14]; poll(); call(c, 0x06009BC8u, x); }  // 06009BC4 jsr @r2 ; mov r14,r4
    c.r[1] = 0x060917BCu;  // 06009BC8 mov.l 0x06009C94,r1
    c.r[0] = 0x72u;  // 06009BCA mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06009BCC mov.w @(r0,r13),r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06009BCE mov.w r3,@(r0,r14)
    c.r[0] = 0x74u;  // 06009BD0 mov #116,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06009BD2 mov.w @(r0,r13),r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06009BD4 mov.w r2,@(r0,r14)
    c.r[0] = 0x76u;  // 06009BD6 mov #118,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06009BD8 mov.w @(r0,r13),r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06009BDA mov.w r3,@(r0,r14)
    c.r[3] = 0x060821B4u;  // 06009BDC mov.l 0x06009C8C,r3
    c.r[0] = 0x78u;  // 06009BDE mov #120,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06009BE0 mov.w @(r0,r13),r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06009BE2 mov.w r2,@(r0,r14)
    c.r[0] += 88;  // 06009BE4 add #88,r0
    c.r[2] = 0x30u;  // 06009BE6 mov #48,r2
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06009BE8 mov.l r3,@(r0,r14)
    c.r[0] = 0x5Du;  // 06009BEA mov #93,r0
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 06009BEC mov.b r2,@(r0,r14)
    c.r[2] = 0x3Cu;  // 06009BEE mov #60,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 24);  // 06009BF0 mov.w @(24,r12),r0
    m.st16(c.r[14] + 16, c.r[0]);  // 06009BF2 mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 26);  // 06009BF4 mov.w @(26,r12),r0
    m.st16(c.r[14] + 20, c.r[0]);  // 06009BF6 mov.w r0,@(20,r14)
    c.r[0] = 0x5Cu;  // 06009BF8 mov #92,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06009BFA mov.b @(r0,r13),r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06009BFC mov.b r3,@(r0,r14)
    c.r[13] = 0x0u;  // 06009BFE mov #0,r13
    c.r[3] = 0x060917BAu;  // 06009C00 mov.l 0x06009C90,r3
    m.st16(c.r[3], c.r[13]);  // 06009C02 mov.w r13,@r3
    m.st16(c.r[1], c.r[2]);  // 06009C04 mov.w r2,@r1
    c.r[0] = 0x060917B9u;  // 06009C06 mov.l 0x06009C98,r0
    m.st8(c.r[0], c.r[13]);  // 06009C08 mov.b r13,@r0
    c.r[3] = 0x0600E1E4u;  // 06009C0A mov.l 0x06009C9C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06009C10u; c.r[4] = c.r[14]; poll(); call(c, 0x06009C10u, x); }  // 06009C0C jsr @r3 ; mov r14,r4
    c.r[3] = 0x100u;  // 06009C10 mov.w 0x06009C76,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06009C12 exts.w r0,r0
    c.r[2] = 0x0600DEDCu;  // 06009C14 mov.l 0x06009CA0,r2
    c.r[1] = 0x2Au;  // 06009C16 mov #42,r1
    c.r[0] <<= 16;  // 06009C18 shll16 r0
    c.r[1] += c.r[14];  // 06009C1A add r14,r1
    m.st32(c.r[14] + 24, c.r[0]);  // 06009C1C mov.l r0,@(24,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06009C1E mov.w @(24,r14),r0
    m.st16(c.r[1], c.r[0]);  // 06009C20 mov.w r0,@r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06009C22 mov.w @(24,r14),r0
    c.r[0] += c.r[3];  // 06009C24 add r3,r0
    m.st16(c.r[14] + 24, c.r[0]);  // 06009C26 mov.w r0,@(24,r14)
    { const uint32_t x = c.r[2]; c.pr = 0x06009C2Cu; c.r[4] = c.r[14]; poll(); call(c, 0x06009C2Cu, x); }  // 06009C28 jsr @r2 ; mov r14,r4
    c.r[3] = 0x0600B204u;  // 06009C2C mov.l 0x06009CA4,r3
    c.r[6] = c.r[13];  // 06009C2E mov r13,r6
    c.r[5] = c.r[13];  // 06009C30 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06009C36u; c.r[4] = c.r[14]; poll(); call(c, 0x06009C36u, x); }  // 06009C32 jsr @r3 ; mov r14,r4
    c.r[5] = 0xFFFFFFE8u;  // 06009C36 mov #-24,r5
    c.r[0] = 0x5Cu;  // 06009C38 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06009C3A mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 06009C3C cmp/eq #0,r0
    { const bool k = c.t; c.r[4] = 0x18u; if (k) { goto L_06009C52; } }  // 06009C3E bt/s 0x06009C52 ; mov #24,r4
    c.t = c.r[0] == 0x1u;  // 06009C42 cmp/eq #1,r0
    if (c.t) { goto L_06009C56; }  // 06009C44 bt 0x06009C56
    c.t = c.r[0] == 0x2u;  // 06009C46 cmp/eq #2,r0
    if (c.t) { goto L_06009C5C; }  // 06009C48 bt 0x06009C5C
    c.t = c.r[0] == 0x3u;  // 06009C4A cmp/eq #3,r0
    if (c.t) { goto L_06009C60; }  // 06009C4C bt 0x06009C60
    goto L_06009C64;  // 06009C4E bra 0x06009C64 ; nop
L_06009C52:
    c.r[0] = 0x38u; goto L_06009C58;  // 06009C52 bra 0x06009C58 ; mov #56,r0
L_06009C56:
    c.r[0] = 0x3Cu;  // 06009C56 mov #60,r0
L_06009C58:
    m.st16(c.r[0] + c.r[14], c.r[4]); goto L_06009C64;  // 06009C58 bra 0x06009C64 ; mov.w r4,@(r0,r14)
L_06009C5C:
    c.r[0] = 0x38u; goto L_06009C62;  // 06009C5C bra 0x06009C62 ; mov #56,r0
L_06009C60:
    c.r[0] = 0x3Cu;  // 06009C60 mov #60,r0
L_06009C62:
    m.st16(c.r[0] + c.r[14], c.r[5]);  // 06009C62 mov.w r5,@(r0,r14)
L_06009C64:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06009C64 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06009C66 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06009C68 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06009C6A rts ; mov.l @r15+,r14
}

/// @brief Write four uppercase hexadecimal bytes and draw through the original guest helper.
/// @param c Master SH-2 state; the low halfword of r4 supplies the displayed value.
/// @details Saves PR plus eight local guest bytes and pushes a four-byte signed background
/// argument. Preserve twelve/eight/four separate SHAR/T steps and local byte round trips.
/// Foreground is loaded in the BSR slot before its poll; SP+=12 removes locals and argument.
inline void native_060056DC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060056DC sts.l pr,@-r15
    c.r[7] = c.r[4] & 0xFFFFu;  // 060056DE extu.w r4,r7
    c.r[0] = 0xF000u;  // 060056E0 mov.l 0x0600572C,r0
    c.r[6] = 0xAu;  // 060056E2 mov #10,r6
    c.r[5] = 0x06082DB6u;  // 060056E4 mov.l 0x06005714,r5
    c.r[15] -= 8;  // 060056E6 add #-8,r15
    c.r[0] &= c.r[7];  // 060056E8 and r7,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060056EA shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060056EC shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060056EE shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060056F0 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060056F2 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060056F4 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060056F6 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060056F8 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060056FA shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060056FC shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060056FE shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06005700 shar r0
    m.st8(c.r[15] + 4, c.r[0]);  // 06005702 mov.b r0,@(4,r15)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);  // 06005704 mov.b @(4,r15),r0
    c.r[1] = c.r[0];  // 06005706 mov r0,r1
    c.r[1] = c.r[1] & 0xFFu;  // 06005708 extu.b r1,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[6];  // 0600570A cmp/ge r6,r1
    if (c.t) { goto L_06005730; }  // 0600570C bt 0x06005730
    c.r[3] = c.r[1];  // 0600570E mov r1,r3
    c.r[3] += 48; goto L_06005734;  // 06005710 bra 0x06005734 ; add #48,r3
L_06005730:
    c.r[3] = c.r[1];  // 06005730 mov r1,r3
    c.r[3] += 55;  // 06005732 add #55,r3
L_06005734:
    m.st8(c.r[15], c.r[3]);  // 06005734 mov.b r3,@r15
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06005736 mov.b @r15,r3
    c.r[0] = 0xF00u;  // 06005738 mov.w 0x06005842,r0
    m.st8(c.r[5], c.r[3]);  // 0600573A mov.b r3,@r5
    c.r[0] &= c.r[7];  // 0600573C and r7,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0600573E shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06005740 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06005742 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06005744 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06005746 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06005748 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0600574A shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0600574C shar r0
    m.st8(c.r[15] + 4, c.r[0]);  // 0600574E mov.b r0,@(4,r15)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);  // 06005750 mov.b @(4,r15),r0
    c.r[1] = c.r[0];  // 06005752 mov r0,r1
    c.r[1] = c.r[1] & 0xFFu;  // 06005754 extu.b r1,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[6];  // 06005756 cmp/ge r6,r1
    { const bool k = c.t; c.r[5] += 1; if (k) { goto L_06005762; } }  // 06005758 bt/s 0x06005762 ; add #1,r5
    c.r[3] = c.r[1];  // 0600575C mov r1,r3
    c.r[3] += 48; goto L_06005766;  // 0600575E bra 0x06005766 ; add #48,r3
L_06005762:
    c.r[3] = c.r[1];  // 06005762 mov r1,r3
    c.r[3] += 55;  // 06005764 add #55,r3
L_06005766:
    m.st8(c.r[15], c.r[3]);  // 06005766 mov.b r3,@r15
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06005768 mov.b @r15,r3
    m.st8(c.r[5], c.r[3]);  // 0600576A mov.b r3,@r5
    c.r[0] = 0xF0u;  // 0600576C mov.w 0x06005844,r0
    c.r[0] &= c.r[7];  // 0600576E and r7,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06005770 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06005772 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06005774 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06005776 shar r0
    m.st8(c.r[15] + 4, c.r[0]);  // 06005778 mov.b r0,@(4,r15)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);  // 0600577A mov.b @(4,r15),r0
    c.r[7] = c.r[0];  // 0600577C mov r0,r7
    c.r[7] = c.r[7] & 0xFFu;  // 0600577E extu.b r7,r7
    c.t = (int32_t)c.r[7] >= (int32_t)c.r[6];  // 06005780 cmp/ge r6,r7
    { const bool k = c.t; c.r[5] += 1; if (k) { goto L_0600578C; } }  // 06005782 bt/s 0x0600578C ; add #1,r5
    c.r[3] = c.r[7];  // 06005786 mov r7,r3
    c.r[3] += 48; goto L_06005790;  // 06005788 bra 0x06005790 ; add #48,r3
L_0600578C:
    c.r[3] = c.r[7];  // 0600578C mov r7,r3
    c.r[3] += 55;  // 0600578E add #55,r3
L_06005790:
    m.st8(c.r[15], c.r[3]);  // 06005790 mov.b r3,@r15
    c.r[2] = 0xFu;  // 06005792 mov #15,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06005794 mov.b @r15,r3
    c.r[4] &= c.r[2];  // 06005796 and r2,r4
    m.st8(c.r[5], c.r[3]);  // 06005798 mov.b r3,@r5
    m.st8(c.r[15], c.r[4]);  // 0600579A mov.b r4,@r15
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0600579C mov.b @r15,r4
    c.r[4] = c.r[4] & 0xFFu;  // 0600579E extu.b r4,r4
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[6];  // 060057A0 cmp/ge r6,r4
    { const bool k = c.t; c.r[5] += 1; if (k) { goto L_060057AC; } }  // 060057A2 bt/s 0x060057AC ; add #1,r5
    c.r[7] = c.r[4];  // 060057A6 mov r4,r7
    c.r[7] += 48; goto L_060057B0;  // 060057A8 bra 0x060057B0 ; add #48,r7
L_060057AC:
    c.r[7] = c.r[4];  // 060057AC mov r4,r7
    c.r[7] += 55;  // 060057AE add #55,r7
L_060057B0:
    m.st8(c.r[5], c.r[7]);  // 060057B0 mov.b r7,@r5
    c.r[2] = 0x0u;  // 060057B2 mov #0,r2
    c.r[4] = 0xFFFFu;  // 060057B4 mov.l 0x0600584C,r4
    c.r[5] += 1;  // 060057B6 add #1,r5
    c.r[1] = 0x06082DC2u;  // 060057B8 mov.l 0x06005858,r1
    c.r[6] = c.r[4];  // 060057BA mov r4,r6
    m.st8(c.r[5], c.r[2]);  // 060057BC mov.b r2,@r5
    c.r[5] = c.r[4];  // 060057BE mov r4,r5
    c.r[2] = 0x06082DC3u;  // 060057C0 mov.l 0x06005854,r2
    c.r[4] = 0x06082DB6u;  // 060057C2 mov.l 0x06005850,r4
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 060057C4 mov.b @r2,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 060057C6 mov.l r3,@-r15
    c.pr = 0x060057CCu; c.r[7] = (uint32_t)(int8_t)m.ld8(c.r[1]); poll(); call(c, 0x060057CCu, 0x0600548Cu);  // 060057C8 bsr 0x0600548C ; mov.b @r1,r7
    c.r[15] += 12;  // 060057CC add #12,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060057CE lds.l @r15+,pr
    { const uint32_t x = c.pr; c.pc = x; return; }  // 060057D0 rts ; nop
}

} // namespace

bool dispatch_0th2_p120_147_s61(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0601CB3Eu: native_0601CB3E(c, m, call, tail, poll); return true;
        case 0x06009B90u: native_06009B90(c, m, call, tail, poll); return true;
        case 0x060056DCu: native_060056DC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
