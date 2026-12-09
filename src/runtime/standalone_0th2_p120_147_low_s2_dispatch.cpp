/// @file standalone_0th2_p120_147_low_s2_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 2.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p128_0th2_1.hpp"
#include "thor/game/p128_0th2_4.hpp"
#include "thor/game/p129_0th2_2.hpp"
#include "thor/game/p133_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Translate guest entry `0x002E482C`, using the source's guest local buffer.
/// @param c Master SH-2 state; `r4` and `r5` are guest byte pointers consumed by the routine.
/// @return The routine returns through its incoming guest PR after copying one guest byte.
/// @details Allocates 16 guest local bytes and passes a pointer into that frame to the second
/// helper. Both helper calls retain their original poll after the JSR delay-slot assignment.
/// The `bt/s` slot sign-extends the byte on both edges; reads and the final byte copy stay guest
/// memory operations so aliasing or helper-side changes remain visible.
inline void native_002E482C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[1] = 3u;
    c.r[3] = P128_1_DATA_002EC2FA;
    c.r[15] -= 16u;
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[2] = c.r[15];
    m.st32(c.r[15] + 8u, c.r[5]);
    c.r[2] += 12u;
    c.r[0] = p128_1_exts_b(m.ld8(c.r[3]));
    m.st8(c.r[2], c.r[0]);
    c.r[0] = p128_1_exts_b(m.ld8(c.r[3] + 1u));
    m.st8(c.r[2] + 1u, c.r[0]);
    c.r[4] = m.ld32(c.r[15] + 8u);
    c.r[4] = p128_1_exts_b(m.ld8(c.r[4]));
    c.t = static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[1]) ? 1u : 0u;
    if (c.t) {
        c.r[1] = 0x38u;
    } else {
        c.r[1] = 0x20u; // Delay slot of the unconditional branch on the false edge.
    }
    c.r[2] = p128_1_exts_b(c.r[4]);
    c.r[3] = c.r[2];
    c.t = c.r[2] >> 31u; c.r[2] <<= 1u;
    c.r[2] += c.r[3];
    c.r[2] <<= 2u;
    c.r[3] = 0x11111111u;
    c.r[7] = 8u;
    c.t = c.r[2] >> 31u; c.r[2] <<= 1u;
    c.r[1] += c.r[2];
    m.st16(c.r[15], c.r[1]);
    c.r[6] = 2u;
    c.r[2] = P128_1_SUB_06004F00;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[3]);
    c.r[0] = p128_1_exts_w(m.ld16(c.r[15] + 4u));
    c.r[5] = c.r[0];
    c.r[4] = 12u; // Delay slot of JSR.
    c.pr = 0x002E4874u; poll(); call(c, 0x002E4874u, c.r[2]);
    c.r[15] += 4u;
    c.r[2] = 3u;
    c.r[4] = m.ld32(c.r[15] + 4u);
    c.r[4] = p128_1_exts_b(m.ld8(c.r[4]));
    c.t = static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[2]) ? 1u : 0u;
    c.r[1] = p128_1_exts_b(c.r[4]); // Delay slot of BT/S; also runs on the not-taken edge.
    if (!c.t) {
        c.r[3] = 0x20u; // Delay slot of the branch to the common continuation.
    } else {
        c.r[3] = 0x38u;
    }
    c.r[2] = c.r[1];
    c.t = c.r[1] >> 31u; c.r[1] <<= 1u;
    c.r[1] += c.r[2];
    c.r[2] = 0xFFu;
    c.r[7] = 7u;
    c.r[1] <<= 2u;
    c.t = c.r[1] >> 31u; c.r[1] <<= 1u;
    c.r[3] += c.r[1];
    m.st16(c.r[15], c.r[3]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[2]);
    c.r[4] = c.r[15];
    c.r[1] = P128_1_SUB_0600548C;
    c.r[4] += 16u;
    c.r[0] = p128_1_exts_w(m.ld16(c.r[15] + 4u));
    c.r[6] = c.r[0];
    c.r[5] = 12u; // Delay slot of JSR.
    c.pr = 0x002E48E8u; poll(); call(c, 0x002E48E8u, c.r[1]);
    c.r[3] = m.ld32(c.r[15] + 12u);
    c.r[2] = m.ld32(c.r[15] + 8u);
    c.r[1] = p128_1_exts_b(m.ld8(c.r[2]));
    m.st8(c.r[3], c.r[1]);
    c.r[15] += 20u;
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.pc = c.pr;
}

