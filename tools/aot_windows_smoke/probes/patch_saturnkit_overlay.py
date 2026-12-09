"""Idempotently patch pinned saturnkit runtime/core.cpp for shared-base overlays.

SET00..SET06 overlays load at 0x060F8000 with flags=0 and share room-0 entry
0x060F81EC. Without header CRC revalidation inside sh2_call(), switching
between SETxx overlays leaves the prior module active and dispatches stale code.
"""
from pathlib import Path
import sys


def patch_dispatch_observer(text: str) -> str:
    """Wrap actual selected AOT calls with an optional smoke-probe observer."""
    marker = "// A call to a module's base address is a program start:"
    helper = """// The smoke probe observes selected function invocations, never lookup queries.
void (*g_sh2_dispatch_observer)(const SH2Module*, uint32_t) = nullptr;
bool (*g_sh2_native_override)(SH2Context&, uint32_t) = nullptr;
void (*g_sh2_post_invoke_observer)(const SH2Context&, uint32_t) = nullptr;

// Query the active module CRC32 covering guest `addr`, revalidating overlays if needed.
uint32_t sh2_active_module_crc(uint32_t addr) {
    for (int i = 0; i < kSlots; ++i) {
        const SH2Module* m = g_active[i];
        if (!m || addr - m->base >= m->size) continue;
        if (is_overlay_module(m) && overlay_hdr_crc(m) != g_active_hdr_crc[i]) {
            if (const SH2Module* cur = sh2_identify(m->base)) {
                sh2_activate(cur);
                return cur->crc;
            }
            g_active[i] = nullptr;
            g_active_hdr_crc[i] = 0u;
            return 0u;
        }
        return m->crc;
    }
    if (addr >= 0x060F8000u && addr < 0x06100000u) {
        if (const SH2Module* cur = sh2_identify(0x060F8000u)) {
            sh2_activate(cur);
            return cur->crc;
        }
    }
    return 0u;
}

// Notify the observer with the active module whose table selected this function.
void sh2_probe_invoke(SH2Context& c, uint32_t addr, SH2Func f) {
    if (g_sh2_dispatch_observer) {
        for (const SH2Module* m : g_active) {
            if (!m || addr - m->base >= m->size) continue;
            uint32_t lo = 0, hi = m->nfuncs;
            while (lo < hi) {
                const uint32_t mid = (lo + hi) / 2;
                if (m->funcs[mid].addr < addr) lo = mid + 1;
                else hi = mid;
            }
            if (lo < m->nfuncs && m->funcs[lo].addr == addr && m->funcs[lo].fn == f)
                g_sh2_dispatch_observer(m, addr);
        }
    }
    if (g_sh2_native_override && g_sh2_native_override(c, addr)) {
        return;
    }
    f(c);
    if (g_sh2_post_invoke_observer) {
        g_sh2_post_invoke_observer(c, addr);
    }
}

"""
    if "void sh2_probe_invoke(" in text:
        start = text.index("// The smoke probe observes selected function invocations")
        end = text.index(marker, start)
        return text[:start] + helper + text[end:]
    if marker not in text or "if (f) { f(c); return; }" not in text:
        raise RuntimeError("Expected dispatch observer markers not found")
    return text.replace(marker, helper + marker, 1).replace(
        "if (f) { f(c); return; }", "if (f) { sh2_probe_invoke(c, addr, f); return; }", 1)


