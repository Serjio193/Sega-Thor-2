/// @file win32_hid_gamepad.cpp
/// @brief Win32 RawInput (`RIDEV_INPUTSINK`) + `hid.dll` (`HidP_GetUsages` / `HidP_GetUsageValue`)
///        universal gamepad reader supporting Sony DualSense, DualShock 4, Switch Pro, and generic USB HID pads.

#include "thor/hw/win32_hid_gamepad.hpp"

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <hidsdi.h>
#include <hidpi.h>

#include <algorithm>
#include <array>
#include <unordered_map>
#include <vector>
#endif

namespace thor::hw {

#ifndef _WIN32

RawHidGamepadState poll_win32_raw_hid_gamepad() noexcept {
    return RawHidGamepadState{};
}

#else

namespace {

struct CachedHidDevice {
    std::vector<uint8_t> preparsed;
    HIDP_CAPS caps{};
    std::vector<std::pair<USAGE, USHORT>> button_groups; // (UsagePage, LinkCollection)
    uint32_t vid = 0u;
    uint32_t pid = 0u;
    bool valid = false;
    bool has_x = false;
    bool has_y = false;
    bool has_hat = false;
    LONG x_min = 0, x_max = 255;
    LONG y_min = 0, y_max = 255;
    LONG hat_min = 0, hat_max = 7;
};

struct RawHidManager {
    HWND hwnd = nullptr;
    RawHidGamepadState state{};
    std::unordered_map<HANDLE, CachedHidDevice> devices;
    bool initialized = false;

    const CachedHidDevice* get_device(HANDLE hdev) {
        auto it = devices.find(hdev);
        if (it != devices.end()) return it->second.valid ? &it->second : nullptr;

        CachedHidDevice dev{};
        RID_DEVICE_INFO rdi{};
        rdi.cbSize = sizeof(RID_DEVICE_INFO);
        UINT rdi_sz = sizeof(RID_DEVICE_INFO);
        if (GetRawInputDeviceInfoA(hdev, RIDI_DEVICEINFO, &rdi, &rdi_sz) > 0 && rdi.dwType == RIM_TYPEHID) {
            dev.vid = rdi.hid.dwVendorId;
            dev.pid = rdi.hid.dwProductId;
        }
        UINT sz = 0u;
        if (GetRawInputDeviceInfoA(hdev, RIDI_PREPARSEDDATA, nullptr, &sz) == 0u && sz > 0u) {
            dev.preparsed.resize(sz);
            if (GetRawInputDeviceInfoA(hdev, RIDI_PREPARSEDDATA, dev.preparsed.data(), &sz) == sz) {
                auto ppd = reinterpret_cast<PHIDP_PREPARSED_DATA>(dev.preparsed.data());
                if (HidP_GetCaps(ppd, &dev.caps) == HIDP_STATUS_SUCCESS &&
                    dev.caps.UsagePage == 0x01u && (dev.caps.Usage == 0x04u || dev.caps.Usage == 0x05u)) {
                    dev.valid = true;
                    USHORT bc_len = dev.caps.NumberInputButtonCaps;
                    if (bc_len > 0u) {
                        std::vector<HIDP_BUTTON_CAPS> bcaps(bc_len);
                        if (HidP_GetButtonCaps(HidP_Input, bcaps.data(), &bc_len, ppd) == HIDP_STATUS_SUCCESS) {
                            for (USHORT i = 0; i < bc_len; ++i) {
                                const std::pair<USAGE, USHORT> grp{bcaps[i].UsagePage, bcaps[i].LinkCollection};
                                if (std::find(dev.button_groups.begin(), dev.button_groups.end(), grp) == dev.button_groups.end()) {
                                    dev.button_groups.push_back(grp);
                                }
                            }
                        }
                    }
                    if (dev.button_groups.empty()) {
                        dev.button_groups.push_back({0x09u, 0u});
                    }
                    USHORT vc_len = dev.caps.NumberInputValueCaps;
                    if (vc_len > 0u) {
                        std::vector<HIDP_VALUE_CAPS> vcaps(vc_len);
                        if (HidP_GetValueCaps(HidP_Input, vcaps.data(), &vc_len, ppd) == HIDP_STATUS_SUCCESS) {
                            for (USHORT i = 0; i < vc_len; ++i) {
                                const auto& vc = vcaps[i];
                                if (vc.UsagePage != 0x01u || vc.IsRange) continue;
                                const USHORT u = vc.NotRange.Usage;
                                const LONG lmin = vc.LogicalMin;
                                const LONG lmax = (vc.LogicalMax > lmin) ? vc.LogicalMax : ((1L << std::min<USHORT>(vc.BitSize, 16u)) - 1);
                                if (u == 0x30u) { dev.has_x = true; dev.x_min = lmin; dev.x_max = lmax; }
                                else if (u == 0x31u) { dev.has_y = true; dev.y_min = lmin; dev.y_max = lmax; }
                                else if (u == 0x39u) { dev.has_hat = true; dev.hat_min = lmin; dev.hat_max = lmax; }
                            }
                        }
                    }
                }
            }
        }
        auto [ins, _] = devices.emplace(hdev, std::move(dev));
        return ins->second.valid ? &ins->second : nullptr;
    }

