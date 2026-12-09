/// @file standalone_0th2_p100_119_s60_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 60.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p116_0th2_2.hpp"
#include "thor/game/p116_0th2_3.hpp"
#include "thor/game/p116_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0607EBD8`.
/// @details Saves `pr` and `r4`, calls `0x0607F5EA(*(uint32_t*)(r4 + 4), 0, 0xFFFF)`,
///          pops the saved `r4` slot, restores `pr`, and tail-jumps to `0x0607FC6E`.
inline void native_0607EBD8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[5] = 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[4]);
    c.r[6] = P116_2_ARG6_FFFF;
    c.r[3] = P116_2_SUB_0607F5EA_ADDR;
    c.r[4] = m.ld32(c.r[4] + P116_2_ARG_PTR_4_OFFSET); // Delay slot of jsr @r3
    poll();
    call(c, 0x0607EBE8u, c.r[3]);

    c.r[15] += 4u;
    c.r[3] = P116_2_SUB_0607FC6E_ADDR;
    c.pr = m.ld32(c.r[15]); // Delay slot of jmp @r3
    c.r[15] += 4u;
    tail(c, c.r[3]);
}

/// @brief Native override for `0x0607EEBE`.
/// @details Saves `pr` and `r4`, calls `0x0607F2B2(r4)`. If `(int32_t)r0 >= 0`,
///          writes `r0` to `*(uint32_t*)(saved_r4 + 28)` and returns `1`;
///          otherwise returns `0`.
inline void native_0607EEBE(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] = P116_2_SUB_0607F2B2_ADDR;
    m.st32(c.r[15], c.r[4]); // Delay slot of jsr @r3
    poll();
    call(c, 0x0607EEC8u, c.r[3]);

    c.r[4] = c.r[0];
    c.t = p116_2_is_non_negative(c.r[4]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[3] = m.ld32(c.r[15]);
        m.st32(c.r[3] + P116_2_OBJ_FIELD_28_OFFSET, c.r[4]);
        c.r[0] = 1u;
        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = 0u; // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x06080654`.
/// @details Saves `pr` and `(uint16_t)r4`, calls `0x06077F42(r4)`, and tests
///          `((uint16_t)saved_r4 & (uint16_t)r0) != 0`, returning `1` or `0` in `r0`.
inline void native_06080654(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] = P116_2_SUB_06077F42_ADDR;
    m.st16(c.r[15], static_cast<uint16_t>(c.r[4])); // Delay slot of jsr @r3
    poll();
    call(c, 0x0608065Eu, c.r[3]);

    c.r[4] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p116_2_exts_w(m.ld16(c.r[15])));
    c.r[3] = p116_2_extu_w(c.r[4]);
    c.r[0] = p116_2_extu_w(c.r[0]);
    c.r[0] &= c.r[3];
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[0] = (c.t != 0u) ? 0u : 1u;

    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0603F6C0`.
/// @details Saves `r4` and `r4 + 0xD4` on the stack, passes `*(int16_t*)(r4 + 0xD4 + 12)`
/// to `0x0601B18C`, then passes `(saved_r4, r0)` to `0x0601ACF8`, and returns `(int32_t)r0 >= 3`.
inline void native_0603F6C0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[3] = c.r[4];
    c.r[2] = P116_3_SUB_OBJECT_OFFSET_00D4;
    c.r[15] -= 8u;
    m.st32(c.r[15], c.r[4]);
    c.r[2] += c.r[3];
    m.st32(c.r[15] + 4u, c.r[2]);
    c.r[4] = c.r[2];
    c.r[3] = P116_3_SUB_0601B18C_ADDR;
    c.r[0] = static_cast<uint32_t>(p116_3_exts_w(m.ld16(c.r[4] + P116_3_SUB_OBJECT_FIELD_12_OFFSET)));
    c.r[4] = c.r[0]; // Delay slot of jsr @r3
    poll();
    call(c, 0x0603F6D8u, c.r[3]);

    c.r[4] = m.ld32(c.r[15]);
    c.r[5] = c.r[0];
    c.r[3] = P116_3_SUB_0601ACF8_ADDR;
    poll();
    call(c, 0x0603F6E2u, c.r[3]);

    c.r[2] = static_cast<uint32_t>(P116_3_MIN_RESULT_THRESHOLD);
    c.t = p116_3_is_ge_threshold(static_cast<int32_t>(c.r[0])) ? 1u : 0u;
    c.r[15] += 8u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = c.t; // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x0607FA6E`.
