$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent $PSScriptRoot
$build = Join-Path $root 'build\deluxe-102'

function Find-BuildTool($name, $bundledPath) {
    $command = Get-Command $name -CommandType Application -ErrorAction SilentlyContinue | Select-Object -First 1
    if ($command) { return $command.Source }
    if (Test-Path -LiteralPath $bundledPath -PathType Leaf) { return $bundledPath }
    throw "Cannot find $name. Install the Visual Studio C++ CMake tools for Windows or add $name to PATH."
}

function Find-Python {
    foreach ($name in 'python.exe', 'py.exe') {
        $command = Get-Command $name -CommandType Application -ErrorAction SilentlyContinue | Select-Object -First 1
        if (-not $command) { continue }
        $arguments = @('-c', 'import sys; print(sys.executable); sys.exit(sys.version_info < (3, 9))')
        if ($name -eq 'py.exe') { $arguments = @('-3') + $arguments }
        $path = & $command.Source @arguments
        if ($LASTEXITCODE -eq 0 -and $path -and (Test-Path -LiteralPath $path -PathType Leaf)) { return $path }
    }
    throw 'Install Python 3.9 or newer for Windows and make python.exe or the py launcher available on PATH.'
}

function Find-DirectPlay($includeDirs, $libraryDirs) {
    $includeDir = $includeDirs | Where-Object {
        $_ -and (Test-Path -LiteralPath "$_\dplay.h" -PathType Leaf) -and
        (Test-Path -LiteralPath "$_\dplobby.h" -PathType Leaf)
    } | Select-Object -First 1
    $libraryDir = $libraryDirs | Where-Object {
        $_ -and (Test-Path -LiteralPath "$_\dplayx.lib" -PathType Leaf)
    } | Select-Object -First 1
    if ($includeDir -and $libraryDir) {
        return @{ Include = $includeDir; Library = (Join-Path $libraryDir 'dplayx.lib') }
    }
}

function Find-SdkDirectPlay($sdkRoot) {
    return Find-DirectPlay @("$sdkRoot\include") @("$sdkRoot\lib\x86", "$sdkRoot\lib")
}

function Get-DirectPlay {
    if ($env:DXSDK_ROOT) {
        $result = Find-SdkDirectPlay $env:DXSDK_ROOT
        if ($result) { return $result }
        throw "DXSDK_ROOT '$env:DXSDK_ROOT' must contain include\dplay.h, include\dplobby.h and x86 dplayx.lib under lib or lib\x86."
    }
    if ($env:DXSDK_DIR) {
        $result = Find-SdkDirectPlay $env:DXSDK_DIR
        if ($result) { return $result }
    }
    $result = Find-DirectPlay ($env:INCLUDE -split ';') ($env:LIB -split ';')
    if ($result) { return $result }
    foreach ($sdk in (Get-ChildItem -LiteralPath ${env:ProgramFiles(x86)} -Directory -Filter 'Microsoft DirectX SDK*')) {
        $result = Find-SdkDirectPlay $sdk.FullName
        if ($result) { return $result }
    }
    $cache = Join-Path $build 'CMakeCache.txt'
    if (Test-Path -LiteralPath $cache) {
        # An explicit SDK in an existing build is reusable. The downloaded SDK
        # goes through its checksum-verifying helper on subsequent builds too.
        $declared = Select-String -LiteralPath $cache -Pattern '^DXSDK_ROOT:PATH=(.+)$' | Select-Object -First 1
        if ($declared) {
            $result = Find-SdkDirectPlay $declared.Matches[0].Groups[1].Value
            if ($result) { return $result }
        }
    }
    $downloaded = & (Join-Path $PSScriptRoot 'get_directplay_sdk.ps1')
    return Find-SdkDirectPlay $downloaded
}

