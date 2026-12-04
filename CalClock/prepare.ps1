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

[CmdletBinding(DefaultParameterSetName = 'Resources')]
param(
    [Parameter(Mandatory = $true, ParameterSetName = 'ManagedIcon')]
    [string]$OutputPath,
    [Parameter(Mandatory = $true, ParameterSetName = 'Directory')]
    [Parameter(Mandatory = $true, ParameterSetName = 'StartResources')]
    [string]$OutputDirectory,
    [Parameter(Mandatory = $true, ParameterSetName = 'Pack')]
    [Parameter(Mandatory = $true, ParameterSetName = 'Exports')]
    [string]$Source,
    [Parameter(Mandatory = $true, ParameterSetName = 'Resources')]
    [Parameter(Mandatory = $true, ParameterSetName = 'Pack')]
    [Parameter(Mandatory = $true, ParameterSetName = 'Exports')]
    [string]$Output,
    [Parameter(ParameterSetName = 'Pack')]
    [switch]$Patterns,
    [Parameter(ParameterSetName = 'Pack')]
    [switch]$RawData,
    [Parameter(ParameterSetName = 'Resources')]
    [Parameter(ParameterSetName = 'Pack')]
    [string]$License,
    [Parameter(ParameterSetName = 'Pack')]
    [string]$Notices,
    [Parameter(ParameterSetName = 'Pack')]
    [string]$WebpLicense,
    [Parameter(ParameterSetName = 'Pack')]
    [string]$Resource,
    [Parameter(ParameterSetName = 'Pack')]
    [switch]$ApplicationIcon,
    [Parameter(Mandatory = $true, ParameterSetName = 'Packages')]
    [switch]$RestoreStart,
    [Parameter(Mandatory = $true, ParameterSetName = 'Exports')]
    [switch]$StartExports,
    [Parameter(Mandatory = $true, ParameterSetName = 'Exports')]
    [string]$Dumpbin,
    [Parameter(Mandatory = $true, ParameterSetName = 'StartResources')]
    [switch]$StartResources,
    [Parameter(Mandatory = $true, ParameterSetName = 'StartResources')]
    [string]$MakePriPath
)

$ErrorActionPreference = 'Stop'
$utf8 = New-Object Text.UTF8Encoding($false, $true)

# Reads the preparation items defined in the project next to the script.
function Get-PrepareConfiguration {
    $groups = @(foreach ($path in Get-ChildItem -LiteralPath $PSScriptRoot -Filter '*.vcxproj' -File) {
        [xml]$project = [IO.File]::ReadAllText($path.FullName)
        $selector = "/*[local-name()='Project']/*[local-name()='ItemGroup' and @Label='PrepareResources']"
        $project.SelectNodes($selector)
    })
    if ($groups.Count -gt 1) {
        throw "Expected one PrepareResources item group in '$PSScriptRoot'."
    }
    if ($groups.Count -eq 1) {
        return $groups[0]
    }
}

# Reads an optional item field from the MSBuild project document.
function Get-PrepareValue {
    param([Xml.XmlElement]$Item, [string]$Name)

    $value = $Item.SelectSingleNode("*[local-name()='$Name']")
    if ($null -ne $value) {
        return $value.InnerText
    }
    return ''
}

# Loads the project's resource tools when a preparation step needs them.
function Initialize-ResourceTools {
    param([switch]$Icons)

    $compilerLibraries = $env:LIB
    try {
        $env:LIB = ''
        if ($Icons -and -not ('ResourceIcons' -as [type])) {
            Add-Type -Path (Join-Path $PSScriptRoot 'ResourceIcons.cs')
        }
        if (-not ('ResourcePacker' -as [type])) {
            $assemblies = 'System.dll', 'System.IO.Compression.dll'
            Add-Type -Path (Join-Path $PSScriptRoot 'ResourcePacker.cs') -ReferencedAssemblies $assemblies
        }
    } finally {
        $env:LIB = $compilerLibraries
    }
}

# Reads the source and destination names used to replace Start exports or assets.
function Get-PrepareMappings {
    param([string]$Value)

    $mappings = @{}
    foreach ($pair in $Value.Split(';')) {
        $name, $replacement = $pair -split '=', 2
        $mappings.Add($name, $replacement)
    }
    return $mappings
}

