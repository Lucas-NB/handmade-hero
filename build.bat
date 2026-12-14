@echo off

where cl >nul 2>nul
if %ERRORLEVEL% neq 0 call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvarsall.bat" x64
REM

mkdir build
pushd build
cl -Zi ..\src\main.c user32.lib
popd
