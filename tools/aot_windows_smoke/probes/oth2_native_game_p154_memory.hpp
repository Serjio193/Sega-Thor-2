#pragma once
/**
 * @file oth2_native_game_p154_memory.hpp
 * @brief Adapts P154 accesses to SaturnKit's Master SH-2 guest bus.
 * Scope: guest byte/word/long widths and existing WRAM/MMIO/endian handling.
 */
#include <cstdint>
#include "sh2.h"
namespace thor::probe {
/// @brief Expose SaturnKit's width-specific guest memory helpers to P154 code.
struct Set07P154GuestMemory {
    /// @brief Read one guest byte at the supplied guest byte address.
    /// @param address Guest byte address.
    /// @return Unsigned 8-bit value in the low bits.
    uint32_t ld8(uint32_t address) const { return ::ld8(address); }
    /// @brief Read one big-endian guest halfword as a logical host value.
    /// @param address Guest byte address.
    /// @return Unsigned 16-bit value in the low bits.
    uint32_t ld16(uint32_t address) const { return ::ld16(address); }
    /// @brief Read one big-endian guest longword as a logical host value.
    /// @param address Guest byte address.
    /// @return Logical 32-bit guest value.
    uint32_t ld32(uint32_t address) const { return ::ld32(address); }
    /// @brief Write the low byte through SaturnKit's WRAM/MMIO routing.
    /// @param address Guest byte address.
    /// @param value Source register value; the low eight bits are stored.
    void st8(uint32_t address, uint32_t value) const { ::st8(address, value); }
    /// @brief Write the low halfword in Saturn guest byte order.
    /// @param address Guest byte address.
    /// @param value Source register value; the low sixteen bits are stored.
    void st16(uint32_t address, uint32_t value) const { ::st16(address, value); }
    /// @brief Write one logical longword through SaturnKit's WRAM/MMIO routing.
    /// @param address Guest byte address.
    /// @param value Logical guest register value to store.
    void st32(uint32_t address, uint32_t value) const { ::st32(address, value); }
};
} // namespace thor::probe
