#pragma once

/// @file standalone_bb_dispatch.hpp
/// @brief CRC32-qualified basic-block native dispatcher for StandaloneRuntime zero-fallback execution.
///
/// Covers all remaining unported `0TH2`, `TH2.LOW`, `SET07`, and `SET00..SET06` basic blocks,
/// plus multi-frame yield loops (`0x060F87CA`, `0x060D8084`, `0x06004254`, `0x002E9910`),
/// executing directly on `thor::sh2::Sh2CpuState` and `thor::sh2::ISh2Memory`.

#include "thor/sh2/sh2_memory.hpp"
#include "thor/sh2/sh2_state.hpp"

#include <cstdint>

namespace thor::runtime {

/// @brief Dispatch a generated basic block at `pc` when the active module CRC32 matches.
/// @return Number of SH-2 instructions/cycles executed (`0` if no basic block matched `pc`).
uint32_t try_dispatch_standalone_bb(
    uint32_t crc_0th2,
    uint32_t crc_th2low,
    uint32_t crc_overlay,
    uint32_t crc_set07,
    uint32_t pc,
    thor::sh2::Sh2CpuState& cpu,
    thor::sh2::ISh2Memory& mem);

} // namespace thor::runtime
