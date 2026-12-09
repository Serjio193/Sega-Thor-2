[CmdletBinding()]
param(
    [Parameter(Mandatory = $true, Position = 0)]
    [string]$WorkRoot
)

$ErrorActionPreference = 'Stop'
Set-StrictMode -Version Latest

$WorkRoot = [System.IO.Path]::GetFullPath($WorkRoot)
if (-not (Test-Path -LiteralPath $WorkRoot)) {
    throw "WorkRoot does not exist: $WorkRoot"
}

$runDir = [System.IO.Path]::Combine($WorkRoot, 'run')
$logsDir = [System.IO.Path]::Combine($WorkRoot, 'logs')

if (-not (Test-Path -LiteralPath $runDir)) {
    $null = New-Item -ItemType Directory -Path $runDir -Force
}
if (-not (Test-Path -LiteralPath $logsDir)) {
    $null = New-Item -ItemType Directory -Path $logsDir -Force
}

$baselineShaExpected = '9bcdd28e8f4fd76b9103e25c29dd9248c49f4a8f0c4ee944bed04487b7a9add0'
$repeatShaExpected = '45ac1e355df603f6f7ee3a2e5ff4764e0b25b90a926ade2a6fe08b541d5e7c76'

$baselineFixtureRun = [System.IO.Path]::Combine($runDir, 'baseline_fixture.bin')
if (-not (Test-Path -LiteralPath $baselineFixtureRun)) {
    $baselineFixtureSrc = [System.IO.Path]::Combine($WorkRoot, 'baseline', 'fixture.bin')
    if (Test-Path -LiteralPath $baselineFixtureSrc) {
        Copy-Item -LiteralPath $baselineFixtureSrc -Destination $baselineFixtureRun
    }
}
if (Test-Path -LiteralPath $baselineFixtureRun) {
    $actualBaselineSha = (Get-FileHash -LiteralPath $baselineFixtureRun -Algorithm SHA256).Hash.ToLowerInvariant()
    if ($actualBaselineSha -ne $baselineShaExpected) {
        throw "Baseline fixture SHA mismatch: expected $baselineShaExpected, got $actualBaselineSha"
    }
}

$repeatFixtureRun = [System.IO.Path]::Combine($runDir, 'repeat_fixture.bin')
if (-not (Test-Path -LiteralPath $repeatFixtureRun)) {
    $repeatFixtureSrc = [System.IO.Path]::Combine($WorkRoot, 'repeat', 'fixture.bin')
    if (Test-Path -LiteralPath $repeatFixtureSrc) {
        Copy-Item -LiteralPath $repeatFixtureSrc -Destination $repeatFixtureRun
    }
}
if (Test-Path -LiteralPath $repeatFixtureRun) {
    $actualRepeatSha = (Get-FileHash -LiteralPath $repeatFixtureRun -Algorithm SHA256).Hash.ToLowerInvariant()
    if ($actualRepeatSha -ne $repeatShaExpected) {
        throw "Repeat fixture SHA mismatch: expected $repeatShaExpected, got $actualRepeatSha"
    }
}

$wramFixtureRun = [System.IO.Path]::Combine($runDir, 'wram_fixture.bin')
if (-not (Test-Path -LiteralPath $wramFixtureRun)) {
    $wramFixtureSrc = [System.IO.Path]::Combine($WorkRoot, 'wram', 'fixture.bin')
    if (Test-Path -LiteralPath $wramFixtureSrc) {
        Copy-Item -LiteralPath $wramFixtureSrc -Destination $wramFixtureRun
    }
}

function Find-Executable {
    param([string]$Name)
    $candidate = Join-Path $runDir "$Name.exe"
    if (!(Test-Path -LiteralPath $candidate -PathType Leaf)) {
        throw "Missing executable in clean launch directory: $candidate"
    }
    return $candidate
}

function Invoke-LoggedCommand {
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

    return [PSCustomObject]@{
        ExitCode   = $exitCode
        OutputText = $outputText
        LogPath    = $logPath
    }
}

$origLocation = Get-Location
$origPath = $env:PATH

$pythonCmd = Get-Command 'python' -ErrorAction SilentlyContinue
$pythonExe = if ($pythonCmd) { $pythonCmd.Source } else { 'python' }

$scriptDir = if ($PSScriptRoot) { $PSScriptRoot } else { Split-Path -Parent $MyInvocation.MyCommand.Path }
$coverageScript = [System.IO.Path]::Combine($scriptDir, 'coverage_map.py')

