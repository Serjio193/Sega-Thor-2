/// @file standalone_0th2_p120_147_s63_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 63.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p133_0th2_2.hpp"
#include "thor/game/p133_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Convert a descriptor through 0x0607F664 and return its canonical low-nibble status.
/// @param c Master SH-2 state; r4 is the input guest pointer and r5 the optional output word pointer.
/// @return r0 is the original AOT status code; optional status/result writes stay in guest memory.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_030.cpp:3921. The 24-byte frame contains both
/// pointers and helper locals. Twelve polls belong to the return-code branch chain at 0x0607E798.
inline void native_0607E6FE([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 20u;
    m.st32(c.r[15], c.r[4]);
    m.st32(c.r[15] + 4u, c.r[5]);
    c.r[4] = c.r[15];
    c.r[3] = P133_2_SUB_0607F664_ADDR;
    {
        const uint32_t target = c.r[3];
        c.pr = 0x0607E70Eu;
        c.r[4] += 8u; // JSR delay slot: helper sees the guest local at SP+8.
        poll();
        call(c, 0x0607E70Eu, target);
        
    }
    c.r[4] = c.r[0];
    c.r[0] = m.ld32(c.r[15] + 4u);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = m.ld32(c.r[15] + 4u);
        m.st16(c.r[3], c.r[4]);
    }
    c.r[0] = m.ld32(c.r[15]);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = m.ld32(c.r[15]);
        c.r[2] = c.r[15] + 8u;
        c.r[1] = m.ld32(c.r[2] + 8u);
        m.st32(c.r[3], c.r[1]);
    }
    c.r[0] = c.r[4] & 0xFFFFu;
    c.t = (c.r[0] & 0x20u) == 0u ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += 20u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = 3u; // RTS delay slot.
        c.pc = c.pr;
        return;
    }
    c.r[0] = c.r[15] + 8u;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0])));
    c.r[0] &= 0xFFu;
    c.r[0] &= 0xFu; // Delay slot of the branch to the status dispatch.

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0607E750; }
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0607E758; }
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0607E758; }
    c.t = (c.r[0] == 3u) ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0607E760; }
    c.t = (c.r[0] == 4u) ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0607E768; }
    c.t = (c.r[0] == 5u) ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0607E770; }
    c.t = (c.r[0] == 6u) ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0607E778; }
    c.t = (c.r[0] == 7u) ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0607E780; }
    c.t = (c.r[0] == 8u) ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0607E760; }
    c.t = (c.r[0] == 9u) ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0607E790; }
    c.t = (c.r[0] == 10u) ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0607E788; }
    poll();
    goto L_0607E790;

L_0607E750:
    c.r[15] += 20u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 2u; c.pc = c.pr; return;
L_0607E758:
    c.r[15] += 20u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 0u; c.pc = c.pr; return;
L_0607E760:
    c.r[15] += 20u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 1u; c.pc = c.pr; return;
L_0607E768:
    c.r[15] += 20u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 2u; c.pc = c.pr; return;
L_0607E770:
    c.r[15] += 20u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 1u; c.pc = c.pr; return;
L_0607E778:
    c.r[15] += 20u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 3u; c.pc = c.pr; return;
L_0607E780:
    c.r[15] += 20u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 4u; c.pc = c.pr; return;
L_0607E788:
    c.r[15] += 20u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 6u; c.pc = c.pr; return;
L_0607E790:
    c.r[15] += 20u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 5u; c.pc = c.pr; return;
}

