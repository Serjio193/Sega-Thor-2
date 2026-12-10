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

/// Host virtual-key bindings (Win32 VK_* codes) for all 13 Saturn pad buttons.
struct HostKeyBindings {
    int up    = 0x26; // VK_UP
    int down  = 0x28; // VK_DOWN
    int left  = 0x25; // VK_LEFT
    int right = 0x27; // VK_RIGHT
    int start = 0x0D; // VK_RETURN
    int a     = 'Z';
    int b     = 'X';
    int c     = 'C';
    int x     = 'A';
    int y     = 'S';
    int z     = 'D';
    int l     = 'Q';
    int r     = 'E';
};

/// Generic WinMM/HID/PlayStation gamepad button indices (`0..31` bit in `JOYINFOEX::dwButtons`).
/// Defaults match DualShock 4 / DualSense / standard USB HID gamepads (Square=A, Cross=B, Circle=C, Options=Start).
struct HostGamepadBindings {
    int start = 9;
    int a     = 0;
    int b     = 1;
    int c     = 2;
    int x     = 6;
    int y     = 3;
    int z     = 7;
    int l     = 4;
    int r     = 5;
};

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

    /// Poll host keyboard and optional XInput gamepad on Win32 builds; no-op on headless/POSIX targets.
    void poll_host_keyboard() noexcept;

    /// Set custom host keyboard bindings (Win32 VK_* codes).
    void set_key_bindings(const HostKeyBindings& bindings) noexcept { key_bindings_ = bindings; }
    /// Return active host keyboard bindings.
    [[nodiscard]] const HostKeyBindings& key_bindings() const noexcept { return key_bindings_; }
    /// Enable or disable XInput + universal WinMM/HID gamepad polling alongside keyboard input.
    void set_gamepad_enabled(bool enabled) noexcept { gamepad_enabled_ = enabled; }
    /// Return whether gamepad polling is enabled.
    [[nodiscard]] bool gamepad_enabled() const noexcept { return gamepad_enabled_; }
    /// Enable host-side wider (~0.40s) double-tap dash window for keyboard/gamepad play.
    void set_dash_assist_enabled(bool enabled) noexcept { dash_assist_enabled_ = enabled; }
    /// Return whether host-side wider double-tap dash window is enabled.
    [[nodiscard]] bool dash_assist_enabled() const noexcept { return dash_assist_enabled_; }
    /// Set custom button indices (`0..31`) for universal WinMM/HID/PlayStation gamepads.
    void set_gamepad_bindings(const HostGamepadBindings& bindings) noexcept { gamepad_bindings_ = bindings; }
    /// Return active universal gamepad button bindings.
    [[nodiscard]] const HostGamepadBindings& gamepad_bindings() const noexcept { return gamepad_bindings_; }
    /// Poll connected universal WinMM/HID gamepads and return the first currently pressed button index (`0..31`), or `-1`.
    [[nodiscard]] static int poll_first_generic_gamepad_button() noexcept;

private:
    struct PortState {
        uint8_t oreg2 = 0xFFu;
        uint8_t oreg3 = 0xFFu;
        uint16_t active_high = 0u;
    };
    std::array<PortState, 2> ports_{};
    HostKeyBindings key_bindings_{};
    HostGamepadBindings gamepad_bindings_{};
    bool gamepad_enabled_ = true;
    bool dash_assist_enabled_ = false;
    uint8_t dash_last_dir_ = 0u;
    uint8_t dash_prev_dir_ = 0u;
    uint16_t dash_release_frames_ = 999u;
    uint8_t dash_inject_stage_ = 0u; // 0=idle, 1..3=tap, 4..6=neutral gap
    uint8_t dash_inject_dir_ = 0u;
};

} // namespace thor::hw