# Restores the development packages used by the Start-menu component.
function Restore-StartPackages {
    param([Xml.XmlElement]$Item)

    $ProgressPreference = 'SilentlyContinue'
    $packages = Join-Path $PSScriptRoot (Get-PrepareValue -Item $Item -Name PackagesDirectory)
    $manifests = @((Join-Path $PSScriptRoot $Item.GetAttribute('Include')))
    foreach ($manifest in $manifests) {
        [xml]$definition = Get-Content -LiteralPath $manifest -Raw
        foreach ($package in $definition.packages.package) {
            $name = [string]$package.id
            $version = [string]$package.version
            $directory = Join-Path $packages ($name + '.' + $version)
            if (Test-Path -LiteralPath $directory) {
                continue
            }
            [void][IO.Directory]::CreateDirectory($packages)
            $identifier = $name.ToLowerInvariant()
            $url = 'https://api.nuget.org/v3-flatcontainer/' + $identifier + '/' + $version + '/'
            $url += $identifier + '.' + $version + '.nupkg'
            $archive = Join-Path $packages ($name + '.' + $version + '.zip')
            Invoke-WebRequest -Uri $url -OutFile $archive -UseBasicParsing
            Expand-Archive -LiteralPath $archive -DestinationPath $directory
            Remove-Item -LiteralPath $archive
        }
    }
}

# Generates the Start proxy's forwarded and intercepted runtime exports.
function New-StartExports {
    param([string]$Dumpbin, [string]$Source, [string]$Output, [Xml.XmlElement]$Item)

    $library = Get-PrepareValue -Item $Item -Name Library
    $forwardModule = Get-PrepareValue -Item $Item -Name ForwardModule
    $aliases = Get-PrepareMappings -Value (Get-PrepareValue -Item $Item -Name Aliases)

    $table = & $Dumpbin /nologo /exports $Source
    if ($LASTEXITCODE -ne 0) {
        throw 'Reading the native Windows runtime export table failed.'
    }
    $lines = [Collections.Generic.List[string]]::new()
    $lines.Add('LIBRARY ' + $library)
    $lines.Add('EXPORTS')
    foreach ($line in $table) {
        $entry = [regex]::Match($line, '^\s+(\d+)\s+[0-9A-F]+\s+[0-9A-F]+\s+(\S+)')
        if (!$entry.Success) {
            continue
        }
        $ordinal = $entry.Groups[1].Value
        $name = $entry.Groups[2].Value
        $target = $forwardModule + '.' + $name
        if ($aliases.ContainsKey($name)) {
            $target = $aliases[$name]
        }
        $lines.Add('    ' + $name + '=' + $target + ' @' + $ordinal)
    }
    if ($lines.Count -le 2) {
        throw 'The native Windows runtime contains no usable named exports.'
    }
    $content = [string]::Join("`r`n", $lines) + "`r`n"
    if (!(Test-Path -LiteralPath $Output) -or [IO.File]::ReadAllText($Output) -ne $content) {
        [IO.File]::WriteAllText($Output, $content, [Text.UTF8Encoding]::new($false))
    }
}

