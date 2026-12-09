[CmdletBinding()]
param(
    [Parameter(Mandatory = $true, Position = 0)]
    [string]$WorkRoot
)

$ErrorActionPreference = 'Stop'
Set-StrictMode -Version Latest

$WorkRoot = [System.IO.Path]::GetFullPath($WorkRoot)
$runDir = [System.IO.Path]::Combine($WorkRoot, 'run')
$logsDir = [System.IO.Path]::Combine($WorkRoot, 'logs')
$scriptDir = if ($PSScriptRoot) { $PSScriptRoot } else { Split-Path -Parent $MyInvocation.MyCommand.Path }

$frameShaExpected = 'c1e575cf5ff4dd41c2eee1986f6654147fcd1213f1573751908aca1a2ed53f5f'
$popShaExpected = '30b2b8cb7aa4ddcb9bb7ddafc82ef7c55dda303a6ac7f66c674bccf866418053'

function Find-StackGateExe {
    param([string]$Name)
    $candidate = Join-Path $runDir "$Name.exe"
    if (Test-Path -LiteralPath $candidate -PathType Leaf) { return $candidate }
    foreach ($alt in @((Join-Path $WorkRoot "build\$Name.exe"), (Join-Path $scriptDir "..\..\build\$Name.exe"))) {
        if (Test-Path -LiteralPath $alt -PathType Leaf) { return $alt }
    }
    throw "Missing executable in clean launch directory: $candidate"
}

function Invoke-StackGateCmd {
    param(
        [string]$ExecutablePath,
        [string[]]$Arguments,
        [string]$LogName
    )
    Write-Host "[VERIFY] Running: $ExecutablePath $($Arguments -join ' ')"
    $logPath = [System.IO.Path]::Combine($logsDir, "$LogName.log")
    $outputLines = & $ExecutablePath @Arguments 2>&1
    $exitCode = $LASTEXITCODE
    $outputText = ($outputLines | Out-String)
    [System.IO.File]::WriteAllText($logPath, $outputText, (New-Object System.Text.UTF8Encoding($false)))
    Write-Host "[VERIFY] Saved log: $logPath (exit code: $exitCode)"
    return [PSCustomObject]@{ ExitCode = $exitCode; OutputText = $outputText; LogPath = $logPath }
}

# Fixture SHA-256 verification for frame & pop scenarios
$frameFixtureRun = [System.IO.Path]::Combine($runDir, 'frame_fixture.bin')
if (-not (Test-Path -LiteralPath $frameFixtureRun)) {
    foreach ($cand in @('frame_fixture.bin', 'wram_frame_fixture.bin', 'fixture.bin')) {
        foreach ($sub in @('wram_frame', 'frame', 'wram')) {
            $src = [System.IO.Path]::Combine($WorkRoot, $sub, $cand)
            if (Test-Path -LiteralPath $src) { Copy-Item -LiteralPath $src -Destination $frameFixtureRun; break }
        }
        if (Test-Path -LiteralPath $frameFixtureRun) { break }
    }
}
if (Test-Path -LiteralPath $frameFixtureRun) {
    $actualFrameSha = (Get-FileHash -LiteralPath $frameFixtureRun -Algorithm SHA256).Hash.ToLowerInvariant()
    if ($actualFrameSha -ne $frameShaExpected) {
        throw "Frame fixture SHA mismatch: expected $frameShaExpected, got $actualFrameSha"
    }
}

$popFixtureRun = [System.IO.Path]::Combine($runDir, 'pop_fixture.bin')
if (-not (Test-Path -LiteralPath $popFixtureRun)) {
    foreach ($cand in @('pop_fixture.bin', 'wram_pop_fixture.bin', 'fixture.bin')) {
        $src = [System.IO.Path]::Combine($WorkRoot, 'wram_pop', $cand)
        if (Test-Path -LiteralPath $src) { Copy-Item -LiteralPath $src -Destination $popFixtureRun; break }
    }
}
if (-not (Test-Path -LiteralPath $popFixtureRun)) {
    throw "Missing pop fixture binary in clean launch directory: $popFixtureRun"
}
$actualPopSha = (Get-FileHash -LiteralPath $popFixtureRun -Algorithm SHA256).Hash.ToLowerInvariant()
if ($actualPopSha -ne $popShaExpected) {
    throw "Pop fixture SHA mismatch: expected $popShaExpected, got $actualPopSha"
}

