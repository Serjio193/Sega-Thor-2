#pragma once
/**
 * @file win32_vdp_present.hpp
 * @brief Win32 GDI framebuffer presenter, VDP MMIO forwarding, and Saturn pad input adapter.
 */

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <mmsystem.h>

#include <cstdint>
#include <span>
#include <vector>

#include "thor/hw/native_system.hpp"

namespace thor::probe {

/// @brief Forward a VDP1/VDP2 VRAM, palette, or register MMIO write into NativeSaturnSystem.
inline void forward_vdp_mmio_write(
    thor::hw::NativeSaturnSystem& sys,
    uint32_t p,
    uint32_t v,
    int size,
    uint32_t& vdp1_writes,
    uint32_t& vdp2_writes)
{
    auto write_span = [&](std::span<uint8_t> mem, uint32_t off) {
        if (size == 4 && off + 4u <= mem.size()) {
            mem[off + 0u] = static_cast<uint8_t>(v >> 24);
            mem[off + 1u] = static_cast<uint8_t>(v >> 16);
            mem[off + 2u] = static_cast<uint8_t>(v >> 8);
            mem[off + 3u] = static_cast<uint8_t>(v);
        } else if (size == 2 && off + 2u <= mem.size()) {
            mem[off + 0u] = static_cast<uint8_t>(v >> 8);
            mem[off + 1u] = static_cast<uint8_t>(v);
        } else if (size == 1 && off < mem.size()) {
            mem[off] = static_cast<uint8_t>(v);
        }
    };
    if (p >= 0x05C00000u && p < 0x05C80000u) {
        write_span(sys.vdp1_vram(), p - 0x05C00000u);
        ++vdp1_writes;
    } else if (p >= 0x05D00000u && p <= 0x05D0001Eu) {
        ++vdp1_writes;
        (void)sys.write_mmio_u16(p, static_cast<uint16_t>(v));
    } else if (p >= 0x05E00000u && p < 0x05E80000u) {
        write_span(sys.vdp2_vram(), p - 0x05E00000u);
        ++vdp2_writes;
    } else if (p >= 0x05F00000u && p < 0x05F01000u) {
        if (size == 4) {
            (void)sys.write_mmio_u16(p, static_cast<uint16_t>(v >> 16));
            (void)sys.write_mmio_u16(p + 2u, static_cast<uint16_t>(v));
        } else {
            (void)sys.write_mmio_u16(p, static_cast<uint16_t>(v));
        }
        ++vdp2_writes;
    } else if (p >= 0x05F80000u && p < 0x05F80200u) {
        if (size == 4) {
            (void)sys.write_mmio_u32(p, v);
        } else {
            (void)sys.write_mmio_u16(p, static_cast<uint16_t>(v));
        }
        ++vdp2_writes;
    }
}

/// @brief Poll Win32 keyboard state and pack active-low Saturn controller bits into `oreg2` and `oreg3`.
inline void read_saturn_pad_win32(uint8_t& oreg2, uint8_t& oreg3) {
    uint8_t b2 = 0xFFu;
    uint8_t b3 = 0xFFu;
    auto down = [](int vk) { return (GetAsyncKeyState(vk) & 0x8000) != 0; };
    if (down(VK_RIGHT)) b2 &= static_cast<uint8_t>(~0x80u);
    if (down(VK_LEFT)) b2 &= static_cast<uint8_t>(~0x40u);
    if (down(VK_DOWN)) b2 &= static_cast<uint8_t>(~0x20u);
    if (down(VK_UP)) b2 &= static_cast<uint8_t>(~0x10u);
    if (down(VK_RETURN)) b2 &= static_cast<uint8_t>(~0x08u); // Start
    if (down('Z')) b2 &= static_cast<uint8_t>(~0x04u);       // A
    if (down('C')) b2 &= static_cast<uint8_t>(~0x02u);       // C
    if (down('X')) b2 &= static_cast<uint8_t>(~0x01u);       // B
    if (down('E')) b3 &= static_cast<uint8_t>(~0x80u);       // R
    if (down('A')) b3 &= static_cast<uint8_t>(~0x40u);       // X
    if (down('S')) b3 &= static_cast<uint8_t>(~0x20u);       // Y
    if (down('D')) b3 &= static_cast<uint8_t>(~0x10u);       // Z
    if (down('Q')) b3 &= static_cast<uint8_t>(~0x08u);       // L
    oreg2 = b2;
    oreg3 = b3;
}

class Win32VdpPresenter {
public:
    bool open(const char* title) {
        WNDCLASSA wc{};
        wc.style = CS_HREDRAW | CS_VREDRAW | CS_OWNDC;
        wc.lpfnWndProc = &Win32VdpPresenter::wnd_proc;
        wc.hInstance = GetModuleHandleA(nullptr);
        wc.hCursor = LoadCursorA(nullptr, IDC_ARROW);
        wc.hbrBackground = static_cast<HBRUSH>(GetStockObject(BLACK_BRUSH));
        wc.lpszClassName = "Thor2VerticalSliceWin";
        RegisterClassA(&wc);
        RECT wr{0, 0, 640, 448};
        AdjustWindowRect(&wr, WS_OVERLAPPEDWINDOW, FALSE);
        hwnd_ = CreateWindowExA(0, wc.lpszClassName, title, WS_OVERLAPPEDWINDOW | WS_VISIBLE,
                                CW_USEDEFAULT, CW_USEDEFAULT, wr.right - wr.left, wr.bottom - wr.top,
                                nullptr, nullptr, wc.hInstance, this);
        if (hwnd_ != nullptr) {
            if (HWND con = GetConsoleWindow()) {
                ShowWindow(con, SW_HIDE);
            }
            ShowWindow(hwnd_, SW_SHOWNORMAL);
            SetWindowPos(hwnd_, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_SHOWWINDOW);
            SetWindowPos(hwnd_, HWND_NOTOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_SHOWWINDOW);
            UpdateWindow(hwnd_);
            SetForegroundWindow(hwnd_);
            timeBeginPeriod(1);
            QueryPerformanceFrequency(&qpc_freq_);
            QueryPerformanceCounter(&next_frame_qpc_);
            period_active_ = true;
        }
        return hwnd_ != nullptr;
    }