# Builds the Start resource index with paths matching the extracted asset filenames.
function New-StartResources {
    param([string]$OutputDirectory, [string]$MakePriPath, [Xml.XmlElement]$Item)

    $assetPrefix = Get-PrepareValue -Item $Item -Name AssetPrefix
    $assets = Get-PrepareMappings -Value (Get-PrepareValue -Item $Item -Name Assets)
    $expectedPaths = [int](Get-PrepareValue -Item $Item -Name ExpectedPaths)
    $indexName = Get-PrepareValue -Item $Item -Name IndexName
    $indexDirectory = Join-Path $PSScriptRoot $Item.GetAttribute('Include')
    $indexFilter = Get-PrepareValue -Item $Item -Name Filter

    $inputDirectory = Join-Path $OutputDirectory 'StartResources'
    $configPath = Join-Path $OutputDirectory 'StartResources.config.xml'
    $outputPath = Join-Path $OutputDirectory 'Resources.pri'
    New-Item -ItemType Directory -Path $inputDirectory -Force | Out-Null
    $indices =
        Get-ChildItem -LiteralPath $indexDirectory -Filter $indexFilter -File |
            Sort-Object Name
    foreach ($previous in Get-ChildItem -LiteralPath $inputDirectory -Filter '*.pri.xml' -File) {
        Remove-Item -LiteralPath $previous.FullName
    }
    $changed = 0
    foreach ($index in $indices) {
        $name = $index.Name
        $inputPath = $index.FullName
        $dumpPath = Join-Path $inputDirectory "$name.xml"
        & $MakePriPath dump /if $inputPath /of $dumpPath /dt detailed /o | Out-Null
        if ($LASTEXITCODE -ne 0) {
            throw "Reading the original Start resource index failed: $name"
        }
        [xml]$resources = Get-Content -LiteralPath $dumpPath -Raw -Encoding utf8
        foreach ($value in $resources.SelectNodes('//Candidate[@type="Path"]/Value')) {
            if ($value.InnerText.StartsWith($assetPrefix, [StringComparison]::Ordinal)) {
                $value.InnerText = [IO.Path]::GetFileName($value.InnerText)
                if ($assets.ContainsKey($value.InnerText)) {
                    $value.InnerText = $assets[$value.InnerText]
                }
                ++$changed
            }
        }
        $resources.Save($dumpPath)
    }
    if ($changed -ne $expectedPaths) {
        throw "The original Start resource index has an unexpected asset layout: $changed paths."
    }
    $config = @'
<?xml version="1.0" encoding="utf-8"?>
<resources targetOsVersion="10.0.0" majorVersion="1">
    <index root="\" startIndexAt="\">
        <default>
            <qualifier name="Language" value="en-US"/>
            <qualifier name="Scale" value="100"/>
            <qualifier name="Contrast" value="standard"/>
        </default>
        <indexer-config type="folder" foldernameAsQualifier="false" filenameAsQualifier="false"
            qualifierDelimiter="."/>
        <indexer-config type="priinfo" emitStrings="true" emitPaths="true" emitEmbeddedData="true"/>
    </index>
</resources>
'@
    Set-Content -LiteralPath $configPath -Value $config -Encoding utf8
    & $MakePriPath new /pr $inputDirectory /cf $configPath /in $indexName `
        /of $outputPath /am /o | Out-Null
    if ($LASTEXITCODE -ne 0) {
        throw 'Building the Start resource index with flat asset paths failed.'
    }
}

# Converts the pattern catalog into the binary resource packer's text input.
function Convert-PatternCatalog {
    param([string]$Path, [string]$Directory)

    [xml]$catalog = [IO.File]::ReadAllText($Path, $utf8)
    if ($catalog.DocumentElement.Name -ne 'LifePatterns') {
        throw 'Expected a LifePatterns XML catalog.'
    }
    $catalogPatterns = $catalog.DocumentElement.SelectNodes('Pattern')
    if ($catalogPatterns.Count -eq 0) {
        throw 'The LifePatterns XML catalog is empty.'
    }
    $data = New-Object Text.StringBuilder
    [void]$data.Append("LifePatterns`n")
    foreach ($pattern in $catalogPatterns) {
        $identity = $pattern.GetAttribute('id')
        $name = $pattern.GetAttribute('name')
        [uint32]$width = [Xml.XmlConvert]::ToUInt32($pattern.GetAttribute('width'))
        [uint32]$height = [Xml.XmlConvert]::ToUInt32($pattern.GetAttribute('height'))
        [bool]$repeatable = [Xml.XmlConvert]::ToBoolean($pattern.GetAttribute('repeatable'))
        $rle = [regex]::Replace($pattern.SelectSingleNode('Rle').InnerText, '\s', '')
        if (-not $identity -or -not $name -or $width -eq 0 -or $height -eq 0 -or -not $rle) {
            throw 'Incomplete pattern metadata or RLE in the LifePatterns XML catalog.'
        }
        $record = "{0}`t{1}`t{2}`t{3}`t{4}`n{5}`n" -f $identity, $name, $width, $height,
            [int]$repeatable, $rle
        [void]$data.Append($record)
    }
    $catalogOutput = Join-Path $Directory 'LifePatterns.dat'
    [IO.File]::WriteAllText($catalogOutput, $data.ToString(), $utf8)
    return $catalogOutput
}

