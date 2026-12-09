/// @file standalone_0th2_p120_147_s36_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 36.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p127_0th2_4.hpp"
#include "thor/game/p127_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Convert a random guest value into one bounded actor update and return its result.
/// @param c Master SH-2 state; `r4` is the source argument consumed by the random helper.
/// @return Result from the selected guest tail, or the pre-existing accumulator on early exit.
/// @details Saves/restores guest MACL on the guest stack. The four RNG reads and their polls
/// remain ordered; the final tail is intentionally not polled because the source AOT is not.
inline void native_0604C328([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; m.st32(c.r[15], c.macl);
    c.r[14] = 0x06009F44u; c.r[13] = c.r[4];
    poll(); call(c, 0x0604C336u, c.r[14]);
    c.r[2] = 100u; c.r[3] = 0xFFFFu; c.r[1] = 10u; c.r[0] &= c.r[3];
    c.macl = c.r[0] * c.r[2]; c.r[0] = c.macl; c.r[4] = c.r[0]; c.r[4] >>= 16u;
    c.t = static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[1]) ? 1u : 0u;
    if (c.t) goto L_0604C3CC;
    poll(); call(c, 0x0604C34Eu, c.r[14]);
    c.t = (c.r[0] & 1u) == 0u ? 1u : 0u;
    if (c.t) goto L_0604C38C;
    poll(); call(c, 0x0604C356u, c.r[14]);
    c.r[0] &= 7u;
    c.t = c.r[0] == 0u; if (c.t) goto L_0604C37C;
    c.t = c.r[0] == 1u; if (c.t) goto L_0604C37C;
    c.t = c.r[0] == 2u; if (c.t) goto L_0604C37C;
    c.t = c.r[0] == 3u; if (c.t) goto L_0604C37C;
    c.t = c.r[0] == 4u; if (c.t) goto L_0604C380;
    c.t = c.r[0] == 5u; if (c.t) goto L_0604C380;
    c.t = c.r[0] == 6u; if (c.t) goto L_0604C384;
    c.t = c.r[0] == 7u; if (c.t) goto L_0604C388;
    goto L_0604C3B4;
L_0604C37C: c.r[7] = 47u; goto L_0604C3B4;
L_0604C380: c.r[7] = 48u; goto L_0604C3B4;
L_0604C384: c.r[7] = 49u; goto L_0604C3B4;
L_0604C388: c.r[7] = 26u; goto L_0604C3B4;
L_0604C38C:
    poll(); call(c, 0x0604C390u, c.r[14]); c.r[0] &= 3u;
    c.t = c.r[0] == 0u; if (c.t) goto L_0604C3A6;
    c.t = c.r[0] == 1u; if (c.t) goto L_0604C3AA;
    c.t = c.r[0] == 2u; if (c.t) goto L_0604C3AE;
    c.t = c.r[0] == 3u; if (c.t) goto L_0604C3B2;
    goto L_0604C3B4;
L_0604C3A6: c.r[7] = 41u; goto L_0604C3B4;
L_0604C3AA: c.r[7] = 42u; goto L_0604C3B4;
L_0604C3AE: c.r[7] = 43u; goto L_0604C3B4;
L_0604C3B2: c.r[7] = 44u;
L_0604C3B4:
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 24u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 20u))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 16u))));
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.macl = v; }
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[3] = 0x06016BAEu; c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // RTS delay slot of the tail transfer.
    tail(c, c.r[3]); return;
L_0604C3CC:
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.macl = v; }
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Initialize guest actor fields for each accepted source record.
/// @param c Master SH-2 state; `r4` is the actor pointer and signed `r5` is the record count.
/// @details Writes actor fields and copies selected record words through guest addresses.
/// `r11 += 12` is the branch delay slot on both loop exit and continuation; poll occurs only
/// on the taken backedge, and saved guest arguments remain in the guest stack frame.
inline void native_0604B428([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); c.r[3] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.t = static_cast<int32_t>(c.r[3]) > 0 ? 1u : 0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]); c.r[13] = 0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]); c.r[10] = c.r[13];
    c.r[11] = P127_4_OBJECT_ARRAY; c.r[9] = 8u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]); c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[8] = 0x001E0000u; c.r[15] -= 8u;
    m.st32(c.r[15] + 4u, c.r[4]); m.st32(c.r[15], c.r[5]);
    c.r[12] = 9u; // Delay slot of the initial bf/s; executes on both edges.
    if (!c.t) goto L_0604B4B2;