    bool pump_and_present(const std::vector<uint32_t>& fb,
                          uint32_t width = thor::hw::DEFAULT_SCREEN_WIDTH,
                          uint32_t height = thor::hw::DEFAULT_SCREEN_HEIGHT) {
        if (!hwnd_ || !IsWindow(hwnd_)) return false;
        src_w_ = width;
        src_h_ = height;
        MSG msg{};
        while (PeekMessageA(&msg, nullptr, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT || (msg.message == WM_KEYDOWN && msg.wParam == VK_ESCAPE)) {
                return false;
            }
            TranslateMessage(&msg);
            DispatchMessageA(&msg);
        }
        if (!hwnd_ || !IsWindow(hwnd_)) return false;
        bgra_.resize(fb.size());
        for (size_t i = 0; i < fb.size(); ++i) {
            // NativeSaturnSystem::render_frame outputs 0xAABBGGRR; Win32 BI_RGB expects 0xFFRRGGBB.
            const uint32_t c = fb[i];
            bgra_[i] = 0xFF000000u | ((c & 0xFFu) << 16) | (((c >> 8) & 0xFFu) << 8) | ((c >> 16) & 0xFFu);
        }
        HDC hdc = GetDC(hwnd_);
        if (hdc != nullptr) {
            draw_to_dc(hdc);
            ReleaseDC(hwnd_, hdc);
            ValidateRect(hwnd_, nullptr);
        }
        // Pace interactive --window presentation at 60 FPS so SCSP audio and gameplay stay real-time.
        if (qpc_freq_.QuadPart > 0) {
            const LONGLONG step = qpc_freq_.QuadPart / 60;
            next_frame_qpc_.QuadPart += step;
            LARGE_INTEGER now{};
            QueryPerformanceCounter(&now);
            if (now.QuadPart - next_frame_qpc_.QuadPart > step * 4) {
                next_frame_qpc_.QuadPart = now.QuadPart;
            }
            while (now.QuadPart < next_frame_qpc_.QuadPart) {
                const double rem_ms = static_cast<double>(next_frame_qpc_.QuadPart - now.QuadPart) * 1000.0 /
                                      static_cast<double>(qpc_freq_.QuadPart);
                if (rem_ms > 2.0) Sleep(static_cast<DWORD>(rem_ms - 1.5));
                QueryPerformanceCounter(&now);
            }
        }
        return true;
    }