# Extracts and packs each requested entry from a ZIP archive.
function Pack-ArchiveResources {
    param([string]$Path, [string[]]$Files, [string]$Directory)

    Add-Type -AssemblyName System.IO.Compression
    $archive = [IO.Compression.ZipArchive]::new([IO.File]::OpenRead($Path))
    try {
        foreach ($name in $Files) {
            $entry = $archive.GetEntry($name)
            if ($null -eq $entry) {
                throw "Missing archive entry in '$Path': $name"
            }
            $inputStream = $entry.Open()
            $file = Join-Path $Directory $name
            try {
                $outputStream = [IO.File]::Create($file)
                try {
                    $inputStream.CopyTo($outputStream)
                } finally {
                    $outputStream.Dispose()
                }
            } finally {
                $inputStream.Dispose()
            }
            [ResourcePacker]::Pack($file, "$file.bin", $true)
        }
    } finally {
        $archive.Dispose()
    }
}

# Generates the UTF-16 report tables and their ordered RC include file.
function New-ReportResources {
    param([Xml.XmlElement]$Item, [string]$Directory)

    $line = "`r`n"
    $reportResources = New-Object 'Collections.Generic.List[string]'
    $reportOrder = (Get-PrepareValue -Item $Item -Name Order).Split(';')
    $reportDirectory = Join-Path $PSScriptRoot $Item.GetAttribute('Include')
    if (@(Get-ChildItem -LiteralPath $reportDirectory -Filter '*.csv').Count -ne $reportOrder.Count) {
        throw 'Expected all report translation tables in display order.'
    }
    $csvFiles = foreach ($code in $reportOrder) {
        Get-Item -LiteralPath (Join-Path $reportDirectory ($code + '.csv'))
    }
    $resource = [int](Get-PrepareValue -Item $Item -Name FirstResourceId)
    $defaultLanguage = Get-PrepareValue -Item $Item -Name DefaultLanguage
    foreach ($csv in $csvFiles) {
        if ($csv.BaseName -eq $defaultLanguage) {
            continue
        }
        $text = [IO.File]::ReadAllText($csv.FullName, $utf8)
        $name = [regex]::Match($text, '(?m)^[ \t]*Language_Name;([^\r\n]*)').Groups[1].Value.Trim()
        if (-not $name) {
            throw ('Missing report language name: ' + $csv.Name)
        }
        $filename = 'Report-' + $csv.BaseName + '.utf16'
        [IO.File]::WriteAllText((Join-Path $Directory $filename), $text, [Text.Encoding]::Unicode)
        $reportResources.Add($resource.ToString() + ' RCDATA "' + $filename + '"')
        ++$resource
    }
    [IO.File]::WriteAllText((Join-Path $Directory 'ReportLanguages.rc2'),
        ($reportResources -join $line) + $line, [Text.Encoding]::ASCII)
}

# Serializes an exported JavaScript manifest as UTF-8 JSON with CRLF line endings.
function New-JavaScriptManifest {
    param([string]$Path, [string]$Output, [string]$Export)

    $compileManifest = @'
    const fs = await import('node:fs');
    const source = fs.readFileSync(process.argv[1], 'utf8');
    const encoded = Buffer.from(source).toString('base64');
    const policy = await import('data:text/javascript;base64,' + encoded);
    const json = JSON.stringify(policy[process.argv[3]], null, 4).replace(/\n/g, '\r\n') + '\r\n';
    fs.writeFileSync(process.argv[2], json, 'utf8');
'@
    & node --input-type=module --eval $compileManifest $Path $Output $Export
    if ($LASTEXITCODE -ne 0) {
        throw 'Compilation of the JavaScript manifest failed.'
    }
}

