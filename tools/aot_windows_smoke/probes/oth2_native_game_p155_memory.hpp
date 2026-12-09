#pragma once
/**
 * @file oth2_native_game_p155_memory.hpp
 * @brief Adapts P155 overlay accesses to SaturnKit's Master SH-2 guest bus.
 * Scope: existing width-specific WRAM/MMIO/endian handling; no device emulation.
 */
#include "oth2_native_game_p154_memory.hpp"
namespace thor::probe {
/// @brief Reuse the established SaturnKit guest-memory adapter for P155 routines.
using Set07P155GuestMemory = Set07P154GuestMemory;
}
