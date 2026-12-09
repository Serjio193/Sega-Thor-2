param(
    [Parameter(Mandatory=$false)]
    [string]$WorkRoot = "C:\Users\serji\AppData\Local\Temp\aot_oth2_boot_clean5",
    [Parameter(Mandatory=$false)]
    [string]$FrameDir = "C:\Github\Sega-Thor-2\.private\vdp1_captures\frame_2200_idle",
    [switch]$ShowWindow
)

$ErrorActionPreference = "Stop"
$RepoRoot = (Resolve-Path (Join-Path $PSScriptRoot "..\..")).Path
$src = Join-Path $RepoRoot "tools\aot_windows_smoke\probes\thor2_win32_viewer.cpp"
$exe = Join-Path $WorkRoot "run\thor2_win32_viewer.exe"
$libHw = Join-Path $WorkRoot "build\libthor_hw.a"

& g++ -std=c++20 -O2 -Wall -Wextra -Werror `
  -I "$RepoRoot\include" $src $libHw -lgdi32 -luser32 -o $exe
if ($LASTEXITCODE -ne 0) { throw "Failed building thor2_win32_viewer.exe" }

$vdp1 = Join-Path $FrameDir "vdp1_vram.bin"
$vdp2 = Join-Path $FrameDir "vdp2_cram.bin"
if ($ShowWindow) {
    & $exe $vdp1 $vdp2
} else {
    $out = (& $exe $vdp1 $vdp2 --headless 2>&1) | Out-String
    Write-Output $out
    if ($LASTEXITCODE -ne 0 -or $out -notmatch "WIN32_VDP_RENDER") {
        throw "Headless Win32 VDP viewer check failed"
    }
}