# Packs the directory contents together with records from the project's supplemental resource generator.
function New-ResourceBundle {
    param([Xml.XmlElement]$Item, [string]$Directory, [string]$Output)

    $sourceRoot = (Resolve-Path (Join-Path $PSScriptRoot $Item.GetAttribute('Include'))).Path
    $files = @(Get-ChildItem -LiteralPath $sourceRoot -File -Recurse | Sort-Object FullName)
    $raw = $Output + '.raw'
    $additionalScript = Join-Path $PSScriptRoot (Get-PrepareValue -Item $Item -Name AdditionalScript)
    $additionalPath = & $additionalScript -OutputDirectory $Directory
    $additionalBytes = [IO.File]::ReadAllBytes($additionalPath)
    $additionalCount = [BitConverter]::ToUInt32($additionalBytes, 0)
    try {
        $stream = [IO.File]::Create($raw)
        $writer = [IO.BinaryWriter]::new($stream)
        try {
            $writer.Write([uint32]($files.Count + $additionalCount))
            foreach ($file in $files) {
                $relative = $file.FullName.Substring($sourceRoot.Length + 1)
                $relative = $relative.Replace([IO.Path]::DirectorySeparatorChar, '/')
                $name = [Text.Encoding]::UTF8.GetBytes($relative)
                $bytes = [IO.File]::ReadAllBytes($file.FullName)
                $writer.Write([uint32]$name.Length)
                $writer.Write([uint32]$bytes.Length)
                $writer.Write($name)
                $writer.Write($bytes)
            }
            $writer.Write($additionalBytes, 4, $additionalBytes.Length - 4)
        } finally {
            $writer.Dispose()
        }
        [ResourcePacker]::Pack($raw, $Output, $true)
    } finally {
        if (Test-Path -LiteralPath $additionalPath) {
            Remove-Item -LiteralPath $additionalPath -Force
        }
        if (Test-Path -LiteralPath $raw) {
            Remove-Item -LiteralPath $raw -Force
        }
    }
}

# Runs the resource operations in the order declared in the project.
function Invoke-PrepareProject {
    param([Xml.XmlElement]$Configuration, [string]$Directory)

    if ($null -eq $Configuration) {
        throw "Missing PrepareResources item group in '$PSScriptRoot'."
    }
    foreach ($item in $Configuration.SelectNodes('*')) {
        $itemSource = $item.GetAttribute('Include')
        switch ($item.LocalName) {
            'PrepareIcon' {
                Initialize-ResourceTools -Icons
                $iconSource = Join-Path $PSScriptRoot $itemSource
                $iconTarget = Join-Path $Directory (Get-PrepareValue -Item $item -Name Destination)
                $iconIndex = [int](Get-PrepareValue -Item $item -Name Index)
                [ResourceIcons]::Extract($iconSource, $iconIndex, $iconTarget)
            }
            'PreparePack' {
                Initialize-ResourceTools
                $sourceDirectory = $PSScriptRoot
                if ((Get-PrepareValue -Item $item -Name FromOutput) -eq 'true') {
                    $sourceDirectory = $Directory
                }
                $destination = Get-PrepareValue -Item $item -Name Destination
                $suffix = Get-PrepareValue -Item $item -Name Suffix
                $raw = (Get-PrepareValue -Item $item -Name RawData) -eq 'true'
                $ifNewer = (Get-PrepareValue -Item $item -Name IfNewer) -eq 'true'
                foreach ($file in $itemSource.Split(';')) {
                    $resourceSource = Join-Path $sourceDirectory $file
                    $resourceTarget = $Output
                    if ($destination) {
                        $resourceTarget = Join-Path $Directory $destination
                    } elseif ((Get-PrepareValue -Item $item -Name NextToSource) -eq 'true') {
                        $resourceTarget = $resourceSource + $suffix
                    } elseif ($suffix) {
                        $resourceTarget = Join-Path $Directory ([IO.Path]::GetFileName($file) + $suffix)
                    }

                    if ($ifNewer -and (Test-Path -LiteralPath $resourceTarget -PathType Leaf)) {
                        $sourceTime = (Get-Item -LiteralPath $resourceSource).LastWriteTimeUtc
                        $targetTime = (Get-Item -LiteralPath $resourceTarget).LastWriteTimeUtc
                        if ($sourceTime -le $targetTime) {
                            continue
                        }
                    }
                    [ResourcePacker]::Pack($resourceSource, $resourceTarget, $raw)
                }
            }
            'PrepareUtf16License' {
                $licensePath = $License
                if (-not $licensePath) {
                    $licensePath = Join-Path $PSScriptRoot $itemSource
                }
                $encoding = [Text.Encoding]::UTF8
                if ((Get-PrepareValue -Item $item -Name StrictUtf8) -eq 'true') {
                    $encoding = $utf8
                }
                $licenseText = [IO.File]::ReadAllText($licensePath, $encoding)
                [IO.File]::WriteAllText($Output, $licenseText, [Text.Encoding]::Unicode)
            }
            'PrepareArchive' {
                Initialize-ResourceTools
                $archivePath = Join-Path $PSScriptRoot $itemSource
                $files = (Get-PrepareValue -Item $item -Name Entries).Split(';')
                Pack-ArchiveResources -Path $archivePath -Files $files -Directory $Directory
            }
            'PrepareReportLanguages' {
                New-ReportResources -Item $item -Directory $Directory
            }
            'PrepareJavaScriptManifest' {
                $manifestSource = Join-Path $PSScriptRoot $itemSource
                $manifestPath = Join-Path $Directory (Get-PrepareValue -Item $item -Name Destination)
                $export = Get-PrepareValue -Item $item -Name Export
                New-JavaScriptManifest -Path $manifestSource -Output $manifestPath -Export $export
            }
            'PrepareIconCollection' {
                Initialize-ResourceTools -Icons
                [ResourceIcons]::Extract((Join-Path $PSScriptRoot $itemSource), $Directory)
            }
            'PrepareBundle' {
                Initialize-ResourceTools
                New-ResourceBundle -Item $item -Directory $Directory -Output $Output
            }
        }
    }
}