L_0604B450:
    c.r[3] = 0x06019344u; c.r[4] = 0x3Cu;
    poll(); call(c, 0x0604B456u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    { const bool failed = c.t != 0u; c.r[14] = c.r[0]; if (failed) goto L_0604B4B2; }
    c.r[4] = m.ld32(c.r[15] + 4u); c.r[3] = 0x06019386u; c.r[5] = c.r[14];
    poll(); call(c, 0x0604B464u, c.r[3]);
    c.r[4] = P127_4_ACTOR_FIELD; c.r[2] = 4u; c.r[0] = 30u; c.r[3] = 6u;
    m.st8(c.r[0] + c.r[14], c.r[2]); c.r[5] = c.r[11]; c.r[0] = 126u; c.r[1] = 60u;
    m.st16(c.r[0] + c.r[14], c.r[12]); c.r[4] += c.r[14]; c.r[0] = 76u;
    c.r[1] += c.r[14]; m.st16(c.r[0] + c.r[14], c.r[12]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 7u))));
    c.r[0] |= 0x10u; m.st8(c.r[14] + 7u, c.r[0]); c.r[0] = 95u;
    m.st8(c.r[0] + c.r[14], c.r[13]); c.r[0] = 38u; m.st16(c.r[0] + c.r[14], c.r[9]);
    c.r[0] = 40u; m.st16(c.r[0] + c.r[14], c.r[3]); c.r[0] += 98u;
    m.st16(c.r[0] + c.r[14], c.r[13]);
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[11]))));
    c.r[0] = 56u; m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[5] + 2u))));
    m.st16(c.r[1], c.r[0]); m.st32(c.r[14] + 52u, c.r[8]);
    c.r[3] = m.ld32(c.r[5] + 4u); m.st32(c.r[4], c.r[3]);
    c.r[2] = m.ld32(c.r[5] + 8u); c.r[10] += 1u; m.st32(c.r[4] + 4u, c.r[2]);
    c.r[3] = m.ld32(c.r[15]); c.t = static_cast<int32_t>(c.r[10]) >= static_cast<int32_t>(c.r[3]) ? 1u : 0u;
    c.r[11] += 12u; // Branch delay slot executes on either edge.
    if (!c.t) { poll(); goto L_0604B450; }
L_0604B4B2:
    c.r[15] += 8u;
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4u; c.r[9] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u; c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u; c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Allocate and initialize a guest-side loader record, returning its exact status in `r0`.
/// @param c Master SH-2 state; `r4` is the caller's guest record pointer.
/// @return Guest status (`-2`/`-3` on the observed rejection paths, zero on initialization).
/// @details Uses a four-byte guest local buffer and preserves the original `MACL` stack save.
/// Calls `0x060791D0`, `0x0606EE8C` (twice), and `0x0606DD04` each keep their AOT scheduler poll.
inline void native_060792B4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; m.st32(c.r[15], c.macl);
    c.r[15] -= 4u;
    c.r[13] = game::P127_5_GLOBAL_06088504;
    c.r[1] = 0xC4u;
    c.r[0] = m.ld32(c.r[13]); c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[0] & 1u) == 0u ? 1u : 0u;
    { const bool valid = c.t == 0u; c.r[14] = c.r[4]; if (!valid) { c.r[0] = 0xFFFFFFFEu; goto L_06079362; } }
    c.r[4] = m.ld32(c.r[13]); c.r[3] = 0x460u; c.r[4] += c.r[3];
    poll(); call(c, 0x060792DAu, 0x060791D0u);
    c.r[4] = c.r[0]; c.t = (c.r[4] & c.r[4]) == 0u ? 1u : 0u;
    if (c.t) goto L_060792E4;
    c.r[0] = c.r[4]; goto L_06079362;
L_060792E4:
    c.r[3] = m.ld32(c.r[13]); c.r[6] = 4u; c.r[2] = 0x9Cu;
    c.r[13] = 0x460u; c.r[13] += c.r[3]; c.r[13] += c.r[2];
    c.r[3] = 0x0606EE8Cu; c.r[5] = c.r[13]; c.r[5] += 6u; c.r[4] = c.r[14];
    poll(); call(c, 0x060792FAu, c.r[3]);
    c.r[2] = 0x96u; c.r[3] = m.ld32(c.r[14]); c.r[3] += c.r[2]; m.st32(c.r[14], c.r[3]);
    c.r[2] = c.r[3]; c.r[3] = 0xA6u;
    c.t = static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[3]) ? 1u : 0u;
    if (!c.t) { c.r[0] = 0xFFFFFFFDu; goto L_06079362; }
    c.r[6] = 4u; c.r[5] = c.r[13]; c.r[3] = 0x0606EE8Cu; c.r[5] += 14u; c.r[4] = c.r[15];
    poll(); call(c, 0x0607931Au, c.r[3]);
    c.r[2] = m.ld32(c.r[15]); c.t = static_cast<int32_t>(c.r[2]) > 0 ? 1u : 0u;
    if (!c.t) { c.r[0] = 0xFFFFFFFDu; goto L_06079362; }
    c.r[4] = 0x800u; c.r[1] = m.ld32(c.r[15]); c.r[3] = c.r[4]; c.r[3] -= 1u;
    c.r[1] += c.r[3]; c.r[3] = 0x0606DD04u; c.r[0] = c.r[4];
    poll(); call(c, 0x06079348u, c.r[3]);
    c.macl = c.r[0] * c.r[4]; c.r[0] = c.macl; m.st32(c.r[14] + 4u, c.r[0]);
    c.r[4] = 0u; c.r[0] = c.r[4] & 0xFFu; m.st8(c.r[14] + 10u, c.r[0]);
    c.r[0] = 0x80u; m.st8(c.r[14] + 11u, c.r[0]);
    c.r[0] = c.r[4] & 0xFFu; m.st8(c.r[14] + 8u, c.r[0]);
    c.r[0] = c.r[4] & 0xFFu; m.st8(c.r[14] + 9u, c.r[0]); c.r[0] = c.r[4];
