<#
This is open-source software licensed under the terms of the MIT License.

Copyright (c) 2026 Petr Červinka - FortSoft <cervinka@fortsoft.eu>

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

Last modified for version 1.8.1.0
#>

[CmdletBinding()]
param (
    [string]$SignerName =
        [Environment]::GetEnvironmentVariable("BUILD_SIGNER_NAME", "User"),
    [string]$CertificateThumbprint =
        [Environment]::GetEnvironmentVariable("BUILD_CERTIFICATE_THUMBPRINT", "User"),
    [string]$SignToolPath =
        [Environment]::GetEnvironmentVariable("BUILD_SIGNTOOL_PATH", "User"),
    [string]$TimestampServer =
        [Environment]::GetEnvironmentVariable("BUILD_TIMESTAMP_SERVER", "User")
)

Set-StrictMode -Version Latest
$ErrorActionPreference = "Stop"

# Returns executable and screen-saver project paths in the order listed by the solution.
function Get-SolutionProjectPaths {
    param ([Parameter(Mandatory)][IO.FileInfo]$Solution)

    $text = Get-Content -LiteralPath $Solution.FullName -Raw
    if ($Solution.Extension -eq ".slnx") {
        [xml]$document = $text
        foreach ($project in $document.SelectNodes("//Project")) {
            $project.GetAttribute("Path")
        }
    } else {
        $pattern = '(?mi)^Project\("[^"]+"\)\s*=\s*"[^"]+",\s*"([^"]+\.(?:vcxproj|csproj))"'
        foreach ($project in [regex]::Matches($text, $pattern)) {
            $project.Groups[1].Value
        }
    }
}

# Reads the executable's name, release output and version source from a Visual Studio project.
function Get-VisualStudioTarget {
    param (
        [Parameter(Mandatory)][string]$Path,
        [Parameter(Mandatory)][string]$Output
    )

    [xml]$document = Get-Content -LiteralPath $Path -Raw
    $directory = Split-Path -Parent $Path
    $extension = ".exe"
    $name = [IO.Path]::GetFileNameWithoutExtension($Path)
    $projectName = $name
    $assemblyInfoPath = $null
    if ([IO.Path]::GetExtension($Path) -eq ".csproj") {
        $type = $document.SelectSingleNode("//*[local-name()='OutputType']")
        if (-not $type -or $type.InnerText -notin "Exe", "WinExe") {
            return
        }

        $assembly = $document.SelectSingleNode("//*[local-name()='AssemblyName']")
        if ($assembly) {
            $name = $assembly.InnerText
        }

        $group = "//*[local-name()='PropertyGroup' and contains(@Condition,'Release')]"
        $release = $document.SelectSingleNode("$group/*[local-name()='OutputPath']")
        if (-not $release) {
            throw "Release OutputPath is missing from '$Path'."
        }
        $Output = Join-Path $directory $release.InnerText

        $assemblyInfo = $document.SelectNodes("//*[local-name()='Compile']") | Where-Object {
            [IO.Path]::GetFileName($_.GetAttribute("Include")) -eq "AssemblyInfo.cs"
        } | Select-Object -First 1
        if (-not $assemblyInfo) {
            throw "AssemblyInfo.cs is missing from '$Path'."
        }
        $assemblyInfoPath = Join-Path $directory $assemblyInfo.GetAttribute("Include")
    } else {
        $application = $document.SelectSingleNode("//*[local-name()='ConfigurationType' and .='Application']")
        if (-not $application) {
            return
        }

        $targetName = $document.SelectSingleNode("//*[local-name()='TargetName']")
        $targetExt = $document.SelectSingleNode("//*[local-name()='TargetExt']")
        if ($targetName) {
            $name = $targetName.InnerText
        }
        if ($targetExt) {
            $extension = $targetExt.InnerText
        }
    }

    $invalidName = $name.IndexOfAny([IO.Path]::GetInvalidFileNameChars()) -ge 0
    if ([string]::IsNullOrWhiteSpace($name) -or $invalidName) {
        throw "The executable name must be a file name in '$Path'."
    }

    [PSCustomObject]@{
        Name         = $name
        ProjectName  = $projectName
        Extension    = $extension
        Directory    = $directory
        Output       = $Output
        AssemblyInfo = $assemblyInfoPath
    }
}

