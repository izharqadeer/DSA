@echo off
if "%~1"=="" (
  echo Usage: run.bat ^<file^>
  exit /b 1
)

set "GPP=g++"
where g++ >nul 2>nul
if errorlevel 1 (
  if exist "C:\msys64\ucrt64\bin\g++.exe" (
    set "GPP=C:\msys64\ucrt64\bin\g++.exe"
  ) else (
    echo g++ not found. Install MSYS2 GCC or add it to PATH.
    echo Expected path: C:\msys64\ucrt64\bin\g++.exe
    exit /b 1
  )
)

"%GPP%" -std=c++17 "problems/%~1" -o main.exe && main.exe