Push-Location -LiteralPath $root
try {
    $vswhere = Join-Path ${env:ProgramFiles(x86)} 'Microsoft Visual Studio\Installer\vswhere.exe'
    if (-not (Test-Path -LiteralPath $vswhere)) {
        throw 'Install Visual Studio 2022 or newer, or its Build Tools, with Desktop development with C++, the v143 x86/x64 tools, x86 MFC and a Windows SDK.'
    }
    $installations = & $vswhere -products '*' -version '[17.0,)' -property installationPath
    foreach ($installation in $installations) {
        $toolsets = Get-ChildItem -LiteralPath "$installation\VC\Tools\MSVC" -Directory -ErrorAction SilentlyContinue |
            Where-Object { $_.Name -match '^14\.[34]\d\.\d+$' } | Sort-Object { [version]$_.Name } -Descending
        $toolset = $toolsets | Where-Object {
            (Test-Path -LiteralPath "$($_.FullName)\bin\Hostx86\x86\cl.exe") -and
            (Test-Path -LiteralPath "$($_.FullName)\atlmfc\include\afxwin.h") -and
            (Test-Path -LiteralPath "$($_.FullName)\atlmfc\lib\x86\mfc140.lib")
        } | Select-Object -First 1
        if ($toolset) { break }
    }
    if (-not $toolset) {
        throw 'In the Visual Studio Installer, install MSVC v143 x86/x64 build tools and C++ MFC for v143 build tools (x86 & x64) for the same toolset version.'
    }
    $vsCmake = "$installation\Common7\IDE\CommonExtensions\Microsoft\CMake"
    $cmake = Find-BuildTool 'cmake.exe' "$vsCmake\CMake\bin\cmake.exe"
    $ninja = Find-BuildTool 'ninja.exe' "$vsCmake\Ninja\ninja.exe"
    $python = Find-Python
    Import-Module "$installation\Common7\Tools\Microsoft.VisualStudio.DevShell.dll"
    Enter-VsDevShell -VsInstallPath $installation -SkipAutomaticLocation -DevCmdArguments "-arch=x86 -host_arch=x86 -vcvars_ver=$($toolset.Name) -no_logo"
    if ($env:VSCMD_ARG_TGT_ARCH -ne 'x86' -or $env:VCToolsVersion -ne $toolset.Name) {
        throw "Visual Studio could not activate the x86 compiler for MSVC $($toolset.Name)."
    }
    if (-not (Get-Command rc.exe -CommandType Application -ErrorAction SilentlyContinue)) {
        throw 'Install a Windows 10 or 11 SDK through the Visual Studio Installer to provide rc.exe.'
    }
    $directPlay = Get-DirectPlay
    $compiler = Join-Path $toolset.FullName 'bin\Hostx86\x86\cl.exe'
    $sdkOption = @()
    if ($env:DXSDK_ROOT) { $sdkOption += "-DDXSDK_ROOT:PATH=$env:DXSDK_ROOT" }
    Write-Host "Building Deluxe 1.02 Release with MSVC $($toolset.Name) (x86)."
    & $cmake -S $root -B $build -G Ninja @sdkOption '-DCMAKE_BUILD_TYPE=Release' "-DCMAKE_MAKE_PROGRAM:FILEPATH=$ninja" `
        "-DCMAKE_C_COMPILER:FILEPATH=$compiler" "-DCMAKE_CXX_COMPILER:FILEPATH=$compiler" `
        "-DPython3_EXECUTABLE:FILEPATH=$python" "-DDPLAY_INCLUDE:PATH=$($directPlay.Include)" `
        "-DDPLAY_LIBRARY:FILEPATH=$($directPlay.Library)" '-DWARLORDS_3_DELUXE=ON' '-DWARLORDS_3_PATCH_102=ON'
    if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
    & $cmake --build $build --target war3
    if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
    Write-Host "Built $(Join-Path $build 'war3.exe')"
    & $python (Join-Path $PSScriptRoot 'import_game_assets.py')
    exit $LASTEXITCODE
} catch {
    [Console]::Error.WriteLine($_.Exception.Message)
    exit 1
} finally {
    Pop-Location
}
