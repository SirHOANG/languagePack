param(
    [ValidateSet("vscode", "cursor", "both")]
    [string]$Target = "both"
)

$ErrorActionPreference = "Stop"

$repo = Split-Path -Parent $PSScriptRoot
$source = Join-Path $repo "extensions\vscode-languagepack"
if (-not (Test-Path -LiteralPath $source)) {
    throw "Missing local VS Code extension source: $source"
}

$destinations = @()
if ($Target -in @("vscode", "both")) {
    $destinations += Join-Path $env:USERPROFILE ".vscode\extensions\languagepack-vscode-0.1.0"
}
if ($Target -in @("cursor", "both")) {
    $destinations += Join-Path $env:USERPROFILE ".cursor\extensions\languagepack-vscode-0.1.0"
}

foreach ($destination in $destinations) {
    $parent = Split-Path -Parent $destination
    New-Item -ItemType Directory -Force -Path $parent | Out-Null
    if (Test-Path -LiteralPath $destination) {
        Remove-Item -LiteralPath $destination -Recurse -Force
    }
    Copy-Item -LiteralPath $source -Destination $destination -Recurse -Force
    Write-Output "Installed LanguagePack VS Code extension to: $destination"
}

Write-Output "Next:"
Write-Output "1. Reload the editor window."
Write-Output "2. Reopen docs\\vietnamese\\test.py."
Write-Output "3. Run 'LanguagePack: Show Resolved Executable' if you want to confirm the local build path."
