#pragma once

/// @file win32_hid_gamepad.hpp
/// @brief Universal Win32 RawInput HID gamepad reader (DualSense, DualShock 4, Switch Pro, generic USB/BT pads).

#include <cstdint>

namespace thor::hw {

/// Normalized live state of the most recently active RawInput HID gamepad/joystick.
struct RawHidGamepadState {
    bool connected = false; ///< True once at least one HID gamepad/joystick report has been received.
    uint32_t buttons = 0u;  ///< Active-high button bitmask (bit 0 = HID Button 1, ..., bit 31 = Button 32).
    int32_t axis_x = 0;     ///< Normalized left-stick X in `[-1000, +1000]` (`0` = center).
    int32_t axis_y = 0;     ///< Normalized left-stick Y in `[-1000, +1000]` (`0` = center, `+` = down).
    bool dpad_up = false;
    bool dpad_down = false;
    bool dpad_left = false;
    bool dpad_right = false;
};

/// @brief Pump pending Win32 `WM_INPUT` HID gamepad/joystick reports and return the latest state.
/// No-op returning disconnected state on non-Windows platforms.
[[nodiscard]] RawHidGamepadState poll_win32_raw_hid_gamepad() noexcept;

} // namespace thor::hw
