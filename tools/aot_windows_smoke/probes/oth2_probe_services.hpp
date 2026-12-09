#pragma once

// Termination and host-stack unwind services for the Windows Master SH-2 probe.
// Included by the probe translation unit only to provide runtime link symbols.
#include <stdexcept>

#include "sh2.h"

// Stop the probe when generated guest code executes SLEEP at the supplied PC.
void sh2_sleep(SH2Context& context, uint32_t pc) {
    (void)context;
    (void)pc;
    throw std::runtime_error("sleep");
}

// Stop on an unimplemented guest trap, preserving the guest state for diagnosis.
void sh2_trapa(SH2Context& context, uint32_t immediate, uint32_t pc) {
    (void)context;
    (void)immediate;
    (void)pc;
    throw std::runtime_error("trapa");
}

// Unwind a valid nonlocal guest return or stop for an unknown landing address.
void sh2_bad_return(SH2Context& context, uint32_t expected) {
    (void)expected;
    if (sh2_is_landing(context.pc)) throw SH2Unwind{context.pc};
    throw std::runtime_error("bad_return");
}
