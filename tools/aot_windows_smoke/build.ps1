[CmdletBinding()]
param(
    [Parameter(Mandatory = $true)] [string]$Repo,
    [Parameter(Mandatory = $true)] [string]$WorkRoot,
    [Parameter(Mandatory = $true)] [string]$Configuration
)

Set-StrictMode -Version Latest
$ErrorActionPreference = "Stop"

function Invoke-Checked {
    param([Parameter(Mandatory = $true)][string]$Executable, [Parameter(Mandatory = $true)][string[]]$ArgumentList)
    Write-Host "[BUILD] Running: $Executable $($ArgumentList -join ' ')"
    & $Executable @ArgumentList
    if ($LASTEXITCODE -ne 0) { throw "[BUILD] Command failed with exit code ${LASTEXITCODE}: $Executable $($ArgumentList -join ' ')" }
}

$Repo = [System.IO.Path]::GetFullPath($Repo)
$WorkRoot = [System.IO.Path]::GetFullPath($WorkRoot)
$buildDir = Join-Path $WorkRoot "build"
$runDir = Join-Path $WorkRoot "run"
$baselineDir = Join-Path $WorkRoot "baseline"
$repeatDir = Join-Path $WorkRoot "repeat"
$wramDir = Join-Path $WorkRoot "wram"
if (-not (Test-Path $wramDir)) {
    $altWramDir = Join-Path $WorkRoot "wram_runtime"
    if (Test-Path $altWramDir) { $wramDir = $altWramDir }
}
$wramGen = Join-Path $wramDir "generated"
if ((-not (Test-Path $wramGen)) -and (Test-Path $wramDir)) {
    if (Test-Path (Join-Path $wramDir "modules.cpp")) { $wramGen = $wramDir }
}

$frameDir = Join-Path $WorkRoot "wram_frame"
if (-not (Test-Path $frameDir)) {
    $altFrameDir = Join-Path $WorkRoot "frame"
    if (Test-Path $altFrameDir) { $frameDir = $altFrameDir }
}
$frameGen = Join-Path $frameDir "generated"
if ((-not (Test-Path $frameGen)) -and (Test-Path $frameDir)) {
    if (Test-Path (Join-Path $frameDir "modules.cpp")) { $frameGen = $frameDir }
}

$popDir = Join-Path $WorkRoot "wram_pop"
$popGen = Join-Path $popDir "generated"
if ((-not (Test-Path $popGen)) -and (Test-Path $popDir)) {
    if (Test-Path (Join-Path $popDir "modules.cpp")) { $popGen = $popDir }
}

$funcDir = Join-Path $WorkRoot "wram_func"
$funcGen = Join-Path $funcDir "generated"
if ((-not (Test-Path $funcGen)) -and (Test-Path $funcDir)) {
    if (Test-Path (Join-Path $funcDir "modules.cpp")) { $funcGen = $funcDir }
}

$baselineGen = Join-Path $baselineDir "generated"
$repeatGen = Join-Path $repeatDir "generated"
$saturnKitDir = Join-Path $WorkRoot "vendor\saturnkit"
$saturnKitRuntime = Join-Path $saturnKitDir "runtime"

$smokeSourceDir = Join-Path $Repo "tools\aot_windows_smoke"
$contractsExit = Join-Path $smokeSourceDir "contracts\block_exit.cpp"
$contractsMem = Join-Path $smokeSourceDir "contracts\block_memory.cpp"
$probeBaselineOracle = Join-Path $smokeSourceDir "probes\baseline_oracle.cpp"
$probeBaselineRuntime = Join-Path $smokeSourceDir "probes\baseline_runtime.cpp"
$probeRepeatRuntime = Join-Path $smokeSourceDir "probes\repeat_runtime.cpp"
$probeWramRuntime = Join-Path $smokeSourceDir "probes\wram_runtime.cpp"
$probeWramFrameRuntime = Join-Path $smokeSourceDir "probes\wram_frame_runtime.cpp"
$probeWramPopRuntime = Join-Path $smokeSourceDir "probes\wram_pop_runtime.cpp"
$probeWramFuncRuntime = Join-Path $smokeSourceDir "probes\wram_func_runtime.cpp"
$probeLoaderGenRuntime = Join-Path $smokeSourceDir "probes\loader_gen_runtime.cpp"
$probeOth2BootRuntime = Join-Path $smokeSourceDir "probes\oth2_boot_slice_runtime.cpp"
$testWramWriteGateSrc = Join-Path $Repo "tests\recomp\test_wram_write_gate.cpp"
$testWramPopGateSrc = Join-Path $Repo "tests\recomp\test_wram_pop_gate.cpp"
$testWramGeneralGateSrc = Join-Path $Repo "tests\recomp\test_wram_general_gate.cpp"
$testLoaderGenSrc = Join-Path $Repo "tests\recomp\test_loader_generation_dispatch.cpp"

