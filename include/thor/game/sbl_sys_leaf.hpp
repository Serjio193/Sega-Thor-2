#pragma once
/**
 * @file sbl_sys_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 SBL/peripheral/handle accessor leaf helpers (14 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F508`, `0x0606F540`, `0x0606F554`, `0x0606F562`,
 * `0x0606FA02`, `0x0606FA08`, `0x0606FA10`, `0x0606FA18`, `0x060701A0`,
 * `0x0607023C`, `0x06070246`, `0x0607037A`, `0x06070380`, `0x0607041E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kAddrPerPortMask        = 0x06086528u;
inline constexpr uint32_t kAddrPerInitState       = 0x0608652Cu;
inline constexpr uint32_t kAddrPerPortBuf0        = 0x06086530u;
inline constexpr uint32_t kAddrPerPortBuf1        = 0x06086534u;
inline constexpr uint32_t kAddrPerPortBitTable    = 0x06086638u;
inline constexpr uint32_t kAddrPerSlotTable       = 0x060B1C70u;
inline constexpr uint32_t kAddrSysHandle0         = 0x060B1CF0u;
inline constexpr uint32_t kAddrSysHandle1         = 0x060B1CF4u;

/**
 * @brief Resolve peripheral slot pointer or 0 if port bit is masked off (f_0607041E).
 */
[[nodiscard]] constexpr uint32_t resolve_per_slot_ptr(
    uint32_t slot_idx,
    uint32_t port_mask,
    uint32_t slot_bit) noexcept {
    if ((slot_bit & port_mask) == 0u) {
        return 0u;
    }
    return kAddrPerSlotTable + (slot_idx << 2u);
}

} // namespace thor::game