/// @brief Decrement an actor timer, update its motion, or enter the shared actor update body.
/// @param c Master SH-2 state; r4 points to the actor whose fields are modified.
/// @return Guest result registers and actor writes match the source, including signed byte handling.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_007.cpp:5672. The external tail to 0x06022B56
/// has no AOT poll; r14 must be restored in the branch delay slot before tail dispatch.
inline void native_06023846([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    goto L_06023846;
L_06022D84:
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P133_2_SUB_0606BEAC_ADDR;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[13] = P133_2_ACTOR_TABLE_ADDR;
    c.r[12] = P133_2_ACTOR_SCRATCH_D4;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 20u)));
    c.r[12] += c.r[14]; c.r[7] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 16u)));
    c.r[6] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 20u)));
    c.r[5] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 16u)));
    {
        const uint32_t target = c.r[3]; c.pr = 0x06022DA8u; c.r[4] = c.r[0];
        poll(); call(c, 0x06022DA8u, target); 
    }
    c.r[2] = 4u; c.t = static_cast<int32_t>(c.r[0]) >= 4;
    if (c.t) goto L_06022DDC;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 24u)));
    c.r[3] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 24u)));
    c.t = static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[0]);
    if (!c.t) goto L_06022DDC;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 24u)));
    c.r[3] = 0x24u; c.r[1] = c.r[0]; c.r[3] += c.r[13];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 24u)));
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3])));
    c.r[0] += c.r[3]; c.t = static_cast<int32_t>(c.r[1]) > static_cast<int32_t>(c.r[0]);
    if (c.t) goto L_06022DDC;
    c.r[2] = P133_2_SUB_06018460_ADDR;
    {
        const uint32_t target = c.r[2]; c.pr = 0x06022DD0u; poll();
        call(c, 0x06022DD0u, target); 
    }
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[4] = c.r[14];
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Unpolled branch delay slot.
    tail(c, P133_2_TAIL_06022B56_ADDR);
    return;
L_06022DDC:
    c.r[3] = 1u; c.r[0] = 0x7Eu; m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[2] = 3u; c.r[0] = 0x4Cu; c.r[3] = 0u; m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = 0x5Cu; m.st8(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = 0x58u; c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[13])));
    m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = 0x5Au; c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[13])));
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 16u)));
    m.st16(c.r[12] + 22u, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 20u)));
    m.st16(c.r[12] + 24u, c.r[0]); m.st16(c.r[12] + 26u, 0x1Eu);
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = c.pr; return;
L_06023846:
    c.r[0] = P133_2_ACTOR_OFFSET_63;
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[4])));
    c.r[3] -= 1u; m.st8(c.r[0] + c.r[4], c.r[3]);
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[3])));
    c.t = (c.r[3] == 0u) ? 1u : 0u;
    if (!c.t) goto L_0602385C;
    c.r[0] = P133_2_ACTOR_OFFSET_8A; c.r[2] = 0u; m.st16(c.r[0] + c.r[4], c.r[2]);
    poll(); goto L_06022D84;
L_0602385C:
    c.r[0] = P133_2_ACTOR_OFFSET_63;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[4])));
    c.t = (c.r[0] & 1u) == 0u ? 1u : 0u;
    if (c.t) goto L_0602386A;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 16u)));
    c.r[0] += 1u; goto L_0602386E;
L_0602386A:
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + 16u)));
    c.r[0] -= 1u;
L_0602386E:
    c.pc = c.pr; m.st16(c.r[4] + 16u, c.r[0]); return;
}