New-Item -ItemType Directory -Force -Path $buildDir | Out-Null
New-Item -ItemType Directory -Force -Path $runDir | Out-Null

# 1. Run generate_batch_native_blocks.py with empty census
$emptyCensusPath = Join-Path $buildDir "empty_census.json"
[System.IO.File]::WriteAllText($emptyCensusPath, '{"blocks":[]}', [System.Text.Encoding]::ASCII)
$nativeBlocksGenDir = Join-Path $buildDir "generated\native_blocks"
New-Item -ItemType Directory -Force -Path $nativeBlocksGenDir | Out-Null
$batchGenScript = Join-Path $Repo "tools\recomp\generate_batch_native_blocks.py"
Invoke-Checked "python" @($batchGenScript, "--census", $emptyCensusPath, "--out-dir", $nativeBlocksGenDir)

# 2. Configure fresh repo with MinGW Makefiles and chosen build type
Invoke-Checked "cmake" @("-S", $Repo, "-B", $buildDir, "-G", "MinGW Makefiles", "-DCMAKE_BUILD_TYPE=$Configuration")

# 3. Build only test_standalone_runtime thor2_native
Invoke-Checked "cmake" @("--build", $buildDir, "--config", $Configuration, "--target", "test_standalone_runtime", "thor2_native", "--parallel", "4")

# 4. Copy built exes and MinGW GCC runtime DLLs to WorkRoot/run
$builtExes = Get-ChildItem -Path $buildDir -Recurse -Filter "*.exe" -File |
    Where-Object { $_.BaseName -in @("test_standalone_runtime", "thor2_native") }
foreach ($exe in $builtExes) {
    Copy-Item -Path $exe.FullName -Destination $runDir -Force
    Write-Host "[BUILD] Copied $($exe.FullName) to $runDir"
}

$gccCommand = Get-Command "g++" -ErrorAction Stop
$gccBinDir = Split-Path -Parent $gccCommand.Source
$runtimeDlls = @("libgcc_s_seh-1.dll", "libstdc++-6.dll", "libwinpthread-1.dll")
foreach ($dll in $runtimeDlls) {
    $dllSource = Join-Path $gccBinDir $dll
    if (Test-Path $dllSource) {
        Copy-Item -Path $dllSource -Destination $runDir -Force
        Write-Host "[BUILD] Copied $dllSource to $runDir"
    } else {
        throw "[BUILD] Missing required compiler runtime DLL: $dllSource"
    }
}

# 6. Isolate header overlay thor/runtime/standalone_runtime.hpp
$overlayDir = Join-Path $buildDir "overlay"
$overlayRuntimeDir = Join-Path $overlayDir "thor\runtime"
New-Item -ItemType Directory -Force -Path $overlayRuntimeDir | Out-Null

$origHeaderPath = Join-Path $Repo "include\thor\runtime\standalone_runtime.hpp"
$origHeaderContent = Get-Content -Raw -Path $origHeaderPath
$dispatcherMethod = "`r`n    inline thor::recomp::NativeDispatcher& smoke_dispatcher() noexcept { return native_dispatcher_; }"
$constructor = '    StandaloneRuntime();'
if (!$origHeaderContent.Contains($constructor)) { throw 'StandaloneRuntime constructor declaration changed' }
$overlayHeaderContent = $origHeaderContent.Replace($constructor, "$constructor$dispatcherMethod")
$overlayHeaderPath = Join-Path $overlayRuntimeDir "standalone_runtime.hpp"
Set-Content -Path $overlayHeaderPath -Value $overlayHeaderContent -Encoding utf8
Write-Host "[BUILD] Created isolated overlay header at $overlayHeaderPath"

