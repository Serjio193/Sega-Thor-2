#pragma once
/**
 * @file oth2_native_game_p153_memory.hpp
 * @brief Adapts P153 memory operations to SaturnKit's Master SH-2 bus helpers.
 * Scope: 32-bit guest words use sh2.h's big-endian WRAM/MMIO dispatch.
 */
#include <cstdint>
#include "sh2.h"
namespace thor::probe {
/// @brief Provide the exact word access path used by generated SaturnKit code.
struct Set07GuestMemory {
    /// @brief Read one 32-bit guest word with SaturnKit's WRAM/MMIO routing.
    /// @param address Guest byte address; the returned value is a logical word.
    /// @return Word loaded from guest memory or the mapped device.
    uint32_t ld32(uint32_t address) const { return ::ld32(address); }
    /// @brief Write one 32-bit logical word with SaturnKit's WRAM/MMIO routing.
    /// @param address Guest byte address.
    /// @param value Logical word stored in big-endian guest byte order by sh2.h.
    void st32(uint32_t address, uint32_t value) const { ::st32(address, value); }
};
} // namespace thor::probe