/// @brief Check an actor against up to two guest records and return one on a match.
/// @param c Master SH-2 state; `r4` is the actor pointer and `r5` is the initial record pointer.
/// @return One when the actor matches either record, otherwise zero.
/// @details Uses signed guest coordinates/bytes. The stride update at `0x002EB0F4` executes
/// on both edges; polling occurs only on the taken loop backedge.
inline void native_002EB050([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[5] = P128_4_ACTOR_BASE; c.r[3] = 0x060917B6u;
    c.r[0] = p128_4_exts_b(m.ld8(c.r[3]));
    c.t = c.r[0] == 0u;
    if (!c.t) goto L_002EB066;
    c.r[0] = 0x72u;
    c.r[2] = p128_4_exts_w(m.ld16(c.r[0] + c.r[5]));
    c.t = c.r[2] == 0u;
    if (!c.t) goto L_002EB078;
L_002EB066:
    c.r[0] = 0u; goto L_002EB0FA;
L_002EB078:
    c.r[0] = p128_4_exts_w(m.ld16(c.r[4] + 16u)); c.r[6] = c.r[0];
    c.r[0] = 0x1Fu; c.r[14] = p128_4_exts_b(m.ld8(c.r[0] + c.r[4])); c.r[14] += c.r[6];
    c.r[0] = 0x20u; c.r[13] = p128_4_exts_b(m.ld8(c.r[0] + c.r[4])); c.r[13] += c.r[6];
    c.r[0] = p128_4_exts_w(m.ld16(c.r[4] + 20u)); c.r[6] = c.r[0];
    c.r[0] = 0x21u; c.r[7] = p128_4_exts_b(m.ld8(c.r[0] + c.r[4])); c.r[7] += c.r[6];
    c.r[0] = 0x22u; c.r[1] = p128_4_exts_b(m.ld8(c.r[0] + c.r[4])); c.r[1] += c.r[6];
    c.r[6] = 2u;
L_002EB09A:
    c.r[0] = p128_4_exts_w(m.ld16(c.r[5])); c.t = c.r[0] == 1u;
    if (!c.t) goto L_002EB0EE;
    c.r[0] = p128_4_exts_w(m.ld16(c.r[4] + 24u)); c.r[3] = c.r[0];
    c.r[0] = p128_4_exts_w(m.ld16(c.r[5] + 24u)); c.t = c.r[3] == c.r[0];
    if (!c.t) goto L_002EB0EE;
    c.r[3] = p128_4_exts_w(c.r[14]); c.r[0] = p128_4_exts_w(m.ld16(c.r[5] + 16u));
    c.r[2] = c.r[5] + 32u; c.r[2] = p128_4_exts_b(m.ld8(c.r[2])); c.r[0] += c.r[2];
    c.t = static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[0]);
    if (c.t) goto L_002EB0EE;
    c.r[2] = p128_4_exts_w(c.r[13]); c.r[0] = p128_4_exts_w(m.ld16(c.r[5] + 16u));
    c.r[3] = p128_4_exts_b(m.ld8(c.r[5] + 31u)); c.r[0] += c.r[3];
    c.t = static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[0]);
    if (!c.t) goto L_002EB0EE;
    c.r[3] = p128_4_exts_w(c.r[7]); c.r[0] = p128_4_exts_w(m.ld16(c.r[5] + 20u));
    c.r[2] = p128_4_exts_b(m.ld8(c.r[5] + 34u)); c.r[0] += c.r[2];
    c.t = static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[0]);
    if (c.t) goto L_002EB0EE;
    c.r[2] = p128_4_exts_w(c.r[1]); c.r[0] = p128_4_exts_w(m.ld16(c.r[5] + 20u));
    c.r[3] = p128_4_exts_b(m.ld8(c.r[5] + 33u)); c.r[0] += c.r[3];
    c.t = static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[0]);
    if (!c.t) goto L_002EB0EE;
    c.r[0] = 1u; goto L_002EB0FA;
L_002EB0EE:
    c.r[6] -= 1u; c.r[3] = P128_4_ACTOR_STRIDE;
    c.t = static_cast<int32_t>(c.r[6]) > 0;
    c.r[5] += c.r[3]; // `bt/s` delay slot: the second actor pointer advances on both edges.
    if (c.t) { poll(); goto L_002EB09A; }
    c.r[0] = 0u;
