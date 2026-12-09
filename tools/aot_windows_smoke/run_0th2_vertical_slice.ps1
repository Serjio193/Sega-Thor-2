param(
    [Parameter(Mandatory=$false)]
    [string]$WorkRoot = "C:\Users\serji\AppData\Local\Temp\aot_oth2_boot_clean5",
    [Parameter(Mandatory=$false)]
    [string]$RetailDir = "C:\Github\Sega-Thor-2\.private\rus",
    [Parameter(Mandatory=$false)]
    [int]$Frames = 120,
    [Parameter(Mandatory=$false)]
    [switch]$Window,
    [Parameter(Mandatory=$false)]
    [switch]$ForceRegen,
    [Parameter(Mandatory=$false)]
    [switch]$DebugSaturnAudio
)

$ErrorActionPreference = "Stop"
$RepoRoot = (Resolve-Path (Join-Path $PSScriptRoot "..\..")).Path
$RetailBin = Join-Path $RetailDir "0TH2.BIN"
$RetailLow = Join-Path $RetailDir "TH2.LOW"
$RetailSet06 = Join-Path $RetailDir "SET06.BIN"
$RetailSet07 = Join-Path $RetailDir "SET07.BIN"
if (-not (Test-Path $RetailBin)) { throw "Missing 0TH2.BIN: $RetailBin" }
if (-not (Test-Path $RetailLow)) { throw "Missing TH2.LOW: $RetailLow" }
if (-not (Test-Path $RetailSet06)) { throw "Missing SET06.BIN: $RetailSet06" }
if (-not (Test-Path $RetailSet07)) { throw "Missing SET07.BIN: $RetailSet07" }

$genDir = Join-Path $WorkRoot "vslice_gen"
$objDir = Join-Path $WorkRoot "vslice_obj"
$runDir = Join-Path $WorkRoot "run"
$logDir = Join-Path $WorkRoot "logs"
New-Item -ItemType Directory -Force -Path $genDir, $objDir, $runDir, $logDir | Out-Null

$th2LowTable = Join-Path $genDir "p_th2_low_table.cpp"
$oth2Table = Join-Path $genDir "p_0th2_table.cpp"
$set00Table = Join-Path $genDir "p_set00_table.cpp"
$set06Table = Join-Path $genDir "p_set06_table.cpp"
$set07Table = Join-Path $genDir "p_set07_table.cpp"
$needsGen = $ForceRegen -or (-not (Test-Path $th2LowTable)) -or (-not (Test-Path $oth2Table)) -or (-not (Test-Path $set00Table)) -or (-not (Test-Path $set06Table)) -or (-not (Test-Path $set07Table))
if (-not $needsGen) {
    $tblText = Get-Content -Path $th2LowTable -Raw
    $oth2Text = Get-Content -Path $oth2Table -Raw
    $set00Text = Get-Content -Path $set00Table -Raw
    $set06Text = Get-Content -Path $set06Table -Raw
    $set07Text = Get-Content -Path $set07Table -Raw
    if ($tblText -notmatch "0x002DA000u" -or $tblText -notmatch "0x002E8506u" -or $oth2Text -notmatch "0x0600C82Eu" -or $set00Text -notmatch "0x060FB314u" -or $set06Text -notmatch "0x060F98B0u" -or $set07Text -notmatch "0x060D8000u") {
        $needsGen = $true
    }
}

