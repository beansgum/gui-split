; NSIS installer script for Student Grades Calculator (SD1 v1.0 C++/CLI)
; Creator: Collins Olanrewaju
; Organization: VVK
; Install path: C:\Program Files\VVK\Collins_Olanrewaju\StudentGrades.exe

!include "MUI2.nsh"

!define APP_NAME "Student Grades Calculator"
!define APP_VERSION "1.0.0"
!define CREATOR "Collins Olanrewaju"
!define ORGANIZATION "VVK"
!define EXE_NAME "StudentGrades.exe"
!define UNINSTALL_KEY "Software\Microsoft\Windows\CurrentVersion\Uninstall\VVK_Collins_Olanrewaju_StudentGrades"

Name "${APP_NAME} ${APP_VERSION}"
OutFile "StudentGradesSetup-v1.0.exe"
InstallDir "$PROGRAMFILES64\${ORGANIZATION}\Collins_Olanrewaju"
RequestExecutionLevel admin
Unicode True

VIProductVersion "1.0.0.0"
VIAddVersionKey "ProductName" "${APP_NAME}"
VIAddVersionKey "CompanyName" "${ORGANIZATION}"
VIAddVersionKey "LegalCopyright" "${CREATOR}"
VIAddVersionKey "FileDescription" "${APP_NAME} Installer"
VIAddVersionKey "FileVersion" "${APP_VERSION}"
VIAddVersionKey "ProductVersion" "${APP_VERSION}"

!insertmacro MUI_PAGE_WELCOME
!insertmacro MUI_PAGE_DIRECTORY
!insertmacro MUI_PAGE_INSTFILES
!insertmacro MUI_PAGE_FINISH

!insertmacro MUI_UNPAGE_CONFIRM
!insertmacro MUI_UNPAGE_INSTFILES

!insertmacro MUI_LANGUAGE "English"

Section "Install"
    SetOutPath "$INSTDIR"

    File "..\dist\*"
    File "..\StudentGrades\Students.txt"

    WriteUninstaller "$INSTDIR\Uninstall.exe"

    ; Start Menu shortcuts
    CreateDirectory "$SMPROGRAMS\${ORGANIZATION}\Collins_Olanrewaju"
    CreateShortcut "$SMPROGRAMS\${ORGANIZATION}\Collins_Olanrewaju\${APP_NAME}.lnk" "$INSTDIR\${EXE_NAME}"
    CreateShortcut "$SMPROGRAMS\${ORGANIZATION}\Collins_Olanrewaju\Uninstall.lnk" "$INSTDIR\Uninstall.exe"

    ; Desktop shortcut
    CreateShortcut "$DESKTOP\${APP_NAME}.lnk" "$INSTDIR\${EXE_NAME}"

    ; Add/Remove Programs registration
    WriteRegStr HKLM "${UNINSTALL_KEY}" "DisplayName" "${APP_NAME}"
    WriteRegStr HKLM "${UNINSTALL_KEY}" "DisplayVersion" "${APP_VERSION}"
    WriteRegStr HKLM "${UNINSTALL_KEY}" "Publisher" "${CREATOR} (${ORGANIZATION})"
    WriteRegStr HKLM "${UNINSTALL_KEY}" "InstallLocation" "$INSTDIR"
    WriteRegStr HKLM "${UNINSTALL_KEY}" "UninstallString" "$\"$INSTDIR\Uninstall.exe$\""
SectionEnd

Section "Uninstall"
    Delete "$DESKTOP\${APP_NAME}.lnk"
    RMDir /r "$SMPROGRAMS\${ORGANIZATION}\Collins_Olanrewaju"
    RMDir "$SMPROGRAMS\${ORGANIZATION}"

    RMDir /r "$INSTDIR"
    DeleteRegKey HKLM "${UNINSTALL_KEY}"
SectionEnd