# 7. Compile repo src/runtime/standalone_runtime.cpp against overlay
$standaloneRuntimeCpp = Join-Path $Repo "src\runtime\standalone_runtime.cpp"
$standaloneRuntimeObj = Join-Path $buildDir "standalone_runtime_overlay.o"
Invoke-Checked "g++" @("-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror", "-I", $overlayDir, "-I", (Join-Path $Repo "include"), "-I", $saturnKitRuntime, "-c", $standaloneRuntimeCpp, "-o", $standaloneRuntimeObj)

# 7b. Compile current repo block_memory contract source exactly once
$currentBlockMemSrc = Join-Path $Repo "src\recomp\block_memory.cpp"
$currentBlockMemObj = Join-Path $buildDir "block_memory_contract.o"
Invoke-Checked "g++" @("-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror", "-I", (Join-Path $Repo "include"), "-c", $currentBlockMemSrc, "-o", $currentBlockMemObj)
Write-Host "[BUILD] Compiled current block_memory contract source to $currentBlockMemObj"

# 8. Locate required fresh static libraries in build dir
function Resolve-BuildLibrary {
    param([Parameter(Mandatory = $true)][string]$LibName)
    $found = Get-ChildItem -Path $buildDir -Recurse -Filter $LibName -File | Select-Object -First 1
    if (-not $found) { throw "[BUILD] Required library $LibName not found in $buildDir" }
    return $found.FullName
}

$libNative   = Resolve-BuildLibrary "libthor_native.a"
$libBb4000   = Resolve-BuildLibrary "libthor_generated_bb_06004000.a"
$libBb4280   = Resolve-BuildLibrary "libthor_generated_bb_06004280.a"
$libHw       = Resolve-BuildLibrary "libthor_hw.a"
$libRecomp   = Resolve-BuildLibrary "libthor_recomp.a"
$libSh2      = Resolve-BuildLibrary "libthor_sh2.a"

$skCore = Join-Path $saturnKitRuntime "core.cpp"
if (-not (Test-Path $skCore)) { $skCore = Join-Path $saturnKitDir "core.cpp" }
$skServices = Join-Path $saturnKitRuntime "services_stub.cpp"
if (-not (Test-Path $skServices)) { $skServices = Join-Path $saturnKitDir "services_stub.cpp" }

# 9. Build baseline_oracle.exe
Invoke-Checked "g++" @(
    "-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror", "-I", $overlayDir, "-I", (Join-Path $Repo "include"),
    "-I", $saturnKitRuntime, "-I", $baselineGen, $probeBaselineOracle, $skCore, $skServices,
    (Join-Path $baselineGen "p_synth_000.cpp"), (Join-Path $baselineGen "p_synth_table.cpp"), (Join-Path $baselineGen "modules.cpp"),
    "-Wl,--start-group", $libSh2, "-Wl,--end-group", "-o", (Join-Path $runDir "baseline_oracle.exe")
)

# 10. Build baseline_runtime.exe
Invoke-Checked "g++" @(
    "-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror", "-I", $overlayDir, "-I", (Join-Path $Repo "include"),
    "-I", $saturnKitRuntime, "-I", $baselineGen, $probeBaselineRuntime, $contractsExit, $contractsMem,
    $standaloneRuntimeObj, $skCore, $skServices, (Join-Path $baselineGen "p_synth_000.cpp"),
    (Join-Path $baselineGen "p_synth_table.cpp"), (Join-Path $baselineGen "modules.cpp"),
    "-Wl,--start-group", $libNative, $libBb4000, $libBb4280, $libHw, $libRecomp, $libSh2, "-Wl,--end-group",
    "-o", (Join-Path $runDir "baseline_runtime.exe")
)

# 11. Build repeat_runtime.exe
Invoke-Checked "g++" @(
    "-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror", "-I", $overlayDir, "-I", (Join-Path $Repo "include"),
    "-I", $saturnKitRuntime, "-I", $repeatGen, $probeRepeatRuntime, $contractsExit, $contractsMem,
    $standaloneRuntimeObj, $skCore, $skServices, (Join-Path $repeatGen "p_synth_000.cpp"),
    (Join-Path $repeatGen "p_synth_table.cpp"), (Join-Path $repeatGen "modules.cpp"),
    "-Wl,--start-group", $libNative, $libBb4000, $libBb4280, $libHw, $libRecomp, $libSh2, "-Wl,--end-group",
    "-o", (Join-Path $runDir "repeat_runtime.exe")
)