L_06079362:
    c.r[15] += 4u;
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.macl = v; }
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Apply one of the guest's four signed movement modes to the actor selected by `r4`.
/// @param c Master SH-2 state; `r4` points to the actor whose data record is in `r4+0xD4`.
/// @return Returns through the caller PR after guest helper calls and state updates.
/// @details `0x002FD62C` and `0x002F0390` are guest data pointers passed to a helper, not call
/// targets. Five call sites keep their AOT polls; the routine has no local loop or MMIO access.
inline void native_06026BB4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[3] = game::P127_5_ACTOR_FIELD; c.r[15] -= 4u; m.st32(c.r[15], c.r[4]); c.r[4] += c.r[3];
    c.r[14] = m.ld32(c.r[4] + 16u); c.r[0] = game::p127_5_exts_w(m.ld16(c.r[14]));
    c.t = c.r[0] == 0xFFFFFFFFu ? 1u : 0u;
    if (!c.t) goto L_06026C56;
    c.r[1] = 0x060186F0u; c.r[4] = 0x20u;
    poll(); call(c, 0x06026BCEu, c.r[1]);
    c.r[4] = m.ld32(c.r[15]); c.r[3] = 0x06019386u; c.r[5] = c.r[14];
    poll(); call(c, 0x06026BD6u, c.r[3]);
    c.r[6] = 0x002FD62Cu; c.r[5] = 0x002F0390u; c.r[2] = 0x06019A34u; c.r[4] = c.r[14];
    poll(); call(c, 0x06026BE0u, c.r[2]);
    c.r[0] = game::p127_5_exts_b(m.ld8(c.r[14] + 0x5Cu));
    c.t = c.r[0] == 0u ? 1u : 0u; if (c.t) goto L_06026BF8;
    c.t = c.r[0] == 1u ? 1u : 0u; if (c.t) goto L_06026BFE;
    c.t = c.r[0] == 2u ? 1u : 0u; if (c.t) goto L_06026C04;
    c.t = c.r[0] == 3u ? 1u : 0u; if (c.t) goto L_06026C0E;
    goto L_06026C16;
L_06026BF8:
    c.r[3] = 0xFFEC0000u; goto L_06026C06;
L_06026BFE:
    c.r[3] = 0x00180000u; goto L_06026C10;
L_06026C04:
    c.r[3] = 0x00140000u;
L_06026C06:
    c.r[2] = m.ld32(c.r[14] + 60u); c.r[2] += c.r[3]; m.st32(c.r[14] + 60u, c.r[2]); goto L_06026C16;
L_06026C0E:
    c.r[3] = 0xFFE80000u;
L_06026C10:
    c.r[1] = m.ld32(c.r[14] + 56u); c.r[1] += c.r[3]; m.st32(c.r[14] + 56u, c.r[1]);
L_06026C16:
    c.r[1] = 4u; c.r[3] = 0x00480000u; c.r[0] = 38u;
    c.r[2] = m.ld32(c.r[14] + 52u); c.r[6] = 0u; c.r[2] += c.r[3]; c.r[5] = 8u;
    m.st32(c.r[14] + 52u, c.r[2]); c.r[2] = 3u; m.st16(c.r[0] + c.r[14], c.r[1]);
    c.r[0] = 40u; m.st16(c.r[0] + c.r[14], c.r[2]); c.r[1] = 2u;
    c.r[2] = 0x0600B204u; c.r[0] = 30u; m.st8(c.r[0] + c.r[14], c.r[1]); c.r[4] = c.r[14];
    poll(); call(c, 0x06026C3Au, c.r[2]);
    c.r[4] = 64u; c.r[5] = 0x00028000u; c.r[0] = 88u; c.r[3] = 0x0601980Eu;
    m.st16(c.r[0] + c.r[14], c.r[4]); c.r[0] = 90u; m.st16(c.r[0] + c.r[14], c.r[4]); c.r[4] = c.r[14];
    poll(); call(c, 0x06026C4Cu, c.r[3]);
    c.r[0] = 0x80u; m.st16(c.r[14] + 2u, c.r[0]);
    c.r[0] = game::p127_5_exts_b(m.ld8(c.r[14] + 6u)); c.r[0] &= 0xFBu; m.st8(c.r[14] + 6u, c.r[0]);
