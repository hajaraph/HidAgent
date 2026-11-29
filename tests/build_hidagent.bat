@echo off
setlocal
pushd "%~dp0\.."
if errorlevel 1 exit /b 1
call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>&1
if errorlevel 1 (
    echo Impossible de charger l'environnement Visual Studio.
    popd
    exit /b 1
)
MSBuild CheatPR.vcxproj /restore /p:Configuration=Release /p:Platform=x64 /m /nologo /verbosity:minimal
set "BUILD_EXIT=%ERRORLEVEL%"
if not "%BUILD_EXIT%"=="0" goto finish
if not exist dist mkdir dist
powershell.exe -NoProfile -ExecutionPolicy Bypass -File tests\package_hidagent.ps1 -InputDirectory obj\winui\bin -OutputDirectory dist
set "BUILD_EXIT=%ERRORLEVEL%"
if not "%BUILD_EXIT%"=="0" goto finish
if errorlevel 8 (
    echo Impossible de mettre a jour dist. Fermer HidAgent puis relancer ce bat.
    set "BUILD_EXIT=1"
)
:finish
echo EXITCODE=%BUILD_EXIT%
popd
exit /b %BUILD_EXIT%
