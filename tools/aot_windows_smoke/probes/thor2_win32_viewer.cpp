#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdio>
#include <fstream>
#include <span>
#include <string>
#include <vector>
#include <windows.h>

#include "thor/hw/vdp1.hpp"
#include "thor/hw/vdp2.hpp"

using namespace thor::hw;

namespace {

constexpr int kW = 320;
constexpr int kH = 224;

bool read_bin(const std::string& path, std::vector<uint8_t>& out) {
    std::ifstream f(path, std::ios::binary);
    if (!f) return false;
    out.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
    return !out.empty();
}

uint16_t rd16be(std::span<const uint8_t> mem, uint32_t off) {
    if (off + 1 >= mem.size()) return 0u;
    return static_cast<uint16_t>((uint16_t(mem[off]) << 8) | mem[off + 1]);
}

void put_px(std::vector<uint32_t>& fb, int x, int y, uint32_t argb) {
    if (x >= 0 && x < kW && y >= 0 && y < kH) {
        fb[static_cast<size_t>(y) * kW + static_cast<size_t>(x)] = argb;
    }
}

uint32_t to_bgra(Vdp2Rgba c) {
    return (uint32_t(c.a) << 24) | (uint32_t(c.r) << 16) | (uint32_t(c.g) << 8) | c.b;
}

uint32_t render_vdp1_frame(const std::vector<uint8_t>& vdp1_vram,
                           const std::vector<uint8_t>& vdp2_cram,
                           std::vector<uint32_t>& fb,
                           uint32_t& out_sprites) {
    Vdp1Engine vdp1;
    Vdp2Engine vdp2;
    fb.assign(kW * kH, to_bgra(vdp2.decode_cram(vdp2_cram, 0)));
    const auto cmds = vdp1.trace_display_list(vdp1_vram, 0u, 2048u);
    out_sprites = 0;

    for (const auto& cmd : cmds) {
        if (cmd.is_end) break;
        if (cmd.jump_mode == Vdp1JumpMode::JUMP_SKIP) continue;
        if (cmd.command_type == Vdp1CommandType::SYSTEM_CLIPPING) {
            vdp1.set_system_clipping({0, 0, cmd.vertices[2].x, cmd.vertices[2].y});
            continue;
        }
        if (cmd.command_type == Vdp1CommandType::USER_CLIPPING) {
            vdp1.set_user_clipping({cmd.vertices[0].x, cmd.vertices[0].y, cmd.vertices[2].x, cmd.vertices[2].y});
            continue;
        }
        if (cmd.command_type == Vdp1CommandType::LOCAL_COORDINATE) {
            vdp1.set_local_coordinate(cmd.vertices[0].x, cmd.vertices[0].y);
            continue;
        }
        if (cmd.command_type != Vdp1CommandType::NORMAL_SPRITE &&
            cmd.command_type != Vdp1CommandType::SCALED_SPRITE) {
            continue;
        }
        const int w = static_cast<int>(cmd.char_width);
        const int h = static_cast<int>(cmd.char_height);
        if (w <= 0 || h <= 0) continue;

        const auto loc = vdp1.local_coordinate();
        const int x0 = cmd.vertices[0].x + loc.x;
        const int y0 = cmd.vertices[0].y + loc.y;
        const int x1 = (cmd.command_type == Vdp1CommandType::SCALED_SPRITE) ? (cmd.vertices[2].x + loc.x) : (x0 + w);
        const int y1 = (cmd.command_type == Vdp1CommandType::SCALED_SPRITE) ? (cmd.vertices[2].y + loc.y) : (y0 + h);
        const int dw = std::max(1, x1 - x0);
        const int dh = std::max(1, y1 - y0);
        const uint32_t tex_base = cmd.char_address;
        const uint32_t pal_bank = (cmd.color_data & 0xFFE0u);

        out_sprites++;
        for (int dy = 0; dy < dh; ++dy) {
            const int sy = (dy * h) / dh;
            for (int dx = 0; dx < dw; ++dx) {
                const int sx = (dx * w) / dw;
                uint32_t argb = 0;
                bool draw = false;
                if (cmd.color_mode == Vdp1ColorMode::RGB_32K) {
                    const uint16_t px = rd16be(vdp1_vram, tex_base + (static_cast<uint32_t>(sy) * w + sx) * 2u);
                    if (px & 0x8000u) {
                        argb = to_bgra(Vdp2Engine::decode_bgr555(px));
                        draw = true;
                    }
                } else if (cmd.color_mode == Vdp1ColorMode::COLOR_BANK_16 ||
                           cmd.color_mode == Vdp1ColorMode::LOOKUP_16) {
                    const uint32_t off = tex_base + (static_cast<uint32_t>(sy) * w + sx) / 2u;
                    if (off < vdp1_vram.size()) {
                        const uint8_t b = vdp1_vram[off];
                        const uint8_t idx = ((sx & 1) == 0) ? (b >> 4) : (b & 0x0Fu);
                        if (idx != 0u) {
                            const uint32_t cidx = (cmd.color_mode == Vdp1ColorMode::LOOKUP_16)
                                ? rd16be(vdp1_vram, static_cast<uint32_t>(cmd.color_data) * 8u + idx * 2u)
                                : (pal_bank | idx);
                            if (cmd.color_mode == Vdp1ColorMode::LOOKUP_16 && (cidx & 0x8000u)) {
                                argb = to_bgra(Vdp2Engine::decode_bgr555(static_cast<uint16_t>(cidx)));
                            } else {
                                argb = to_bgra(vdp2.decode_cram(vdp2_cram, cidx & 0x7FFu));
                            }
                            draw = true;
                        }
                    }
                } else if (cmd.color_mode == Vdp1ColorMode::COLOR_BANK_64 ||
                           cmd.color_mode == Vdp1ColorMode::COLOR_BANK_128 ||
                           cmd.color_mode == Vdp1ColorMode::COLOR_BANK_256) {
                    const uint32_t off = tex_base + static_cast<uint32_t>(sy) * w + sx;
                    if (off < vdp1_vram.size()) {
                        const uint8_t idx = vdp1_vram[off];
                        if (idx != 0u) {
                            argb = to_bgra(vdp2.decode_cram(vdp2_cram, (cmd.color_data & 0xFF00u) | idx));
                            draw = true;
                        }
                    }
                }
                if (draw) put_px(fb, x0 + dx, y0 + dy, argb);
            }
        }
    }
    return static_cast<uint32_t>(cmds.size());
}

std::vector<uint32_t> g_fb;

LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    if (msg == WM_PAINT) {
        PAINTSTRUCT ps;
        HDC hdc = BeginPaint(hwnd, &ps);
        RECT rc;
        GetClientRect(hwnd, &rc);
        BITMAPINFO bmi{};
        bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bmi.bmiHeader.biWidth = kW;
        bmi.bmiHeader.biHeight = -kH;
        bmi.bmiHeader.biPlanes = 1;
        bmi.bmiHeader.biBitCount = 32;
        bmi.bmiHeader.biCompression = BI_RGB;
        StretchDIBits(hdc, 0, 0, rc.right, rc.bottom, 0, 0, kW, kH,
                      g_fb.data(), &bmi, DIB_RGB_COLORS, SRCCOPY);
        EndPaint(hwnd, &ps);
        return 0;
    }
    if (msg == WM_KEYDOWN && wp == VK_ESCAPE) PostQuitMessage(0);
    if (msg == WM_DESTROY) { PostQuitMessage(0); return 0; }
    return DefWindowProcA(hwnd, msg, wp, lp);
}

} // namespace