# 12. Build wram_runtime.exe if wram_runtime.cpp is present
if (Test-Path $probeWramRuntime) {
    Write-Host "[BUILD] Building wram_runtime.exe..."
    $generatePy = Join-Path $smokeSourceDir "generate.py"
    $vendorDir = Join-Path $WorkRoot "vendor"
    if ((-not (Test-Path $wramGen) -or @(Get-ChildItem -Path $wramGen -Filter "*.cpp" -ErrorAction SilentlyContinue).Count -eq 0) -and
        (Test-Path $generatePy) -and (Test-Path $vendorDir)) {
        Write-Host "[BUILD] Invoking generate.py to ensure WRAM artifacts are generated..."
        try { Invoke-Checked "python" @($generatePy, $baselineDir, $repeatDir, $vendorDir) } catch { Write-Warning "[BUILD] generate.py invocation did not complete: $_" }
        if ((-not (Test-Path $wramGen)) -and (Test-Path (Join-Path $wramDir "generated"))) { $wramGen = Join-Path $wramDir "generated" }
    }
    $wramGenSources = @()
    if (Test-Path $wramGen) {
        $allGenCpp = @(Get-ChildItem -Path $wramGen -Filter "*.cpp" -File)
        $hasAdapted = ($allGenCpp | Where-Object { $_.Name -like "*adapted*.cpp" }).Count -gt 0
        foreach ($f in $allGenCpp) {
            if ($hasAdapted -and ($f.Name -match '^p_.*_000\.cpp$')) { continue }
            $wramGenSources += $f.FullName
        }
    }
    if (($wramGenSources.Count -eq 0) -and (Test-Path $repeatGen)) {
        Write-Host "[BUILD] Using repeat generated blocks as fallback for wram_runtime"
        $wramGenSources = @((Join-Path $repeatGen "p_synth_000.cpp"), (Join-Path $repeatGen "p_synth_table.cpp"), (Join-Path $repeatGen "modules.cpp"))
        if (-not (Test-Path $wramGen)) { $wramGen = $repeatGen }
    }
    $wramIncludeDirs = @("-I", $overlayDir, "-I", (Join-Path $Repo "include"), "-I", (Join-Path $Repo "include\thor\recomp"), "-I", $saturnKitRuntime, "-I", $saturnKitDir, "-I", $smokeSourceDir)
    if (Test-Path $wramGen) { $wramIncludeDirs += @("-I", $wramGen) }
    if ((Test-Path $wramDir) -and ($wramDir -ne $wramGen)) { $wramIncludeDirs += @("-I", $wramDir) }
    $wramCompilerArgs = @("-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror") + $wramIncludeDirs + @(
        $probeWramRuntime, $contractsExit, $contractsMem, $standaloneRuntimeObj, $skCore, $skServices
    ) + $wramGenSources + @(
        "-Wl,--start-group", $libNative, $libBb4000, $libBb4280, $libHw, $libRecomp, $libSh2, "-Wl,--end-group",
        "-o", (Join-Path $runDir "wram_runtime.exe")
    )
    Invoke-Checked "g++" $wramCompilerArgs
    Write-Host "[BUILD] Built wram_runtime.exe successfully at $(Join-Path $runDir 'wram_runtime.exe')"
} else {
    Write-Host "[BUILD] wram_runtime.cpp not present yet; skipping wram_runtime.exe build."
}

