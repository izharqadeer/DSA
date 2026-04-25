# DSA Workspace

This repository contains my Data Structures and Algorithms practice setup.

## Main Project

- `dsa-cpp/` - C++17 problem-solving workspace with topic-wise folders, templates, and utility helpers.

## dsa-cpp Structure

```text
dsa-cpp/
│
├── README.md
├── CMakeLists.txt
├── run.sh
├── run.bat
│
├── problems/
│   ├── arrays/
│   ├── strings/
│   ├── linked_list/
│   ├── trees/
│   ├── graphs/
│   ├── dp/
│   └── sliding_window/
│
├── templates/
│   ├── template.cpp
│   └── fast_io.cpp
│
├── utils/
│   ├── print.hpp
│   ├── input.hpp
│   └── helpers.hpp
│
└── build/
```

## Run Problems Quickly

From inside `dsa-cpp`:

### Bash (Git Bash / MSYS2 / WSL)

```bash
./run.sh arrays/two_sum.cpp
```

### Windows (PowerShell / CMD)

```powershell
.\run.bat arrays/two_sum.cpp
```

## Compiler Setup (Windows)

Recommended: MSYS2 + MinGW-w64 UCRT toolchain.

1. Install MSYS2: [https://www.msys2.org/](https://www.msys2.org/)
2. In **MSYS2 UCRT64** terminal:
   - `pacman -Syu`
   - restart terminal if prompted
   - `pacman -Su`
   - `pacman -S --needed mingw-w64-ucrt-x86_64-gcc`
3. Add `C:\msys64\ucrt64\bin` to PATH
4. Verify:
   - `g++ --version`

## Goal

Keep solutions organized by topic, make local testing fast, and maintain reusable templates for consistent DSA practice.