/// @brief Copy and derive fields between guest actor records.
/// @param c Master SH-2 context; `r4` is source, `r5` destination, `r6`/`r7` are signed-byte vector pointers.
/// @details Saves `r12`-`r14` and PR, plus two guest stack arguments. New SP+27 aliases incoming SP+3 and is read as a signed byte. Helper calls retain their original PR, argument slot, and poll order. A long written at destination+24 is immediately reread as a signed halfword; Saturn big-endian memory makes that the high halfword, which is stored at destination+42.
/// Canonical source: `p_0th2_003.cpp:2159`; 103 AOT records / 116 ops, 12 calls and 12 polls.
inline void native_06011C98([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06011C98 mov.l r14,@-r15
    c.r[14] = c.r[5];  // 06011C9A mov r5,r14
    c.r[3] = 0x060146A0u;  // 06011C9C mov.l 0x06011DF4,r3
    c.r[5] = 0xFu;  // 06011C9E mov #15,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06011CA0 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 06011CA2 mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06011CA4 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06011CA6 sts.l pr,@-r15
    c.r[15] -= 8;  // 06011CA8 add #-8,r15
    m.st32(c.r[15] + 4, c.r[6]);  // 06011CAA mov.l r6,@(4,r15)
    m.st32(c.r[15], c.r[7]);  // 06011CAC mov.l r7,@r15
    { const uint32_t target = c.r[3]; c.pr = 0x06011CB2u; c.r[4] = c.r[14]; poll(); call(c, 0x06011CB2u, target); }  // 06011CAE jsr @r3 ; mov r14,r4
    c.r[0] = 0x7Au;  // 06011CB2 mov #122,r0
    c.r[3] = 0x200u;  // 06011CB4 mov.w 0x06011DF0,r3
    c.r[2] = 0x4880u;  // 06011CB6 mov.w 0x06011DEE,r2
    c.r[5] = 0x002C2ED0u;  // 06011CB8 mov.l 0x06011DF8,r5
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06011CBA mov.w r2,@(r0,r14)
    c.r[0] = 0x7Cu;  // 06011CBC mov #124,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06011CBE mov.w r3,@(r0,r14)
    c.r[3] = 0x060147D4u;  // 06011CC0 mov.l 0x06011DFC,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06011CC6u; c.r[4] = c.r[14]; poll(); call(c, 0x06011CC6u, target); }  // 06011CC2 jsr @r3 ; mov r14,r4
    c.r[0] = 0x5Au;  // 06011CC6 mov #90,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06011CC8 mov.w @(r0,r13),r2
    c.r[0] = 0x58u;  // 06011CCA mov #88,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06011CCC mov.w r2,@(r0,r14)
    c.r[0] = 0x5Au;  // 06011CCE mov #90,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06011CD0 mov.w @(r0,r13),r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06011CD2 mov.w r3,@(r0,r14)
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06011CD4 mov.w @(r0,r13),r5
    c.r[0] = 0x26u;  // 06011CD6 mov #38,r0
    c.r[3] = 0x0600406Cu;  // 06011CD8 mov.l 0x06011E00,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06011CDEu; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); poll(); call(c, 0x06011CDEu, target); }  // 06011CDA jsr @r3 ; mov.w @(r0,r14),r4
    c.r[1] = 0x26u;  // 06011CDE mov #38,r1
    c.r[3] = 0x0600406Cu;  // 06011CE0 mov.l 0x06011E00,r3
    c.r[1] += c.r[14];  // 06011CE2 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06011CE4 mov.w r0,@r1
    c.r[0] = 0x5Au;  // 06011CE6 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06011CE8 mov.w @(r0,r13),r5
    c.r[0] = 0x28u;  // 06011CEA mov #40,r0
    { const uint32_t target = c.r[3]; c.pr = 0x06011CF0u; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); poll(); call(c, 0x06011CF0u, target); }  // 06011CEC jsr @r3 ; mov.w @(r0,r14),r4
    c.r[12] = 0x06004076u;  // 06011CF0 mov.l 0x06011E04,r12
    c.r[1] = 0x28u;  // 06011CF2 mov #40,r1
    c.r[1] += c.r[14];  // 06011CF4 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06011CF6 mov.w r0,@r1
    c.r[3] = m.ld32(c.r[13] + 16);  // 06011CF8 mov.l @(16,r13),r3
    c.r[0] = 0x5Au;  // 06011CFA mov #90,r0
    m.st32(c.r[14] + 16, c.r[3]);  // 06011CFC mov.l r3,@(16,r14)
    c.r[2] = m.ld32(c.r[13] + 20);  // 06011CFE mov.l @(20,r13),r2
    m.st32(c.r[14] + 20, c.r[2]);  // 06011D00 mov.l r2,@(20,r14)
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06011D02 mov.w @(r0,r13),r5
    c.r[0] = 0x1Bu;  // 06011D04 mov #27,r0
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 06011D06 mov.b @(r0,r15),r4
    { const uint32_t target = c.r[12]; c.pr = 0x06011D0Cu; c.r[4] <<= 16; poll(); call(c, 0x06011D0Cu, target); }  // 06011D08 jsr @r12 ; shll16 r4
    c.r[3] = m.ld32(c.r[13] + 24);  // 06011D0C mov.l @(24,r13),r3
    c.r[1] = 0x2Au;  // 06011D0E mov #42,r1
    c.r[0] += c.r[3];  // 06011D10 add r3,r0
    c.r[1] += c.r[14];  // 06011D12 add r14,r1
    c.r[3] = 0x0600DEDCu;  // 06011D14 mov.l 0x06011E08,r3
    m.st32(c.r[14] + 24, c.r[0]);  // 06011D16 mov.l r0,@(24,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06011D18 mov.w @(24,r14),r0
    m.st16(c.r[1], c.r[0]);  // 06011D1A mov.w r0,@r1
    { const uint32_t target = c.r[3]; c.pr = 0x06011D20u; c.r[4] = c.r[14]; poll(); call(c, 0x06011D20u, target); }  // 06011D1C jsr @r3 ; mov r14,r4
    c.r[2] = 0x0600B204u;  // 06011D20 mov.l 0x06011E0C,r2
    c.r[6] = 0x0u;  // 06011D22 mov #0,r6
    c.r[5] = c.r[6];  // 06011D24 mov r6,r5
    { const uint32_t target = c.r[2]; c.pr = 0x06011D2Au; c.r[4] = c.r[14]; poll(); call(c, 0x06011D2Au, target); }  // 06011D26 jsr @r2 ; mov r14,r4
    c.r[3] = 0x060078F4u;  // 06011D2A mov.l 0x06011E10,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06011D30u; c.r[4] = c.r[14]; poll(); call(c, 0x06011D30u, target); }  // 06011D2C jsr @r3 ; mov r14,r4
    c.r[4] = m.ld32(c.r[15] + 4);  // 06011D30 mov.l @(4,r15),r4
    c.r[0] = 0x5Au;  // 06011D32 mov #90,r0
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06011D34 mov.b @r4,r4
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06011D36 mov.w @(r0,r13),r5
    { const uint32_t target = c.r[12]; c.pr = 0x06011D3Cu; c.r[4] <<= 16; poll(); call(c, 0x06011D3Cu, target); }  // 06011D38 jsr @r12 ; shll16 r4
    m.st32(c.r[14] + 56, c.r[0]);  // 06011D3C mov.l r0,@(56,r14)
    c.r[0] = 0x5Au;  // 06011D3E mov #90,r0
    c.r[4] = m.ld32(c.r[15] + 4);  // 06011D40 mov.l @(4,r15),r4
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06011D42 mov.w @(r0,r13),r5
    c.r[4] += 1;  // 06011D44 add #1,r4
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06011D46 mov.b @r4,r4
    { const uint32_t target = c.r[12]; c.pr = 0x06011D4Cu; c.r[4] <<= 16; poll(); call(c, 0x06011D4Cu, target); }  // 06011D48 jsr @r12 ; shll16 r4
    m.st32(c.r[14] + 60, c.r[0]);  // 06011D4C mov.l r0,@(60,r14)
    c.r[0] = 0x5Au;  // 06011D4E mov #90,r0
    c.r[4] = m.ld32(c.r[15]);  // 06011D50 mov.l @r15,r4
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06011D52 mov.w @(r0,r13),r5
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06011D54 mov.b @r4,r4
    { const uint32_t target = c.r[12]; c.pr = 0x06011D5Au; c.r[4] <<= 16; poll(); call(c, 0x06011D5Au, target); }  // 06011D56 jsr @r12 ; shll16 r4
    c.r[1] = 0x40u;  // 06011D5A mov #64,r1
    c.r[1] += c.r[14];  // 06011D5C add r14,r1
    m.st32(c.r[1], c.r[0]);  // 06011D5E mov.l r0,@r1
    c.r[4] = m.ld32(c.r[15]);  // 06011D60 mov.l @r15,r4
    c.r[0] = 0x5Au;  // 06011D62 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06011D64 mov.w @(r0,r13),r5
    c.r[4] += 1;  // 06011D66 add #1,r4
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06011D68 mov.b @r4,r4
    { const uint32_t target = c.r[12]; c.pr = 0x06011D6Eu; c.r[4] <<= 16; poll(); call(c, 0x06011D6Eu, target); }  // 06011D6A jsr @r12 ; shll16 r4
    c.r[1] = 0x44u;  // 06011D6E mov #68,r1
    c.r[1] += c.r[14];  // 06011D70 add r14,r1
    m.st32(c.r[1], c.r[0]);  // 06011D72 mov.l r0,@r1
    c.r[15] += 8;  // 06011D74 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06011D76 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06011D78 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06011D7A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06011D7C rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s63(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607E6FEu: native_0607E6FE(c, m, call, tail, poll); return true;
        case 0x06023846u: native_06023846(c, m, call, tail, poll); return true;
        case 0x06011C98u: native_06011C98(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