# Unit test 1: test_wram_write_gate.exe
$writeGateExe = Find-StackGateExe 'test_wram_write_gate'
$writeGateRes = Invoke-StackGateCmd -ExecutablePath $writeGateExe -Arguments @() -LogName 'test_wram_write_gate'
if ($writeGateRes.ExitCode -ne 0 -or $writeGateRes.OutputText -notmatch 'All test_wram_write_gate tests passed successfully') {
    throw "test_wram_write_gate failed with exit code $($writeGateRes.ExitCode)"
}

# Unit test 2: test_wram_pop_gate.exe
$popGateExe = Find-StackGateExe 'test_wram_pop_gate'
$popGateRes = Invoke-StackGateCmd -ExecutablePath $popGateExe -Arguments @() -LogName 'test_wram_pop_gate'
if ($popGateRes.ExitCode -ne 0 -or $popGateRes.OutputText -notmatch 'All test_wram_pop_gate tests passed successfully') {
    throw "test_wram_pop_gate failed with exit code $($popGateRes.ExitCode)"
}

# Probe 1: wram_frame_runtime.exe (multi-store frame push scenario)
$frameRuntimeExe = Find-StackGateExe 'wram_frame_runtime'
$frameArgs = @()
if (Test-Path -LiteralPath $frameFixtureRun) {
    $frameArgs = @('frame_fixture.bin', $frameShaExpected)
} elseif (Test-Path -LiteralPath (Join-Path $runDir 'wram_frame_fixture.bin')) {
    $frameArgs = @('wram_frame_fixture.bin', $frameShaExpected)
}
$frameResult = Invoke-StackGateCmd -ExecutablePath $frameRuntimeExe -Arguments $frameArgs -LogName 'wram_frame_runtime'
if ($frameResult.ExitCode -ne 0) { throw "wram_frame_runtime exited with code $($frameResult.ExitCode)" }
$frameOut = $frameResult.OutputText
if ($frameOut -notmatch '(?m)^AOT_FRAME_RUNTIME_PASS\s*$') {
    throw "wram_frame_runtime missing required exact marker: AOT_FRAME_RUNTIME_PASS"
}
$run1Match = [regex]::Match($frameOut, '(?m)^Run 1:\s+Native=(\d+),\s+Fallback=(\d+)')
if (-not $run1Match.Success -or [int]$run1Match.Groups[1].Value -le 0) {
    throw "wram_frame_runtime Run 1 expected non-zero native instructions"
}
if ($frameOut -notmatch '(?m)^DISPATCH aot entry=0x06001030\s*$') {
    throw "wram_frame_runtime missing frame candidate AOT dispatch: DISPATCH aot entry=0x06001030"
}
if ($frameOut -notmatch '(?m)^Run 2:\s+Native=0,\s+Fallback=\d+') {
    throw "wram_frame_runtime Run 2 expected Native=0 for all-fallback control"
}
if ($frameOut -notmatch '(?m)^DISPATCH fallback pc=0x06001030 reason=candidate_disabled\s*$') {
    throw "wram_frame_runtime missing candidate_disabled fallback for frame candidate"
}
if ($frameOut -notmatch '(?m)^Injected divergence verified: no live mutation before authoritative fallback committed\.\s*$') {
    throw "wram_frame_runtime missing zero live mutation verification on forced divergence"
}
if ($frameOut -notmatch '(?m)^DISPATCH fallback pc=0x06001030 reason=shadow_divergence\s*$') {
    throw "wram_frame_runtime Run 3 missing shadow_divergence fallback for frame candidate"
}
if ($frameOut -notmatch '(?m)^Run 4:.*LeafCalls=2,\s+FrameCalls=0' -or $frameOut -notmatch '(?m)^Run 5:.*LeafCalls=0,\s+FrameCalls=1') {
    throw "wram_frame_runtime missing expected per-candidate call counts in Runs 4/5"
}
if ($frameOut -notmatch '(?m)^DISPATCH fallback pc=0x06001020 reason=candidate_disabled\s*$') {
    throw "wram_frame_runtime missing candidate_disabled fallback for leaf candidate"
}
if ($frameOut -notmatch '(?m)^Accounting: RegisteredFunctions=2,\s+DistinctRegisteredInstructions=7\s*$') {
    throw "wram_frame_runtime missing expected accounting line"
}
if ($frameOut -notmatch '(?m)^SYNTHETIC_CPU_TEST_PASSED\s*$') {
    throw "wram_frame_runtime missing SYNTHETIC_CPU_TEST_PASSED"
}