/// @details Allocates 12 bytes on stack and calls `0x06080C38(r15 + 4, r15 + 8, r15)`.
/// Returns `-10` (`0xFFFFFFF6`) when `r0 != 0`; otherwise calls `0x060806FE` and returns `@r15`.
inline void native_0607FA6E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[4] = c.r[15];
    c.r[3] = P116_3_SUB_06080C38_ADDR;
    c.r[5] += 8u;
    c.r[4] += 4u; // Delay slot of jsr @r3
    poll();
    call(c, 0x0607FA80u, c.r[3]);

    c.r[4] = c.r[0];
    c.t = ((c.r[4] & c.r[4]) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += 12u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P116_3_ERR_NONZERO_0607FA6E; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    poll();
    call(c, 0x0607FA92u, P116_3_SUB_060806FE_ADDR);
    c.r[0] = m.ld32(c.r[15]);
    c.r[15] += 12u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080D7C`.
/// @details Saves `r4` and `r5` on stack, calls `0x06077F42`, and checks bit 6 of `(uint16_t)r0`.
/// Returns `-1` (`0xFFFFFFFF`) if bit 6 is clear; otherwise calls `0x060818AA(0, saved_r4, saved_r5)`.
inline void native_06080D7C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u;
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[3] = P116_3_SUB_06077F42_ADDR;
    m.st32(c.r[15], c.r[5]); // Delay slot of jsr @r3
    poll();
    call(c, 0x06080D88u, c.r[3]);

    c.r[4] = c.r[0];
    c.r[0] = c.r[4] & 0xFFFFu;
    c.t = ((c.r[0] & P116_3_BIT6_MASK) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[15] += 8u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P116_3_ERR_MISSING_BIT6; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[6] = m.ld32(c.r[15]);
    c.r[5] = m.ld32(c.r[15] + 4u);
    c.r[3] = P116_3_SUB_060818AA_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    poll();
    call(c, 0x06080DA2u, c.r[3]);

    c.r[15] += 8u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060814DE`.
/// @details
/// - Allocates a 12-byte stack frame, saves `r4` at `@r15`, calls `0x06081898(r15 + 4)`,
///   writes `0x11` to `*(uint8_t*)(r15 + 4)`, calls `0x0608145E(*(uint32_t*)r15, r15 + 5)`,
///   then calls `0x060818AE(0, r15 + 4)` before restoring `pr` and returning.
inline void native_060814DE(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P116_4_FRAME_12_BYTES;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    c.r[3] = P116_4_SUB_06081898_ADDR;
    c.r[4] += P116_4_STACK_ARG_OFFSET_4; // Delay slot of jsr @r3
    poll();
    call(c, 0x060814ECu, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P116_4_BYTE_VAL_17;
    c.r[5] = c.r[15];
    c.r[2] += P116_4_STACK_ARG_OFFSET_4;
    c.r[5] += P116_4_STACK_ARG_OFFSET_4;
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));
    c.r[5] += 1u;
    c.r[4] = m.ld32(c.r[15]); // Delay slot of bsr 0x0608145E
    poll();
    call(c, 0x060814FEu, P116_4_SUB_0608145E_ADDR);

    c.r[5] = c.r[15];
    c.r[3] = P116_4_SUB_060818AE_ADDR;
    c.r[5] += P116_4_STACK_ARG_OFFSET_4;
    c.r[4] = 0u; // Delay slot of jsr @r3
    poll();
    call(c, 0x06081508u, c.r[3]);

    c.r[15] += P116_4_FRAME_12_BYTES;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p100_119_s60(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0607EBD8u: native_0607EBD8(c, m, call, tail, poll); return true;
        case 0x0607EEBEu: native_0607EEBE(c, m, call, tail, poll); return true;
        case 0x06080654u: native_06080654(c, m, call, tail, poll); return true;
        case 0x0603F6C0u: native_0603F6C0(c, m, call, tail, poll); return true;
        case 0x0607FA6Eu: native_0607FA6E(c, m, call, tail, poll); return true;
        case 0x06080D7Cu: native_06080D7C(c, m, call, tail, poll); return true;
        case 0x060814DEu: native_060814DE(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