    void close() {
        if (period_active_) {
            timeEndPeriod(1);
            period_active_ = false;
        }
        if (hwnd_) {
            DestroyWindow(hwnd_);
            hwnd_ = nullptr;
        }
    }

private:
    static LRESULT CALLBACK wnd_proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
        if (msg == WM_NCCREATE) {
            auto* cs = reinterpret_cast<CREATESTRUCTA*>(lp);
            SetWindowLongPtrA(hwnd, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(cs->lpCreateParams));
            return DefWindowProcA(hwnd, msg, wp, lp);
        }
        auto* self = reinterpret_cast<Win32VdpPresenter*>(GetWindowLongPtrA(hwnd, GWLP_USERDATA));
        switch (msg) {
            case WM_ERASEBKGND:
                if (self && !self->bgra_.empty()) return 1;
                break;
            case WM_PAINT: {
                PAINTSTRUCT ps{};
                HDC hdc = BeginPaint(hwnd, &ps);
                if (self && !self->bgra_.empty()) {
                    self->draw_to_dc(hdc);
                }
                EndPaint(hwnd, &ps);
                return 0;
            }
            case WM_CLOSE:
                DestroyWindow(hwnd);
                return 0;
            case WM_DESTROY:
                PostQuitMessage(0);
                return 0;
            default:
                break;
        }
        return DefWindowProcA(hwnd, msg, wp, lp);
    }

    void draw_to_dc(HDC hdc) const {
        if (bgra_.empty() || !hwnd_) return;
        RECT rc{};
        GetClientRect(hwnd_, &rc);
        const int dst_w = rc.right - rc.left;
        const int dst_h = rc.bottom - rc.top;
        if (dst_w <= 0 || dst_h <= 0) return;
        BITMAPINFO bmi{};
        bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bmi.bmiHeader.biWidth = static_cast<LONG>(src_w_);
        bmi.bmiHeader.biHeight = -static_cast<LONG>(src_h_);
        bmi.bmiHeader.biPlanes = 1;
        bmi.bmiHeader.biBitCount = 32;
        bmi.bmiHeader.biCompression = BI_RGB;
        bmi.bmiHeader.biSizeImage = static_cast<DWORD>(bgra_.size() * sizeof(uint32_t));
        SetStretchBltMode(hdc, COLORONCOLOR);
        StretchDIBits(hdc, 0, 0, dst_w, dst_h, 0, 0,
                      static_cast<int>(src_w_), static_cast<int>(src_h_),
                      bgra_.data(), &bmi, DIB_RGB_COLORS, SRCCOPY);
    }

    HWND hwnd_ = nullptr;
    uint32_t src_w_ = thor::hw::DEFAULT_SCREEN_WIDTH;
    uint32_t src_h_ = thor::hw::DEFAULT_SCREEN_HEIGHT;
    std::vector<uint32_t> bgra_;
    LARGE_INTEGER qpc_freq_{};
    LARGE_INTEGER next_frame_qpc_{};
    bool period_active_ = false;
};

/// @brief Render one frame using double-buffered VDP1 VRAM (previous frame's VDP1 buffer).
inline void render_vdp1_double_buffered(thor::hw::NativeSaturnSystem& sys, std::vector<uint32_t>& fb,
                                       std::vector<uint8_t>& prev_vdp1, uint32_t sw, uint32_t sh) {
    fb.assign(size_t(sw) * sh, 0u);
    if (prev_vdp1.empty()) {
        prev_vdp1.assign(sys.vdp1_vram().begin(), sys.vdp1_vram().end());
        sys.render_frame(fb, sw, sh);
        return;
    }
    std::vector<uint8_t> cur(sys.vdp1_vram().begin(), sys.vdp1_vram().end());
    std::copy(prev_vdp1.begin(), prev_vdp1.end(), sys.vdp1_vram().begin());
    sys.render_frame(fb, sw, sh);
    std::copy(cur.begin(), cur.end(), sys.vdp1_vram().begin());
    prev_vdp1 = std::move(cur);
}

/// @brief Open a temporary Win32 window and present `fb` for `frames` ticks.
inline void present_framebuffer_win32(const std::vector<uint32_t>& fb, const char* title, int frames = 15) {
    Win32VdpPresenter p;
    if (!p.open(title)) return;
    for (int f = 0; f < frames; ++f) {
        if (!p.pump_and_present(fb)) break;
        Sleep(10);
    }
    p.close();
}

} // namespace thor::probe