# Probe 2: wram_pop_runtime.exe (push + pop epilogue round-trip scenario)
$popRuntimeExe = Find-StackGateExe 'wram_pop_runtime'
$popResult = Invoke-StackGateCmd -ExecutablePath $popRuntimeExe -Arguments @('pop_fixture.bin', $popShaExpected) -LogName 'wram_pop_runtime'
if ($popResult.ExitCode -ne 0) { throw "wram_pop_runtime exited with code $($popResult.ExitCode)" }
$popOut = $popResult.OutputText
if ($popOut -notmatch '(?m)^AOT_POP_RUNTIME_PASS\s*$') {
    throw "wram_pop_runtime missing required exact marker: AOT_POP_RUNTIME_PASS"
}
if ($popOut -notmatch '(?m)^Run 1:\s+Native=11,\s+Fallback=11,\s+LeafCalls=2,\s+PushCalls=1,\s+PopCalls=1,\s+Steps=14\s*$') {
    throw "wram_pop_runtime Run 1 counts mismatch (expected Native=11, Fallback=11, LeafCalls=2, PushCalls=1, PopCalls=1, Steps=14)"
}
if ($popOut -notmatch '(?m)^DISPATCH aot entry=0x06001038\s*$') {
    throw "wram_pop_runtime missing pop candidate AOT dispatch: DISPATCH aot entry=0x06001038"
}
if ($popOut -notmatch '(?m)^Run 2:\s+Native=0,\s+Fallback=22,\s+LeafCalls=0,\s+PushCalls=0,\s+PopCalls=0,\s+Steps=22\s*$') {
    throw "wram_pop_runtime Run 2 all-fallback counts mismatch"
}
if ($popOut -notmatch '(?m)^DISPATCH fallback pc=0x06001038 reason=candidate_disabled\s*$') {
    throw "wram_pop_runtime missing candidate_disabled fallback for pop candidate"
}
if ($popOut -notmatch '(?m)^Run 3:\s+Native=7,\s+Fallback=15,\s+LeafCalls=2,\s+PushCalls=1,\s+PopCalls=1,\s+Steps=17\s*$') {
    throw "wram_pop_runtime Run 3 forced divergence counts mismatch"
}
if ($popOut -notmatch '(?m)^Injected pop divergence verified: zero live CPU mutation before authoritative fallback committed\.\s*$') {
    throw "wram_pop_runtime missing zero live CPU mutation verification on forced divergence"
}
if ($popOut -notmatch '(?m)^DISPATCH fallback pc=0x06001038 reason=shadow_divergence\s*$') {
    throw "wram_pop_runtime Run 3 missing shadow_divergence fallback for pop candidate"
}
if ($popOut -notmatch '(?m)^Run 4:\s+Native=4,\s+Fallback=18,\s+LeafCalls=0,\s+PushCalls=0,\s+PopCalls=1,\s+Steps=19\s*$') {
    throw "wram_pop_runtime Run 4 pop-only routing counts mismatch"
}
if ($popOut -notmatch '(?m)^Run 5:\s+Native=7,\s+Fallback=15,\s+LeafCalls=2,\s+PushCalls=1,\s+PopCalls=0,\s+Steps=17\s*$') {
    throw "wram_pop_runtime Run 5 pop-disabled routing counts mismatch"
}
if ($popOut -notmatch '(?m)^Accounting: RegisteredFunctions=3,\s+DistinctRegisteredInstructions=11\s*$') {
    throw "wram_pop_runtime missing expected accounting line"
}
if ($popOut -notmatch '(?m)^SYNTHETIC_CPU_TEST_PASSED\s*$') {
    throw "wram_pop_runtime missing SYNTHETIC_CPU_TEST_PASSED"
}

# Unit test 3: test_wram_general_gate.exe
$genGateExe = Find-StackGateExe 'test_wram_general_gate'
$genGateRes = Invoke-StackGateCmd -ExecutablePath $genGateExe -Arguments @() -LogName 'test_wram_general_gate'
if ($genGateRes.ExitCode -ne 0 -or $genGateRes.OutputText -notmatch 'All test_wram_general_gate tests passed successfully') {
    throw "test_wram_general_gate failed with exit code $($genGateRes.ExitCode)"
}