def patch_sh2_header(path: Path) -> bool:
    """Replace non-portable __int128 in saturnkit sh2_mac_l with standard C++20 64-bit math."""
    if not path.is_file():
        return False
    text = path.read_text(encoding="utf-8")
    old_fn = """// mac.l @Rm+,@Rn+: 64-bit accumulate; with S set, saturated to 48 bits.
static inline void sh2_mac_l(SH2Context& c, int n, int m) {
    int64_t a = (int32_t)ld32(c.r[n]);
    c.r[n] += 4;
    int64_t b = (int32_t)ld32(c.r[m]);
    c.r[m] += 4;
    __int128 acc = (__int128)(int64_t)((uint64_t)c.mach << 32 | c.macl) + (__int128)a * b;
    if (c.s) {
        const __int128 hi = ((__int128)1 << 47) - 1, lo = -((__int128)1 << 47);
        if (acc > hi) acc = hi;
        if (acc < lo) acc = lo;
    }
    uint64_t u = (uint64_t)acc;
    c.mach = (uint32_t)(u >> 32); c.macl = (uint32_t)u;
}"""
    new_fn = """// mac.l @Rm+,@Rn+: 64-bit accumulate; with S set, saturated to 48 bits.
static inline void sh2_mac_l(SH2Context& c, int n, int m) {
    const int64_t a = (int32_t)ld32(c.r[n]);
    c.r[n] += 4;
    const int64_t b = (int32_t)ld32(c.r[m]);
    c.r[m] += 4;
    const int64_t hi_lo = (int64_t)(((uint64_t)c.mach << 32) | c.macl);
    const int64_t prod = a * b;
    uint64_t u = (uint64_t)hi_lo + (uint64_t)prod;
    if (c.s) {
        constexpr int64_t hi = (int64_t{1} << 47) - 1;
        constexpr int64_t lo = -(int64_t{1} << 47);
        const bool pos_ov = (hi_lo > 0 && prod > 0 && (int64_t)u < 0);
        const bool neg_ov = (hi_lo < 0 && prod < 0 && (int64_t)u >= 0);
        int64_t acc = (int64_t)u;
        if (pos_ov) acc = hi;
        else if (neg_ov) acc = lo;
        else if (acc > hi) acc = hi;
        else if (acc < lo) acc = lo;
        u = (uint64_t)acc;
    }
    c.mach = (uint32_t)(u >> 32); c.macl = (uint32_t)u;
}"""
    if "__int128" not in text:
        return False
    if old_fn not in text:
        raise RuntimeError(f"Expected sh2_mac_l block not found in {path}")
    path.write_text(text.replace(old_fn, new_fn, 1), encoding="utf-8")
    return True


def patch_core_cpp(path: Path) -> bool:
    """Apply shared-overlay validation and optional dispatch observation patches."""
    text = path.read_text(encoding="utf-8")
    if "is_overlay_module" in text:
        updated = text.replace("static const int kSlots = 8;", "static const int kSlots = 16;", 1)
        updated = patch_dispatch_observer(updated)
        if updated != text:
            text = updated
            path.write_text(text, encoding="utf-8")
            return True
        return False

    old_activate = """static const int kSlots = 8;
static const SH2Module* g_active[kSlots];

void sh2_activate(const SH2Module* m) {
    for (auto& a : g_active)
        if (a && a->base < m->base + m->size && m->base < a->base + a->size) a = nullptr;
    for (auto& a : g_active)
        if (!a) { a = m; return; }
    std::fprintf(stderr, "saturnkit: more than %d modules active\\n", kSlots);
}"""

    new_activate = """static const int kSlots = 16;
static const SH2Module* g_active[kSlots];
static uint32_t g_active_hdr_crc[kSlots];

static bool is_overlay_module(const SH2Module* m) {
    if (!m) return false;
    if (m->flags & SH2_MODULE_OVERLAY) return true;
    for (int i = 0; i < g_sh2_nmodules; ++i) {
        if (g_sh2_modules[i] && g_sh2_modules[i] != m && g_sh2_modules[i]->base == m->base) return true;
    }
    return false;
}

static uint32_t overlay_hdr_crc(const SH2Module* m) {
    if (!is_overlay_module(m)) return 0u;
    uint8_t* p = host(m->base);
    if (!p) return 0u;
    const uint32_t n = m->size < 1024u ? m->size : 1024u;
    return sh2_crc32(p, n);
}

void sh2_activate(const SH2Module* m) {
    for (int i = 0; i < kSlots; ++i) {
        const SH2Module* a = g_active[i];
        if (a && a->base < m->base + m->size && m->base < a->base + a->size) {
            g_active[i] = nullptr;
            g_active_hdr_crc[i] = 0u;
        }
    }
    for (int i = 0; i < kSlots; ++i) {
        if (!g_active[i]) {
            g_active[i] = m;
            g_active_hdr_crc[i] = overlay_hdr_crc(m);
            return;
        }
    }
    std::fprintf(stderr, "saturnkit: more than %d modules active\\n", kSlots);
}"""

    old_call = """    if (SH2Func f = sh2_lookup(addr)) f(c);
    else sh2_call_unknown(c, addr);"""

    new_call = """    if (SH2Func f = sh2_lookup(addr)) {
        for (int i = 0; i < kSlots; ++i) {
            const SH2Module* m = g_active[i];
            if (is_overlay_module(m) && addr - m->base < m->size) {
                if (overlay_hdr_crc(m) != g_active_hdr_crc[i]) {
                    if (const SH2Module* cur = sh2_identify(m->base)) {
                        sh2_activate(cur);
                        f = sh2_lookup(addr);
                    } else {
                        g_active[i] = nullptr;
                        g_active_hdr_crc[i] = 0u;
                        f = nullptr;
                    }
                }
                break;
            }
        }
        if (f) { f(c); return; }
    }
    sh2_call_unknown(c, addr);"""

    if old_activate not in text or old_call not in text:
        raise RuntimeError(f"Expected saturnkit markers not found in {path}")
    text = text.replace(old_activate, new_activate, 1).replace(old_call, new_call, 1)
    text = patch_dispatch_observer(text)
    path.write_text(text, encoding="utf-8")
    return True