$root = $PSScriptRoot
$projectFiles = @(Get-ChildItem -LiteralPath $root -File |
    Where-Object { $_.Extension -in ".dpr", ".sln", ".slnx" })
if ($projectFiles.Count -ne 1) {
    throw "Expected one Delphi project (.dpr) or Visual Studio solution (.sln or .slnx) in '$root'."
}

$projectFile = $projectFiles[0]
$solutionName = $projectFile.BaseName
if ($projectFile.Extension -eq ".dpr") {
    $output = Join-Path $root "Build"
    $targets = @(
        [PSCustomObject]@{
            Name         = $solutionName
            ProjectName  = $solutionName
            Extension    = ".exe"
            Directory    = $root
            Output       = $output
            AssemblyInfo = $null
        }
    )
} else {
    $output = Join-Path $root "Release"
    $targets = @(foreach ($relativePath in Get-SolutionProjectPaths -Solution $projectFile) {
        if ([IO.Path]::GetExtension($relativePath) -in ".vcxproj", ".csproj") {
            Get-VisualStudioTarget -Path (Join-Path $root $relativePath) -Output $output
        }
    })
}

$executables = @($targets | Where-Object { $_.Extension -eq ".exe" })
$screenSavers = @($targets | Where-Object { $_.Extension -eq ".scr" })
$useEmbeddedLicenses = $screenSavers.Count -gt 0
$managed = @($executables | Where-Object { $_.AssemblyInfo }).Count -gt 0
$useProjectDirectories = $managed -or $useEmbeddedLicenses
if (-not $useProjectDirectories -and $executables.Count -gt 1) {
    $executables = @($executables | Where-Object { $_.Name -ieq $solutionName })
}
if ($executables.Count -eq 0) {
    throw "No release executable project was found in '$($projectFile.FullName)'."
}

$projects = @(foreach ($executable in $executables) {
    $files = @(Join-Path $executable.Output ($executable.Name + ".exe"))
    foreach ($screenSaver in $screenSavers | Where-Object { $_.Name -eq $executable.Name }) {
        $files += Join-Path $screenSaver.Output ($screenSaver.Name + $screenSaver.Extension)
    }

    $licenseDirectory = $executable.Output
    if (-not $executable.AssemblyInfo) {
        $licenseDirectory = Join-Path $executable.Directory (Split-Path -Leaf $executable.Output)
    }
    $licenseFiles = @(Join-Path $licenseDirectory "license.utf8")
    if (-not $useEmbeddedLicenses) {
        $licenseFiles += Join-Path $executable.Output "license.utf8"
        $licenseFiles += Join-Path $root "license.txt"
    }
    $license = $licenseFiles | Where-Object { Test-Path -LiteralPath $_ -PathType Leaf } |
        Select-Object -First 1

    [PSCustomObject]@{
        Name         = $executable.ProjectName
        Files        = $files
        Directory    = $executable.Directory
        License      = $license
        AssemblyInfo = $executable.AssemblyInfo
    }
})

# Remove archives from previous runs before packaging. A later failure must not leave a stale ZIP behind.
$archiveSuffix = if ($managed) { "" } else { "-win32" }
$staleArchives = @(Join-Path $root ($solutionName + ".zip"))
if ($useEmbeddedLicenses) {
    $staleArchives += @($projects | ForEach-Object { Join-Path $root ($_.Name + ".zip") })
}
$versionedArchivePattern = "^{0}-\d+\.\d+\.\d+\.\d+{1}\.zip{2}" -f
    [regex]::Escape($solutionName), [regex]::Escape($archiveSuffix), '$'
$versionedArchives = Get-ChildItem -LiteralPath $root -Filter "$solutionName-*.zip" -File
foreach ($versionedArchive in $versionedArchives) {
    if ($versionedArchive.Name -match $versionedArchivePattern) {
        $staleArchives += $versionedArchive.FullName
    }
}
foreach ($staleArchive in ($staleArchives | Select-Object -Unique)) {
    if (Test-Path -LiteralPath $staleArchive -PathType Leaf) {
        Remove-Item -LiteralPath $staleArchive -Force
        Write-Host "Removed previous package: $staleArchive"
    }
}