# Probe 3: wram_func_runtime.exe (multi-block function + general WRAM write)
$funcShaExpected = 'd45d7e94073b44b0e8bfb9680ccefcf8b2a4800f5b43305cb4ecfed18d1e1d51'
$funcFixtureRun = [System.IO.Path]::Combine($runDir, 'func_fixture.bin')
if (-not (Test-Path -LiteralPath $funcFixtureRun)) {
    $src = [System.IO.Path]::Combine($WorkRoot, 'wram_func', 'func_fixture.bin')
    if (Test-Path -LiteralPath $src) { Copy-Item -LiteralPath $src -Destination $funcFixtureRun }
}
if (-not (Test-Path -LiteralPath $funcFixtureRun)) { throw "Missing func_fixture.bin" }
$actualFuncSha = (Get-FileHash -LiteralPath $funcFixtureRun -Algorithm SHA256).Hash.ToLowerInvariant()
if ($actualFuncSha -ne $funcShaExpected) { throw "Func fixture SHA mismatch: got $actualFuncSha" }

$funcRuntimeExe = Find-StackGateExe 'wram_func_runtime'
$funcResult = Invoke-StackGateCmd -ExecutablePath $funcRuntimeExe -Arguments @('func_fixture.bin', $funcShaExpected) -LogName 'wram_func_runtime'
if ($funcResult.ExitCode -ne 0) { throw "wram_func_runtime exited with code $($funcResult.ExitCode)" }
$funcOut = $funcResult.OutputText
if ($funcOut -notmatch '(?m)^AOT_FUNC_RUNTIME_PASS\s*$') { throw "wram_func_runtime missing AOT_FUNC_RUNTIME_PASS" }
if ($funcOut -notmatch '(?m)^Run 1:\s+Native=20,\s+Fallback=8,\s+B1Calls=1,\s+B2Calls=3,\s+B3Calls=1,\s+Steps=13\s*$') {
    throw "wram_func_runtime Run 1 counts mismatch"
}
if ($funcOut -notmatch '(?m)^Run 2:\s+Native=0,\s+Fallback=28,\s+B1Calls=0,\s+B2Calls=0,\s+B3Calls=0,\s+Steps=28\s*$') {
    throw "wram_func_runtime Run 2 counts mismatch"
}
if ($funcOut -notmatch '(?m)^Run 3:\s+Native=8,\s+Fallback=20,\s+B1Calls=1,\s+B2Calls=3,\s+B3Calls=1,\s+Steps=22\s*$') {
    throw "wram_func_runtime Run 3 divergence counts mismatch"
}
if ($funcOut -notmatch '(?m)^Injected general WRAM write divergence verified: zero live mutation before authoritative fallback committed\.\s*$') {
    throw "wram_func_runtime missing zero live mutation message"
}
if ($funcOut -notmatch '(?m)^Run 4:\s+Native=12,\s+Fallback=16,\s+B1Calls=0,\s+B2Calls=3,\s+B3Calls=0,\s+Steps=19\s*$') {
    throw "wram_func_runtime Run 4 counts mismatch"
}
if ($funcOut -notmatch '(?m)^Run 5:\s+Native=8,\s+Fallback=20,\s+B1Calls=1,\s+B2Calls=0,\s+B3Calls=1,\s+Steps=22\s*$') {
    throw "wram_func_runtime Run 5 counts mismatch"
}

# Unit test 4 & Probe 4: loader generation dispatch
$loaderTestExe = Find-StackGateExe 'test_loader_generation_dispatch'
$loaderTestRes = Invoke-StackGateCmd -ExecutablePath $loaderTestExe -Arguments @() -LogName 'test_loader_generation_dispatch'
if ($loaderTestRes.ExitCode -ne 0 -or $loaderTestRes.OutputText -notmatch 'All test_loader_generation_dispatch tests passed successfully') {
    throw "test_loader_generation_dispatch failed with exit code $($loaderTestRes.ExitCode)"
}

$loaderProbeExe = Find-StackGateExe 'loader_gen_runtime'
$loaderProbeRes = Invoke-StackGateCmd -ExecutablePath $loaderProbeExe -Arguments @() -LogName 'loader_gen_runtime'
if ($loaderProbeRes.ExitCode -ne 0 -or $loaderProbeRes.OutputText -notmatch '(?m)^AOT_LOADER_GEN_PASS\s*$') {
    throw "loader_gen_runtime failed or missing AOT_LOADER_GEN_PASS (exit $($loaderProbeRes.ExitCode))"
}

Write-Host '[VERIFY] Stack push & pop gate checks passed successfully.'
exit 0
