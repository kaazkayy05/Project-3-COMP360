@echo off
setlocal
pushd "%~dp0"

where g++ >nul 2>nul
if errorlevel 1 (
    echo ERROR: g++ was not found. Install MinGW-w64 and add g++ to PATH.
    popd
    exit /b 1
)

echo Compiling auditorium reservation program...
g++ -std=c++17 -Wall -Wextra -pedantic Auditorium.cpp main.cpp -o auditorium.exe
if errorlevel 1 (
    echo ERROR: The program did not compile.
    popd
    exit /b 1
)

echo Starting program...
auditorium.exe
set "EXIT_CODE=%ERRORLEVEL%"
popd
exit /b %EXIT_CODE%