def patch_direct_game_calls(gen_dir: Path) -> int:
    """Route direct calls to recovered thor::game functions and HLE GFS entries through sh2_probe_invoke."""
    from patch_saturnkit_overlay_targets import NATIVE_GAME_TARGETS as raw_targets
    hle_targets = {
        0x0607817C, 0x06078268, 0x06078306, 0x06078358, 0x060783A6, 0x06078408,
        0x06078498, 0x060784B4, 0x0607855C, 0x0607859A, 0x0607862C, 0x06078690,
        0x060786FA, 0x060787A4, 0x060788D4, 0x060789C6, 0x06078A44, 0x06078A72,
        0x06078AB0, 0x06078B42, 0x06078BBA, 0x06078C2C, 0x06078C84, 0x06078CE2,
        0x06078D3E, 0x06078D92, 0x06078E04, 0x06078E1C, 0x06078F50, 0x06078FB2,
        0x06078FFA,
    }
    targets = set(raw_targets) | hle_targets
    changed = 0
    files = sorted(list(gen_dir.glob("p_0th2_*.cpp")) + list(gen_dir.glob("p_th2_low_*.cpp")))
    for cpp in files:
        if cpp.name.endswith("_table.cpp"):
            continue
        text = cpp.read_text(encoding="utf-8")
        orig = text
        if "void sh2_probe_invoke(" not in text:
            decl = "void sh2_probe_invoke(SH2Context& c, uint32_t addr, SH2Func f);\n"
            for ns in ("namespace p_0th2 {", "namespace p_th2_low {"):
                if ns in text:
                    text = text.replace(ns, decl + ns, 1)
                    break
        for addr in targets:
            fn = f"f_{addr:08X}"
            old = f"{fn}(c);"
            new = f"sh2_probe_invoke(c, 0x{addr:08X}u, {fn});"
            if old in text and new not in text:
                text = text.replace(old, new)
        if text != orig:
            cpp.write_text(text, encoding="utf-8")
            changed += 1
    return changed


if __name__ == "__main__":
    if len(sys.argv) >= 3 and sys.argv[1] == "--patch-game-calls":
        n = patch_direct_game_calls(Path(sys.argv[2]))
        print(f"patched_game_call_files={n}")
        sys.exit(0)
    if len(sys.argv) != 2:
        raise SystemExit("Usage: patch_saturnkit_overlay.py <path/to/core.cpp>")
    core_path = Path(sys.argv[1])
    changed_sh2 = patch_sh2_header(core_path.parent / "sh2.h")
    changed = patch_core_cpp(core_path) or changed_sh2
    print("PATCHED" if changed else "ALREADY_PATCHED")
