#include <iostream>
#include <memory>
#include <sstream>
#include <vector>
#include "thor/hw/native_system.hpp"

using namespace thor::hw;

static void write_u16_be(uint8_t* p, uint16_t v) {
    p[0] = static_cast<uint8_t>((v >> 8) & 0xFF);
    p[1] = static_cast<uint8_t>(v & 0xFF);
}

static void write_i16_be(uint8_t* p, int16_t v) {
    write_u16_be(p, static_cast<uint16_t>(v));
}

int main() {
    std::cout << "[TEST] Running D16 Native Subsystem Replacement Tests...\n";

    NativeSaturnSystem sys;

    // 1. Memory Buffers Verification
    if (sys.vdp1_vram().size() != 0x80000 ||
        sys.vdp2_vram().size() != 0x80000 ||
        sys.vdp2_cram().size() != 0x1000 ||
        sys.sound_ram().size() != 0x80000) {
        std::cerr << "Buffer allocation size mismatch\n";
        return 1;
    }

    // 2. MMIO Dispatch: VDP1, VDP2, SCSP
    if (!sys.write_mmio_u16(0x25D00000, 0x0001)) return 2;
    if (sys.vdp1().tvmr() != 0x0001) return 3;

    if (!sys.write_mmio_u16(0x05D00002, 0x0003)) return 4;
    if (sys.vdp1().fbcr() != 0x0003) return 5;

    if (sys.read_mmio_u16(0x25D00010) != 0x0002) return 6;

    // CRAM write
    if (!sys.write_mmio_u16(0x25F00020, 0x7C00)) return 7;
    if (sys.vdp2_cram()[0x20] != 0x7C || sys.vdp2_cram()[0x21] != 0x00) return 8;

    // VDP2 Register MMIO (TVMD, RAMCTL, BGON, SCXIN0, SCYIN0, PRISA, PRINA)
    if (!sys.write_mmio_u16(0x25F80000, 0x8000)) return 20;
    if (sys.read_mmio_u16(0x25F80000) != 0x8000) return 21;
    if (!sys.write_mmio_u16(0x25F8000E, 0x1000)) return 22;
    if (sys.vdp2().cram_mode() != Vdp2CramMode::MODE_1_2048_15B) return 23;
    if (!sys.write_mmio_u16(0x25F80020, 0x0003)) return 24;
    if (!sys.vdp2().plane_config(Vdp2PlaneType::NBG0).enabled ||
        !sys.vdp2().plane_config(Vdp2PlaneType::NBG1).enabled ||
        sys.vdp2().plane_config(Vdp2PlaneType::NBG2).enabled) return 25;
    if (!sys.write_mmio_u16(0x25F80070, 0xFFF8)) return 26;
    if (!sys.write_mmio_u16(0x25F80074, 0x0010)) return 27;
    if (sys.vdp2().plane_config(Vdp2PlaneType::NBG0).scroll_x != -8 ||
        sys.vdp2().plane_config(Vdp2PlaneType::NBG0).scroll_y != 16) return 28;
    if (!sys.write_mmio_u16(0x25F800F0, 0x0005)) return 29;
    if (!sys.vdp2().plane_config(Vdp2PlaneType::SPRITE_PLANE).enabled ||
        sys.vdp2().plane_config(Vdp2PlaneType::SPRITE_PLANE).priority != 5) return 30;

    // Sound RAM write
    if (!sys.write_mmio_u16(0x25A00040, 0x1234)) return 9;
    if (sys.sound_ram()[0x40] != 0x12 || sys.sound_ram()[0x41] != 0x34) return 10;

    // Unmapped MMIO
    if (sys.write_mmio_u16(0x10000000, 0x9999)) return 11;
    if (sys.read_mmio_u16(0x10000000) != 0) return 12;

    // 3. Integrated Frame Rendering
    Vdp2PlaneConfig sprite_cfg{};
    sprite_cfg.enabled = true;
    sprite_cfg.priority = 4;
    sys.vdp2().set_plane_config(Vdp2PlaneType::SPRITE_PLANE, sprite_cfg);

    // Setup VDP1 command list at VRAM offset 0: Red sprite (color 0x001F) at (50, 50)
    uint8_t* v1 = sys.vdp1_vram().data();
    write_u16_be(v1 + 0, 0x0000);  // NORMAL_SPRITE, JUMP_NEXT
    write_u16_be(v1 + 2, 0x0000);  // CMDLINK
    write_u16_be(v1 + 4, 0x0000);  // CMDPMOD
    write_u16_be(v1 + 6, 0x001F);  // Color = Red (BGR555)
    write_u16_be(v1 + 8, 0x0000);  // CMDSRCA
    write_u16_be(v1 + 10, 0x0210); // 16x16
    write_i16_be(v1 + 12, 50);     // XA = 50
    write_i16_be(v1 + 14, 50);     // YA = 50
    write_u16_be(v1 + 32, 0x8000); // END_MARKER at next command

    std::vector<uint32_t> fb(320 * 224, 0);
    sys.render_frame(fb, 320, 224);

    // Pixel inside sprite at (55, 55): Red RGBA
    uint32_t sprite_pix = fb[55 * 320 + 55];
    uint8_t spr_r = static_cast<uint8_t>(sprite_pix & 0xFF);
    uint8_t spr_g = static_cast<uint8_t>((sprite_pix >> 8) & 0xFF);
    uint8_t spr_b = static_cast<uint8_t>((sprite_pix >> 16) & 0xFF);
    if (spr_r != 255 || spr_g != 0 || spr_b != 0) {
        std::cerr << "Sprite pixel color mismatch: R=" << (int)spr_r << " G=" << (int)spr_g << " B=" << (int)spr_b << "\n";
        return 13;
    }

    // Pixel outside sprite at (10, 10): Back color (Black)
    uint32_t bg_pix = fb[10 * 320 + 10];
    uint8_t bg_r = static_cast<uint8_t>(bg_pix & 0xFF);
    uint8_t bg_g = static_cast<uint8_t>((bg_pix >> 8) & 0xFF);
    uint8_t bg_b = static_cast<uint8_t>((bg_pix >> 16) & 0xFF);
    if (bg_r != 0 || bg_g != 0 || bg_b != 0) {
        std::cerr << "Background pixel color mismatch\n";
        return 14;
    }

    // 3b. Textured VDP1 sprite (4bpp, char_address=0x100) + VDP2 NBG0 tilemap
    (void)sys.write_mmio_u16(0x25F80070, 0x0000); // reset NBG0 scroll_x
    (void)sys.write_mmio_u16(0x25F80074, 0x0000); // reset NBG0 scroll_y
    (void)sys.write_mmio_u16(0x25F80030, 0x8000); // PNCN0: 1-word pattern name
    (void)sys.write_mmio_u16(0x25F80040, 0x0001); // MPABN0: map at 0x2000
    (void)sys.write_mmio_u16(0x25F800F8, 0x0002); // PRINA: NBG0 priority 2
    (void)sys.write_mmio_u16(0x25F80020, 0x0001); // BGON: NBG0 enabled
    (void)sys.write_mmio_u16(0x25F00002, 0x03E0); // CRAM[1] = Green (BGR555)
    (void)sys.write_mmio_u16(0x25F00004, 0x7C00); // CRAM[2] = Blue (BGR555)
    // NBG0 tile (0,0) -> char #1 (at VRAM 0x20), pixel (0,0) = color index 1 (Green)
    write_u16_be(sys.vdp2_vram().data() + 0x2000, 0x0001);
    sys.vdp2_vram()[0x0020] = 0x10;
    // Textured VDP1 sprite at (100,100) using char_address=0x100 (CMDSRCA=0x0020) and CRAM[2] (Blue)
    write_u16_be(v1 + 32, 0x0000);  // NORMAL_SPRITE
    write_u16_be(v1 + 34, 0x0000);
    write_u16_be(v1 + 36, 0x0000);
    write_u16_be(v1 + 38, 0x0000);  // Color bank 0
    write_u16_be(v1 + 40, 0x0020);  // CMDSRCA = 0x100 / 8
    write_u16_be(v1 + 42, 0x0108);  // 8x8
    write_i16_be(v1 + 44, 100);
    write_i16_be(v1 + 46, 100);
    write_u16_be(v1 + 64, 0x8000);  // END_MARKER
    v1[0x100] = 0x20;               // Pixel (0,0) = index 2 (Blue)
    sys.render_frame(fb, 320, 224);
    if ((fb[0] & 0x00FFFFFFu) != 0x0000FF00u) { // NBG0 Green at (0,0)
        std::cerr << "NBG0 tile pixel mismatch\n";
        return 31;
    }
    if ((fb[100 * 320 + 100] & 0x00FFFFFFu) != 0x00FF0000u) { // VDP1 Blue at (100,100)
        std::cerr << "Textured VDP1 sprite pixel mismatch\n";
        return 32;
    }

    // 7. VDP2 Type-6 Normal Shadow via VDP1 LOOKUP_16 CLUT (0x23FE) darkens background instead of opaque black
    {
        NativeSaturnSystem gfx;
        const auto wr_mmio = [](NativeSaturnSystem& s, uint32_t a, uint16_t v) {
            if (!s.write_mmio_u16(a, v)) std::exit(99);
        };
        wr_mmio(gfx, 0x25F800E0u, 0x1306u); // SPCTL Type 6
        wr_mmio(gfx, 0x25F800F0u, 0x0100u); // PRISA0=0, PRISA1=1
        wr_mmio(gfx, 0x25F800F2u, 0x0302u); // PRISA2=2
        wr_mmio(gfx, 0x25F80020u, 0x0001u); // BGON NBG0
        wr_mmio(gfx, 0x25F800F8u, 0x0001u); // NBG0 prio=1
        wr_mmio(gfx, 0x25F80030u, 0x8000u); // PNCN0 1-word
        // Fill CRAM[1] = bright green (0, 248, 0) -> BGR555 0x03E0; NBG0 tile 1 uses char 1 filled with pixel 1
        wr_mmio(gfx, 0x25F00002u, 0x03E0u);
        auto v2 = gfx.vdp2_vram();
        v2[0] = 0x00u; v2[1] = 0x01u; // tile (0,0) -> char 1
        std::fill_n(v2.data() + 32u, 32u, 0x11u);
        // VDP1: cmd 0 draws solid black COLOR_BANK_16 (colr=0x2000), cmd 1 overwrites with LOOKUP_16 shadow (colr=0x0800 -> CLUT 0x4000 = 0x23FE)
        auto v1 = gfx.vdp1_vram();
        auto wr16 = [&](size_t off, uint16_t val) {
            v1[off] = static_cast<uint8_t>(val >> 8);
            v1[off + 1] = static_cast<uint8_t>(val & 0xFFu);
        };
        wr16(0x00, 0x0000u); wr16(0x04, 0x0080u); wr16(0x06, 0x2000u); wr16(0x08, 0x0800u); wr16(0x0A, 0x0108u); // 8x8
        wr16(0x20, 0x0000u); wr16(0x24, 0x0088u); wr16(0x26, 0x0800u); wr16(0x28, 0x0800u); wr16(0x2A, 0x0108u); // LOOKUP_16
        wr16(0x40, 0x8000u);
        std::fill_n(v1.data() + 0x4000u, 32u, 0x11u); // char @ 0x4000 (0x0800*8) -> pix=1
        wr16(0x4002u, 0x23FEu); // CLUT[1] = Type-6 Normal Shadow (pr=2, dc=0x3FE)
        std::vector<uint32_t> fb(320u * 224u, 0u);
        gfx.render_frame(fb, 320u, 224u);
        const uint32_t px = fb[0];
        const uint8_t g = static_cast<uint8_t>((px >> 8) & 0xFFu);
        if (g < 100u || g > 140u) {
            std::cerr << "Expected 50% darkened green (~124), got g=" << int(g) << "\n";
            return 23;
        }
    }

    // 8. VDP2 NBG2 2x2-page (PLSZ=3) multi-page plane_idx offset (wy >= 512 reads page 2 instead of wrapping to page 0)
    {
        NativeSaturnSystem nbg;
        const auto wr_mmio = [](NativeSaturnSystem& s, uint32_t a, uint16_t v) {
            if (!s.write_mmio_u16(a, v)) std::exit(99);
        };
        wr_mmio(nbg, 0x25F80020u, 0x0004u); // BGON NBG2
        wr_mmio(nbg, 0x25F800FAu, 0x0002u); // NBG2 prio=2
        wr_mmio(nbg, 0x25F8002Au, 0x0002u); // CHCTLB NBG2 256-color
        wr_mmio(nbg, 0x25F8003Au, 0x0030u); // PLSZ N2PLSZ=3 (2x2 pages)
        wr_mmio(nbg, 0x25F80048u, 0x0808u); // MPABN2=0x08
        wr_mmio(nbg, 0x25F8004Au, 0x0808u); // MPCDN2=0x08
        wr_mmio(nbg, 0x25F80092u, 512u);    // SCYN2=512 (page 2)
        wr_mmio(nbg, 0x25F00002u, 0x001Fu); // CRAM[1] = red
        wr_mmio(nbg, 0x25F00004u, 0x7C00u); // CRAM[2] = blue
        auto v2 = nbg.vdp2_vram();
        // Page 0 (0x20000) -> char 1 (red); Page 2 (0x28000) -> char 2 (blue)
        v2[0x20002u] = 0x00u; v2[0x20003u] = 0x01u;
        v2[0x28002u] = 0x00u; v2[0x28003u] = 0x02u;
        std::fill_n(v2.data() + 32u, 64u, 0x01u);
        std::fill_n(v2.data() + 64u, 64u, 0x02u);
        std::vector<uint32_t> fb(320u * 224u, 0u);
        nbg.render_frame(fb, 320u, 224u);
        const uint8_t r = static_cast<uint8_t>(fb[0] & 0xFFu);
        const uint8_t b = static_cast<uint8_t>((fb[0] >> 16) & 0xFFu);
        if (b < 240u || r > 10u) {
            std::cerr << "Expected blue from NBG2 page 2 (0x28000), got r=" << int(r) << " b=" << int(b) << "\n";
            return 24;
        }
    }

    // 9. VDP2 TVMD HRESO/VRESO active resolution (0x8011 -> 352x240)
    {
        NativeSaturnSystem tv;
        if (tv.active_screen_width() != 320u || tv.active_screen_height() != 224u) return 25;
        if (!tv.write_mmio_u16(0x25F80000u, 0x8011u)) return 99;
        if (tv.active_screen_width() != 352u || tv.active_screen_height() != 240u) return 26;
    }

    // 10. VDP1 PRISA0=0 mask sprite erases prior sprite pixel so NBG0 shows through
    {
        NativeSaturnSystem msk;
        const auto wr_mmio = [](NativeSaturnSystem& s, uint32_t a, uint16_t v) {
            if (!s.write_mmio_u16(a, v)) std::exit(99);
        };
        wr_mmio(msk, 0x25F800E0u, 0x1306u); // SPCTL Type 6
        wr_mmio(msk, 0x25F800F0u, 0x0100u); // PRISA0=0
        wr_mmio(msk, 0x25F800F2u, 0x0302u); // PRISA2=2
        wr_mmio(msk, 0x25F80020u, 0x0001u); // BGON NBG0
        wr_mmio(msk, 0x25F800F8u, 0x0001u); // NBG0 prio=1
        wr_mmio(msk, 0x25F80030u, 0x8000u); // PNCN0 1-word
        wr_mmio(msk, 0x25F00002u, 0x7C00u); // CRAM[1] = blue (NBG0)
        wr_mmio(msk, 0x25F00022u, 0x001Fu); // CRAM[0x11] = red (sprite)
        auto v2 = msk.vdp2_vram();
        v2[0] = 0x00u; v2[1] = 0x01u;
        std::fill_n(v2.data() + 32u, 32u, 0x11u);
        auto v1 = msk.vdp1_vram();
        auto wr16 = [&](size_t off, uint16_t val) {
            v1[off] = static_cast<uint8_t>(val >> 8);
            v1[off + 1] = static_cast<uint8_t>(val & 0xFFu);
        };
        wr16(0x00, 0x0000u); wr16(0x04, 0x0080u); wr16(0x06, 0x2010u); wr16(0x08, 0x0800u); wr16(0x0A, 0x0108u); // p=2 red
        wr16(0x20, 0x0000u); wr16(0x24, 0x0080u); wr16(0x26, 0x01F0u); wr16(0x28, 0x0800u); wr16(0x2A, 0x0108u); // p=0 mask
        wr16(0x40, 0x8000u);
        std::fill_n(v1.data() + 0x4000u, 32u, 0x11u);
        std::vector<uint32_t> fb(320u * 224u, 0u);
        msk.render_frame(fb, 320u, 224u);
        const uint8_t r = static_cast<uint8_t>(fb[0] & 0xFFu);
        const uint8_t b = static_cast<uint8_t>((fb[0] >> 16) & 0xFFu);
        if (b < 240u || r > 10u) {
            std::cerr << "Expected NBG0 blue through PRISA0=0 mask, got r=" << int(r) << " b=" << int(b) << "\n";
            return 27;
        }
    }

    // 11. VDP2 NBG0 SFCCMD (0xEE) mode-2 SFCODE + BMPNA semi-transparency (HUD circles/bars)
    {
        NativeSaturnSystem hud;
        const auto wr_mmio = [](NativeSaturnSystem& s, uint32_t a, uint16_t v) {
            if (!s.write_mmio_u16(a, v)) std::exit(99);
        };
        wr_mmio(hud, 0x25F80020u, 0x0005u); // BGON NBG0 | NBG2
        wr_mmio(hud, 0x25F80028u, 0x0012u); // CHCTLA NBG0 bitmap 256-col
        wr_mmio(hud, 0x25F8002Au, 0x0002u); // CHCTLB NBG2 256-col
        wr_mmio(hud, 0x25F80034u, 0x8000u); // PNCN2 1-word pattern name
        wr_mmio(hud, 0x25F80048u, 0x0101u); // MPABN2 = 0x01 (map at 0x2000, separate from NBG0 bitmap at 0x0000)
        wr_mmio(hud, 0x25F8002Cu, 0x0010u); // BMPNA N0BMSCC=1
        wr_mmio(hud, 0x25F800F8u, 0x0006u); // NBG0 prio=6
        wr_mmio(hud, 0x25F800FAu, 0x0002u); // NBG2 prio=2
        wr_mmio(hud, 0x25F80026u, 0x0001u); // SFCODE (0x26) bit 0=1 (idx 0x11 -> CC)
        wr_mmio(hud, 0x25F800ECu, 0x0001u); // CCCTL NBG0 CC enable
        wr_mmio(hud, 0x25F800EEu, 0x0002u); // SFCCMD NBG0 mode=2 (SFCODE)
        wr_mmio(hud, 0x25F80108u, 0x0010u); // CCRNA NBG0 ratio=16 (50%)
        wr_mmio(hud, 0x25F00022u, 0x0000u); // CRAM[0x11] = black
        wr_mmio(hud, 0x25F00042u, 0x03E0u); // CRAM[0x21] = green (idx 0x21 -> bit 0, wait idx 0x13 bit 1=0 -> opaque)
        wr_mmio(hud, 0x25F00006u, 0x001Fu); // CRAM[3] = red (NBG2 background)
        auto v2 = hud.vdp2_vram();
        v2[0] = 0x11u; // NBG0 (0,0) = 0x11 ((0x11>>1)&7=0 -> SFCODE bit 0=1 -> blends 50%)
        v2[1] = 0x21u; // NBG0 (1,0) = 0x21 -> wait: (0x21>>1)&7=0 too; use 0x23 ((0x23>>1)&7=1 -> SFCODE bit 1=0 -> opaque!)
        v2[1] = 0x23u;
        wr_mmio(hud, 0x25F00046u, 0x03E0u); // CRAM[0x23] = green (opaque)
        v2[0x2000u] = 0x00u; v2[0x2001u] = 0x01u; // NBG2 tile (0,0) -> char 1
        std::fill_n(v2.data() + 32u, 64u, 3u);
        std::vector<uint32_t> fb(320u * 224u, 0u);
        hud.render_frame(fb, 320u, 224u);
        const uint8_t r0 = static_cast<uint8_t>(fb[0] & 0xFFu);
        const uint8_t g1 = static_cast<uint8_t>((fb[1] >> 8) & 0xFFu);
        if (r0 < 100u || r0 > 140u || g1 < 240u) {
            std::cerr << "Expected blended red (~124) at px0 and opaque green at px1, got r0=" << int(r0) << " g1=" << int(g1) << "\n";
            return 28;
        }
    }

    // 12. VDP2 Color Offset (CLOFEN 0x110 / COAR..COAB 0x114..0x118) fades sprites & NBG2 to black
    {
        NativeSaturnSystem fade;
        const auto wr_mmio = [](NativeSaturnSystem& s, uint32_t a, uint16_t v) {
            if (!s.write_mmio_u16(a, v)) std::exit(99);
        };
        wr_mmio(fade, 0x25F800E0u, 0x1306u); // SPCTL Type 6
        wr_mmio(fade, 0x25F800F2u, 0x0302u); // PRISA2=2
        wr_mmio(fade, 0x25F80020u, 0x0004u); // BGON NBG2
        wr_mmio(fade, 0x25F800FAu, 0x0002u); // NBG2 prio=2
        wr_mmio(fade, 0x25F8002Au, 0x0002u); // CHCTLB NBG2 256-col
        wr_mmio(fade, 0x25F80110u, 0x0044u); // CLOFEN: SPRITE (bit 6) | NBG2 (bit 2)
        wr_mmio(fade, 0x25F80114u, 0x0100u); // COAR = -256 (9-bit signed)
        wr_mmio(fade, 0x25F80116u, 0x0100u); // COAG = -256
        wr_mmio(fade, 0x25F80118u, 0x0100u); // COAB = -256
        wr_mmio(fade, 0x25F00002u, 0x7FFFu); // CRAM[1] = white
        auto v1 = fade.vdp1_vram();
        auto wr16 = [&](size_t off, uint16_t val) {
            v1[off] = static_cast<uint8_t>(val >> 8);
            v1[off + 1] = static_cast<uint8_t>(val & 0xFFu);
        };
        wr16(0x00, 0x0000u); wr16(0x04, 0x0080u); wr16(0x06, 0x2000u); wr16(0x08, 0x0800u); wr16(0x0A, 0x0108u);
        wr16(0x20, 0x8000u);
        std::fill_n(v1.data() + 0x4000u, 32u, 0x11u);
        std::vector<uint32_t> fb(320u * 224u, 0u);
        fade.render_frame(fb, 320u, 224u);
        if ((fb[0] & 0x00FFFFFFu) != 0u) {
            std::cerr << "Expected faded black sprite, got 0x" << std::hex << fb[0] << std::dec << "\n";
            return 29;
        }
    }

    // 13. VDP1 SCALED_SPRITE (type 1) & DISTORTED_SPRITE (type 2) rasterize full destination bounds
    {
        NativeSaturnSystem sp;
        if (!sp.write_mmio_u16(0x25F800E0u, 0x1306u) || !sp.write_mmio_u16(0x25F800F2u, 0x0302u)) return 99;
        auto v1 = sp.vdp1_vram();
        auto wr16 = [&](size_t off, uint16_t val) {
            v1[off] = static_cast<uint8_t>(val >> 8);
            v1[off + 1] = static_cast<uint8_t>(val & 0xFFu);
        };
        // Cmd 0: SCALED_SPRITE (0x0001) 8x8 -> (0,0)..(15,15) red (p_idx=2 -> PRISA2=2)
        wr16(0x00, 0x0001u); wr16(0x04, 0x0080u); wr16(0x06, 0x201Fu); wr16(0x0A, 0x0108u);
        wr16(0x0C, 0u); wr16(0x0E, 0u); wr16(0x14, 15u); wr16(0x16, 15u);
        // Cmd 1: DISTORTED_SPRITE (0x0002) -> (20,20)..(29,29) green (p_idx=2 -> PRISA2=2)
        wr16(0x20, 0x0002u); wr16(0x24, 0x0080u); wr16(0x26, 0x23E0u); wr16(0x2A, 0x0108u);
        wr16(0x2C, 20u); wr16(0x2E, 20u); wr16(0x30, 29u); wr16(0x32, 20u);
        wr16(0x34, 29u); wr16(0x36, 29u); wr16(0x38, 20u); wr16(0x3A, 29u);
        wr16(0x40, 0x8000u);
        std::vector<uint32_t> fb(320u * 224u, 0u);
        sp.render_frame(fb, 320u, 224u);
        if ((fb[15u * 320u + 15u] & 0xFFu) < 240u || ((fb[29u * 320u + 29u] >> 8) & 0xFFu) < 240u) {
            std::cerr << "SCALED_SPRITE or DISTORTED_SPRITE destination bounds failed\n";
            return 30;
        }
    }

    // 14. VDP1 JUMP_SKIP (0x0400) and END (0x8000) commands with stale sprite fields must NOT rasterize
    {
        NativeSaturnSystem sp;
        if (!sp.write_mmio_u16(0x25F800E0u, 0x1306u) || !sp.write_mmio_u16(0x25F800F2u, 0x0302u)) return 99;
        if (!sp.write_mmio_u16(0x25F00002u, 0x001Fu)) return 99; // CRAM[1] = red
        auto v1 = sp.vdp1_vram();
        auto wr16 = [&](size_t off, uint16_t val) {
            v1[off] = static_cast<uint8_t>(val >> 8);
            v1[off + 1] = static_cast<uint8_t>(val & 0xFFu);
        };
        std::fill_n(v1.data() + 0x4000u, 32u, 0x11u);
        // Cmd 0 (0x00): JUMP_SKIP (0x0400) with valid 8x8 sprite at (0,0)
        wr16(0x00, 0x0400u); wr16(0x04, 0x0080u); wr16(0x06, 0x2000u); wr16(0x08, 0x0800u); wr16(0x0A, 0x0108u);
        // Cmd 2 (0x40, target of JUMP_SKIP): END (0x8000) with stale valid 8x8 sprite at (0,0)
        wr16(0x40, 0x8000u); wr16(0x44, 0x0080u); wr16(0x46, 0x2000u); wr16(0x48, 0x0800u); wr16(0x4A, 0x0108u);
        std::vector<uint32_t> fb(320u * 224u, 0u);
        sp.render_frame(fb, 320u, 224u);
        if ((fb[0] & 0x00FFFFFFu) != 0u) {
            std::cerr << "JUMP_SKIP or is_end stale sprite was rasterized: 0x" << std::hex << fb[0] << std::dec << "\n";
            return 31;
        }
    }

#if THOR_ENABLE_SATURN_AUDIO
    // 15. NativeSaturnSystem::load_state must rebind M68kBus::user so destroyed source instance never dangles
    {
        std::stringstream ss;
        {
            auto sys_a = std::make_unique<NativeSaturnSystem>();
            auto sram = sys_a->sound_ram();
            // M68K vectors: SSP=0x00001000, PC=0x00000100; at 0x100: ADDQ.W #1, (0x0800).W ; BRA.S 0x100
            sram[2] = 0x10; sram[3] = 0x00;
            sram[6] = 0x01; sram[7] = 0x00;
            sram[0x100] = 0x52; sram[0x101] = 0x78; sram[0x102] = 0x08; sram[0x103] = 0x00;
            sram[0x104] = 0x60; sram[0x105] = 0xFA;
            sys_a->start_m68k();
            sys_a->step_sound_frame();
            if (!sys_a->save_state(ss)) return 32;
        }
        NativeSaturnSystem sys_b;
        if (!sys_b.load_state(ss)) return 33;
        const uint16_t before = static_cast<uint16_t>((sys_b.sound_ram()[0x800] << 8) | sys_b.sound_ram()[0x801]);
        sys_b.step_sound_frame();
        const uint16_t after = static_cast<uint16_t>((sys_b.sound_ram()[0x800] << 8) | sys_b.sound_ram()[0x801]);
        if (after == before) {
            std::cerr << "M68K did not advance after load_state rebind\n";
            return 34;
        }
    }
#endif

    std::cout << "[TEST] D16 Native Subsystem Replacement Tests PASSED.\n";
    return 0;
}