# Reads the version resource used to name the release archive.
function Get-PackageVersionInfo {
    param (
        [Parameter(Mandatory)][string]$Path
    )

    if (-not (Test-Path -LiteralPath $Path -PathType Leaf)) {
        throw "Missing Release executable: $Path"
    }

    $versionInfo = [System.Diagnostics.FileVersionInfo]::GetVersionInfo($Path)
    if ([string]::IsNullOrEmpty($versionInfo.FileVersion)) {
        throw "The Release executable has no file version: $Path"
    }

    return $versionInfo
}

# Formats the numeric version of a compiled executable.
function Format-PackageVersion {
    param ([Parameter(Mandatory)][Diagnostics.FileVersionInfo]$Version)

    "{0}.{1}.{2}.{3}" -f $Version.FileMajorPart, $Version.FileMinorPart,
        $Version.FileBuildPart, $Version.FilePrivatePart
}

# Reads the version declared by an AssemblyInfo.cs used by a release build.
function Get-AssemblyFileVersion {
    param ([Parameter(Mandatory)][string]$Path)

    $definition = [regex]::Match((Get-Content -LiteralPath $Path -Raw),
        '(?m)^\s*\[assembly:\s*AssemblyFileVersion\("(\d+\.\d+\.\d+\.\d+)"\)\]')
    if (-not $definition.Success) {
        throw "A four-part AssemblyFileVersion was not found in '$Path'."
    }
    $definition.Groups[1].Value
}

# Copies the licence resource from a compiled executable without loading its code.
function Copy-EmbeddedLicense {
    param (
        [Parameter(Mandatory)][string]$Path,
        [Parameter(Mandatory)][string]$ProjectDirectory,
        [Parameter(Mandatory)][string]$Destination
    )

    $header = Join-Path $ProjectDirectory "resource.h"
    $definition = [regex]::Match([IO.File]::ReadAllText($header),
        '(?m)^[ \t]*#[ \t]*define[ \t]+IDR_LICENSE[ \t]+(\d+)\b')
    if (-not $definition.Success) {
        throw "IDR_LICENSE is missing from '$header'."
    }

    if (-not ("PackageResourceReader" -as [type])) {
        Add-Type -TypeDefinition @'
using System;
using System.ComponentModel;
using System.IO;
using System.Runtime.InteropServices;

public static class PackageResourceReader {
    private const int RawDataResource = 10;
    private const uint LoadLibraryAsDataFile = 0x00000002;
    private const uint LoadLibraryAsImageResource = 0x00000020;

    [DllImport("kernel32.dll", CharSet = CharSet.Unicode, SetLastError = true)]
    private static extern IntPtr LoadLibraryEx(string path, IntPtr file, uint flags);

    [DllImport("kernel32.dll", EntryPoint = "FindResourceW", SetLastError = true)]
    private static extern IntPtr FindResource(IntPtr module, IntPtr name, IntPtr type);

    [DllImport("kernel32.dll", SetLastError = true)]
    private static extern uint SizeofResource(IntPtr module, IntPtr resource);

    [DllImport("kernel32.dll", SetLastError = true)]
    private static extern IntPtr LoadResource(IntPtr module, IntPtr resource);

    [DllImport("kernel32.dll")]
    private static extern IntPtr LockResource(IntPtr resource);

    [DllImport("kernel32.dll")]
    private static extern bool FreeLibrary(IntPtr module);

    public static void CopyLicense(string path, int resourceId, string destination) {
        IntPtr module = LoadLibraryEx(path, IntPtr.Zero, LoadLibraryAsDataFile | LoadLibraryAsImageResource);
        if (module == IntPtr.Zero) {
            throw new Win32Exception(Marshal.GetLastWin32Error(), "Opening resources in " + path);
        }

        try {
            IntPtr resource = FindResource(module, new IntPtr(resourceId), new IntPtr(RawDataResource));
            if (resource == IntPtr.Zero) {
                throw new Win32Exception(Marshal.GetLastWin32Error(), "Finding the licence in " + path);
            }

            uint size = SizeofResource(module, resource);
            IntPtr data = LockResource(LoadResource(module, resource));
            if (size == 0 || data == IntPtr.Zero) {
                throw new IOException("Could not read the licence resource from " + path);
            }

            byte[] bytes = new byte[checked((int)size)];
            Marshal.Copy(data, bytes, 0, bytes.Length);
            File.WriteAllBytes(destination, bytes);
        } finally {
            FreeLibrary(module);
        }
    }
}
'@
    }

    [PackageResourceReader]::CopyLicense($Path, [int]$definition.Groups[1].Value, $Destination)
}

