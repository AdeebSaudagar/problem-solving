param(
    [string]$Message = "Add solved coding problem"
)

$ErrorActionPreference = "Stop"

git add -A

$changes = git status --short
if (-not $changes) {
    Write-Host "Nothing new to upload." -ForegroundColor Yellow
    exit 0
}

Write-Host "Changes to upload:" -ForegroundColor Cyan
Write-Host $changes

git commit -m $Message
if ($LASTEXITCODE -ne 0) {
    exit $LASTEXITCODE
}

git push -u origin main
if ($LASTEXITCODE -ne 0) {
    exit $LASTEXITCODE
}

Write-Host "Uploaded to https://github.com/AdeebSaudagar/problem-solving" -ForegroundColor Green