L_06026C56:
    c.r[15] += 4u;
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Update one entity's mode-dependent fields and tail-call the guest effect routine.
/// @param c Master SH-2 state; `r4` is the guest entity pointer.
/// @return The two original `0x0601BF98` tails inherit the caller PR and do not add a poll.
/// @details Calls the reviewed entity helpers in AOT order. The actor byte store in the JSR
/// delay slot precedes its scheduler poll; signed byte comparisons and all stack exits are exact.
inline void native_060385F2([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[6] = 0x73u; c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]); c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); c.r[15] -= 4u;
    c.r[13] = game::P127_5_ACTOR_FIELD; c.r[13] += c.r[14]; c.r[5] = 0x37u;
    poll(); call(c, 0x06038608u, 0x06038008u);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (!c.t) {
        c.r[6] = 0x0608585Cu; c.r[5] = 0x23u; c.r[3] = 0x0601BF98u; c.r[4] = c.r[14];
        c.r[15] += 4u;
        { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
        c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u; c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
        tail(c, c.r[3]); return;
    }
    c.r[0] = game::p127_5_exts_b(m.ld8(c.r[13] + 5u));
    c.t = c.r[0] == 0xFFFFFFFDu ? 1u : 0u; if (c.t) goto L_0603865E;
    c.t = c.r[0] == 0xFFFFFFFEu ? 1u : 0u; if (c.t) goto L_06038686;
    c.t = c.r[0] == 0xFFFFFFFFu ? 1u : 0u; if (c.t) goto L_06038686;
    c.t = c.r[0] == 0u ? 1u : 0u; if (c.t) goto L_06038686;
    c.t = c.r[0] == 1u ? 1u : 0u; if (c.t) goto L_06038686;
    c.t = c.r[0] == 2u ? 1u : 0u; if (c.t) goto L_0603865E;
    c.t = c.r[0] == 3u ? 1u : 0u; if (c.t) goto L_06038666;
    c.t = c.r[0] == 4u ? 1u : 0u; if (c.t) goto L_06038666;
    c.t = c.r[0] == 5u ? 1u : 0u; if (c.t) goto L_06038666;
    goto L_060386A2;
L_0603865E:
    c.r[4] = c.r[14]; poll(); call(c, 0x06038662u, 0x06037F8Cu);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (!c.t) goto L_060386A2;
L_06038666:
    c.r[12] = c.r[14]; c.r[3] = 0x0601B5C6u; c.r[7] = 1u; c.r[6] = 0xFFFFFFFEu;
    c.r[0] = 0x5Cu; c.r[5] = game::p127_5_exts_b(m.ld8(c.r[0] + c.r[12])); c.r[4] = c.r[14];
    poll(); call(c, 0x06038676u, c.r[3]);
    c.r[4] = c.r[0]; c.r[3] = 0x0601B1BAu; m.st32(c.r[15], c.r[0]); c.r[0] = 0x5Cu;
    m.st8(c.r[0] + c.r[14], c.r[4]); // SH-2 JSR delay slot; this write precedes its poll.
    poll(); call(c, 0x06038682u, c.r[3]);
    m.st16(c.r[13] + 14u, c.r[0]); m.st16(c.r[13] + 12u, c.r[0]);
L_06038686:
    c.r[4] = c.r[14]; poll(); call(c, 0x0603868Au, 0x060384ECu);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (!c.t) goto L_060386A2;
    c.r[5] = 0x23u; c.r[3] = 0x0601BF98u; c.r[4] = c.r[14]; c.r[6] = 0x0608585Cu;
    c.r[15] += 4u;
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u; c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    tail(c, c.r[3]); return;
L_060386A2:
    c.r[15] += 4u;
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u; c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

} // namespace

bool dispatch_0th2_p120_147_s36(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0604C328u: native_0604C328(c, m, call, tail, poll); return true;
        case 0x0604B428u: native_0604B428(c, m, call, tail, poll); return true;
        case 0x060792B4u: native_060792B4(c, m, call, tail, poll); return true;
        case 0x06026BB4u: native_06026BB4(c, m, call, tail, poll); return true;
        case 0x060385F2u: native_060385F2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