# Returns the newest valid current-user code-signing certificate with a private key that matches the supplied
# name or thumbprint; returns null when no signer was requested or no matching certificate exists.
function Find-SignerCertificate {
    param (
        [string]$Name,
        [string]$Thumbprint
    )

    if (-not $Name -and -not $Thumbprint) {
        return $null
    }

    $now = Get-Date
    if ($Thumbprint) {
        $normalizedThumbprint = $Thumbprint.Replace(" ", "")
    } else {
        $normalizedThumbprint = $null
    }
    $certificates = @(Get-ChildItem Cert:\CurrentUser\My -CodeSigningCert |
        Where-Object {
            $_.HasPrivateKey -and
            $_.NotBefore -le $now -and
            $_.NotAfter -gt $now -and
            (-not $normalizedThumbprint -or $_.Thumbprint -ieq $normalizedThumbprint) -and
            (-not $Name -or $_.GetNameInfo(
                [Security.Cryptography.X509Certificates.X509NameType]::SimpleName, $false) -ieq $Name)
        } |
        Sort-Object NotAfter -Descending)

    return $certificates | Select-Object -First 1
}

# Resolves the requested signing tool or searches PATH and installed Windows SDK versions; returns null if
# unavailable.
function Find-SignTool {
    param (
        [string]$RequestedPath
    )

    if ($RequestedPath) {
        if (Test-Path -LiteralPath $RequestedPath -PathType Leaf) {
            return [IO.Path]::GetFullPath($RequestedPath)
        }
        return $null
    }

    $command = Get-Command signtool.exe -ErrorAction SilentlyContinue | Select-Object -First 1
    if ($command) {
        return $command.Source
    }

    $kitsRoot = Join-Path ${env:ProgramFiles(x86)} "Windows Kits\10\bin"
    if (-not (Test-Path -LiteralPath $kitsRoot -PathType Container)) {
        return $null
    }

    $versionDirectories = Get-ChildItem -LiteralPath $kitsRoot -Directory |
        Where-Object {
            $_.Name -match "^\d+\.\d+\.\d+\.\d+`$"
        } |
        Sort-Object {
            [version]$_.Name
        } -Descending
    foreach ($directory in $versionDirectories) {
        foreach ($architecture in @("x64", "x86")) {
            $candidate = Join-Path $directory.FullName "$architecture\signtool.exe"
            if (Test-Path -LiteralPath $candidate -PathType Leaf) {
                return $candidate
            }
        }
    }

    foreach ($architecture in @("x64", "x86")) {
        $candidate = Join-Path $kitsRoot "$architecture\signtool.exe"
        if (Test-Path -LiteralPath $candidate -PathType Leaf) {
            return $candidate
        }
    }

    return $null
}

# Verifies Authenticode trust using SignTool when available, otherwise using PowerShell's signature status.
function Test-BinarySignature {
    param (
        [Parameter(Mandatory)][string]$Path,
        [string]$ToolPath
    )

    if ($ToolPath) {
        & $ToolPath verify /pa /q $Path *> $null
        return $LASTEXITCODE -eq 0
    }

    $signature = Get-AuthenticodeSignature -LiteralPath $Path
    return $null -ne $signature.SignerCertificate -and $signature.Status -eq "Valid"
}

# Reports whether the binary contains a signer certificate, independently of whether its signature is trusted.
function Test-BinaryHasSignature {
    param (
        [Parameter(Mandatory)][string]$Path
    )

    $signature = Get-AuthenticodeSignature -LiteralPath $Path
    return $null -ne $signature.SignerCertificate
}