int main(int argc, char* argv[]) {
    if (argc < 3) {
        std::fprintf(stderr, "Usage: %s <vdp1_vram.bin> <vdp2_cram.bin> [--headless]\n", argv[0]);
        return 1;
    }
    std::vector<uint8_t> vdp1_vram, vdp2_cram;
    if (!read_bin(argv[1], vdp1_vram) || !read_bin(argv[2], vdp2_cram)) {
        std::fprintf(stderr, "Failed reading VDP1/VDP2 dump files\n");
        return 2;
    }
    const bool headless = (argc >= 4 && std::string(argv[3]) == "--headless");

    uint32_t sprites = 0;
    const uint32_t total_cmds = render_vdp1_frame(vdp1_vram, vdp2_cram, g_fb, sprites);
    std::printf("WIN32_VDP_RENDER cmds=%u sprites=%u width=%d height=%d\n", total_cmds, sprites, kW, kH);
    if (headless) {
        return (total_cmds > 0 && sprites > 0) ? 0 : 2;
    }

    WNDCLASSA wc{};
    wc.lpfnWndProc = WndProc;
    wc.hInstance = GetModuleHandleA(nullptr);
    wc.lpszClassName = "Thor2Win32Vdp";
    RegisterClassA(&wc);

    RECT wr{0, 0, kW * 3, kH * 3};
    AdjustWindowRect(&wr, WS_OVERLAPPEDWINDOW, FALSE);
    HWND hwnd = CreateWindowA(wc.lpszClassName, "The Story of Thor 2 — Native VDP1/VDP2 Frame (ESC to close)",
                              WS_OVERLAPPEDWINDOW | WS_VISIBLE, CW_USEDEFAULT, CW_USEDEFAULT,
                              wr.right - wr.left, wr.bottom - wr.top, nullptr, nullptr, wc.hInstance, nullptr);
    if (!hwnd) return 3;
    MSG msg{};
    while (GetMessageA(&msg, nullptr, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }
    return 0;
}