L_002EB0FA:
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Reads eight signed glyph words and emits 128 guest bytes.
/// @param c Master SH-2 state; The source glyph is the guest word table at 0x06081C38; the destination is the guest byte buffer at 0x25C30000.
/// @return Guest-visible result is returned in `r0`; memory effects are in Saturn guest RAM.
/// @details Reads eight signed glyph words and emits 128 guest bytes. Its two taken loop backedges poll, and the BF/S pointer increment remains in the delay slot.
inline void native_002E776C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E776C mov.l r14,@-r15
    c.r[14] = c.r[6] & 0xFFu;  // 002E776E extu.b r6,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E7770 mov.l r13,@-r15
    c.r[14] <<= 2;  // 002E7772 shll2 r14
    c.r[3] = P129_2_FONT_WORD_TABLE;  // 002E7774 mov.l 0x002E7970,r3
    c.r[13] = c.r[4] & 0xFFFFu;  // 002E7776 extu.w r4,r13
    c.r[2] = P129_2_GLYPH_BUFFER;  // 002E7778 mov.l 0x002E7974,r2
    c.r[14] <<= 2;  // 002E777A shll2 r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 002E777C mov.l r11,@-r15
    c.r[13] <<= 2;  // 002E777E shll2 r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 002E7780 mov.l r10,@-r15
    c.r[11] = 0x4u;  // 002E7782 mov #4,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 002E7784 mov.l r9,@-r15
    c.r[10] = c.r[5] & 0xFFu;  // 002E7786 extu.b r5,r10
    c.r[10] -= 32;  // 002E7788 add #-32,r10
    c.r[10] <<= 2;  // 002E778A shll2 r10
    c.t = c.r[10] >> 31; c.r[10] <<= 1;  // 002E778C shll r10
    c.r[10] += c.r[3];  // 002E778E add r3,r10
    c.t = c.r[13] >> 31; c.r[13] <<= 1;  // 002E7790 shll r13
    c.r[13] += c.r[2];  // 002E7792 add r2,r13
    c.r[9] = 0x8u;  // 002E7794 mov #8,r9
    c.r[5] = 0x0u;  // 002E7796 mov #0,r5
L_002E7798:
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[10]); c.r[10] += 2;  // 002E7798 mov.w @r10+,r4
    c.r[7] = c.r[9];  // 002E779A mov r9,r7
L_002E779C:
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E779C exts.w r4,r3
    c.t = (int32_t)c.r[3] >= 0;  // 002E779E cmp/pz r3
    if (c.t) { goto L_002E77A6; }  // 002E77A0 bt 0x002E77A6
    c.r[0] = c.r[14]; goto L_002E77A8;  // 002E77A2 bra 0x002E77A8 ; mov r14,r0
L_002E77A6:
    c.r[0] = c.r[5];  // 002E77A6 mov r5,r0
L_002E77A8:
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E77A8 shll r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E77AA exts.w r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 002E77AC cmp/pz r2
    if (c.t) { goto L_002E77B2; }  // 002E77AE bt 0x002E77B2
    c.r[0] |= c.r[6];  // 002E77B0 or r6,r0
L_002E77B2:
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E77B2 shll r4
    m.st8(c.r[13], c.r[0]);  // 002E77B4 mov.b r0,@r13
    c.r[7] -= 1;  // 002E77B6 add #-1,r7
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E77B8 exts.w r4,r3
    c.t = (int32_t)c.r[3] >= 0;  // 002E77BA cmp/pz r3
    { const bool k = c.t; c.r[13] += 1; if (k) { goto L_002E77C4; } }  // 002E77BC bt/s 0x002E77C4 ; add #1,r13
    c.r[0] = c.r[14]; goto L_002E77C6;  // 002E77C0 bra 0x002E77C6 ; mov r14,r0
L_002E77C4:
    c.r[0] = c.r[5];  // 002E77C4 mov r5,r0
L_002E77C6:
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E77C6 shll r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E77C8 exts.w r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 002E77CA cmp/pz r2
    if (c.t) { goto L_002E77D0; }  // 002E77CC bt 0x002E77D0
    c.r[0] |= c.r[6];  // 002E77CE or r6,r0