# Signs a staged copy with SHA-256, retries without timestamping if that request fails, and verifies the
# resulting signature. Throws on signing or verification failure so an invalid package cannot be reported
# as successfully signed.
function Sign-Binary {
    param (
        [Parameter(Mandatory)][string]$Path,
        [Parameter(Mandatory)]$Certificate,
        [Parameter(Mandatory)][string]$ToolPath,
        [string]$RequestedSignerName,
        [string]$TimestampUrl
    )

    if ($RequestedSignerName) {
        $certificateSelector = @("/n", $RequestedSignerName)
    } else {
        $certificateSelector = @("/sha1", $Certificate.Thumbprint)
    }

    Write-Host "Signing $([IO.Path]::GetFileName($Path))"
    $signedWithTimestamp = $false
    if ($TimestampUrl) {
        & $ToolPath sign @certificateSelector /fd SHA256 /tr $TimestampUrl /td SHA256 /v $Path
        $signedWithTimestamp = $LASTEXITCODE -eq 0
        if (-not $signedWithTimestamp) {
            Write-Warning "Signing with a timestamp failed; retrying without a timestamp."
        }
    }

    if (-not $signedWithTimestamp) {
        & $ToolPath sign @certificateSelector /fd SHA256 /v $Path
        if ($LASTEXITCODE -ne 0) {
            throw "Signing failed for '$Path'."
        }
    }

    if (-not (Test-BinarySignature -Path $Path -ToolPath $ToolPath)) {
        throw "Authenticode verification failed after signing '$Path'."
    }
}

# Performs verbose SignTool verification of the staged binary, reporting success or throwing on failure.
function Confirm-BinarySignature {
    param (
        [Parameter(Mandatory)][string]$Path,
        [Parameter(Mandatory)][string]$ToolPath
    )

    & $ToolPath verify /pa /v $Path
    if ($LASTEXITCODE -ne 0) {
        throw "Authenticode verification failed for '$Path'."
    }
    Write-Host "Signature verified successfully: $Path"
}

# Searches PATH and standard installation directories for 7-Zip; returns null to select ZIP creation through
# .NET.
function Find-SevenZip {
    $command = Get-Command 7z.exe -ErrorAction SilentlyContinue | Select-Object -First 1
    if ($command) {
        return $command.Source
    }

    foreach ($candidate in @(
        (Join-Path $env:ProgramFiles "7-Zip\7z.exe"),
        (Join-Path ${env:ProgramFiles(x86)} "7-Zip\7z.exe")
    )) {
        if (Test-Path -LiteralPath $candidate -PathType Leaf) {
            return $candidate
        }
    }
    return $null
}

$versionInfo = Get-PackageVersionInfo -Path $projects[0].Files[0]
$internalName = $versionInfo.InternalName -replace "\.exe$", ""
if ($internalName -ieq $solutionName) {
    $solutionName = $internalName
}
$version = Format-PackageVersion -Version $versionInfo
if ($managed) {
    $version = Get-AssemblyFileVersion -Path $projects[0].AssemblyInfo
    foreach ($project in $projects) {
        $declaredVersion = Get-AssemblyFileVersion -Path $project.AssemblyInfo
        $buildVersion = Format-PackageVersion -Version (Get-PackageVersionInfo -Path $project.Files[0])
        if ($declaredVersion -ne $version -or $buildVersion -ne $version) {
            throw "The Release executable for '$($project.Name)' does not match version $version."
        }
    }
}
$archiveName = "{0}-{1}{2}.zip" -f $solutionName, $version, $archiveSuffix
$archive = Join-Path $root $archiveName

$certificate = Find-SignerCertificate -Name $SignerName -Thumbprint $CertificateThumbprint
$resolvedSignTool = Find-SignTool -RequestedPath $SignToolPath
if ($SignerName -or $CertificateThumbprint) {
    if (-not $certificate) {
        Write-Warning ("The requested valid code-signing certificate with a private key was not found. " +
            "Unsigned binaries will remain unsigned.")
    } elseif (-not $resolvedSignTool) {
        Write-Warning "signtool.exe was not found. Unsigned binaries will remain unsigned."
        $certificate = $null
    }
} else {
    Write-Host ("No signer was specified. Existing valid signatures will be preserved; " +
        "unsigned binaries will remain unsigned.")
}

