@echo off
call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>&1
if not exist obj\test mkdir obj\test
cl /nologo /std:c++20 /EHsc /O2 /D_CRT_SECURE_NO_WARNINGS /DNOMINMAX /DWIN32_LEAN_AND_MEAN /I src tests\engine_test.cpp src\core.cpp src\input.cpp src\recoil.cpp src\target.cpp src\memory.cpp /Fe:tests\engine_test.exe /Fo:obj\test\ user32.lib winmm.lib dwmapi.lib psapi.lib
echo EXITCODE=%ERRORLEVEL%
