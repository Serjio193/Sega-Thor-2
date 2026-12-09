#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <cstdint>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

#include "thor/hw/native_system.hpp"
#include "thor/runtime/standalone_runtime.hpp"

namespace {

struct WindowState {
    bool running = true;
    const std::vector<uint32_t>* framebuffer = nullptr;
    std::vector<uint32_t> bgra_scratch;
};

LRESULT CALLBACK wnd_proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    auto* state = reinterpret_cast<WindowState*>(GetWindowLongPtrA(hwnd, GWLP_USERDATA));
    if (msg == WM_CREATE) {
        auto* cs = reinterpret_cast<CREATESTRUCTA*>(lp);
        SetWindowLongPtrA(hwnd, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(cs->lpCreateParams));
        return 0;
    }
    if (msg == WM_CLOSE || msg == WM_DESTROY || (msg == WM_KEYDOWN && wp == VK_ESCAPE)) {
        if (state) state->running = false;
        PostQuitMessage(0);
        return 0;
    }
    if (msg == WM_PAINT && state && state->framebuffer && !state->framebuffer->empty()) {
        PAINTSTRUCT ps{};
        HDC hdc = BeginPaint(hwnd, &ps);
        const auto& src = *state->framebuffer;
        state->bgra_scratch.resize(src.size());
        for (size_t i = 0; i < src.size(); ++i) {
            const uint32_t rgba = src[i];
            const uint32_t r = (rgba >> 24) & 0xFFu;
            const uint32_t g = (rgba >> 16) & 0xFFu;
            const uint32_t b = (rgba >> 8) & 0xFFu;
            state->bgra_scratch[i] = (0xFFu << 24) | (r << 16) | (g << 8) | b;
        }
        BITMAPINFO bmi{};
        bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bmi.bmiHeader.biWidth = static_cast<LONG>(thor::hw::DEFAULT_SCREEN_WIDTH);
        bmi.bmiHeader.biHeight = -static_cast<LONG>(thor::hw::DEFAULT_SCREEN_HEIGHT);
        bmi.bmiHeader.biPlanes = 1;
        bmi.bmiHeader.biBitCount = 32;
        bmi.bmiHeader.biCompression = BI_RGB;
        RECT rc{};
        GetClientRect(hwnd, &rc);
        StretchDIBits(
            hdc,
            0, 0, rc.right - rc.left, rc.bottom - rc.top,
            0, 0, thor::hw::DEFAULT_SCREEN_WIDTH, thor::hw::DEFAULT_SCREEN_HEIGHT,
            state->bgra_scratch.data(), &bmi, DIB_RGB_COLORS, SRCCOPY);
        EndPaint(hwnd, &ps);
        return 0;
    }
    return DefWindowProcA(hwnd, msg, wp, lp);
}

} // namespace

int main(int argc, char* argv[]) {
    uint32_t max_frames = 0;
    for (int i = 1; i < argc; ++i) {
        if (std::string(argv[i]) == "--frames" && i + 1 < argc) {
            max_frames = static_cast<uint32_t>(std::stoul(argv[++i]));
        }
    }

    thor::runtime::StandaloneRuntime rt;
    rt.boot();

    // Seed a deterministic VDP2 TVMD display-enable & non-black backdrop/VRAM pattern
    // when no external disc image is attached so the Win32 GDI presenter proves live frame output.
    (void)rt.native_system().write_mmio_u16(0x25F80000u, 0x8000u); // TVMD: DISP=1
    (void)rt.native_system().write_mmio_u16(0x25F80020u, 0x0001u); // BGON: NBG0=1
    auto cram = rt.native_system().vdp2_cram();
    if (cram.size() >= 4u) {
        cram[0] = 0x03u; cram[1] = 0xE0u; // RGB555 green/blue test color
        cram[2] = 0x7Cu; cram[3] = 0x00u;
    }

    WindowState state{};
    state.framebuffer = &rt.framebuffer();

    WNDCLASSA wc{};
    wc.lpfnWndProc = wnd_proc;
    wc.hInstance = GetModuleHandleA(nullptr);
    wc.lpszClassName = "Thor2Win32VdpWindow";
    wc.hCursor = LoadCursor(nullptr, IDC_ARROW);
    if (!RegisterClassA(&wc)) {
        std::cerr << "RegisterClassA failed\n";
        return 1;
    }

    RECT wr{0, 0, 640, 448};
    AdjustWindowRect(&wr, WS_OVERLAPPEDWINDOW, FALSE);
    HWND hwnd = CreateWindowExA(
        0, wc.lpszClassName, "The Story of Thor 2 - Native VDP Presenter",
        WS_OVERLAPPEDWINDOW | WS_VISIBLE,
        CW_USEDEFAULT, CW_USEDEFAULT, wr.right - wr.left, wr.bottom - wr.top,
        nullptr, nullptr, wc.hInstance, &state);
    if (!hwnd) {
        std::cerr << "CreateWindowExA failed\n";
        return 1;
    }

    uint32_t frames = 0;
    while (state.running && (max_frames == 0 || frames < max_frames)) {
        MSG msg{};
        while (PeekMessageA(&msg, nullptr, 0, 0, PM_REMOVE)) {
            TranslateMessage(&msg);
            DispatchMessageA(&msg);
        }
        if (!state.running) break;

        rt.run_frame();
        ++frames;
        InvalidateRect(hwnd, nullptr, FALSE);
        UpdateWindow(hwnd);
        Sleep(1);
    }

    DestroyWindow(hwnd);
    uint32_t nonzero_px = 0;
    for (uint32_t px : rt.framebuffer()) {
        if ((px & 0xFFFFFF00u) != 0u) ++nonzero_px;
    }
    std::cout << "WIN32_VDP_WINDOW_PASS frames=" << frames
              << " fb_pixels=" << rt.framebuffer().size()
              << " nonzero_px=" << nonzero_px << "\n";
    return 0;
}