$staging = Join-Path ([IO.Path]::GetTempPath()) `
    ($solutionName + "-package-" + [guid]::NewGuid().ToString("N"))
$packageDirectory = Join-Path $staging "files"
$packageArchive = Join-Path $staging $archiveName
$unsignedBinaries = [Collections.Generic.List[string]]::new()

try {
    New-Item -ItemType Directory -Path $packageDirectory -Force | Out-Null

    foreach ($project in $projects) {
        if (-not $useEmbeddedLicenses -and -not $project.License) {
            throw "Missing license for '$($project.Name)'. Expected license.utf8 or license.txt."
        }

        $destination = $packageDirectory
        if ($useProjectDirectories) {
            $destination = Join-Path $packageDirectory $project.Name
            New-Item -ItemType Directory -Path $destination | Out-Null
        }

        foreach ($file in $project.Files) {
            if (-not (Test-Path -LiteralPath $file -PathType Leaf)) {
                throw "Missing Release binary for '$($project.Name)': $file"
            }

            $stagedFile = Join-Path $destination ([IO.Path]::GetFileName($file))
            Copy-Item -LiteralPath $file -Destination $stagedFile
            $hasExistingSignature = Test-BinaryHasSignature -Path $stagedFile
            $hasValidSignature = Test-BinarySignature -Path $stagedFile -ToolPath $resolvedSignTool
            if ($hasExistingSignature) {
                Write-Host `
                    "Existing signature detected; it will not be replaced: $([IO.Path]::GetFileName($file))"
                if (-not $hasValidSignature) {
                    throw "The existing Authenticode signature could not be verified " +
                        "and will not be replaced: '$stagedFile'."
                }
            } elseif ($certificate -and $resolvedSignTool) {
                Sign-Binary -Path $stagedFile -Certificate $certificate -ToolPath $resolvedSignTool `
                    -RequestedSignerName $SignerName -TimestampUrl $TimestampServer
                $hasValidSignature = $true
            } else {
                $unsignedBinaries.Add($stagedFile.Substring($packageDirectory.Length + 1)) | Out-Null
            }

            if ($hasValidSignature) {
                if (-not $resolvedSignTool) {
                    throw "signtool.exe is required for verbose verification of '$stagedFile'."
                }
                Confirm-BinarySignature -Path $stagedFile -ToolPath $resolvedSignTool
            }
        }

        $licensePath = Join-Path $destination "license.txt"
        if ($project.License) {
            Copy-Item -LiteralPath $project.License -Destination $licensePath
        } else {
            Copy-EmbeddedLicense -Path $project.Files[0] -ProjectDirectory $project.Directory `
                -Destination $licensePath
        }
    }

    $sevenZip = Find-SevenZip
    if ($sevenZip) {
        Push-Location -LiteralPath $packageDirectory
        try {
            & $sevenZip a -tzip -mx=9 -mmt=on -y $packageArchive "*"
            if ($LASTEXITCODE -ne 0) {
                throw "7-Zip failed to create '$archive'."
            }
        } finally {
            Pop-Location
        }
    } else {
        Add-Type -AssemblyName System.IO.Compression.FileSystem
        [IO.Compression.ZipFile]::CreateFromDirectory(
            $packageDirectory, $packageArchive, [IO.Compression.CompressionLevel]::Optimal, $false)
    }

    Move-Item -LiteralPath $packageArchive -Destination $archive -Force
    Write-Host "Created solution package: $archive"
    if ($unsignedBinaries.Count -eq 0) {
        Write-Host "The package contains only verified Authenticode-signed binaries."
    } else {
        Write-Warning ("The package contains unsigned binaries: " + ($unsignedBinaries -join ", "))
    }
} finally {
    if (Test-Path -LiteralPath $staging) {
        $resolvedStaging = [IO.Path]::GetFullPath((Resolve-Path -LiteralPath $staging).ProviderPath)
        $temporaryDirectory = [IO.Path]::GetFullPath([IO.Path]::GetTempPath()).TrimEnd(
            [IO.Path]::DirectorySeparatorChar)
        if ([IO.Path]::GetDirectoryName($resolvedStaging) -ine $temporaryDirectory) {
            throw "The staging directory is outside the temporary directory: $resolvedStaging"
        }
        Remove-Item -LiteralPath $resolvedStaging -Recurse -Force
    }
}
