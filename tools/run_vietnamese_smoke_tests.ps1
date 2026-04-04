$ErrorActionPreference = "Stop"

$repo = (Resolve-Path ".").Path
$cli = Join-Path $repo "build\nativelang.exe"
if (-not (Test-Path $cli)) {
    throw "Missing transpiler binary: $cli"
}

$samples = @(
    @{
        Name = "python"
        Input = "tests\smoke\vietnamese_hybrid.py"
        Output = "tests\smoke\vietnamese_hybrid.generated.py"
        Check = {
            param($path)
            & python -m py_compile $path
            if ($LASTEXITCODE -ne 0) { throw "Python syntax check failed: $path" }
            $runOutput = & python $path
            if ($LASTEXITCODE -ne 0) { throw "Python runtime failed: $path" }
            return ($runOutput | Out-String).Trim()
        }
    },
    @{
        Name = "javascript"
        Input = "tests\smoke\vietnamese_hybrid.js"
        Output = "tests\smoke\vietnamese_hybrid.generated.js"
        Check = {
            param($path)
            & node --check $path
            if ($LASTEXITCODE -ne 0) { throw "JavaScript syntax check failed: $path" }
            $runOutput = & node $path
            if ($LASTEXITCODE -ne 0) { throw "JavaScript runtime failed: $path" }
            return ($runOutput | Out-String).Trim()
        }
    },
    @{
        Name = "typescript"
        Input = "tests\smoke\vietnamese_hybrid.ts"
        Output = "tests\smoke\vietnamese_hybrid.generated.ts"
        Check = {
            param($path)
            $content = Get-Content -LiteralPath $path -Raw
            if ($content -notmatch 'function chao\(ten\) \{') {
                throw "TypeScript output missing function syntax: $path"
            }
            if ($content -notmatch 'console\.log\("') {
                throw "TypeScript output missing console.log call: $path"
            }
            if ($content -notmatch 'if \(true\) \{') {
                throw "TypeScript output missing if-true block: $path"
            }
            return "static-check-ok"
        }
    },
    @{
        Name = "cpp"
        Input = "tests\smoke\vietnamese_hybrid.cpp"
        Output = "tests\smoke\vietnamese_hybrid.generated.cpp"
        Check = {
            param($path)
            $exe = Join-Path $repo "build\smoke\vietnamese_hybrid_cpp.exe"
            & g++ -std=c++17 -o $exe $path
            if ($LASTEXITCODE -ne 0) { throw "C++ compile failed: $path" }
            $runOutput = & $exe
            if ($LASTEXITCODE -ne 0) { throw "C++ runtime failed: $exe" }
            return ($runOutput | Out-String).Trim()
        }
    }
)

New-Item -ItemType Directory -Force -Path (Join-Path $repo "build\smoke") | Out-Null

foreach ($sample in $samples) {
    $input = $sample.Input
    $output = $sample.Output
    if (Test-Path $output) {
        Remove-Item -LiteralPath $output -Force
    }
    & $cli transpile $input --no-config
    if ($LASTEXITCODE -ne 0) {
        throw "Transpile failed for $($sample.Name): $input"
    }
    if (-not (Test-Path $output)) {
        throw "Expected generated output not found for $($sample.Name): $output"
    }
    $sourceContent = Get-Content -LiteralPath $input -Raw
    if ($sourceContent -notmatch 'nativelang') {
        throw "Source file appears to have been overwritten: $input"
    }
    $result = & $sample.Check $output
    Write-Output "$($sample.Name): $result"
}
