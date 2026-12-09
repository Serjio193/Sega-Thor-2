/// @file standalone_0th2_p120_147_s35_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 35.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p127_0th2_3.hpp"
#include "thor/game/p127_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Run the actor timer/event wrapper and its shared lower update body.
/// @details Input `r4` is an actor guest address; output `r0` is 0 or 1. The wrapper checks
/// signed actor word `+0x80`, actor byte `+5`, and actor byte `+7`. The retry edge clears bit
/// `0x10` in `+7`, polls, then enters the shared body at `0x06058684`; that body saves `r8`,
/// makes its helper calls with their original polls, may store a helper result through the
/// guest pointer in `r8`, and returns after restoring its guest frame. The negative-word tail
/// dispatches `0x0600B1E6` with `r5=11` in the original delay slot and no poll.
inline void native_060588E4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    goto L_060588E4;
L_06058684:
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P127_3_ACTOR_SCRATCH;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[3] += c.r[14];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);
    c.r[4] = c.r[14]; poll(); call(c, 0x06058698u, 0x060583DAu);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_060586A0;
    c.r[0] = 1u; goto L_06058730;
L_060586A0:
    c.r[8] = m.ld32(c.r[15]);
    c.r[3] = 0x0601BCE4u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060586A8u, 0x0601BCE4u);
    m.st32(c.r[8], c.r[0]);
    c.r[3] = 0x0605A896u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060586B0u, 0x0605A896u);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_060586B8;
    c.r[0] = 1u; goto L_06058730;
L_060586B8:
    c.r[3] = 0x0605A8D8u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060586BEu, 0x0605A8D8u);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_060586C6;
    c.r[0] = 1u; goto L_06058730;
L_060586C6:
    c.r[4] = c.r[14]; poll(); call(c, 0x060586CAu, 0x0605954Au);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_060586D2;
    c.r[0] = 1u; goto L_06058730;
L_060586D2:
    c.r[3] = 0x06059EAEu;
    c.r[4] = c.r[14]; poll(); call(c, 0x060586D8u, 0x06059EAEu);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_060586E0;
    c.r[0] = 1u; goto L_06058730;
L_060586E0:
    c.r[3] = 0x06059998u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060586E6u, 0x06059998u);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_060586EE;
    c.r[0] = 1u; goto L_06058730;
L_060586EE:
    c.r[4] = c.r[14]; poll(); call(c, 0x060586F2u, 0x06058ECCu);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06058718;
    c.r[0] = 1u; goto L_06058730;
L_06058718:
    c.r[4] = c.r[14]; poll(); call(c, 0x0605871Cu, 0x0605939Cu);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06058724;
    c.r[0] = 1u; goto L_06058730;
L_06058724:
    c.r[6] = 0x06085F40u;
    c.r[5] = 0x17u;
    c.r[3] = P127_3_HELPER_0601BF98;
    c.r[4] = c.r[14]; poll(); call(c, 0x0605872Eu, P127_3_HELPER_0601BF98);
    c.r[0] = 1u;
L_06058730:
    c.r[15] += 4u;
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t value = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = value; return; }
L_060588E4:
    c.r[0] = p127_3_exts_w(m.ld16(0x80u + c.r[4]));
    c.t = p127_3_signed_ge(c.r[0], 0u) ? 1u : 0u;
    if (c.t) goto L_06058914;
    c.r[2] = 0x0600B1E6u;
    c.r[5] = 0xBu; // Delay slot of the tail JMP; the AOT path has no poll here.
    tail(c, c.r[2]);
    return;
L_06058914:
    c.r[0] = p127_3_exts_b(m.ld8(c.r[4] + 5u));
    c.t = (c.r[0] & 1u) == 0u ? 1u : 0u;
    if (c.t) { c.pc = c.pr; return; }
    c.r[0] = p127_3_exts_b(m.ld8(c.r[4] + 7u));
    c.r[0] &= 0xEFu;
    m.st8(c.r[4] + 7u, c.r[0]);
    poll();
    goto L_06058684;
}

