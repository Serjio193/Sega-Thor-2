/// @file native_input.cpp
/// @brief Portable Saturn pad packing, guest WRAM ring updates, and host keyboard polling.

#include "thor/hw/native_input.hpp"
#include "thor/hw/win32_hid_gamepad.hpp"

#include <algorithm>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <mmsystem.h>
#endif

namespace thor::hw {

void NativeInputState::reset() noexcept {
    ports_[0] = PortState{};
    ports_[1] = PortState{};
}

uint16_t NativeInputState::decode_smpc_to_buttons(uint8_t oreg2, uint8_t oreg3) noexcept {
    // Matches `f_06004086` + `f_06004D66` bit permutation and inversion.
    const uint16_t raw = static_cast<uint16_t>(
        ((static_cast<uint32_t>(oreg3) & 0x08u) << 9) |
        ((static_cast<uint32_t>(oreg3) & 0xF0u) << 4) |
        ((static_cast<uint32_t>(oreg2) & 0x0Fu) << 4) |
        ((static_cast<uint32_t>(oreg2) & 0xF0u) >> 4));
    return static_cast<uint16_t>((~raw) & 0x1FFFu);
}

void NativeInputState::encode_buttons_to_smpc(uint16_t active_high_mask, uint8_t& out_oreg2, uint8_t& out_oreg3) noexcept {
    const uint16_t raw = static_cast<uint16_t>((~active_high_mask) & 0x1FFFu);
    const uint8_t oreg2_hi = static_cast<uint8_t>((raw & 0x000Fu) << 4);
    const uint8_t oreg2_lo = static_cast<uint8_t>((raw & 0x00F0u) >> 4);
    const uint8_t oreg3_hi = static_cast<uint8_t>((raw & 0x0F00u) >> 4);
    const uint8_t oreg3_l  = static_cast<uint8_t>((raw & 0x1000u) >> 9);
    out_oreg2 = static_cast<uint8_t>(oreg2_hi | oreg2_lo);
    out_oreg3 = static_cast<uint8_t>(oreg3_hi | oreg3_l | 0x07u);
}

void NativeInputState::set_buttons(uint8_t port, uint16_t active_high_mask) noexcept {
    const size_t idx = (port & 1u);
    ports_[idx].active_high = active_high_mask & 0x1FFFu;
    encode_buttons_to_smpc(ports_[idx].active_high, ports_[idx].oreg2, ports_[idx].oreg3);
}

void NativeInputState::set_smpc_bytes(uint8_t port, uint8_t oreg2, uint8_t oreg3) noexcept {
    const size_t idx = (port & 1u);
    ports_[idx].oreg2 = oreg2;
    ports_[idx].oreg3 = oreg3;
    ports_[idx].active_high = decode_smpc_to_buttons(oreg2, oreg3);
}

uint16_t NativeInputState::buttons(uint8_t port) const noexcept {
    return ports_[port & 1u].active_high;
}

uint8_t NativeInputState::smpc_oreg2(uint8_t port) const noexcept {
    return ports_[port & 1u].oreg2;
}

uint8_t NativeInputState::smpc_oreg3(uint8_t port) const noexcept {
    return ports_[port & 1u].oreg3;
}

void NativeInputState::sync_guest_pad(
    uint8_t port, uint32_t pad_addr, uint32_t ring_addr, const GuestMemView& mem) noexcept {
    if (pad_addr == 0u || !mem.read8 || !mem.write8 || !mem.write32) return;
    auto rd16 = [&](uint32_t a) -> uint16_t {
        return static_cast<uint16_t>((uint16_t(mem.read8(mem.user, a)) << 8) | mem.read8(mem.user, a + 1u));
    };
    auto wr16 = [&](uint32_t a, uint16_t v) {
        mem.write8(mem.user, a + 0u, static_cast<uint8_t>(v >> 8));
        mem.write8(mem.user, a + 1u, static_cast<uint8_t>(v & 0xFFu));
    };

    const uint16_t cur = ports_[port & 1u].active_high;
    const uint16_t prev = rd16(pad_addr + 2u);
    const uint16_t edge = static_cast<uint16_t>((~prev) & cur);
    wr16(pad_addr + 0u, (port & 1u) == 0u ? 0x0002u : 0x00F0u); // Standard pad on port 0; unused on port 1 unless connected
    wr16(pad_addr + 2u, cur);
    wr16(pad_addr + 4u, edge);

    const uint16_t ring_idx = static_cast<uint16_t>((rd16(pad_addr + 6u) + 1u) & 0x7Fu);
    wr16(pad_addr + 6u, ring_idx);
    if (ring_addr != 0u) {
        mem.write32(mem.user, ring_addr + static_cast<uint32_t>(ring_idx) * 4u,
                    (static_cast<uint32_t>(edge) << 16) | cur);
    }
    const uint16_t cnt = rd16(pad_addr + 8u);
    wr16(pad_addr + 8u, (cnt >= 126u) ? 127u : static_cast<uint16_t>(cnt + 1u));
}

#ifdef _WIN32
namespace {

struct XInputGamepadPod {
    uint16_t wButtons;
    uint8_t bLeftTrigger;
    uint8_t bRightTrigger;
    int16_t sThumbLX;
    int16_t sThumbLY;
    int16_t sThumbRX;
    int16_t sThumbRY;
};

struct XInputStatePod {
    uint32_t dwPacketNumber;
    XInputGamepadPod Gamepad;
};

using XInputGetStateFn = uint32_t(WINAPI*)(uint32_t, XInputStatePod*);

XInputGetStateFn resolve_xinput_get_state() noexcept {
    static bool initialized = false;
    static XInputGetStateFn fn = nullptr;
    if (!initialized) {
        initialized = true;
        static constexpr const char* kDlls[] = {"xinput1_4.dll", "xinput1_3.dll", "xinput9_1_0.dll"};
        for (const char* name : kDlls) {
            if (HMODULE mod = LoadLibraryA(name)) {
                fn = reinterpret_cast<XInputGetStateFn>(GetProcAddress(mod, "XInputGetState"));
                if (fn) break;
            }
        }
    }
    return fn;
}

} // namespace
#endif

void NativeInputState::poll_host_keyboard() noexcept {
#ifdef _WIN32
    uint8_t b2 = 0xFFu;
    uint8_t b3 = 0xFFu;
    auto down = [](int vk) noexcept { return (vk > 0) && ((GetAsyncKeyState(vk) & 0x8000) != 0); };
    if (down(key_bindings_.right)) b2 &= static_cast<uint8_t>(~0x80u);
    if (down(key_bindings_.left))  b2 &= static_cast<uint8_t>(~0x40u);
    if (down(key_bindings_.down))  b2 &= static_cast<uint8_t>(~0x20u);
    if (down(key_bindings_.up))    b2 &= static_cast<uint8_t>(~0x10u);
    if (down(key_bindings_.start)) b2 &= static_cast<uint8_t>(~0x08u); // Start
    if (down(key_bindings_.a))     b2 &= static_cast<uint8_t>(~0x04u); // A
    if (down(key_bindings_.c))     b2 &= static_cast<uint8_t>(~0x02u); // C
    if (down(key_bindings_.b))     b2 &= static_cast<uint8_t>(~0x01u); // B
    if (down(key_bindings_.r))     b3 &= static_cast<uint8_t>(~0x80u); // R
    if (down(key_bindings_.x))     b3 &= static_cast<uint8_t>(~0x40u); // X
    if (down(key_bindings_.y))     b3 &= static_cast<uint8_t>(~0x20u); // Y
    if (down(key_bindings_.z))     b3 &= static_cast<uint8_t>(~0x10u); // Z
    if (down(key_bindings_.l))     b3 &= static_cast<uint8_t>(~0x08u); // L

    if (gamepad_enabled_) {
        // Helper: convert 2D analog stick (ax, ay in [-1000, +1000], +Y = down) into clean 8-way D-Pad
        // with a 40% radial deadzone and cardinal preference so double-tap dash never flickers into diagonals.
        auto apply_stick_8way = [&](int32_t ax, int32_t ay) noexcept {
            const int32_t abs_x = (ax < 0) ? -ax : ax;
            const int32_t abs_y = (ay < 0) ? -ay : ay;
            if (abs_x < 400 && abs_y < 400) return;
            // Require minor axis to be at least 55% of major axis before engaging a diagonal.
            const bool en_x = (abs_x >= 400) && (abs_x * 100 >= abs_y * 55);
            const bool en_y = (abs_y >= 400) && (abs_y * 100 >= abs_x * 55);
            if (en_x && ax > 0) b2 &= static_cast<uint8_t>(~0x80u); // Right
            if (en_x && ax < 0) b2 &= static_cast<uint8_t>(~0x40u); // Left
            if (en_y && ay > 0) b2 &= static_cast<uint8_t>(~0x20u); // Down
            if (en_y && ay < 0) b2 &= static_cast<uint8_t>(~0x10u); // Up
        };
        if (auto get_state = resolve_xinput_get_state()) {
            XInputStatePod xs{};
            if (get_state(0u, &xs) == 0u) {
                const uint16_t wb = xs.Gamepad.wButtons;
                if ((wb & 0x0008u) != 0u) b2 &= static_cast<uint8_t>(~0x80u); // Right
                if ((wb & 0x0004u) != 0u) b2 &= static_cast<uint8_t>(~0x40u); // Left
                if ((wb & 0x0002u) != 0u) b2 &= static_cast<uint8_t>(~0x20u); // Down
                if ((wb & 0x0001u) != 0u) b2 &= static_cast<uint8_t>(~0x10u); // Up
                apply_stick_8way(static_cast<int32_t>(xs.Gamepad.sThumbLX) * 1000 / 32767,
                                 -static_cast<int32_t>(xs.Gamepad.sThumbLY) * 1000 / 32767);
                if ((wb & 0x0010u) != 0u) b2 &= static_cast<uint8_t>(~0x08u); // Start
                if ((wb & 0x4000u) != 0u) b2 &= static_cast<uint8_t>(~0x04u); // X -> A
                if ((wb & 0x2000u) != 0u) b2 &= static_cast<uint8_t>(~0x02u); // B -> C
                if ((wb & 0x1000u) != 0u) b2 &= static_cast<uint8_t>(~0x01u); // A -> B
                if ((wb & 0x0200u) != 0u) b3 &= static_cast<uint8_t>(~0x80u); // RB -> R
                if (xs.Gamepad.bLeftTrigger > 64u)  b3 &= static_cast<uint8_t>(~0x40u); // LT -> X
                if ((wb & 0x8000u) != 0u) b3 &= static_cast<uint8_t>(~0x20u); // Y -> Y
                if (xs.Gamepad.bRightTrigger > 64u) b3 &= static_cast<uint8_t>(~0x10u); // RT -> Z
                if ((wb & 0x0100u) != 0u) b3 &= static_cast<uint8_t>(~0x08u); // LB -> L
            }
        }
        // Universal RawInput HID support (Sony DualSense PS5, DualShock 4, Switch Pro, generic USB/BT HID pads).
        {
            const RawHidGamepadState hid = poll_win32_raw_hid_gamepad();
            if (hid.connected) {
                auto btn_down = [&](int idx) noexcept {
                    return (idx >= 0 && idx < 32) && ((hid.buttons & (1u << static_cast<unsigned>(idx))) != 0u);
                };
                if (hid.dpad_right) b2 &= static_cast<uint8_t>(~0x80u);
                if (hid.dpad_left)  b2 &= static_cast<uint8_t>(~0x40u);
                if (hid.dpad_down)  b2 &= static_cast<uint8_t>(~0x20u);
                if (hid.dpad_up)    b2 &= static_cast<uint8_t>(~0x10u);
                apply_stick_8way(hid.axis_x, hid.axis_y);
                if (btn_down(gamepad_bindings_.start)) b2 &= static_cast<uint8_t>(~0x08u);
                if (btn_down(gamepad_bindings_.a))     b2 &= static_cast<uint8_t>(~0x04u);
                if (btn_down(gamepad_bindings_.c))     b2 &= static_cast<uint8_t>(~0x02u);
                if (btn_down(gamepad_bindings_.b))     b2 &= static_cast<uint8_t>(~0x01u);
                if (btn_down(gamepad_bindings_.r))     b3 &= static_cast<uint8_t>(~0x80u);
                if (btn_down(gamepad_bindings_.x))     b3 &= static_cast<uint8_t>(~0x40u);
                if (btn_down(gamepad_bindings_.y))     b3 &= static_cast<uint8_t>(~0x20u);
                if (btn_down(gamepad_bindings_.z))     b3 &= static_cast<uint8_t>(~0x10u);
                if (btn_down(gamepad_bindings_.l))     b3 &= static_cast<uint8_t>(~0x08u);
            }
        }
        // Universal WinMM/DirectInput/HID support (PlayStation DualShock/DualSense, Switch Pro, generic USB pads).
        {
            const UINT max_devs = std::min<UINT>(16u, joyGetNumDevs());
            for (UINT jid = 0u; jid < max_devs; ++jid) {
                JOYINFOEX ji{};
                ji.dwSize = sizeof(JOYINFOEX);
                ji.dwFlags = JOY_RETURNALL;
                if (joyGetPosEx(jid, &ji) == JOYERR_NOERROR) {
                    const uint32_t btns = ji.dwButtons;
                    auto btn_down = [&](int idx) noexcept {
                        return (idx >= 0 && idx < 32) && ((btns & (1u << static_cast<unsigned>(idx))) != 0u);
                    };
                    // Analog X/Y axes (0..65535, center ~32768)
                    if (ji.dwXpos > 44000u) b2 &= static_cast<uint8_t>(~0x80u); // Right
                    if (ji.dwXpos < 21000u) b2 &= static_cast<uint8_t>(~0x40u); // Left
                    if (ji.dwYpos > 44000u) b2 &= static_cast<uint8_t>(~0x20u); // Down
                    if (ji.dwYpos < 21000u) b2 &= static_cast<uint8_t>(~0x10u); // Up
                    // POV Hat (0..35900 hundredths of a degree; 65535 = centered)
                    if (ji.dwPOV != JOY_POVCENTERED && ji.dwPOV <= 36000u) {
                        const uint32_t deg = ji.dwPOV;
                        if (deg <= 4500u || deg >= 31500u) b2 &= static_cast<uint8_t>(~0x10u); // Up
                        if (deg >= 4500u && deg <= 13500u) b2 &= static_cast<uint8_t>(~0x80u); // Right
                        if (deg >= 13500u && deg <= 22500u) b2 &= static_cast<uint8_t>(~0x20u); // Down
                        if (deg >= 22500u && deg <= 31500u) b2 &= static_cast<uint8_t>(~0x40u); // Left
                    }
                    if (btn_down(gamepad_bindings_.start)) b2 &= static_cast<uint8_t>(~0x08u);
                    if (btn_down(gamepad_bindings_.a))     b2 &= static_cast<uint8_t>(~0x04u);
                    if (btn_down(gamepad_bindings_.c))     b2 &= static_cast<uint8_t>(~0x02u);
                    if (btn_down(gamepad_bindings_.b))     b2 &= static_cast<uint8_t>(~0x01u);
                    if (btn_down(gamepad_bindings_.r))     b3 &= static_cast<uint8_t>(~0x80u);
                    if (btn_down(gamepad_bindings_.x))     b3 &= static_cast<uint8_t>(~0x40u);
                    if (btn_down(gamepad_bindings_.y))     b3 &= static_cast<uint8_t>(~0x20u);
                    if (btn_down(gamepad_bindings_.z))     b3 &= static_cast<uint8_t>(~0x10u);
                    if (btn_down(gamepad_bindings_.l))     b3 &= static_cast<uint8_t>(~0x08u);
                }
            }
        }
    }
    // Optional host-side double-tap dash assist: widens the original ~7-frame (~0.12s) window to 24 frames (~0.40s)
    // by injecting a clean 3f-tap + 3f-gap pulse when the player re-presses the same cardinal direction after 6..24 frames.
    if (dash_assist_enabled_) {
        const uint8_t dir = static_cast<uint8_t>((~b2) & 0xF0u);
        const bool is_cardinal = (dir == 0x80u || dir == 0x40u || dir == 0x20u || dir == 0x10u);
        if (dash_inject_stage_ > 0u) {
            if (dir != dash_inject_dir_) {
                dash_inject_stage_ = 0u;
            } else {
                // Stages 1..3: keep direction pressed; stages 4..6: brief neutral release; stage 7: done (hold triggers dash).
                if (dash_inject_stage_ >= 4u && dash_inject_stage_ <= 6u) {
                    b2 |= 0xF0u;
                }
                if (++dash_inject_stage_ > 6u) {
                    dash_inject_stage_ = 0u;
                }
            }
        } else if (is_cardinal) {
            if (dash_prev_dir_ == 0u && dir == dash_last_dir_ && dash_release_frames_ >= 6u && dash_release_frames_ <= 24u) {
                dash_inject_dir_ = dir;
                dash_inject_stage_ = 1u;
            }
            dash_last_dir_ = dir;
            dash_release_frames_ = 0u;
        } else if (dir == 0u) {
            if (dash_release_frames_ < 1000u) ++dash_release_frames_;
        } else {
            dash_last_dir_ = 0u;
            dash_release_frames_ = 999u;
        }
        dash_prev_dir_ = dir;
    }
    set_smpc_bytes(0u, b2, b3);
#endif
}

int NativeInputState::poll_first_generic_gamepad_button() noexcept {
#ifdef _WIN32
    const RawHidGamepadState hid = poll_win32_raw_hid_gamepad();
    if (hid.connected && hid.buttons != 0u) {
        for (int b = 0; b < 32; ++b) {
            if ((hid.buttons & (1u << static_cast<unsigned>(b))) != 0u) return b;
        }
    }
    const UINT max_devs = std::min<UINT>(16u, joyGetNumDevs());
    for (UINT jid = 0u; jid < max_devs; ++jid) {
        JOYINFOEX ji{};
        ji.dwSize = sizeof(JOYINFOEX);
        ji.dwFlags = JOY_RETURNALL;
        if (joyGetPosEx(jid, &ji) == JOYERR_NOERROR && ji.dwButtons != 0u) {
            for (int b = 0; b < 32; ++b) {
                if ((ji.dwButtons & (1u << static_cast<unsigned>(b))) != 0u) return b;
            }
        }
    }
#endif
    return -1;
}

} // namespace thor::hw