# 12b. Build wram_frame_runtime.exe if wram_frame_runtime.cpp is present
if (Test-Path $probeWramFrameRuntime) {
    Write-Host "[BUILD] Building wram_frame_runtime.exe..."
    $generatePy = Join-Path $smokeSourceDir "generate.py"
    $vendorDir = Join-Path $WorkRoot "vendor"
    if ((-not (Test-Path $frameGen) -or @(Get-ChildItem -Path $frameGen -Filter "*.cpp" -ErrorAction SilentlyContinue).Count -eq 0) -and
        (Test-Path $generatePy) -and (Test-Path $vendorDir)) {
        Write-Host "[BUILD] Invoking generate.py to ensure frame artifacts are generated..."
        try {
            Invoke-Checked "python" @($generatePy, "--frame-only", $frameDir, $vendorDir)
        } catch {
            Write-Warning "[BUILD] generate.py --frame-only failed, trying multi-target invocation: $_"
            try { Invoke-Checked "python" @($generatePy, $baselineDir, $repeatDir, $vendorDir, $wramDir, $frameDir) } catch { Write-Warning "[BUILD] Multi-target generate.py invocation did not complete: $_" }
        }
        if ((-not (Test-Path $frameGen)) -and (Test-Path (Join-Path $frameDir "generated"))) { $frameGen = Join-Path $frameDir "generated" }
    }
    $frameGenSources = @()
    if (Test-Path $frameGen) {
        $allFrameCpp = @(Get-ChildItem -Path $frameGen -Filter "*.cpp" -File)
        $hasAdapted = ($allFrameCpp | Where-Object { $_.Name -like "*adapted*.cpp" }).Count -gt 0
        foreach ($f in $allFrameCpp) {
            if ($hasAdapted -and ($f.Name -match '^p_.*_000\.cpp$')) { continue }
            $frameGenSources += $f.FullName
        }
    }
    if (($frameGenSources.Count -eq 0) -and (Test-Path $wramGen)) {
        Write-Host "[BUILD] Using wram generated blocks as fallback for wram_frame_runtime"
        $allWramCpp = @(Get-ChildItem -Path $wramGen -Filter "*.cpp" -File)
        $hasAdapted = ($allWramCpp | Where-Object { $_.Name -like "*adapted*.cpp" }).Count -gt 0
        foreach ($f in $allWramCpp) {
            if ($hasAdapted -and ($f.Name -match '^p_.*_000\.cpp$')) { continue }
            $frameGenSources += $f.FullName
        }
        if (-not (Test-Path $frameGen)) { $frameGen = $wramGen }
    }
    $frameIncludeDirs = @("-I", $overlayDir, "-I", (Join-Path $Repo "include"), "-I", (Join-Path $Repo "include\thor\recomp"), "-I", $saturnKitRuntime, "-I", $saturnKitDir, "-I", $smokeSourceDir)
    if (Test-Path $frameGen) { $frameIncludeDirs += @("-I", $frameGen) }
    if ((Test-Path $frameDir) -and ($frameDir -ne $frameGen)) { $frameIncludeDirs += @("-I", $frameDir) }
    $frameCompilerArgs = @("-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror") + $frameIncludeDirs + @(
        $probeWramFrameRuntime, $contractsExit, $currentBlockMemObj, $standaloneRuntimeObj, $skCore, $skServices
    ) + $frameGenSources + @(
        "-Wl,--start-group", $libNative, $libBb4000, $libBb4280, $libHw, $libRecomp, $libSh2, "-Wl,--end-group",
        "-o", (Join-Path $runDir "wram_frame_runtime.exe")
    )
    Invoke-Checked "g++" $frameCompilerArgs
    Write-Host "[BUILD] Built wram_frame_runtime.exe successfully at $(Join-Path $runDir 'wram_frame_runtime.exe')"
} else {
    Write-Host "[BUILD] wram_frame_runtime.cpp not present; skipping wram_frame_runtime.exe build."
}

# 12c. Build test_wram_write_gate.exe if test_wram_write_gate.cpp is present
if (Test-Path $testWramWriteGateSrc) {
    Write-Host "[BUILD] Building test_wram_write_gate.exe..."
    $testWramCompilerArgs = @(
        "-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror", "-I", (Join-Path $Repo "include"), "-I", $Repo,
        $testWramWriteGateSrc, $currentBlockMemObj, "-Wl,--start-group", $libRecomp, $libSh2, "-Wl,--end-group",
        "-o", (Join-Path $runDir "test_wram_write_gate.exe")
    )
    Invoke-Checked "g++" $testWramCompilerArgs
    Copy-Item -Path (Join-Path $runDir "test_wram_write_gate.exe") -Destination (Join-Path $buildDir "test_wram_write_gate.exe") -Force
    Write-Host "[BUILD] Built test_wram_write_gate.exe successfully at $(Join-Path $runDir 'test_wram_write_gate.exe')"
} else {
    Write-Host "[BUILD] test_wram_write_gate.cpp not present; skipping test_wram_write_gate.exe build."
}