$configuration = Get-PrepareConfiguration
switch ($PSCmdlet.ParameterSetName) {
    'ManagedIcon' {
        if (-not ('FortSoft.Tools.IconLibrary' -as [type])) {
            Add-Type -Path (Join-Path $PSScriptRoot 'IconLibrary.cs') -ReferencedAssemblies System.Drawing
        }
        $iconLibrary = Join-Path $PSScriptRoot 'Resources\Resources.dll'
        [FortSoft.Tools.IconLibrary]::ExportIconAtIndex($iconLibrary, 9, $OutputPath)
        return
    }
    'Packages' {
        Restore-StartPackages -Item $configuration.SelectSingleNode("*[local-name()='PrepareStartPackages']")
        return
    }
    'Exports' {
        $exportSettings = $configuration.SelectSingleNode("*[local-name()='PrepareStartExports']")
        New-StartExports -Dumpbin $Dumpbin -Source $Source -Output $Output -Item $exportSettings
        return
    }
    'StartResources' {
        $indexSettings = $configuration.SelectSingleNode("*[local-name()='PrepareStartIndex']")
        New-StartResources -OutputDirectory $OutputDirectory -MakePriPath $MakePriPath -Item $indexSettings
        return
    }
}

$directory = if ($OutputDirectory) { $OutputDirectory } else { Split-Path -Parent $Output }
[IO.Directory]::CreateDirectory($directory) | Out-Null
if ($PSCmdlet.ParameterSetName -ne 'Pack') {
    Invoke-PrepareProject -Configuration $configuration -Directory $directory
    return
}

if ($Patterns) {
    $Source = Convert-PatternCatalog -Path $Source -Directory $directory
}
Initialize-ResourceTools -Icons:$ApplicationIcon
if ($ApplicationIcon) {
    [ResourceIcons]::Extract($Source, 0, (Join-Path $directory 'Application.ico'))
}
[ResourcePacker]::Pack($Source, $Output, $Patterns.IsPresent -or $RawData.IsPresent)

if ($License) {
    $licenseText = [IO.File]::ReadAllText($License, $utf8).Trim()
    if ($Notices) {
        $licenseText += "`r`n`r`n`r`n" +
            [IO.File]::ReadAllText($Notices, $utf8).Trim()
    }
    if ($WebpLicense) {
        $separator = "`r`n`r`n`r`n"
        $selector = "*[local-name()='PreparePlainLibraryLicense']"
        if ($null -eq $configuration -or -not $configuration.SelectSingleNode($selector)) {
            $separator += "Third-party license`r`n===================`r`n"
        }
        $licenseText += $separator + [IO.File]::ReadAllText($WebpLicense, $utf8).Trim()
    }
    [IO.File]::WriteAllText((Join-Path $directory 'license.utf8'), $licenseText, $utf8)
}

if ($Resource) {
    $resourceText = [IO.File]::ReadAllText($Resource, $utf8)
    [regex]$licenseResource = '(?m)^([ \t]*IDR_LICENSE[ \t]+RCDATA[ \t]+)"[^"\r\n]*"'
    if ($licenseResource.Matches($resourceText).Count -ne 1) {
        throw 'Expected exactly one IDR_LICENSE resource in the resource script.'
    }
    $resourceText = $licenseResource.Replace($resourceText, '$1"license.utf8"')
    $resourceCopy = Join-Path $directory ([IO.Path]::GetFileName($Resource))
    [IO.File]::WriteAllText($resourceCopy, $resourceText, $utf8)
}
