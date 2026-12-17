# Student Grades Calculator GUI (SD1 v1.0 - C++/CLI)

A C++/CLI Windows Forms graphical interface built directly on top of the SD1 v1.0 C++ core (`Person`, `Utilities`, `MyException`), with a Windows installer built using NSIS.

## Features

- **File menu**:
  - `Open Students File...` (`OpenFileDialog`) to load student records using `readFile()`.
  - `Choose Result File...` (`SaveFileDialog`) to select the output file path.
  - `Save Data to File...` (`SaveFileDialog`) to save the displayed table or results to a file.
  - `Save Passed & Failed...` (`SaveFileDialog`) to write `passed.txt` and `failed.txt` using `writeFile()`.
  - `Exit` to close the application.
- **Students menu**:
  - `Generate 20 Random` using `randomPerson()`.
  - `Sort & Split` using `sortStudents()` and your choice of `splitStrategy1()`, `splitStrategy2()`, or `splitOptimized()`.
- **Program menu**:
  - `About` displays Name (`Collins Olanrewaju`) and School (`VVK`).
  - `Close Program` closes the application.
- **TextBox display**: multiline monospace `TextBox` with scrollbars for reading and displaying student tables and split results.

## Final point formula

```
final = 0.4 * homework + 0.6 * exam
```

Passed: `final >= 5.00`. Failed: `final < 5.00`.

## Files

- `StudentGrades.sln` - Visual Studio solution
- `StudentGrades/Form1.h`, `StudentGrades/Form1.cpp`, `StudentGrades/Form1.resx`, `StudentGrades/main.cpp` - Windows Forms UI (`MenuStrip`, `TextBox`, `OpenFileDialog`, `SaveFileDialog`, `ComboBox`, buttons) and entry point
- `StudentGrades/Person.h`, `StudentGrades/Person.cpp` - SD1 v1.0 `Person` class (rule of three, average, median, final point)
- `StudentGrades/Utilities.h`, `StudentGrades/Utilities.cpp` - SD1 v1.0 file reading/writing, sorting, random generation, and all three splitting strategies
- `StudentGrades/MyException.h`, `StudentGrades/MyException.cpp` - SD1 v1.0 exception helper
- `StudentGrades/StudentGrades.vcxproj`, `StudentGrades/StudentGrades.vcxproj.filters` - Visual Studio C++/CLI Windows Forms project (.NET Framework 4.7.2)
- `StudentGrades/Students.txt` - sample input file (12 students)
- `installer/installer.nsi` - NSIS installer script
- `.github/workflows/build.yml` - GitHub Actions workflow that compiles the C++/CLI app and builds `StudentGradesSetup-v1.0.exe` on Windows

## Build (Windows / Visual Studio)

Requires Visual Studio 2022 with **Desktop development with C++** and **C++/CLI support for v143 build tools**, plus [NSIS](https://nsis.sourceforge.io/) (`makensis`).

1. Build `StudentGrades.sln` in `Release | x64`:

```cmd
msbuild StudentGrades.sln /p:Configuration=Release /p:Platform=x64
```

2. Copy `x64\Release\StudentGrades.exe` (and VC++ runtime DLLs if bundling) into `dist\`, then build the installer:

```cmd
makensis installer\installer.nsi
```

This creates `installer\StudentGradesSetup-v1.0.exe`.

## Installer details

- **Creator**: `Collins Olanrewaju`
- **Organization**: `VVK`
- **Default install path**: `C:\Program Files\VVK\Collins_Olanrewaju\StudentGrades.exe`
- Creates Start Menu shortcuts, a Desktop shortcut, an Add/Remove Programs entry, and `Uninstall.exe`.
