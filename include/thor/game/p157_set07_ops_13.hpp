#pragma once
/** @file p157_set07_ops_13.hpp Guest operations for SET07 entry 0x060DDAD8. */
#include <cstdint>
#include "thor/game/p157_set07_13.hpp"

namespace thor::game::set07 {

/// @brief Save PR, call the fixed guest target, then return zero through saved PR.
/// @tparam C Master SH-2 state containing R0, R3, R15, PR, PC and T.
/// @tparam M Width-aware Saturn guest bus for the observable stack longword.
/// @tparam Call Guest JSR callback; the called target remains authoritative fallback.
/// @tparam Poll Scheduler callback immediately before the source JSR.
/// @param c Guest input R15 is the stack pointer; input PR is saved and restored.
/// @param m Guest bus used to push and pop PR at the current guest stack address.
/// @param call Executes the target with the source return PC and constant target.
/// @param poll Called once after setting source PR and before entering the target.
template<class C, class M, class Call, class Poll>
inline void op_060DDAD8(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DDAD8 STS.L PR,@-R15 predecrements the guest stack.
    m.st32(c.r[15], c.pr); // Push PR as a guest-endian longword.
    c.r[3] = P157_SET07_13_CALL_TARGET; // 060DDADA load the fixed JSR target.
    const uint32_t target = c.r[3]; // JSR samples R3 before control transfer.
    c.pr = P157_SET07_13_CALL_RETURN_PC; // 060DDADC JSR writes its return PC.
    poll(); // Source AOT executes SH2_POLL immediately before the JSR.
    call(c, c.pr, target); // Target is not promoted by this packet.
    c.pr = m.ld32(c.r[15]); // 060DDAE0 restore saved PR from the guest stack.
    c.r[15] += 4u; // Postincrement stack pointer in the same source operation.
    const uint32_t return_pc = c.pr; // 060DDAE2 RTS samples restored PR.
    c.r[0] = 0u; // RTS delay slot: MOV #0,R0 executes before return.
    c.pc = return_pc; // Transfer to the originally saved caller address.
}

} // namespace thor::game::set07