# 12d. Build wram_pop_runtime.exe if wram_pop_runtime.cpp is present
if (Test-Path $probeWramPopRuntime) {
    Write-Host "[BUILD] Building wram_pop_runtime.exe..."
    $generatePy = Join-Path $smokeSourceDir "generate.py"
    $vendorDir = Join-Path $WorkRoot "vendor"
    if ((-not (Test-Path $popGen) -or @(Get-ChildItem -Path $popGen -Filter "*.cpp" -ErrorAction SilentlyContinue).Count -eq 0) -and
        (Test-Path $generatePy) -and (Test-Path $vendorDir)) {
        Write-Host "[BUILD] Invoking generate.py --pop-only to ensure pop artifacts are generated..."
        Invoke-Checked "python" @($generatePy, "--pop-only", $popDir, $vendorDir)
        if ((-not (Test-Path $popGen)) -and (Test-Path (Join-Path $popDir "generated"))) { $popGen = Join-Path $popDir "generated" }
    }
    $popGenSources = @()
    if (Test-Path $popGen) {
        $allPopCpp = @(Get-ChildItem -Path $popGen -Filter "*.cpp" -File)
        $hasAdapted = ($allPopCpp | Where-Object { $_.Name -like "*adapted*.cpp" }).Count -gt 0
        foreach ($f in $allPopCpp) {
            if ($hasAdapted -and ($f.Name -match '^p_.*_000\.cpp$')) { continue }
            $popGenSources += $f.FullName
        }
    }
    $popIncludeDirs = @("-I", $overlayDir, "-I", (Join-Path $Repo "include"), "-I", (Join-Path $Repo "include\thor\recomp"), "-I", $saturnKitRuntime, "-I", $saturnKitDir, "-I", $smokeSourceDir)
    if (Test-Path $popGen) { $popIncludeDirs += @("-I", $popGen) }
    if ((Test-Path $popDir) -and ($popDir -ne $popGen)) { $popIncludeDirs += @("-I", $popDir) }
    $popCompilerArgs = @("-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror") + $popIncludeDirs + @(
        $probeWramPopRuntime, $contractsExit, $currentBlockMemObj, $standaloneRuntimeObj, $skCore, $skServices
    ) + $popGenSources + @(
        "-Wl,--start-group", $libNative, $libBb4000, $libBb4280, $libHw, $libRecomp, $libSh2, "-Wl,--end-group",
        "-o", (Join-Path $runDir "wram_pop_runtime.exe")
    )
    Invoke-Checked "g++" $popCompilerArgs
    Write-Host "[BUILD] Built wram_pop_runtime.exe successfully at $(Join-Path $runDir 'wram_pop_runtime.exe')"
} else {
    Write-Host "[BUILD] wram_pop_runtime.cpp not present; skipping wram_pop_runtime.exe build."
}

# 12e. Build test_wram_pop_gate.exe if test_wram_pop_gate.cpp is present
if (Test-Path $testWramPopGateSrc) {
    Write-Host "[BUILD] Building test_wram_pop_gate.exe..."
    $testPopCompilerArgs = @(
        "-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror", "-I", (Join-Path $Repo "include"), "-I", $Repo,
        $testWramPopGateSrc, $currentBlockMemObj, "-Wl,--start-group", $libRecomp, $libSh2, "-Wl,--end-group",
        "-o", (Join-Path $runDir "test_wram_pop_gate.exe")
    )
    Invoke-Checked "g++" $testPopCompilerArgs
    Copy-Item -Path (Join-Path $runDir "test_wram_pop_gate.exe") -Destination (Join-Path $buildDir "test_wram_pop_gate.exe") -Force
    Write-Host "[BUILD] Built test_wram_pop_gate.exe successfully at $(Join-Path $runDir 'test_wram_pop_gate.exe')"
} else {
    Write-Host "[BUILD] test_wram_pop_gate.cpp not present; skipping test_wram_pop_gate.exe build."
}

