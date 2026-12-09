#pragma once
/**
 * @file oth2_cd_block_response.hpp
 * @brief CD-block command response helpers for SaturnKit Windows vertical-slice emulation.
 */

#include <cstdint>

namespace thor::probe {

/// @brief Populate CD-block CR1..CR4 registers for a Get TOC command response.
inline void set_get_toc_response(uint16_t& cr1, uint16_t& cr2, uint16_t& cr3, uint16_t& cr4) {
    cr1 = 0x4200u; // PAUSE status | data-transfer request
    cr2 = 204u;    // TOC length in words
    cr3 = 0u;
    cr4 = 0u;
}

/// @brief Populate CD-block CR1..CR2 registers for an End Data Transfer command response.
inline void set_end_data_transfer_response(uint32_t bytes_read, uint16_t& cr1, uint16_t& cr2) {
    const uint32_t words = bytes_read / 2u;
    cr1 = static_cast<uint16_t>(0x0200u | ((words >> 16) & 0xFFu));
    cr2 = static_cast<uint16_t>(words & 0xFFFFu);
}

} // namespace thor::probe
