#define AppName "Dexter Studio"
#define AppVersion "0.1.0"
[Setup]
AppId={{B1E6C9D0-5D12-4E8B-A4E5-DE7E20000001}
AppName={#AppName}
AppVersion={#AppVersion}
DefaultDirName={autopf}\Dexter Studio
DefaultGroupName=Dexter Studio
OutputDir=..\dist
OutputBaseFilename=Dexter-Setup-{#AppVersion}-x64
ArchitecturesInstallIn64BitMode=x64
Compression=lzma2
SolidCompression=yes
WizardStyle=modern
[Files]
Source: "..\build\desktop\Release\Dexter.exe"; DestDir: "{app}"; Flags: ignoreversion
[Icons]
Name: "{group}\Dexter Studio"; Filename: "{app}\Dexter.exe"
Name: "{autodesktop}\Dexter Studio"; Filename: "{app}\Dexter.exe"
[Run]
Filename: "{app}\Dexter.exe"; Description: "Abrir Dexter Studio"; Flags: postinstall nowait