# 12f. Build wram_func_runtime.exe if wram_func_runtime.cpp is present
if (Test-Path $probeWramFuncRuntime) {
    Write-Host "[BUILD] Building wram_func_runtime.exe..."
    $generatePy = Join-Path $smokeSourceDir "generate.py"
    $vendorDir = Join-Path $WorkRoot "vendor"
    if ((-not (Test-Path $funcGen) -or @(Get-ChildItem -Path $funcGen -Filter "*.cpp" -ErrorAction SilentlyContinue).Count -eq 0) -and
        (Test-Path $generatePy) -and (Test-Path $vendorDir)) {
        Invoke-Checked "python" @($generatePy, "--func-only", $funcDir, $vendorDir)
        if ((-not (Test-Path $funcGen)) -and (Test-Path (Join-Path $funcDir "generated"))) { $funcGen = Join-Path $funcDir "generated" }
    }
    $funcGenSources = @()
    if (Test-Path $funcGen) {
        $allFuncCpp = @(Get-ChildItem -Path $funcGen -Filter "*.cpp" -File)
        $hasAdapted = ($allFuncCpp | Where-Object { $_.Name -like "*adapted*.cpp" }).Count -gt 0
        foreach ($f in $allFuncCpp) {
            if ($hasAdapted -and ($f.Name -match '^p_.*_000\.cpp$')) { continue }
            $funcGenSources += $f.FullName
        }
    }
    $funcIncludeDirs = @("-I", $overlayDir, "-I", (Join-Path $Repo "include"), "-I", (Join-Path $Repo "include\thor\recomp"), "-I", $saturnKitRuntime, "-I", $saturnKitDir, "-I", $smokeSourceDir)
    if (Test-Path $funcGen) { $funcIncludeDirs += @("-I", $funcGen) }
    if ((Test-Path $funcDir) -and ($funcDir -ne $funcGen)) { $funcIncludeDirs += @("-I", $funcDir) }
    $funcCompilerArgs = @("-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror") + $funcIncludeDirs + @(
        $probeWramFuncRuntime, $currentBlockMemObj, $standaloneRuntimeObj, $skCore, $skServices
    ) + $funcGenSources + @(
        "-Wl,--start-group", $libNative, $libBb4000, $libBb4280, $libHw, $libRecomp, $libSh2, "-Wl,--end-group",
        "-o", (Join-Path $runDir "wram_func_runtime.exe")
    )
    Invoke-Checked "g++" $funcCompilerArgs
    Write-Host "[BUILD] Built wram_func_runtime.exe successfully."
}

# 12g. Build test_wram_general_gate.exe if test_wram_general_gate.cpp is present
if (Test-Path $testWramGeneralGateSrc) {
    Write-Host "[BUILD] Building test_wram_general_gate.exe..."
    Invoke-Checked "g++" @(
        "-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror", "-I", (Join-Path $Repo "include"), "-I", $Repo,
        $testWramGeneralGateSrc, $currentBlockMemObj, "-Wl,--start-group", $libRecomp, $libSh2, "-Wl,--end-group",
        "-o", (Join-Path $runDir "test_wram_general_gate.exe")
    )
    Copy-Item -Path (Join-Path $runDir "test_wram_general_gate.exe") -Destination (Join-Path $buildDir "test_wram_general_gate.exe") -Force
}

# 12h. Build loader_gen_runtime.exe and test_loader_generation_dispatch.exe
if (Test-Path $probeLoaderGenRuntime) {
    Write-Host "[BUILD] Building loader_gen_runtime.exe..."
    Invoke-Checked "g++" @(
        "-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror", "-I", $overlayDir, "-I", (Join-Path $Repo "include"),
        "-I", (Join-Path $buildDir "generated"), $probeLoaderGenRuntime, $currentBlockMemObj, $standaloneRuntimeObj,
        "-Wl,--start-group", $libNative, $libBb4000, $libBb4280, $libHw, $libRecomp, $libSh2, "-Wl,--end-group",
        "-o", (Join-Path $runDir "loader_gen_runtime.exe")
    )
}
if (Test-Path $testLoaderGenSrc) {
    Write-Host "[BUILD] Building test_loader_generation_dispatch.exe..."
    Invoke-Checked "g++" @(
        "-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror", "-I", (Join-Path $Repo "include"), "-I", $Repo,
        "-I", (Join-Path $buildDir "generated"), $testLoaderGenSrc, $currentBlockMemObj, $standaloneRuntimeObj,
        "-Wl,--start-group", $libNative, $libBb4000, $libBb4280, $libHw, $libRecomp, $libSh2, "-Wl,--end-group",
        "-o", (Join-Path $runDir "test_loader_generation_dispatch.exe")
    )
    Copy-Item -Path (Join-Path $runDir "test_loader_generation_dispatch.exe") -Destination (Join-Path $buildDir "test_loader_generation_dispatch.exe") -Force
}