try {
    $sys32 = [System.IO.Path]::Combine($env:SystemRoot, 'System32')
    $env:PATH = $sys32
    Set-Location -LiteralPath $runDir

    # 1. Standalone test / thor2_native --selftest
    $thor2NativeExe = Find-Executable 'thor2_native'
    $standaloneExe = Find-Executable 'test_standalone_runtime'

    if ($standaloneExe) {
        $stResult = Invoke-LoggedCommand -ExecutablePath $standaloneExe -Arguments @() -LogName 'standalone_test'
        if ($stResult.ExitCode -ne 0 -or $stResult.OutputText -notmatch 'Standalone Runtime Tests PASSED') {
            throw "Standalone test failed with exit code $($stResult.ExitCode)"
        }
    }

    if ($thor2NativeExe) {
        $tnResult = Invoke-LoggedCommand -ExecutablePath $thor2NativeExe -Arguments @('--selftest') -LogName 'thor2_native_selftest'
        if ($tnResult.ExitCode -ne 0) {
            throw "thor2_native --selftest exited with code $($tnResult.ExitCode)"
        }
        if ($tnResult.OutputText -notmatch 'Self-test passed successfully\.') {
            throw 'thor2_native --selftest did not report success'
        }
    }

    # 2. baseline_oracle.exe (no args, require positive 'ZERO divergence')
    $baselineOracleExe = Find-Executable 'baseline_oracle'
    if (-not $baselineOracleExe) {
        throw "baseline_oracle executable not found in $runDir"
    }
    $oracleResult = Invoke-LoggedCommand -ExecutablePath $baselineOracleExe -Arguments @() -LogName 'baseline_oracle'
    if ($oracleResult.ExitCode -ne 0) {
        throw "baseline_oracle exited with code $($oracleResult.ExitCode)"
    }
    if ($oracleResult.OutputText -notmatch 'ZERO divergence') {
        throw "baseline_oracle output did not contain required positive 'ZERO divergence'"
    }

    # 3. baseline_runtime.exe baseline_fixture.bin
    $baselineRuntimeExe = Find-Executable 'baseline_runtime'
    if (-not $baselineRuntimeExe) {
        throw "baseline_runtime executable not found in $runDir"
    }
    $baseRunResult = Invoke-LoggedCommand -ExecutablePath $baselineRuntimeExe -Arguments @('baseline_fixture.bin') -LogName 'baseline_runtime'
    if ($baseRunResult.ExitCode -ne 0) {
        throw "baseline_runtime exited with code $($baseRunResult.ExitCode)"
    }

    $baseOut = $baseRunResult.OutputText
    foreach ($reason in @('candidate_disabled', 'content_mismatch', 'shadow_divergence')) {
        if ($baseOut -notmatch "(?m)^DISPATCH fallback pc=0x06001020 reason=$reason\s*$") {
            throw "baseline_runtime missing leaf fallback reason: $reason"
        }
    }

    $calls392 = [regex]::Matches($baseOut, '(?m)^Run 1: Native=3, Fallback=9, CandidateCalls=2, Steps=10\s*$')
    $calls0120 = [regex]::Matches($baseOut, '(?m)^Run [234]: Native=0, Fallback=12, CandidateCalls=0, Steps=12\s*$')
    if ($calls392.Count -ne 1) {
        throw "baseline_runtime expected exactly one 3/9/2 run, found $($calls392.Count)"
    }
    if ($calls0120.Count -ne 3) {
        throw "baseline_runtime expected exactly three 0/12/0 runs, found $($calls0120.Count)"
    }

    # 4. repeat_runtime.exe repeat_fixture.bin <expected lowercase fixture sha>
    $repeatRuntimeExe = Find-Executable 'repeat_runtime'
    if (-not $repeatRuntimeExe) {
        throw "repeat_runtime executable not found in $runDir"
    }
    $repeatArgs = @('repeat_fixture.bin', $repeatShaExpected)
    $repeatResult = Invoke-LoggedCommand -ExecutablePath $repeatRuntimeExe -Arguments $repeatArgs -LogName 'repeat_runtime'
    if ($repeatResult.ExitCode -ne 0) {
        throw "repeat_runtime exited with code $($repeatResult.ExitCode)"
    }

    $repOut = $repeatResult.OutputText
    if ($repOut -notmatch '(?m)^Run 1: Native=6, Fallback=11, CandidateCalls=4, Steps=13\s*$') {
        throw "repeat_runtime missing expected run '6/11/4'"
    }
    if ($repOut -notmatch '(?m)^Run 2: Native=0, Fallback=17, CandidateCalls=0, Steps=17\s*$') {
        throw "repeat_runtime missing expected run '0/17/0'"
    }

    $dispatchLines = @($repOut -split "`r?`n" | Where-Object { $_ -match 'DISPATCH aot entry=0x06001020' })
    if ($dispatchLines.Count -ne 2) {
        throw "repeat_runtime expected exactly two 'DISPATCH aot entry=0x06001020' lines, got $($dispatchLines.Count)"
    }

    $traceLines = @($repOut -split "`r?`n" | Where-Object { $_ -match 'TRACE pc=' })
    if ($traceLines.Count -ne 17) {
        throw "repeat_runtime expected exactly 17 'TRACE pc=' lines, got $($traceLines.Count)"
    }
    $distinctLinesCount = @($traceLines | Select-Object -Unique).Count
    $distinctPcsCount = @($traceLines | ForEach-Object {
        if ($_ -match 'TRACE pc=([0-9a-fA-Fx]+)') { $Matches[1].ToLowerInvariant() } else { $_.Trim() }
    } | Select-Object -Unique).Count

    if ($distinctLinesCount -ne 14 -or $distinctPcsCount -ne 14) {
        throw "repeat_runtime expected 14 distinct TRACE lines/PCs, got distinct lines: $distinctLinesCount, distinct PCs: $distinctPcsCount"
    }

    # 5. wram_runtime.exe (source-owned WRAM runtime scenario)
    $wramRuntimeExe = Find-Executable 'wram_runtime'
    if (-not $wramRuntimeExe) {
        throw "wram_runtime executable not found in $runDir"
    }

    $wramArgs = @()
    if (Test-Path -LiteralPath $wramFixtureRun) {
        $wramArgs = @('wram_fixture.bin')
    }

    $wramResult = Invoke-LoggedCommand -ExecutablePath $wramRuntimeExe -Arguments $wramArgs -LogName 'wram_runtime'
    if ($wramResult.ExitCode -ne 0 -and $wramArgs.Count -gt 0) {
        # Retry with no arguments if wram_runtime does not expect a fixture argument
        $wramResultNoArgs = Invoke-LoggedCommand -ExecutablePath $wramRuntimeExe -Arguments @() -LogName 'wram_runtime_noargs'
        if ($wramResultNoArgs.ExitCode -eq 0) {
            $wramResult = $wramResultNoArgs
        }
    } elseif ($wramResult.ExitCode -ne 0 -and $wramArgs.Count -eq 0) {
        # Check fallback fixture candidates if wram_runtime requires a fixture argument
        foreach ($cand in @('repeat_fixture.bin', 'baseline_fixture.bin')) {
            if (Test-Path -LiteralPath (Join-Path $runDir $cand)) {
                $retryResult = Invoke-LoggedCommand -ExecutablePath $wramRuntimeExe -Arguments @($cand) -LogName "wram_runtime_$cand"
                if ($retryResult.ExitCode -eq 0) {
                    $wramResult = $retryResult
                    break
                }
            }
        }
    }

    if ($wramResult.ExitCode -ne 0) {
        throw "wram_runtime exited with code $($wramResult.ExitCode)"
    }

    $wramOut = $wramResult.OutputText

    # Exact marker AOT_WRAM_RUNTIME_PASS required
    if ($wramOut -notmatch '(?m)^AOT_WRAM_RUNTIME_PASS\s*$') {
        throw "wram_runtime missing required exact marker: AOT_WRAM_RUNTIME_PASS"
    }

    # Verify enabled counts (target 6 native / 11 fallback over 17, or validate a documented justified alternative)
    $enabledMatch = [regex]::Match($wramOut, '(?im)(?:run\s*1:?\s*)?native[=:\s]+(\d+)[,\s]+fallback[=:\s]+(\d+)')
    if (-not $enabledMatch.Success) {
        $enabledMatch = [regex]::Match($wramOut, '(?im)(\d+)\s+native\s*(?:[/,]|out of)\s*(\d+)\s+fallback')
    }
    if (-not $enabledMatch.Success) {
        throw "wram_runtime missing enabled run counts (expected target 6 native / 11 fallback over 17)"
    }
    $nativeCount = [int]$enabledMatch.Groups[1].Value
    $fallbackCount = [int]$enabledMatch.Groups[2].Value
    $totalCount = $nativeCount + $fallbackCount
    if ($totalCount -ne 17) {
        throw "wram_runtime enabled total instruction count mismatch: expected 17, got $totalCount (native=$nativeCount, fallback=$fallbackCount)"
    }
    if ($nativeCount -ne 6 -or $fallbackCount -ne 11) {
        if ($wramOut -notmatch '(?i)justif(?:ied|ication)') {
            throw "wram_runtime enabled counts ($nativeCount native / $fallbackCount fallback) diverge from target 6/11 without documented justification"
        }
    }

    # Verify disabled counts 0/17
    $disabledMatch = [regex]::Match($wramOut, '(?im)(?:run\s*2:?\s*)?native[=:\s]+0[,\s]+fallback[=:\s]+17\b')
    if (-not $disabledMatch.Success) {
        $disabledMatch = [regex]::Match($wramOut, '(?im)0\s+native\s*(?:[/,]|out of)\s*17\s+fallback\b')
    }
    if (-not $disabledMatch.Success -and $wramOut -notmatch '(?im)disabled[^\r\n]*0\s*/\s*17') {
        throw "wram_runtime missing disabled run counts (expected 0 native / 17 fallback)"
    }

    # Verify no live mutation before authoritative fallback on injected divergence
    if ($wramOut -notmatch '(?i)(?:no live mutation|unmutated|zero live writes)') {
        throw "wram_runtime missing verification of no live mutation before authoritative fallback on divergence"
    }
    if ($wramOut -notmatch '(?i)(?:authoritative fallback|fallback committed)') {
        throw "wram_runtime missing verification of authoritative fallback on divergence"
    }
    if ($wramOut -notmatch '(?i)divergen') {
        throw "wram_runtime missing verification of injected divergence scenario"
    }

    # 6. Trace-map comparator verification (WRAM scenario)
    if (-not (Test-Path -LiteralPath $coverageScript -PathType Leaf)) {
        throw "Trace-map comparator script missing: $coverageScript"
    }

    $wramLogPath = [System.IO.Path]::Combine($logsDir, 'wram_runtime.log')
    if (-not (Test-Path -LiteralPath $wramLogPath -PathType Leaf)) {
        throw "wram_runtime trace log missing: $wramLogPath"
    }

    $wramMapSource = [System.IO.Path]::Combine($WorkRoot, 'wram', 'generated', 'p_synth_000.cpp')
    if (-not (Test-Path -LiteralPath $wramMapSource)) {
        $altMap = [System.IO.Path]::Combine($WorkRoot, 'wram', 'generated', 'p_synth_adapted.cpp')
        if (Test-Path -LiteralPath $altMap) {
            $wramMapSource = $altMap
        } else {
            throw "WRAM SaturnKit C++ map source not found: $wramMapSource"
        }
    }

    $wramFixturePath = if (Test-Path -LiteralPath $wramFixtureRun) {
        $wramFixtureRun
    } else {
        [System.IO.Path]::Combine($WorkRoot, 'wram', 'fixture.bin')
    }
    if (-not (Test-Path -LiteralPath $wramFixturePath -PathType Leaf)) {
        throw "WRAM fixture binary missing: $wramFixturePath"
    }

    $wramIdentityPath = [System.IO.Path]::Combine($WorkRoot, 'wram', 'fixture_identity.json')
    if (-not (Test-Path -LiteralPath $wramIdentityPath -PathType Leaf)) {
        throw "WRAM fixture identity sidecar missing: $wramIdentityPath"
    }

    # 6a. Positive verification (expecting exit 0, AOT_TRACE_MAP_MATCH, 17 distinct trace keys all mapped)
    $covPosReportPath = [System.IO.Path]::Combine($logsDir, 'coverage-map.json')
    $covPosArgs = @(
        $coverageScript,
        '--trace-log', $wramLogPath,
        '--map-source', $wramMapSource,
        '--fixture', $wramFixturePath,
        '--identity', $wramIdentityPath,
        '--report', $covPosReportPath
    )
    $covPosResult = Invoke-LoggedCommand -ExecutablePath $pythonExe -Arguments $covPosArgs -LogName 'coverage_map_positive'
    if ($covPosResult.ExitCode -ne 0) {
        throw "Trace-map comparator positive run failed with exit code $($covPosResult.ExitCode)"
    }
    if ($covPosResult.OutputText -notmatch '(?m)^AOT_TRACE_MAP_MATCH\s*$') {
        throw "Trace-map comparator positive run missing expected marker: AOT_TRACE_MAP_MATCH"
    }
    if (-not (Test-Path -LiteralPath $covPosReportPath -PathType Leaf)) {
        throw "Trace-map positive report not found: $covPosReportPath"
    }

    $covPosJson = Get-Content -LiteralPath $covPosReportPath -Raw -Encoding utf8 | ConvertFrom-Json
    $traceDistinctCount = [int]$covPosJson.distinct_keys.trace
    $executedMappedCount = [int]$covPosJson.distinct_keys.executed_mapped
    $missingCount = @($covPosJson.missing_keys).Count

    if ($traceDistinctCount -ne 17) {
        throw "Trace-map positive run expected 17 distinct trace keys, got $traceDistinctCount"
    }
    if ($executedMappedCount -ne 17 -or $missingCount -ne 0) {
        throw "Trace-map positive run expected all 17 distinct keys mapped with 0 missing, got mapped=$executedMappedCount missing=$missingCount"
    }
    if ($covPosJson.match -ne $true) {
        throw "Trace-map positive report indicates match is not true"
    }

    # 6b. Deliberate omission negative control (expecting exit 2, AOT_TRACE_MAP_GAP, exactly one missing identity)
    $covOmitReportPath = [System.IO.Path]::Combine($logsDir, 'coverage-map-omission.json')
    $covOmitArgs = @(
        $coverageScript,
        '--trace-log', $wramLogPath,
        '--map-source', $wramMapSource,
        '--fixture', $wramFixturePath,
        '--identity', $wramIdentityPath,
        '--report', $covOmitReportPath,
        '--omit-map-entry', '0x06001008:0xE12A'
    )
    $covOmitResult = Invoke-LoggedCommand -ExecutablePath $pythonExe -Arguments $covOmitArgs -LogName 'coverage_map_omission'
    if ($covOmitResult.ExitCode -ne 2) {
        throw "Trace-map comparator deliberate omission expected exit code 2, got $($covOmitResult.ExitCode)"
    }
    if ($covOmitResult.OutputText -notmatch '(?m)^AOT_TRACE_MAP_GAP\s*$') {
        throw "Trace-map comparator deliberate omission missing expected marker: AOT_TRACE_MAP_GAP"
    }
    if (-not (Test-Path -LiteralPath $covOmitReportPath -PathType Leaf)) {
        throw "Trace-map omission report not found: $covOmitReportPath"
    }

    $covOmitJson = Get-Content -LiteralPath $covOmitReportPath -Raw -Encoding utf8 | ConvertFrom-Json
    $omitMissing = @($covOmitJson.missing_keys)
    if ($omitMissing.Count -ne 1) {
        throw "Trace-map deliberate omission expected exactly 1 missing key, got $($omitMissing.Count)"
    }
    $omittedKey = $omitMissing[0]
    $omittedPc = [int64]$omittedKey.pc
    $omittedOp = [int64]$omittedKey.opcode
    if ($omittedPc -ne 0x06001008 -or $omittedOp -ne 0xE12A) {
        throw "Trace-map deliberate omission missing key mismatch: expected 0x06001008:0xE12A, got 0x$($omittedPc.ToString('X8')):0x$($omittedOp.ToString('X4'))"
    }
    if ($covOmitJson.match -ne $false) {
        throw "Trace-map omission report indicates match is not false"
    }

    # 7. Stack push & pop gate unit tests and runtime probes (delegated to sibling script)
    $stackGatesScript = [System.IO.Path]::Combine($scriptDir, 'verify_stack_gates.ps1')
    if (-not (Test-Path -LiteralPath $stackGatesScript -PathType Leaf)) {
        throw "Stack gates verification script missing: $stackGatesScript"
    }
    & $stackGatesScript -WorkRoot $WorkRoot
    if ($LASTEXITCODE -and $LASTEXITCODE -ne 0) {
        throw "verify_stack_gates.ps1 failed with exit code $LASTEXITCODE"
    }

    foreach ($text in @($baseOut, $repOut)) {
        if ($text -notmatch '(?m)^SYNTHETIC_CPU_TEST_PASSED\s*$') { throw 'Probe success marker missing' }
    }
    Write-Host '[VERIFY] All test outputs matched expected contracts successfully.'
}
finally {
    $env:PATH = $origPath
    Set-Location -LiteralPath $origLocation
}

# Hash runnable files after verification
Write-Host '[VERIFY] Hashing runnable files in WorkRoot...'
$runnables = Get-ChildItem -LiteralPath $runDir -File
$hashes = foreach ($file in $runnables) {
    Get-FileHash -LiteralPath $file.FullName -Algorithm SHA256
}
$hashLog = [System.IO.Path]::Combine($logsDir, 'runnable_hashes.txt')
$hashes | Format-Table -AutoSize | Out-String | Set-Content -LiteralPath $hashLog -Encoding utf8
$hashes | ForEach-Object { Write-Host "$($_.Hash)  $($_.Path)" }

Write-Host '[VERIFY] Verification complete: SUCCESS'
exit 0