if ($needsGen) {
    Write-Output "[VSLICE] Generating multi-module AOT C++ (0TH2 + TH2.LOW + SET00..SET06@0x060F8000 + SET07@0x060D8000)..."
    Remove-Item -Path "$genDir\*.cpp","$genDir\*.h","$objDir\*.o" -Force -ErrorAction SilentlyContinue
    $env:PYTHONPATH = Join-Path $WorkRoot "vendor"
    $oth2Seeds = "0x060040AE,0x060040B4,0x060043B0,0x06004678,0x06004682,0x06004AC0,0x06004E7A,0x060052F6,0x060053E4,0x06005686,0x060057E6,0x06005824,0x060058AC,0x06005946,0x0600599C,0x060059C8,0x06008DE4,0x0600A1AC,0x0600B68E,0x0600B692,0x0600B708,0x0600C82E,0x0600F772,0x06010BF0,0x060137E4,0x060138E0,0x060149A0,0x060149AC,0x060149B8,0x060149CA,0x060152CA,0x060161D0,0x060161D6,0x06016D36,0x06016D58,0x060171D0,0x060172D2,0x06017438,0x0601748C,0x0601827E,0x06018286,0x06019382,0x0601A8F4,0x0601B634,0x0601C652,0x0601D4F8,0x0601D518,0x0601D538,0x0601D558,0x0601D5AA,0x0601D5B0,0x0601D5D2,0x0601D6F0,0x0601D714,0x0601D752,0x0601D758,0x0601D762,0x0601D7BA,0x0601D848,0x0601D8B0,0x0601D8D0,0x0601EF3C,0x0601FAAC,0x0602841C,0x0602847A,0x0602B5FC,0x0602B60C,0x0602D120,0x06030AEE,0x06035278,0x060356E8,0x06037BEC,0x06037C5C,0x06037F78,0x0603B42E,0x0603B60E,0x0603BD0A,0x0603DCF4,0x06041678,0x06046B18,0x0604D6A6,0x06050D8E,0x06052970,0x060556DA,0x06057C0C,0x06057C14,0x0605A9D6,0x0605ABD0,0x060648B4,0x06065006,0x06065018,0x060659BA,0x0606B0AC,0x0606B25C,0x0606B266,0x0606C12E,0x0606DF3E,0x0606DF42,0x0606DF46,0x0606DF4A,0x0606DF4E,0x0606DF52,0x0606DF56,0x0606DF5A,0x0606DF5E,0x0606DF62,0x0606DF66,0x0606DF6A,0x0606DF6E,0x0606DF72,0x0606DF76,0x0606DF7A,0x0606DF7E,0x0606E0A8,0x0606E0BC,0x0606ED0C,0x0606ED10,0x0606ED18,0x0606ED2C,0x0606ED38,0x0606ED42,0x0606ED4E,0x0606ED58,0x0606ED62,0x0606ED6C,0x0606ED74,0x0606ED7A,0x0606ED82,0x0606ED8C,0x0606ED96,0x0606EDA2,0x0606EDAC,0x0606EDB8,0x0606EDC2,0x0606EDCC,0x0606EDD6,0x0606EDDE,0x0606EDE4,0x0606EDF8,0x0606EE18,0x0606EE28,0x0606EE3E,0x0606EE50,0x0606F562,0x060701A0,0x06070246,0x06071A7C,0x06073392,0x060734B8,0x060738D0,0x06073990,0x06073AFC,0x06073BF0,0x06073C20,0x06075B8C,0x06077514,0x06077B64,0x06077F22,0x06077F8E,0x06077FA0,0x06077FA6,0x06078DE2,0x06079C86,0x0607A002,0x0607A072,0x0607A186,0x0607A52A,0x0607A5C8,0x0607A5D8,0x0607A608,0x0607A61A,0x0607CBA0,0x0607CBA8,0x0607CBB0,0x0607CBCC,0x0607D896,0x0607D92C,0x0607D930,0x0607D944,0x0607E118,0x0607E16A,0x0607E184,0x0607EB90,0x0607EE30,0x0607F7C4,0x06080728,0x06081AF8"
    $seeds = "0x002E20F8,0x002E227C,0x002E23BE,0x002E2854,0x002E30D4,0x002E33A0,0x002E357C,0x002E3B38,0x002E3F24,0x002E4174,0x002E4996,0x002E49D4,0x002E4D34,0x002E7EF4,0x002E8506,0x002E9910,0x002E9CD6,0x002EAEA0,0x002EAFA8,0x002EB302,0x002EB71E,0x002EB854,0x002EBD5A"
    $setSpecs = @(
        "SET00=$(Join-Path $RetailDir 'SET00.BIN')@0x060F8000+0x060F8040,0x060F82B4,0x060F84E8,0x060F869A,0x060F8A64,0x060F8F14,0x060F90F8,0x060F91AC,0x060F94CE,0x060F99D4,0x060F9B26,0x060F9DDA,0x060FA1D0,0x060FA3FC,0x060FA5A2,0x060FAB08,0x060FAB74,0x060FB138,0x060FB148,0x060FB168,0x060FB188,0x060FB1C0,0x060FB1E0,0x060FB1E8,0x060FB1F0,0x060FB1F8,0x060FB200,0x060FB208,0x060FB210,0x060FB21C,0x060FB260,0x060FB284,0x060FB28C,0x060FB294,0x060FB29C,0x060FB2AC,0x060FB2B4,0x060FB2BC,0x060FB2C4,0x060FB2CC,0x060FB2D4,0x060FB2DC,0x060FB2E4,0x060FB2EC,0x060FB2F4,0x060FB2FC,0x060FB30C,0x060FB314",
        "SET01=$(Join-Path $RetailDir 'SET01.BIN')@0x060F8000+0x060F8040,0x060F81EC,0x060F8506,0x060F89E0,0x060F8B8C,0x060F8DCA,0x060F8F60,0x060F90E2,0x060F94BA,0x060F96C2,0x060F98CC,0x060F9B60,0x060F9E02,0x060FA124,0x060FA63E,0x060FABE8,0x060FAD6E,0x060FB08C,0x060FB09C,0x060FB0BC,0x060FB0DC,0x060FB104,0x060FB10C,0x060FB114,0x060FB134,0x060FB13C,0x060FB144,0x060FB14C,0x060FB154,0x060FB15C,0x060FB164,0x060FB170,0x060FB190,0x060FB1B4,0x060FB1D8,0x060FB1E0,0x060FB1E8,0x060FB1F0,0x060FB1F8,0x060FB200,0x060FB208,0x060FB210,0x060FB218,0x060FB220,0x060FB228,0x060FB230,0x060FB238,0x060FB240,0x060FB250,0x060FB260,0x060FB268",
        "SET02=$(Join-Path $RetailDir 'SET02.BIN')@0x060F8000+0x060F8040,0x060F81EC,0x060F832A,0x060F8576,0x060F8800,0x060F8B72,0x060F8EDC,0x060F919A,0x060F941A,0x060F9544,0x060F991E,0x060F9EFA,0x060FA012,0x060FA546,0x060FA638,0x060FA854,0x060FABC0,0x060FAE3C,0x060FAE4C,0x060FAE6C,0x060FAE8C,0x060FAEB4,0x060FAEBC,0x060FAEC4,0x060FAEE4,0x060FAEEC,0x060FAEF4,0x060FAEFC,0x060FAF04,0x060FAF0C,0x060FAF14,0x060FAF20,0x060FAF40,0x060FAF64,0x060FAF88,0x060FAF90,0x060FAF98,0x060FAFA0,0x060FAFA8,0x060FAFB8,0x060FAFC0,0x060FAFC8,0x060FAFD0,0x060FAFD8,0x060FAFE0,0x060FAFE8,0x060FAFF0,0x060FAFF8,0x060FB000,0x060FB010,0x060FB018",
        "SET03=$(Join-Path $RetailDir 'SET03.BIN')@0x060F8000+0x060F8040,0x060F80DA,0x060F8214,0x060F83A0,0x060F87E0,0x060F89BC,0x060F8C86,0x060F8D1C,0x060F8E8A,0x060F9196,0x060F961E,0x060F981A,0x060F9A58,0x060F9CFA,0x060F9FFA,0x060FA280,0x060FA32E,0x060FA45E,0x060FA5EC,0x060FA5FC,0x060FA61C,0x060FA63C,0x060FA664,0x060FA66C,0x060FA674,0x060FA694,0x060FA69C,0x060FA6A4,0x060FA6AC,0x060FA6B4,0x060FA6BC,0x060FA6C4,0x060FA6D0,0x060FA6F0,0x060FA714,0x060FA738,0x060FA740,0x060FA748,0x060FA750,0x060FA758,0x060FA760,0x060FA768,0x060FA770,0x060FA778,0x060FA780,0x060FA788,0x060FA790,0x060FA798,0x060FA7A0,0x060FA7A8,0x060FA7B0,0x060FA7C0,0x060FA7C8",
        "SET04=$(Join-Path $RetailDir 'SET04.BIN')@0x060F8000+0x060F8040,0x060F80DA,0x060F8214,0x060F8332,0x060F8462,0x060F865E,0x060F89B8,0x060F8C32,0x060F8F82,0x060F90BC,0x060F9838,0x060F9956,0x060F9A96,0x060F9B8A,0x060F9CEE,0x060F9DC2,0x060FA11E,0x060FA244,0x060FA560,0x060FAABC,0x060FAACC,0x060FAB0C,0x060FAB44,0x060FAB6C,0x060FAB74,0x060FAB84,0x060FAB8C,0x060FAB94,0x060FABA0,0x060FABB8,0x060FABC0,0x060FABE4,0x060FAC08,0x060FAC10,0x060FAC18,0x060FAC20,0x060FAC28,0x060FAC78,0x060FAC80,0x060FAC90",
        "SET05=$(Join-Path $RetailDir 'SET05.BIN')@0x060F8000+0x060F8040,0x060F81EC,0x060F83B4,0x060F840A,0x060F854C,0x060F867E,0x060F8ACC,0x060F8AD0,0x060F8AD4,0x060F8AD8,0x060F8ADC,0x060F8AE0,0x060F8AE4,0x060F8BF8,0x060F8D20,0x060F8E98,0x060F8FDC,0x060F9004,0x060F900C,0x060F9024,0x060F9044,0x060F905C,0x060F9064,0x060F908C,0x060F9094,0x060F909C,0x060F90BC,0x060F90C4,0x060F90CC,0x060F90D4,0x060F90DC,0x060F90E4,0x060F90EC,0x060F90F8,0x060F9118,0x060F913C,0x060F9160,0x060F9168,0x060F9170,0x060F9178,0x060F9180,0x060F9188,0x060F9190,0x060F9198,0x060F91A0,0x060F91A8,0x060F91B0,0x060F91B8,0x060F91C0,0x060F91C8,0x060F91D8,0x060F91E8,0x060F91F0",
        "SET06=$RetailSet06@0x060F8000+0x060F8040,0x060F81EC,0x060F8474,0x060F866C,0x060F87CA,0x060F8A44,0x060F8BE0,0x060F8DE6,0x060F8FC8,0x060F90E4,0x060F92BA,0x060F9704,0x060F9724,0x060F977C,0x060F9784,0x060F978C,0x060F9794,0x060F979C,0x060F97A4,0x060F97AC,0x060F97B8,0x060F97D8,0x060F97FC,0x060F9820,0x060F9828,0x060F9830,0x060F9838,0x060F9840,0x060F9848,0x060F9850,0x060F9858,0x060F9860,0x060F9870,0x060F9878,0x060F9880,0x060F9888,0x060F9890,0x060F9898,0x060F98B0",
        "SET07=$RetailSet07@0x060D8000+0x060D82D2,0x060D830C,0x060D872A,0x060D873C,0x060D8F5A,0x060D8F98,0x060D915C,0x060D9492,0x060D9496,0x060D949A,0x060D949E,0x060D94A2,0x060D94A6,0x060D94AA,0x060D94AE,0x060D94B2,0x060D94B6,0x060D94BA,0x060D94BE,0x060D94C2,0x060D94C6,0x060D94CA,0x060D94CE,0x060D94D2,0x060D9B44,0x060D9BAC,0x060D9BB0,0x060D9BB8,0x060D9BCC,0x060D9BD8,0x060D9BE2,0x060D9BEE,0x060D9BF8,0x060D9C02,0x060D9C0C,0x060D9C14,0x060D9C1A,0x060D9C22,0x060D9C2C,0x060D9C36,0x060D9C42,0x060D9C4C,0x060D9C58,0x060D9C62,0x060D9C6C,0x060D9C76,0x060D9C7E,0x060D9C84,0x060D9C98,0x060D9CB8,0x060D9CC8,0x060D9CDE,0x060D9CF0,0x060D9E4C,0x060D9F40,0x060D9F70,0x060DBEDC,0x060DD864,0x060DDA82,0x060DDEA6,0x060DDEB8,0x060DDEBE,0x060DECFA,0x060DF650,0x060E0D3C,0x060E0D44,0x060E0D4C,0x060E0D68,0x060E177A,0x060E1810,0x060E1814,0x060E1828,0x060E1FFC,0x060E204E,0x060E2068,0x060E2A74,0x060E2D14,0x060E36A8,0x060E460C,0x060E4D38,0x060E5EB0,0x060E5EBC"
    )
    & python -m saturnkit.recomp --out $genDir `
        "0TH2=$RetailBin@0x06004000+$oth2Seeds" `
        "TH2_LOW=$RetailLow@0x002DA000+$seeds" `
        @setSpecs
    if ($LASTEXITCODE -ne 0) { throw "saturnkit.recomp failed" }
}
& python (Join-Path $RepoRoot "tools\aot_windows_smoke\probes\patch_saturnkit_overlay.py") --patch-game-calls $genDir | Out-Null
if ($LASTEXITCODE -ne 0) { throw "Failed patching direct game calls" }

$genCpps = Get-ChildItem "$genDir\*.cpp" | Where-Object { $_.Name -notmatch "_trace\.cpp$" } | Sort-Object Name
$objs = @()
foreach ($f in $genCpps) {
    $o = Join-Path $objDir ($f.BaseName + ".o")
    if ($needsGen -or (-not (Test-Path $o)) -or ($f.LastWriteTime -gt (Get-Item $o).LastWriteTime)) {
        & g++ -std=c++20 -O1 -I "$RepoRoot\include" -I "$WorkRoot\vendor\saturnkit\runtime" -I "$WorkRoot\vendor\saturnkit" -I $genDir -c $f.FullName -o $o
        if ($LASTEXITCODE -ne 0) { throw "Failed compiling $($f.Name)" }
    }
    $objs += $o
}

$hwSrcs = Get-ChildItem "$RepoRoot\src\hw\*.cpp" | Where-Object {
    $DebugSaturnAudio -or ($_.Name -notmatch "^(m68k|scsp)")
} | ForEach-Object { $_.FullName }
$audioDef = if ($DebugSaturnAudio) { "-DTHOR_ENABLE_SATURN_AUDIO=1" } else { "-DTHOR_ENABLE_SATURN_AUDIO=0" }
$gameSrcs = @("$RepoRoot\src\game\player_state.cpp", "$RepoRoot\src\game\player_buffs.cpp", "$RepoRoot\src\game\core_utils.cpp")
$probeSrc = Join-Path $RepoRoot "tools\aot_windows_smoke\probes\oth2_vertical_slice_probe.cpp"
$probeExe = Join-Path $runDir "oth2_vertical_slice_probe.exe"
$guiExe = Join-Path $runDir "oth2_vertical_slice_gui.exe"
$saveDir = Join-Path $runDir "saves"
New-Item -ItemType Directory -Force -Path $saveDir | Out-Null
$coreCpp = Join-Path $WorkRoot "vendor\saturnkit\runtime\core.cpp"
& python (Join-Path $RepoRoot "tools\aot_windows_smoke\probes\patch_saturnkit_overlay.py") $coreCpp | Out-Null
if ($LASTEXITCODE -ne 0) { throw "Failed patching saturnkit core.cpp" }

& g++ -std=c++20 -O1 -Wall -Wextra -Werror $audioDef `
    -I "$RepoRoot\include" -I "$RepoRoot\tools\aot_windows_smoke\probes" -I "$WorkRoot\vendor\saturnkit\runtime" -I "$WorkRoot\vendor\saturnkit" `
    $probeSrc $coreCpp @hwSrcs @gameSrcs @objs -lgdi32 -luser32 -lwinmm -o $probeExe
if ($LASTEXITCODE -ne 0) { throw "Failed linking oth2_vertical_slice_probe.exe" }

& g++ -std=c++20 -O1 -Wall -Wextra -Werror -mwindows $audioDef `
    -I "$RepoRoot\include" -I "$RepoRoot\tools\aot_windows_smoke\probes" -I "$WorkRoot\vendor\saturnkit\runtime" -I "$WorkRoot\vendor\saturnkit" `
    $probeSrc $coreCpp @hwSrcs @gameSrcs @objs -lgdi32 -luser32 -lwinmm -o $guiExe
if ($LASTEXITCODE -ne 0) { throw "Failed linking oth2_vertical_slice_gui.exe" }

$probeArgs = @($RetailBin, $RetailDir, "--save-dir", $saveDir)
if ($Window) {
    $probeArgs += "--window"
    if ($Frames -gt 0) { $probeArgs += @("--frames", "$Frames") }
} else {
    $probeArgs += @("--frames", "$Frames")
}

$logPath = Join-Path $logDir "oth2_vertical_slice.log"
$prevErrorAction = $ErrorActionPreference
$ErrorActionPreference = "Continue"
$out = (& $probeExe @probeArgs 2>&1) | Out-String
$probeExit = $LASTEXITCODE
$ErrorActionPreference = $prevErrorAction
Set-Content -Path $logPath -Value $out -Encoding UTF8
Write-Output $out
if ($probeExit -ne 0) { throw "oth2_vertical_slice_probe.exe failed (exit=$probeExit)" }
if ($out -notmatch "VSLICE_BOOT" -or $out -notmatch "VSLICE_RENDER fb_pixels=\d+ nonzero_px=(\d+)" -or ([int]$Matches[1] -le 0)) {
    throw "Expected VSLICE_BOOT and VSLICE_RENDER with nonzero_px > 0 not observed"
}
Write-Output "[VSLICE] Completed. Log: $logPath"
