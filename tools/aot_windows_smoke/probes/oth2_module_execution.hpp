#pragma once

// Live AOT invocation evidence for the Windows probe's Master SH-2 modules.
// This observes dispatch without modifying guest state or scheduler timing.
#include <cstdio>
#include <unordered_set>

#include "sh2.h"
#include "oth2_vertical_slice_hw.hpp"

// Optional runtime callback receives the selected active module and guest PC.
extern void (*g_sh2_dispatch_observer)(const SH2Module*, uint32_t);

// Invoke one selected AOT function, notifying the optional dispatch observer.
extern void sh2_probe_invoke(SH2Context& context, uint32_t address, SH2Func function);

namespace thor::probe {

// Emit one witness per module per process at its first actual AOT invocation.
// Frame units are completed VBlank-out handlers, matching PIPE_STATE's f field.
// Full loaded-image CRC binds shared guest addresses to the generated module.
inline void observe_module_execution(const SH2Module* module, uint32_t pc,
                                     const VerticalSliceHw& hw) {
    static std::unordered_set<const SH2Module*> observed;
    if (!module || !observed.insert(module).second) return;
    const bool verified = sh2_identify(module->base) == module;
    std::printf("VSLICE_MODULE_EXEC f=%u module=%s base=0x%08X size=%u "
                "crc=0x%08X pc=0x%08X identity=%s\n",
                hw.vblank_out_fires, module->name, module->base, module->size,
                module->crc, pc, verified ? "CRC32_MATCH" : "CRC32_MISMATCH");
    std::fflush(stdout);
}

} // namespace thor::probe