/// @brief Conditionally run the actor initialization/update sequence for an eligible actor.
/// @details Input `r4` is the candidate actor guest address. The entry tests byte `+5`; the
/// shared body copies actor/global position fields, calls `0x0606BEAC` and possibly `0x06018460`,
/// and writes status/position halfwords into the actor and the object at actor `+0xD4`. Its
/// tail to `0x06022B56` occurs only after restoring `r12`, `r13`, `r14`, and PR from guest stack.
inline void native_06023926([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[0] = p127_3_exts_b(m.ld8(c.r[4] + 5u));
    c.t = (c.r[0] & 1u) == 0u ? 1u : 0u;
    if (!c.t) { poll(); goto L_06022D84; }
    c.pc = c.pr;
    return;
L_06022D84:
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = 0x0606BEACu;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[13] = P127_3_GLOBAL_ACTOR;
    c.r[12] = P127_3_ACTOR_SCRATCH + c.r[14];
    c.r[0] = p127_3_exts_w(m.ld16(c.r[13] + 20u));
    c.r[7] = c.r[0];
    c.r[0] = p127_3_exts_w(m.ld16(c.r[13] + 16u));
    c.r[6] = c.r[0];
    c.r[0] = p127_3_exts_w(m.ld16(c.r[14] + 20u));
    c.r[5] = c.r[0];
    c.r[0] = p127_3_exts_w(m.ld16(c.r[14] + 16u));
    c.r[4] = c.r[0]; poll(); call(c, 0x06022DA8u, 0x0606BEACu);
    c.r[2] = 4u;
    c.t = p127_3_signed_ge(c.r[0], c.r[2]) ? 1u : 0u;
    if (c.t) goto L_06022DDC;
    c.r[0] = p127_3_exts_w(m.ld16(c.r[14] + 24u));
    c.r[3] = c.r[0];
    c.r[0] = p127_3_exts_w(m.ld16(c.r[13] + 24u));
    c.t = p127_3_signed_ge(c.r[3], c.r[0]) ? 1u : 0u;
    if (!c.t) goto L_06022DDC;
    c.r[0] = p127_3_exts_w(m.ld16(c.r[14] + 24u));
    c.r[3] = 0x24u;
    c.r[1] = c.r[0];
    c.r[3] += c.r[13];
    c.r[0] = p127_3_exts_w(m.ld16(c.r[13] + 24u));
    c.r[3] = p127_3_exts_w(m.ld16(c.r[3]));
    c.r[0] += c.r[3];
    c.t = p127_3_signed_gt(c.r[1], c.r[0]) ? 1u : 0u;
    if (c.t) goto L_06022DDC;
    c.r[2] = 0x06018460u;
    poll(); call(c, 0x06022DD0u, 0x06018460u);
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[4] = c.r[14];
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    tail(c, 0x06022B56u);
    return;
L_06022DDC:
    c.r[3] = 1u;
    c.r[0] = 0x7Eu; m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[2] = 3u;
    c.r[0] = 0x4Cu;
    c.r[3] = 0u; m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = 0x5Cu; m.st8(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = 0x58u;
    c.r[2] = p127_3_exts_w(m.ld16(c.r[0] + c.r[13]));
    m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = 0x5Au;
    c.r[3] = p127_3_exts_w(m.ld16(c.r[0] + c.r[13]));
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = p127_3_exts_w(m.ld16(c.r[14] + 16u));
    m.st16(c.r[12] + 22u, c.r[0]);
    c.r[0] = p127_3_exts_w(m.ld16(c.r[14] + 20u));
    m.st16(c.r[12] + 24u, c.r[0]);
    c.r[0] = 0x1Eu;
    m.st16(c.r[12] + 26u, c.r[0]);
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t value = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = value; return; }
}

/// @brief Build an actor's temporary projection state and call the guest projection helpers.
/// @details Inputs are `r4` (actor-like object) and `r5` (destination/context object). The
/// routine saves `r9..r14` and PR, reserves 32 guest-local bytes, then pushes the original guest
/// arguments explicitly. Guest halfword loads from SP after those pushes intentionally alias
/// the low half of the original long argument under Saturn big-endian layout. It writes 16.16
/// positions to `r4+16/+20`, uses helper calls to populate temporary/output fields, and restores
/// exactly 48 bytes of guest stack before return.
inline void native_06017F28([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[5];
    c.r[3] = 0x060146A0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 32u;
    c.r[5] = 0xCu; poll(); call(c, 0x06017F42u, c.r[3]);
    c.r[9] = c.r[15];
    c.r[2] = m.ld32(c.r[14] + 20u);
    c.r[10] = 0u;
    c.r[9] += 28u;
    c.r[12] = c.r[15]; m.st32(c.r[9], c.r[2]);
    c.r[11] = c.r[15];
    c.r[3] = p127_3_exts_w(m.ld16(c.r[9]));
    c.r[12] += 4u; m.st16(c.r[15], c.r[3]);
    c.r[11] += 16u;
    m.st32(c.r[12] + 8u, c.r[10]);
    m.st32(c.r[12] + 4u, c.r[10]);
    m.st32(c.r[12], c.r[10]);
    c.r[0] = p127_3_exts_w(m.ld16(c.r[14] + 6u)); c.r[0] &= 0xFFFFu; c.r[0] <<= 16u;
    m.st32(c.r[11], c.r[0]); m.st32(c.r[13] + 16u, c.r[0]);
    c.r[0] = p127_3_exts_w(m.ld16(c.r[14] + 8u)); c.r[0] &= 0xFFFFu; c.r[0] <<= 16u;
    m.st32(c.r[11] + 4u, c.r[0]); m.st32(c.r[13] + 20u, c.r[0]);
    c.r[0] = p127_3_exts_w(m.ld16(c.r[14] + 10u));
    c.t = p127_3_signed_ge(c.r[0], c.r[10]) ? 1u : 0u;
    if (c.t) goto L_06017F82;
    c.r[2] = 0x0600E1E4u;
    c.r[4] = c.r[13]; poll(); call(c, 0x06017F7Eu, c.r[2]);
    c.r[4] = p127_3_exts_w(c.r[0]); goto L_06017F86;
L_06017F82:
    c.r[0] = p127_3_exts_w(m.ld16(c.r[14] + 10u));
    c.r[4] = c.r[0];
L_06017F86:
    c.r[4] <<= 16u;
    c.r[3] = 0x06013A86u;
    c.r[5] = 0u;
    m.st32(c.r[11] + 8u, c.r[4]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[0] = p127_3_exts_w(m.ld16(c.r[9] + 2u)); c.r[2] = c.r[0];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[0]);
    c.r[0] = p127_3_exts_w(m.ld16(c.r[15] + 16u)); c.r[7] = c.r[0];
    c.r[0] = p127_3_exts_w(m.ld16(c.r[14] + 24u)); c.r[6] = c.r[0];
    c.r[4] = c.r[13]; poll(); call(c, 0x06017FA6u, c.r[3]);
    c.r[0] = 0x13u; c.r[3] = 0x06017010u;
    c.r[5] = p127_3_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.r[4] = c.r[13]; poll(); call(c, 0x06017FB0u, c.r[3]);
    c.r[0] = c.r[10];
    c.r[15] += 48u;
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t value = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = value; return; }
}

/// @brief Compare two guest object records and return the first accepted guest pointer.
/// @param c Master SH-2 state; `r4` is the first guest actor/object pointer and `r5` the second.
/// @return Guest pointer selected by the original helpers, or zero when neither accepts it.
/// @details Writes call arguments on the guest stack, calls the same helpers in order, and
/// returns through the caller PR. Each helper call is preceded by its AOT scheduler poll.
inline void native_0603359E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4]; c.r[3] = P127_4_ACTOR_FIELD;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[3] += c.r[14];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 8u;
    m.st16(c.r[15], c.r[5]); m.st32(c.r[15] + 4u, c.r[3]);
    c.r[5] = c.r[3]; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15]))));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[5] + 4u))));
    c.r[3] = 0x0600406Cu; c.r[5] = c.r[0];
    poll(); call(c, 0x060335C4u, c.r[3]);
    c.r[4] = 0x06088D14u; c.r[10] = c.r[0]; c.r[13] = 0x114u; c.r[12] = c.r[4];
    c.r[2] = 0x060193A6u; c.r[13] += c.r[4];
    poll(); call(c, 0x060335D2u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06033610;
    c.r[6] = c.r[10]; c.r[3] = 0x0601B1E8u; c.r[5] = c.r[12]; c.r[4] = c.r[14];
    poll(); call(c, 0x060335E0u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06033610;
    c.r[3] = 0x0601BE20u; c.r[5] = c.r[12]; c.r[4] = c.r[14];
    poll(); call(c, 0x060335ECu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (!c.t) goto L_06033610;
    c.r[11] = 1u; goto L_06033612;
L_06033610:
    c.r[11] = 0u;
L_06033612:
    c.r[2] = 0x060193A6u; c.r[4] = c.r[13];
    poll(); call(c, 0x06033618u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_0603363A;
    c.r[3] = 0x0601B1E8u; c.r[6] = c.r[10]; c.r[5] = c.r[13]; c.r[4] = c.r[14];
    poll(); call(c, 0x06033626u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_0603363A;
    c.r[5] = c.r[13]; c.r[3] = 0x0601BE20u; c.r[4] = c.r[14];
    poll(); call(c, 0x06033632u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (!c.t) goto L_0603363A;
    c.r[4] = 1u; goto L_0603363C;
L_0603363A:
    c.r[4] = 0u;
L_0603363C:
    c.r[0] = c.r[11]; c.r[0] |= c.r[4]; c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06033650;
    c.t = (c.r[11] & c.r[11]) == 0u ? 1u : 0u;
    if (c.t) goto L_0603364C;
    c.r[0] = c.r[12]; goto L_06033652;
L_0603364C:
    c.r[0] = c.r[13]; goto L_06033652;
L_06033650:
    c.r[0] = 0u;
L_06033652:
    c.r[15] += 8u;
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

} // namespace

bool dispatch_0th2_p120_147_s35(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060588E4u: native_060588E4(c, m, call, tail, poll); return true;
        case 0x06023926u: native_06023926(c, m, call, tail, poll); return true;
        case 0x06017F28u: native_06017F28(c, m, call, tail, poll); return true;
        case 0x0603359Eu: native_0603359E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