# 12i. Build oth2_boot_slice_runtime.exe (legal-safe CLI probe; takes 0TH2.BIN path at runtime)
if (Test-Path $probeOth2BootRuntime) {
    Write-Host "[BUILD] Building oth2_boot_slice_runtime.exe..."
    Invoke-Checked "g++" @(
        "-std=c++20", "-O1", "-Wall", "-Wextra", "-Werror", "-I", (Join-Path $Repo "include"),
        "-I", (Join-Path $buildDir "generated"), $probeOth2BootRuntime, $currentBlockMemObj, $standaloneRuntimeObj,
        "-Wl,--start-group", $libNative, $libBb4000, $libBb4280, $libHw, $libRecomp, $libSh2, "-Wl,--end-group",
        "-o", (Join-Path $runDir "oth2_boot_slice_runtime.exe")
    )
}

# 13. Copy fixtures to run directory
Copy-Item -Path (Join-Path $baselineDir "fixture.bin") -Destination (Join-Path $runDir "baseline_fixture.bin") -Force
Copy-Item -Path (Join-Path $repeatDir "fixture.bin") -Destination (Join-Path $runDir "repeat_fixture.bin") -Force

$wramFixtureCandidates = @((Join-Path $wramDir "fixture.bin"), (Join-Path $wramDir "wram_fixture.bin"), (Join-Path $repeatDir "wram_fixture.bin"))
foreach ($cand in $wramFixtureCandidates) {
    if (Test-Path $cand) {
        Copy-Item -Path $cand -Destination (Join-Path $runDir "wram_fixture.bin") -Force
        Write-Host "[BUILD] Copied $cand to $(Join-Path $runDir 'wram_fixture.bin')"
        break
    }
}

$frameFixtureCandidates = @((Join-Path $frameDir "frame_fixture.bin"), (Join-Path $frameDir "wram_frame_fixture.bin"), (Join-Path $frameDir "fixture.bin"))
foreach ($cand in $frameFixtureCandidates) {
    if (Test-Path $cand) {
        Copy-Item -Path $cand -Destination (Join-Path $runDir "frame_fixture.bin") -Force
        Copy-Item -Path $cand -Destination (Join-Path $runDir "wram_frame_fixture.bin") -Force
        Write-Host "[BUILD] Copied $cand to $runDir"
        break
    }
}

$popFixtureCandidates = @((Join-Path $popDir "pop_fixture.bin"), (Join-Path $popDir "wram_pop_fixture.bin"), (Join-Path $popDir "fixture.bin"))
foreach ($cand in $popFixtureCandidates) {
    if (Test-Path $cand) {
        Copy-Item -Path $cand -Destination (Join-Path $runDir "pop_fixture.bin") -Force
        Copy-Item -Path $cand -Destination (Join-Path $runDir "wram_pop_fixture.bin") -Force
        Write-Host "[BUILD] Copied $cand to $runDir"
        break
    }
}

$funcFixtureCandidates = @((Join-Path $funcDir "func_fixture.bin"), (Join-Path $funcDir "wram_func_fixture.bin"), (Join-Path $funcDir "fixture.bin"))
foreach ($cand in $funcFixtureCandidates) {
    if (Test-Path $cand) {
        Copy-Item -Path $cand -Destination (Join-Path $runDir "func_fixture.bin") -Force
        Copy-Item -Path $cand -Destination (Join-Path $runDir "wram_func_fixture.bin") -Force
        Write-Host "[BUILD] Copied $cand to $runDir"
        break
    }
}
Write-Host "[BUILD] Fixtures copied to $runDir successfully."

$imports = foreach ($binary in Get-ChildItem -LiteralPath $runDir -File) {
    if ($binary.Extension -notin @('.exe', '.dll')) { continue }
    "[$($binary.Name)]"
    $details = & objdump -p $binary.FullName
    if ($LASTEXITCODE -ne 0) { throw "objdump failed for $($binary.Name)" }
    $details | Select-String 'DLL Name:' | ForEach-Object { $_.Line.Trim() }
}
$imports | Set-Content -LiteralPath (Join-Path $WorkRoot 'dll-imports.txt')
