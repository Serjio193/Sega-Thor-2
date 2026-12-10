#include "thor/hw/native_system.hpp"
#include <algorithm>

namespace thor::hw {

void NativeSaturnSystem::render_frame(
    std::span<uint32_t> framebuffer_out,
    uint32_t width,
    uint32_t height) noexcept {

    if (framebuffer_out.size() < width * height) {
        return;
    }

    // Step 1: Trace and rasterize current VDP1 Display List into the back sprite framebuffer.
    auto vdp1_cmds = vdp1_.trace_display_list(vdp1_vram_, 0);
    const bool hw_auto_dbuf = (vdp_sync_mode_ == 1u) && ((vdp1_.fbcr() & 0x0003u) == 0u) && ((vdp1_.ptmr() & 0x0003u) == 2u);
    vdp1_.set_user_clipping({0, 0, static_cast<int16_t>(width - 1u), static_cast<int16_t>(height - 1u)});

    // Rasterize sprites into temporary sprite buffer
    const uint16_t spctl = vdp2_regs_[0xE0u >> 1];
    std::vector<Vdp2Rgba> sprite_plane(width * height, Vdp2Rgba{0, 0, 0, 0});
    std::vector<uint8_t> sprite_prio(width * height, 0u);
    for (const auto& cmd : vdp1_cmds) {
        // VDP1 END bit (0x8000) terminates list execution without drawing this entry; JUMP_SKIP skips drawing.
        if (cmd.is_end) {
            break;
        }
        if (cmd.jump_mode == Vdp1JumpMode::JUMP_SKIP) {
            continue;
        }
        if (cmd.command_type == Vdp1CommandType::USER_CLIPPING) {
            vdp1_.set_user_clipping({cmd.vertices[0].x, cmd.vertices[0].y, cmd.vertices[2].x, cmd.vertices[2].y});
            continue;
        }
        if (cmd.command_type == Vdp1CommandType::SYSTEM_CLIPPING) {
            vdp1_.set_system_clipping({0, 0, cmd.vertices[2].x, cmd.vertices[2].y});
            continue;
        }
        if (cmd.command_type == Vdp1CommandType::LOCAL_COORDINATE) {
            vdp1_.set_local_coordinate(cmd.vertices[0].x, cmd.vertices[0].y);
            continue;
        }
        if (cmd.command_type == Vdp1CommandType::NORMAL_SPRITE ||
            cmd.command_type == Vdp1CommandType::SCALED_SPRITE ||
            cmd.command_type == Vdp1CommandType::DISTORTED_SPRITE ||
            cmd.command_type == Vdp1CommandType::POLYGON) {
            if (cmd.command_type != Vdp1CommandType::POLYGON &&
                (cmd.char_width == 0u || cmd.char_height == 0u)) {
                continue;
            }
            uint8_t cmd_prio = vdp2_.plane_config(Vdp2PlaneType::SPRITE_PLANE).priority;
            const bool sp_type6 = (spctl & 0x0Fu) == 6u;
            if (sp_type6 && cmd.color_mode != Vdp1ColorMode::RGB_32K &&
                cmd.color_mode != Vdp1ColorMode::LOOKUP_16) {
                const uint32_t p_idx = (cmd.color_data >> 12) & 0x7u;
                const uint16_t pr_reg = vdp2_regs_[(0xF0u >> 1) + (p_idx >> 1)];
                cmd_prio = static_cast<uint8_t>((pr_reg >> ((p_idx & 1u) * 8u)) & 0x7u);
            }
            const Vdp1Vertex v0 = vdp1_.apply_local_coordinate(cmd.vertices[0]);
            const Vdp1Vertex v2 = vdp1_.apply_local_coordinate(cmd.vertices[2]);
            const int16_t tex_w = static_cast<int16_t>(cmd.char_width > 0 ? cmd.char_width : 16);
            const int16_t tex_h = static_cast<int16_t>(cmd.char_height > 0 ? cmd.char_height : 16);
            int16_t x0 = v0.x, y0 = v0.y, dw = tex_w, dh = tex_h;
            if (cmd.command_type == Vdp1CommandType::SCALED_SPRITE) {
                dw = std::max<int16_t>(1, static_cast<int16_t>(v2.x - v0.x + 1));
                dh = std::max<int16_t>(1, static_cast<int16_t>(v2.y - v0.y + 1));
            } else if (cmd.command_type == Vdp1CommandType::DISTORTED_SPRITE ||
                       cmd.command_type == Vdp1CommandType::POLYGON) {
                const Vdp1Vertex v1 = vdp1_.apply_local_coordinate(cmd.vertices[1]);
                const Vdp1Vertex v3 = vdp1_.apply_local_coordinate(cmd.vertices[3]);
                const int16_t min_x = std::min({v0.x, v1.x, v2.x, v3.x});
                const int16_t max_x = std::max({v0.x, v1.x, v2.x, v3.x});
                const int16_t min_y = std::min({v0.y, v1.y, v2.y, v3.y});
                const int16_t max_y = std::max({v0.y, v1.y, v2.y, v3.y});
                x0 = min_x; y0 = min_y;
                dw = std::max<int16_t>(1, static_cast<int16_t>(max_x - min_x + 1));
                dh = std::max<int16_t>(1, static_cast<int16_t>(max_y - min_y + 1));
            }
            const bool textured = (cmd.command_type != Vdp1CommandType::POLYGON) &&
                                  (cmd.char_address > 0u) && (cmd.char_address < vdp1_vram_.size());

            for (int16_t rdy = 0; rdy < dh; ++rdy) {
                const int16_t sy = static_cast<int16_t>(y0 + rdy);
                if (sy < 0 || sy >= static_cast<int16_t>(height)) continue;
                const int16_t raw_dy = (dh == tex_h) ? rdy : static_cast<int16_t>((int32_t(rdy) * tex_h) / dh);
                const int16_t dy = cmd.v_flip ? static_cast<int16_t>(tex_h - 1 - raw_dy) : raw_dy;
                for (int16_t rdx = 0; rdx < dw; ++rdx) {
                    const int16_t sx = static_cast<int16_t>(x0 + rdx);
                    if (sx < 0 || sx >= static_cast<int16_t>(width)) continue;
                    const int16_t raw_dx = (dw == tex_w) ? rdx : static_cast<int16_t>((int32_t(rdx) * tex_w) / dw);
                    const int16_t dx = cmd.h_flip ? static_cast<int16_t>(tex_w - 1 - raw_dx) : raw_dx;
                    const int16_t w = tex_w;
                    if (cmd.draw_mode.mesh && ((sx ^ sy) & 1) != 0) continue;
                    if (!Vdp1Engine::is_inside_clipping(Vdp1Vertex{sx, sy}, vdp1_.user_clipping())) continue;

                    Vdp2Rgba col{0, 0, 0, 0};
                    uint8_t px_prio = cmd_prio;
                    bool is_nshad = false;
                    bool mask_erase = false;
                    if (!textured) {
                        if (px_prio == 0u) mask_erase = true;
                        else col = Vdp2Engine::decode_bgr555(cmd.color_data);
                    } else if (cmd.color_mode == Vdp1ColorMode::RGB_32K) {
                        const uint32_t off = cmd.char_address + static_cast<uint32_t>(dy * w + dx) * 2u;
                        if (off + 2u <= vdp1_vram_.size()) {
                            const uint16_t bgr = static_cast<uint16_t>((uint16_t(vdp1_vram_[off]) << 8) | vdp1_vram_[off + 1u]);
                            if ((bgr & 0x8000u) != 0u) col = Vdp2Engine::decode_bgr555(bgr);
                        }
                    } else if (cmd.color_mode == Vdp1ColorMode::COLOR_BANK_16 ||
                               cmd.color_mode == Vdp1ColorMode::LOOKUP_16) {
                        const uint32_t off = cmd.char_address + static_cast<uint32_t>(dy * w + dx) / 2u;
                        if (off < vdp1_vram_.size()) {
                            const uint8_t b = vdp1_vram_[off];
                            const uint8_t pix = ((dx & 1) == 0) ? ((b >> 4) & 0x0Fu) : (b & 0x0Fu);
                            if (pix != 0u || cmd.draw_mode.transparent_disable) {
                                if (cmd.color_mode == Vdp1ColorMode::LOOKUP_16) {
                                    const uint32_t clut = static_cast<uint32_t>(cmd.color_data) * 8u + static_cast<uint32_t>(pix) * 2u;
                                    if (clut + 2u <= vdp1_vram_.size()) {
                                        const uint16_t bgr = static_cast<uint16_t>((uint16_t(vdp1_vram_[clut]) << 8) | vdp1_vram_[clut + 1u]);
                                        if ((bgr & 0x8000u) != 0u) {
                                            col = Vdp2Engine::decode_bgr555(bgr);
                                        } else {
                                            if (sp_type6) {
                                                const uint32_t p_idx = (bgr >> 12) & 0x7u;
                                                const uint16_t pr_reg = vdp2_regs_[(0xF0u >> 1) + (p_idx >> 1)];
                                                px_prio = static_cast<uint8_t>((pr_reg >> ((p_idx & 1u) * 8u)) & 0x7u);
                                                is_nshad = (bgr & 0x03FFu) == 0x03FEu;
                                            }
                                            if (px_prio == 0u) {
                                                mask_erase = true;
                                            } else if (is_nshad) {
                                                col = Vdp2Rgba{0, 0, 0, 128};
                                            } else if ((bgr & 0x07FFu) != 0u) {
                                                col = vdp2_.decode_cram(vdp2_cram_, bgr & 0x07FFu);
                                            }
                                        }
                                    }
                                } else if (px_prio == 0u) {
                                    mask_erase = true;
                                } else {
                                    col = vdp2_.decode_cram(vdp2_cram_, (cmd.color_data & 0xFFF0u) | pix);
                                }
                            }
                        }
                    } else {
                        const uint32_t off = cmd.char_address + static_cast<uint32_t>(dy * w + dx);
                        if (off < vdp1_vram_.size()) {
                            const uint8_t pix = vdp1_vram_[off];
                            if (pix != 0u || cmd.draw_mode.transparent_disable) {
                                if (px_prio == 0u) mask_erase = true;
                                else col = vdp2_.decode_cram(vdp2_cram_, (cmd.color_data & 0xFF00u) | pix);
                            }
                        }
                    }
                    if (mask_erase) {
                        sprite_plane[sy * width + sx] = Vdp2Rgba{0, 0, 0, 0};
                        sprite_prio[sy * width + sx] = 0u;
                    } else if (col.a != 0u && px_prio != 0u) {
                        if (cmd.draw_mode.color_calculation == 1u) {
                            col = Vdp2Rgba{0, 0, 0, 128};
                        } else if (cmd.draw_mode.color_calculation == 2u) {
                            col.r >>= 1;
                            col.g >>= 1;
                            col.b >>= 1;
                        } else if (cmd.draw_mode.color_calculation == 3u) {
                            col.a = 128;
                        }
                        if (!is_nshad && col.a == 128 && sprite_plane[sy * width + sx].a != 0u) {
                            auto& dst = sprite_plane[sy * width + sx];
                            dst.r = static_cast<uint8_t>((dst.r + col.r) >> 1);
                            dst.g = static_cast<uint8_t>((dst.g + col.g) >> 1);
                            dst.b = static_cast<uint8_t>((dst.b + col.b) >> 1);
                        } else {
                            sprite_plane[sy * width + sx] = col;
                        }
                        sprite_prio[sy * width + sx] = px_prio;
                    }
                }
            }
        }
    }

    // Step 2: Sample enabled VDP2 NBG0/NBG1/NBG2 planes and arbitrate final pixel colors
    const uint16_t chctla = vdp2_regs_[0x28u >> 1];
    const uint16_t chctlb = vdp2_regs_[0x2Au >> 1];
    const uint16_t bmpna = vdp2_regs_[0x2Cu >> 1];
    const uint16_t pncn0 = vdp2_regs_[0x30u >> 1], pncn1 = vdp2_regs_[0x32u >> 1], pncn2 = vdp2_regs_[0x34u >> 1];
    const uint16_t plsz = vdp2_regs_[0x3Au >> 1], mpofn = vdp2_regs_[0x3Cu >> 1];
    const uint16_t mpabn0 = vdp2_regs_[0x40u >> 1], mpcdn0 = vdp2_regs_[0x42u >> 1];
    const uint16_t mpabn1 = vdp2_regs_[0x44u >> 1], mpcdn1 = vdp2_regs_[0x46u >> 1];
    const uint16_t mpabn2 = vdp2_regs_[0x48u >> 1], mpcdn2 = vdp2_regs_[0x4Au >> 1];
    const uint16_t ccctl = vdp2_regs_[0xECu >> 1];
    const uint16_t sfccmd = vdp2_regs_[0xEEu >> 1];
    const uint16_t sfcode = vdp2_regs_[0x26u >> 1];
    const uint16_t sfsel = vdp2_regs_[0x24u >> 1];
    const uint16_t ccrna = vdp2_regs_[0x108u >> 1];
    const uint16_t clofen = vdp2_regs_[0x110u >> 1];
    const uint16_t clofsl = vdp2_regs_[0x112u >> 1];
    auto s9 = [](uint16_t v) noexcept -> int32_t { return static_cast<int32_t>(static_cast<int16_t>(v << 7)) >> 7; };
    const int32_t co_off[2][3] = {
        {s9(vdp2_regs_[0x114u >> 1]), s9(vdp2_regs_[0x116u >> 1]), s9(vdp2_regs_[0x118u >> 1])},
        {s9(vdp2_regs_[0x11Au >> 1]), s9(vdp2_regs_[0x11Cu >> 1]), s9(vdp2_regs_[0x11Eu >> 1])},
    };
    auto apply_co = [&](Vdp2Rgba& c, uint32_t bit) noexcept {
        if ((clofen & (1u << bit)) == 0u || c.a == 0u) return;
        const uint32_t ab = (clofsl >> bit) & 1u;
        c.r = static_cast<uint8_t>(std::clamp<int32_t>(int32_t(c.r) + co_off[ab][0], 0, 255));
        c.g = static_cast<uint8_t>(std::clamp<int32_t>(int32_t(c.g) + co_off[ab][1], 0, 255));
        c.b = static_cast<uint8_t>(std::clamp<int32_t>(int32_t(c.b) + co_off[ab][2], 0, 255));
    };
    const bool nbg0_cc_en = (ccctl & 0x0001u) != 0u;
    const uint32_t nbg0_cc_mode = sfccmd & 0x0003u;
    const uint8_t nbg0_sfcode = static_cast<uint8_t>((sfcode >> (((sfsel & 1u) != 0u) ? 8u : 0u)) & 0xFFu);
    const bool nbg0_bmscc = (bmpna & 0x0010u) != 0u;
    auto decode_cram_cc = [&](uint32_t ci, uint32_t raw_idx, bool is_nbg0) -> Vdp2Rgba {
        Vdp2Rgba c = vdp2_.decode_cram(vdp2_cram_, ci);
        if (!is_nbg0 || !nbg0_cc_en) return c;
        bool enable_px_cc = false;
        if (nbg0_cc_mode == 0u) {
            enable_px_cc = true;
        } else if (nbg0_cc_mode == 1u) {
            enable_px_cc = nbg0_bmscc;
        } else if (nbg0_cc_mode == 2u) {
            enable_px_cc = nbg0_bmscc && (((nbg0_sfcode >> ((raw_idx >> 1) & 7u)) & 1u) != 0u);
        } else if (vdp2_.cram_mode() != Vdp2CramMode::MODE_2_1024_24B) {
            const uint32_t off = (ci * 2u) & (VDP2_CRAM_SIZE - 2u);
            if (off + 2u <= vdp2_cram_.size()) {
                const uint16_t raw = static_cast<uint16_t>((uint16_t(vdp2_cram_[off]) << 8) | vdp2_cram_[off + 1u]);
                enable_px_cc = (raw & 0x8000u) != 0u;
            }
        }
        if (enable_px_cc) c.a = 128u;
        return c;
    };

    auto sample_nbg_bitmap = [&](Vdp2PlaneType plane, uint32_t sx, uint32_t sy,
                                 uint32_t bmsz, uint32_t chcn, uint32_t map_off_bits, uint32_t pal_hi) -> Vdp2Rgba {
        const auto& cfg = vdp2_.plane_config(plane);
        if (!cfg.enabled || cfg.priority == 0u) return Vdp2Rgba{0, 0, 0, 0};
        const bool is_nbg0 = (plane == Vdp2PlaneType::NBG0);
        const uint32_t bw = ((bmsz & 2u) != 0u) ? 1024u : 512u;
        const uint32_t bh = ((bmsz & 1u) != 0u) ? 512u : 256u;
        const uint32_t wx = static_cast<uint32_t>(static_cast<int32_t>(sx) + cfg.scroll_x) & (bw - 1u);
        const uint32_t wy = static_cast<uint32_t>(static_cast<int32_t>(sy) + cfg.scroll_y) & (bh - 1u);
        const uint32_t base = (map_off_bits & 0x7u) * 0x20000u;
        const uint32_t p_idx = wy * bw + wx;
        if (chcn == 0u) {
            const uint32_t off = base + (p_idx >> 1);
            if (off >= vdp2_vram_.size()) return Vdp2Rgba{0, 0, 0, 0};
            const uint8_t b = vdp2_vram_[off];
            const uint8_t idx = ((wx & 1u) == 0u) ? ((b >> 4) & 0x0Fu) : (b & 0x0Fu);
            if (idx == 0u) return Vdp2Rgba{0, 0, 0, 0};
            return decode_cram_cc((pal_hi << 8) | idx, idx, is_nbg0);
        }
        if (chcn == 1u) {
            const uint32_t off = base + p_idx;
            if (off >= vdp2_vram_.size() || vdp2_vram_[off] == 0u) return Vdp2Rgba{0, 0, 0, 0};
            return decode_cram_cc((pal_hi << 8) | vdp2_vram_[off], vdp2_vram_[off], is_nbg0);
        }
        const uint32_t off = base + p_idx * 2u;
        if (off + 2u > vdp2_vram_.size()) return Vdp2Rgba{0, 0, 0, 0};
        const uint16_t val = static_cast<uint16_t>((uint16_t(vdp2_vram_[off]) << 8) | vdp2_vram_[off + 1u]);
        if (chcn == 3u) {
            if ((val & 0x8000u) == 0u) return Vdp2Rgba{0, 0, 0, 0};
            return Vdp2Engine::decode_bgr555(val);
        }
        if ((val & 0x07FFu) == 0u) return Vdp2Rgba{0, 0, 0, 0};
        return vdp2_.decode_cram(vdp2_cram_, val & 0x07FFu);
    };

    auto sample_nbg = [&](Vdp2PlaneType plane, uint32_t sx, uint32_t sy,
                          uint16_t pncn, uint16_t mpab, uint16_t mpcd, uint32_t plsz_bits, bool is_256col) -> Vdp2Rgba {
        const auto& cfg = vdp2_.plane_config(plane);
        if (!cfg.enabled || cfg.priority == 0u) return Vdp2Rgba{0, 0, 0, 0};
        const size_t pidx = static_cast<size_t>(plane);
        const int32_t scx = (vdp_sync_mode_ == 2u && has_prev_nbg_scroll_ && pidx < 3u) ? prev_nbg_scroll_[pidx].first : cfg.scroll_x;
        const int32_t scy = (vdp_sync_mode_ == 2u && has_prev_nbg_scroll_ && pidx < 3u) ? prev_nbg_scroll_[pidx].second : cfg.scroll_y;
        const uint32_t raw_wx = static_cast<uint32_t>(static_cast<int32_t>(sx) + scx);
        const uint32_t raw_wy = static_cast<uint32_t>(static_cast<int32_t>(sy) + scy);
        const uint32_t map_idx = ((raw_wx >> (9u + (plsz_bits & 1u))) & 1u) |
                                 (((raw_wy >> (9u + ((plsz_bits >> 1) & 1u))) & 1u) << 1);
        const uint32_t plane_idx = ((raw_wx >> 9) & plsz_bits & 1u) |
                                   (((raw_wy >> 9) << 1) & plsz_bits & 2u);
        const uint32_t wx = raw_wx & 0x1FFu;
        const uint32_t wy = raw_wy & 0x1FFu;
        const uint32_t mp = ((map_idx < 2u ? mpab : mpcd) >> ((map_idx & 1u) * 8u)) & 0x3Fu;
        const uint32_t tx = wx >> 3;
        const uint32_t ty = wy >> 3;
        const bool one_word = (pncn & 0x8000u) != 0u;
        const uint32_t page_bytes = one_word ? 0x2000u : 0x4000u;
        const uint32_t map_base = ((mp & ~plsz_bits) + plane_idx) * page_bytes;
        const uint32_t entry_off = map_base + (ty * 64u + tx) * (one_word ? 2u : 4u);
        if (entry_off + (one_word ? 2u : 4u) > vdp2_vram_.size()) return Vdp2Rgba{0, 0, 0, 0};
        uint32_t char_num = 0u;
        uint32_t pal_num = 0u;
        bool hflip = false;
        bool vflip = false;
        if (one_word) {
            const uint16_t w = static_cast<uint16_t>((uint16_t(vdp2_vram_[entry_off]) << 8) | vdp2_vram_[entry_off + 1u]);
            if ((pncn & 0x4000u) == 0u) {
                hflip = (w & 0x0400u) != 0u;
                vflip = (w & 0x0800u) != 0u;
                char_num = (w & 0x03FFu) | (static_cast<uint32_t>(pncn & 0x1Fu) << 10);
            } else {
                char_num = w & 0x0FFFu;
            }
            pal_num = (((w >> 12) & 0x0Fu) << 4) | (static_cast<uint32_t>((pncn >> 5) & 0x7u) << 8);
        } else {
            const uint16_t hi = static_cast<uint16_t>((uint16_t(vdp2_vram_[entry_off]) << 8) | vdp2_vram_[entry_off + 1u]);
            const uint16_t lo = static_cast<uint16_t>((uint16_t(vdp2_vram_[entry_off + 2u]) << 8) | vdp2_vram_[entry_off + 3u]);
            hflip = (hi & 0x4000u) != 0u;
            vflip = (hi & 0x8000u) != 0u;
            pal_num = (hi & 0x7Fu) << 4;
            char_num = lo & 0x7FFFu;
        }
        const uint32_t px = hflip ? (7u - (wx & 7u)) : (wx & 7u);
        const uint32_t py = vflip ? (7u - (wy & 7u)) : (wy & 7u);
        const uint32_t char_addr = char_num * 32u;
        if (is_256col) {
            const uint32_t p_off = char_addr + py * 8u + px;
            if (p_off >= vdp2_vram_.size() || vdp2_vram_[p_off] == 0u) return Vdp2Rgba{0, 0, 0, 0};
            return vdp2_.decode_cram(vdp2_cram_, pal_num | vdp2_vram_[p_off]);
        }
        const uint32_t p_off = char_addr + py * 4u + (px >> 1);
        if (p_off >= vdp2_vram_.size()) return Vdp2Rgba{0, 0, 0, 0};
        const uint8_t b = vdp2_vram_[p_off];
        const uint8_t idx = ((px & 1u) == 0u) ? ((b >> 4) & 0x0Fu) : (b & 0x0Fu);
        if (idx == 0u) return Vdp2Rgba{0, 0, 0, 0};
        return vdp2_.decode_cram(vdp2_cram_, pal_num | idx);
    };

    const bool nbg0_bmp = (chctla & 0x0002u) != 0u;
    const bool nbg1_bmp = (chctla & 0x0200u) != 0u;

    auto sp_cfg = vdp2_.plane_config(Vdp2PlaneType::SPRITE_PLANE);
    const uint8_t saved_sp_prio = sp_cfg.priority;
    auto n0_cfg = vdp2_.plane_config(Vdp2PlaneType::NBG0);
    const uint8_t saved_n0_ratio = n0_cfg.color_calc_ratio;
    if (nbg0_cc_en) {
        n0_cfg.color_calc_ratio = static_cast<uint8_t>(32u - (ccrna & 0x1Fu));
        vdp2_.set_plane_config(Vdp2PlaneType::NBG0, n0_cfg);
    }
    // In Saturn 1-cycle auto-draw mode (FBCR=0, PTMR=2), VDP2 composites against the previous frame's
    // already-rasterized VDP1 front framebuffer so dynamically-streamed sprite textures never tear.
    const bool use_front = hw_auto_dbuf && (vdp1_front_w_ == width) && (vdp1_front_h_ == height) &&
                           (vdp1_front_plane_.size() == width * height) && (vdp1_front_prio_.size() == width * height);
    const auto& active_sprite_plane = use_front ? vdp1_front_plane_ : sprite_plane;
    const auto& active_sprite_prio = use_front ? vdp1_front_prio_ : sprite_prio;

    for (uint32_t y = 0; y < height; ++y) {
        for (uint32_t x = 0; x < width; ++x) {
            const size_t idx = y * width + x;
            const uint8_t px_sp_prio = active_sprite_prio[idx];
            if (px_sp_prio != 0u && px_sp_prio != sp_cfg.priority) {
                sp_cfg.priority = px_sp_prio;
                sp_cfg.enabled = true;
                vdp2_.set_plane_config(Vdp2PlaneType::SPRITE_PLANE, sp_cfg);
            }
            std::array<Vdp2Rgba, static_cast<size_t>(Vdp2PlaneType::COUNT)> inputs{};
            inputs[static_cast<size_t>(Vdp2PlaneType::SPRITE_PLANE)] = active_sprite_plane[idx];
            inputs[static_cast<size_t>(Vdp2PlaneType::NBG0)] = nbg0_bmp
                ? sample_nbg_bitmap(Vdp2PlaneType::NBG0, x, y, (chctla >> 2) & 0x3u, (chctla >> 4) & 0x7u, mpofn & 0x7u, bmpna & 0x7u)
                : sample_nbg(Vdp2PlaneType::NBG0, x, y, pncn0, mpabn0, mpcdn0, plsz & 0x3u, ((chctla >> 4) & 0x7u) != 0u);
            inputs[static_cast<size_t>(Vdp2PlaneType::NBG1)] = nbg1_bmp
                ? sample_nbg_bitmap(Vdp2PlaneType::NBG1, x, y, (chctla >> 10) & 0x3u, (chctla >> 12) & 0x3u, (mpofn >> 4) & 0x7u, (bmpna >> 8) & 0x7u)
                : sample_nbg(Vdp2PlaneType::NBG1, x, y, pncn1, mpabn1, mpcdn1, (plsz >> 2) & 0x3u, ((chctla >> 12) & 0x3u) != 0u);
            inputs[static_cast<size_t>(Vdp2PlaneType::NBG2)] = sample_nbg(Vdp2PlaneType::NBG2, x, y, pncn2, mpabn2, mpcdn2, (plsz >> 4) & 0x3u, ((chctlb >> 1) & 0x1u) != 0u);
            if ((clofen & 0x7Fu) != 0u) {
                if (inputs[static_cast<size_t>(Vdp2PlaneType::SPRITE_PLANE)].a == 255u) {
                    apply_co(inputs[static_cast<size_t>(Vdp2PlaneType::SPRITE_PLANE)], 6u);
                }
                apply_co(inputs[static_cast<size_t>(Vdp2PlaneType::NBG0)], 0u);
                apply_co(inputs[static_cast<size_t>(Vdp2PlaneType::NBG1)], 1u);
                apply_co(inputs[static_cast<size_t>(Vdp2PlaneType::NBG2)], 2u);
            }

            Vdp2Rgba final_pixel = vdp2_.arbitrate_pixel(inputs);
            framebuffer_out[idx] = final_pixel.to_u32();
        }
    }
    if (nbg0_cc_en && n0_cfg.color_calc_ratio != saved_n0_ratio) {
        n0_cfg.color_calc_ratio = saved_n0_ratio;
        vdp2_.set_plane_config(Vdp2PlaneType::NBG0, n0_cfg);
    }
    if (sp_cfg.priority != saved_sp_prio) {
        sp_cfg.priority = saved_sp_prio;
        sp_cfg.enabled = saved_sp_prio != 0u;
        vdp2_.set_plane_config(Vdp2PlaneType::SPRITE_PLANE, sp_cfg);
    }
    prev_nbg_scroll_[0] = {vdp2_.plane_config(Vdp2PlaneType::NBG0).scroll_x, vdp2_.plane_config(Vdp2PlaneType::NBG0).scroll_y};
    prev_nbg_scroll_[1] = {vdp2_.plane_config(Vdp2PlaneType::NBG1).scroll_x, vdp2_.plane_config(Vdp2PlaneType::NBG1).scroll_y};
    prev_nbg_scroll_[2] = {vdp2_.plane_config(Vdp2PlaneType::NBG2).scroll_x, vdp2_.plane_config(Vdp2PlaneType::NBG2).scroll_y};
    has_prev_nbg_scroll_ = true;
    vdp1_front_plane_ = std::move(sprite_plane);
    vdp1_front_prio_ = std::move(sprite_prio);
    vdp1_front_w_ = width;
    vdp1_front_h_ = height;
}

} // namespace thor::hw