    void process_raw_input(HRAWINPUT hraw) {
        UINT sz = 0u;
        if (GetRawInputData(hraw, RID_INPUT, nullptr, &sz, sizeof(RAWINPUTHEADER)) != 0u || sz == 0u) return;
        std::vector<uint8_t> buf(sz);
        if (GetRawInputData(hraw, RID_INPUT, buf.data(), &sz, sizeof(RAWINPUTHEADER)) != sz) return;
        const auto* raw = reinterpret_cast<const RAWINPUT*>(buf.data());
        if (raw->header.dwType != RIM_TYPEHID || raw->data.hid.dwCount == 0u) return;

        const CachedHidDevice* dev = get_device(raw->header.hDevice);
        if (!dev) return;

        auto ppd = reinterpret_cast<PHIDP_PREPARSED_DATA>(const_cast<uint8_t*>(dev->preparsed.data()));
        const ULONG rep_len = raw->data.hid.dwSizeHid;
        const size_t last_off = static_cast<size_t>(raw->data.hid.dwCount - 1u) * rep_len;
        const BYTE* rep_bytes = raw->data.hid.bRawData + last_off;
        const PCHAR report = reinterpret_cast<PCHAR>(const_cast<BYTE*>(rep_bytes));

        RawHidGamepadState next{};
        next.connected = true;

        // Read all pressed HID buttons across every declared (UsagePage, LinkCollection) group.
        for (const auto& [upage, lcol] : dev->button_groups) {
            std::array<USAGE, 32> usages{};
            ULONG ucount = static_cast<ULONG>(usages.size());
            if (HidP_GetUsages(HidP_Input, upage, lcol, usages.data(), &ucount, ppd, report, rep_len) == HIDP_STATUS_SUCCESS) {
                for (ULONG i = 0; i < ucount; ++i) {
                    if (usages[i] >= 1u && usages[i] <= 32u) {
                        next.buttons |= (1u << static_cast<unsigned>(usages[i] - 1u));
                    }
                }
            }
        }

        // Direct Sony DualSense (PS5, 054C:0CE6 / 0DF2) fallback for USB (0x01) & Bluetooth (0x31) reports.
        if (dev->vid == 0x054Cu && (dev->pid == 0x0CE6u || dev->pid == 0x0DF2u)) {
            const size_t base = (rep_len >= 12u && rep_bytes[0] == 0x31u) ? 9u
                              : (rep_len >= 11u && rep_bytes[0] == 0x01u) ? 8u : 0u;
            if (base > 0u) {
                const uint8_t b8 = rep_bytes[base + 0u];
                const uint8_t b9 = rep_bytes[base + 1u];
                const uint8_t b10 = rep_bytes[base + 2u];
                next.buttons |= static_cast<uint32_t>((b8 >> 4) & 0x0Fu) |
                                (static_cast<uint32_t>(b9) << 4) |
                                (static_cast<uint32_t>(b10 & 0x03u) << 12);
                const uint8_t hat = b8 & 0x0Fu;
                if (hat <= 7u) {
                    next.dpad_up    = (hat == 0u || hat == 1u || hat == 7u);
                    next.dpad_right = (hat == 1u || hat == 2u || hat == 3u);
                    next.dpad_down  = (hat == 3u || hat == 4u || hat == 5u);
                    next.dpad_left  = (hat == 5u || hat == 6u || hat == 7u);
                }
            }
        }

        // Normalize X/Y axes to [-1000, +1000].
        auto norm_axis = [](ULONG raw_v, LONG lmin, LONG lmax) noexcept -> int32_t {
            if (lmax <= lmin) return 0;
            const double t = static_cast<double>(static_cast<LONG>(raw_v) - lmin) / static_cast<double>(lmax - lmin);
            return static_cast<int32_t>(std::clamp((t * 2.0 - 1.0) * 1000.0, -1000.0, 1000.0));
        };
        ULONG val = 0u;
        if (dev->has_x && HidP_GetUsageValue(HidP_Input, 0x01u, 0u, 0x30u, &val, ppd, report, rep_len) == HIDP_STATUS_SUCCESS) {
            next.axis_x = norm_axis(val, dev->x_min, dev->x_max);
        }
        if (dev->has_y && HidP_GetUsageValue(HidP_Input, 0x01u, 0u, 0x31u, &val, ppd, report, rep_len) == HIDP_STATUS_SUCCESS) {
            next.axis_y = norm_axis(val, dev->y_min, dev->y_max);
        }
        if (dev->has_hat && HidP_GetUsageValue(HidP_Input, 0x01u, 0u, 0x39u, &val, ppd, report, rep_len) == HIDP_STATUS_SUCCESS) {
            const LONG h = static_cast<LONG>(val) - dev->hat_min;
            if (h >= 0 && h <= 7) {
                next.dpad_up    = (h == 0 || h == 1 || h == 7);
                next.dpad_right = (h == 1 || h == 2 || h == 3);
                next.dpad_down  = (h == 3 || h == 4 || h == 5);
                next.dpad_left  = (h == 5 || h == 6 || h == 7);
            }
        }
        state = next;
    }

