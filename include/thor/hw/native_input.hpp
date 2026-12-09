#pragma once

/// @file native_input.hpp
/// @brief Portable Sega Saturn standard 6-button pad + host input state adapter.
///
/// Maps host keyboard/controller buttons into both Saturn SMPC OREG bytes (`oreg2`, `oreg3`,
/// active-low) and Thor 2's unpacked 13-bit WRAM pad structures (`0x06096A2C` / `0x06096A36`)
/// matching `0x06004086` + `0x06004D66` bit order.

#include "thor/hw/gfs_host_fs.hpp"

#include <array>
#include <cstdint>

namespace thor::hw {

/// Thor 2 normalized active-high 13-bit pad button masks (exact post-`0x06004086` bit indices).
namespace PadButton {
inline constexpr uint16_t UP    = 0x0001u;
inline constexpr uint16_t DOWN  = 0x0002u;
inline constexpr uint16_t LEFT  = 0x0004u;
inline constexpr uint16_t RIGHT = 0x0008u;
inline constexpr uint16_t B     = 0x0010u;
inline constexpr uint16_t C     = 0x0020u;
inline constexpr uint16_t A     = 0x0040u;
inline constexpr uint16_t START = 0x0080u;
inline constexpr uint16_t Z     = 0x0100u;
inline constexpr uint16_t Y     = 0x0200u;
inline constexpr uint16_t X     = 0x0400u;
inline constexpr uint16_t R     = 0x0800u;
inline constexpr uint16_t L     = 0x1000u;
} // namespace PadButton

/// Portable two-port Saturn pad state manager.
class NativeInputState {
public:
    /// Reset both ports to all buttons released.
    void reset() noexcept;

    /// Set active-high `PadButton` bitmask for `port` (`0` or `1`).
    void set_buttons(uint8_t port, uint16_t active_high_mask) noexcept;

    /// Set active-low SMPC OREG bytes (`oreg2`, `oreg3`) for `port` (`0` or `1`).
    void set_smpc_bytes(uint8_t port, uint8_t oreg2, uint8_t oreg3) noexcept;

    /// Convert SMPC active-low `(oreg2, oreg3)` bytes to Thor 2 active-high 13-bit `PadButton` mask.
    [[nodiscard]] static uint16_t decode_smpc_to_buttons(uint8_t oreg2, uint8_t oreg3) noexcept;

    /// Convert Thor 2 active-high `PadButton` mask to SMPC active-low `(oreg2, oreg3)` bytes.
    static void encode_buttons_to_smpc(uint16_t active_high_mask, uint8_t& out_oreg2, uint8_t& out_oreg3) noexcept;

    /// Return current active-high `PadButton` mask for `port`.
    [[nodiscard]] uint16_t buttons(uint8_t port) const noexcept;
    /// Return active-low SMPC `oreg2` byte for `port`.
    [[nodiscard]] uint8_t smpc_oreg2(uint8_t port) const noexcept;
    /// Return active-low SMPC `oreg3` byte for `port`.
    [[nodiscard]] uint8_t smpc_oreg3(uint8_t port) const noexcept;

    /// Update Thor 2 guest WRAM pad state + 128-entry ring history (`0x06096A2C` / `0x0609662C`)
    /// identically to `0x06004D66`, decoupling gameplay from raw SMPC `INTBACK` polling.
    void sync_guest_pad(uint8_t port, uint32_t pad_addr, uint32_t ring_addr, const GuestMemView& mem) noexcept;

    /// Poll host keyboard on Win32 builds (`GetAsyncKeyState`); no-op on headless/POSIX targets.
    void poll_host_keyboard() noexcept;

private:
    struct PortState {
        uint8_t oreg2 = 0xFFu;
        uint8_t oreg3 = 0xFFu;
        uint16_t active_high = 0u;
    };
    std::array<PortState, 2> ports_{};
};

} // namespace thor::hw
