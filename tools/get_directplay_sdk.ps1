# Download the build inputs from Olde Skuul's August 2007 DirectPlay SDK archive.
# The SDK headers retain their original Microsoft copyright notices.
<#
Upstream archive and license: https://github.com/Olde-Skuul/directplay/blob/28047498012b1985e27102378b359c08a7ba4717/LICENSE.txt

MIT License
Copyright (c) 2024-2025 Olde Skuul

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
#>
[CmdletBinding()]
param(
    [string]$Destination = (Join-Path (Split-Path -Parent $PSScriptRoot) 'build\dependencies\directplay')
)

$ErrorActionPreference = 'Stop'
$ProgressPreference = 'SilentlyContinue'
$revision = '28047498012b1985e27102378b359c08a7ba4717'
$repository = 'Olde-Skuul/directplay'
$sdkRoot = $ExecutionContext.SessionState.Path.GetUnresolvedProviderPathFromPSPath($Destination)
$files = @(
    @{ Path = 'Include/dplay.h'; Sha256 = '4013ddb6b629cdab119896099293ef97d1ec67d5c1fef5c95971b9c4af2aa844' }
    @{ Path = 'Include/dplobby.h'; Sha256 = '40129f735be76e6984dc99458cfcfd1c95872180cbe586afd5c86e3ad9cff55d' }
    @{ Path = 'Lib/x86/dplayx.lib'; Sha256 = '09a71b2378c4de33e5397dc1f21871ebc152123775c71fbb1b52c58b8a8ff135' }
)

function Test-SdkFile($path, $sha256) {
    if (-not [System.IO.File]::Exists($path)) { return $false }
    $hash = [System.Security.Cryptography.SHA256]::Create()
    try {
        $inputFile = [System.IO.File]::OpenRead($path)
        try {
            $actual = [System.BitConverter]::ToString($hash.ComputeHash($inputFile)).Replace('-', '')
            return $actual -eq $sha256
        } finally {
            $inputFile.Dispose()
        }
    } finally {
        $hash.Dispose()
    }
}

function Receive-SdkFile($url, $temporary) {
    $request = [Net.HttpWebRequest]::CreateHttp($url)
    $request.Timeout = 20000
    $request.ReadWriteTimeout = 20000
    $request.UserAgent = 'Warlords-III-DirectPlay-build'
    $response = $request.GetResponse()
    try {
        $outputFile = [System.IO.File]::Create($temporary)
        try {
            $response.GetResponseStream().CopyTo($outputFile)
        } finally {
            $outputFile.Dispose()
        }
    } finally {
        $response.Dispose()
    }
}

function Install-SdkFile($file) {
    $target = Join-Path $sdkRoot $file.Path
    if (Test-SdkFile $target $file.Sha256) { return }

    [void][System.IO.Directory]::CreateDirectory([System.IO.Path]::GetDirectoryName($target))
    $temporary = "$target.$([guid]::NewGuid().ToString('N')).tmp"
    if ($file.Path -like '*.lib') {
        # The regular Git blob is a 129-byte LFS pointer. The media URL serves the library.
        $urls = @(
            "https://media.githubusercontent.com/media/$repository/$revision/$($file.Path)"
            "https://github.com/$repository/raw/$revision/$($file.Path)"
        )
    } else {
        $urls = @(
            "https://cdn.jsdelivr.net/gh/$repository@$revision/$($file.Path)"
            "https://raw.githubusercontent.com/$repository/$revision/$($file.Path)"
        )
    }
    try {
        $downloaded = $false
        foreach ($url in $urls) {
            try {
                Receive-SdkFile $url $temporary
                if (-not (Test-SdkFile $temporary $file.Sha256)) { throw 'SHA-256 mismatch.' }
                $downloaded = $true
                break
            } catch {
                $reason = $_.Exception.Message
            }
        }
        if (-not $downloaded) {
            throw "Could not fetch a verified $($file.Path) from the pinned DirectPlay SDK archive. $reason Set DXSDK_ROOT to a local legacy DirectX SDK containing Include\dplay.h, Include\dplobby.h and the x86 Lib\dplayx.lib or Lib\x86\dplayx.lib, then run Build.bat again."
        }
        try {
            if ([System.IO.File]::Exists($target)) {
                [System.IO.File]::Replace($temporary, $target, [System.Management.Automation.Language.NullString]::Value)
            } else {
                [System.IO.File]::Move($temporary, $target)
            }
        } catch [System.IO.IOException] {
            # Another build can finish installing the same verified file first.
            if (-not (Test-SdkFile $target $file.Sha256)) { throw }
        }
    } finally {
        if ([System.IO.File]::Exists($temporary)) { [System.IO.File]::Delete($temporary) }
    }
}

# Windows PowerShell 5.1 can otherwise inherit a pre-TLS-1.2 default from .NET.
$originalProtocols = [Net.ServicePointManager]::SecurityProtocol
try {
    [Net.ServicePointManager]::SecurityProtocol = $originalProtocols -bor [Net.SecurityProtocolType]::Tls12
    foreach ($file in $files) { Install-SdkFile $file }
} finally {
    [Net.ServicePointManager]::SecurityProtocol = $originalProtocols
}
$sdkRoot