L_002E77D0:
    m.st8(c.r[13], c.r[0]);  // 002E77D0 mov.b r0,@r13
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E77D2 shll r4
    c.r[7] -= 1;  // 002E77D4 add #-1,r7
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E77D6 exts.w r4,r3
    c.t = (int32_t)c.r[3] >= 0;  // 002E77D8 cmp/pz r3
    { const bool k = c.t; c.r[13] += 1; if (k) { goto L_002E77E2; } }  // 002E77DA bt/s 0x002E77E2 ; add #1,r13
    c.r[0] = c.r[14]; goto L_002E77E4;  // 002E77DE bra 0x002E77E4 ; mov r14,r0
L_002E77E2:
    c.r[0] = c.r[5];  // 002E77E2 mov r5,r0
L_002E77E4:
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E77E4 shll r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E77E6 exts.w r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 002E77E8 cmp/pz r2
    if (c.t) { goto L_002E77EE; }  // 002E77EA bt 0x002E77EE
    c.r[0] |= c.r[6];  // 002E77EC or r6,r0
L_002E77EE:
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E77EE shll r4
    m.st8(c.r[13], c.r[0]);  // 002E77F0 mov.b r0,@r13
    c.r[7] -= 1;  // 002E77F2 add #-1,r7
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E77F4 exts.w r4,r3
    c.t = (int32_t)c.r[3] >= 0;  // 002E77F6 cmp/pz r3
    { const bool k = c.t; c.r[13] += 1; if (k) { goto L_002E7800; } }  // 002E77F8 bt/s 0x002E7800 ; add #1,r13
    c.r[0] = c.r[14]; goto L_002E7802;  // 002E77FC bra 0x002E7802 ; mov r14,r0
L_002E7800:
    c.r[0] = c.r[5];  // 002E7800 mov r5,r0
L_002E7802:
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E7802 shll r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E7804 exts.w r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 002E7806 cmp/pz r2
    if (c.t) { goto L_002E780C; }  // 002E7808 bt 0x002E780C
    c.r[0] |= c.r[6];  // 002E780A or r6,r0
L_002E780C:
    m.st8(c.r[13], c.r[0]);  // 002E780C mov.b r0,@r13
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E780E shll r4
    c.r[7] -= 1; c.t = c.r[7] == 0;  // 002E7810 dt r7
    { const bool k = !c.t; c.r[13] += 1; if (k) { poll(); goto L_002E779C; } }  // 002E7812 bf/s 0x002E779C ; add #1,r13
    c.r[11] -= 1; c.t = c.r[11] == 0;  // 002E7816 dt r11
    if (!c.t) { poll(); goto L_002E7798; }  // 002E7818 bf 0x002E7798
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E781A mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E781C mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E781E mov.l @r15+,r11
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E7820 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E7822 rts ; mov.l @r15+,r14
}

/// @brief Poll the TH2.LOW menu input/frame state machine and commit its selected slot.
/// @param c Master SH-2 state; all globals and the selection byte are guest RAM addresses.
/// @return r0 contains the selected value on normal completion, with original callee-saved registers restored.
/// @details Source: patched NTSC TH2.LOW p_th2_low_000.cpp:2984. Every busy wait and loop edge
/// polls; reads remain inside loops so asynchronous guest updates are observed on each pass.
inline void native_002E3F24([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[3] = 3u; c.r[2] = P133_2_LOW_MODE_BYTE_ADDR;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.pr = 0x002E3F3Cu; m.st8(c.r[2], c.r[3]); poll();
    call(c, 0x002E3F3Cu, 0x002E3DD0u); 
L_002E3F3C:
    c.r[0] = P133_2_LOW_INPUT_WORD_ADDR;
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0])));
    c.t = (c.r[1] == 0u) ? 1u : 0u;
    if (!c.t) { poll(); goto L_002E3F3C; }
    c.r[14] = P133_2_LOW_SELECTION_BYTE_ADDR;
    c.r[8] = P133_2_LOW_KEY_UP; c.r[9] = P133_2_LOW_KEY_DIRECTION;
    c.r[10] = P133_2_LOW_KEY_CONFIRM; c.r[12] = 0u; c.r[13] = 1u;