    static LRESULT CALLBACK msg_wnd_proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
        if (msg == WM_INPUT) {
            auto* self = reinterpret_cast<RawHidManager*>(GetWindowLongPtrA(hwnd, GWLP_USERDATA));
            if (self) self->process_raw_input(reinterpret_cast<HRAWINPUT>(lp));
            return 0;
        }
        return DefWindowProcA(hwnd, msg, wp, lp);
    }

    void ensure_init() {
        if (initialized) return;
        initialized = true;
        HINSTANCE hinst = GetModuleHandleA(nullptr);
        WNDCLASSA wc{};
        wc.lpfnWndProc = msg_wnd_proc;
        wc.hInstance = hinst;
        wc.lpszClassName = "Thor2RawHidSinkClass";
        RegisterClassA(&wc);
        hwnd = CreateWindowExA(0, wc.lpszClassName, "", 0, 0, 0, 0, 0, HWND_MESSAGE, nullptr, hinst, nullptr);
        if (!hwnd) return;
        SetWindowLongPtrA(hwnd, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(this));

        RAWINPUTDEVICE rids[2]{};
        rids[0].usUsagePage = 0x01u;
        rids[0].usUsage = 0x05u; // Gamepad (DualSense, DualShock 4, Switch Pro, etc.)
        rids[0].dwFlags = RIDEV_INPUTSINK;
        rids[0].hwndTarget = hwnd;
        rids[1].usUsagePage = 0x01u;
        rids[1].usUsage = 0x04u; // Generic USB Joystick
        rids[1].dwFlags = RIDEV_INPUTSINK;
        rids[1].hwndTarget = hwnd;
        RegisterRawInputDevices(rids, 2u, sizeof(RAWINPUTDEVICE));
    }

    RawHidGamepadState poll() {
        ensure_init();
        if (hwnd) {
            MSG msg{};
            while (PeekMessageA(&msg, hwnd, WM_INPUT, WM_INPUT, PM_REMOVE)) {
                DispatchMessageA(&msg);
            }
        }
        return state;
    }
};

RawHidManager& manager() {
    static RawHidManager inst;
    return inst;
}

} // namespace

RawHidGamepadState poll_win32_raw_hid_gamepad() noexcept {
    try {
        return manager().poll();
    } catch (...) {
        return RawHidGamepadState{};
    }
}

#endif

} // namespace thor::hw
