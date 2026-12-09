#pragma once

/// @file oth2_native_call_helper.hpp
/// @brief Shared guest-call dispatch helper for non-leaf native overrides.

#include <cstdint>

#include "sh2.h"

extern void sh2_probe_invoke(SH2Context& context, uint32_t address, SH2Func function);

namespace thor::probe {

/// @brief Invoke a guest subroutine (`bsr`/`jsr`), setting `c.pr = ret_pc` and restoring `c.pr` on return.
inline void native_jsr(SH2Context& c, uint32_t ret_pc, uint32_t target_addr) {
    const uint32_t saved_pr = c.pr;
    c.pr = ret_pc;
    if (SH2Func f = sh2_lookup(target_addr)) {
        sh2_probe_invoke(c, target_addr, f);
    } else {
        sh2_call(c, target_addr);
    }
    c.pr = saved_pr;
    c.pc = saved_pr;
}

/// @brief Tail-call a guest subroutine (`bra`/`jmp`), preserving `c.pr`.
inline void native_tail_jmp(SH2Context& c, uint32_t target_addr) {
    if (SH2Func f = sh2_lookup(target_addr)) {
        sh2_probe_invoke(c, target_addr, f);
    } else {
        sh2_call(c, target_addr);
    }
}

} // namespace thor::probe