L_002E3F50:
    c.r[2] = P133_2_LOW_FRAME_COUNTER_ADDR;
    c.r[1] = P133_2_LOW_STATUS_WORD_ADDR;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[1])));
    c.t = (c.r[3] & c.r[8]) == 0u ? 1u : 0u;
    { const bool k = c.t != 0u; c.r[11] = m.ld32(c.r[2]); if (k) goto L_002E3F6E; }
    c.r[13] = c.r[12];
L_002E3F5E:
    c.r[7] = 0x48u; c.r[3] = 0x06004ECAu; c.r[6] = 0x1Au; c.r[5] = 0x50u;
    { const uint32_t target = c.r[3]; c.pr = 0x002E3F6Au; c.r[4] = 0x70u;
      poll(); call(c, 0x002E3F6Au, target);  }
    goto L_002E3FDC;
L_002E3F6E:
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[1])));
    c.t = (c.r[3] & c.r[9]) == 0u ? 1u : 0u;
    if (c.t) goto L_002E3F8E;
    c.r[1] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14])));
    c.r[3] = 0x0606E008u;
    { const uint32_t target = c.r[3]; c.pr = 0x002E3F7Cu; c.r[0] = c.r[13];
      poll(); call(c, 0x002E3F7Cu, target);  }
    c.r[3] = 0x060886F2u; c.r[1] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.t = (c.r[0] & c.r[1]) == 0u ? 1u : 0u;
    if (c.t) goto L_002E3F8A;
    c.r[13] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14])));
    c.r[13] += 1u; poll(); goto L_002E3F5E;
L_002E3F8A:
    c.r[13] = c.r[12]; poll(); goto L_002E3F5E;
L_002E3F8E:
    c.pr = 0x002E3F92u; c.r[4] = 3u; poll();
    call(c, 0x002E3F92u, 0x002E3668u); 
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t) goto L_002E3FD0;
    c.r[2] = P133_2_LOW_INPUT_WORD_ADDR;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[2])));
    c.t = (c.r[3] & c.r[10]) == 0u ? 1u : 0u;
    if (c.t) goto L_002E3FB8;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14])));
    c.t = (c.r[0] == 5u) ? 1u : 0u;
    { const bool k = c.t == 0u; c.r[4] = c.r[0]; if (k) goto L_002E3FAC; }
    c.r[1] = 0u; goto L_002E3FB0;
L_002E3FAC:
    c.r[1] = c.r[4]; c.r[1] += 1u;
L_002E3FB0:
    c.pr = 0x002E3FB4u; m.st8(c.r[14], c.r[1]); poll();
    call(c, 0x002E3FB4u, 0x002E3DD0u); 
    goto L_002E3FD0;
L_002E3FB8:
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[2])));
    c.t = (c.r[3] & c.r[13]) == 0u ? 1u : 0u;
    if (c.t) goto L_002E3FD0;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14])));
    c.t = (c.r[4] == 0u) ? 1u : 0u;
    if (!c.t) goto L_002E3FC8;
    c.r[1] = P133_2_LOW_SLOT_COUNT - 1u; goto L_002E3FCC;
L_002E3FC8:
    c.r[1] = c.r[4]; c.r[1] -= 1u;
L_002E3FCC:
    c.pr = 0x002E3FD0u; m.st8(c.r[14], c.r[1]); poll();
    call(c, 0x002E3FD0u, 0x002E3DD0u); 
L_002E3FD0:
    c.r[3] = P133_2_LOW_FRAME_COUNTER_ADDR; c.r[2] = m.ld32(c.r[3]);
    c.t = (c.r[11] == c.r[2]) ? 1u : 0u;
    if (c.t) { poll(); goto L_002E3FD0; }
    poll(); goto L_002E3F50;
L_002E3FDC:
    c.r[3] = P133_2_LOW_INPUT_WORD_ADDR;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3])));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (!c.t) { poll(); goto L_002E3FDC; }
    c.r[2] = P133_2_LOW_MODE_BYTE_ADDR; c.r[0] = c.r[13]; m.st8(c.r[2], c.r[10]);
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = c.pr; return;
}

} // namespace

bool dispatch_0th2_p120_147_low_s2(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002E482Cu: native_002E482C(c, m, call, tail, poll); return true;
        case 0x002EB050u: native_002EB050(c, m, call, tail, poll); return true;
        case 0x002E776Cu: native_002E776C(c, m, call, tail, poll); return true;
        case 0x002E3F24u: native_002E3F24(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
