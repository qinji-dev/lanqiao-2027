@echo off
setlocal EnableExtensions
cd /d "%~dp0"

rem Git was installed for this user on 2026-12-18. Use it explicitly so the
rem script also works from an Explorer window opened before PATH was updated.
set "GIT=git"
if exist "C:\Users\Lenovo\AppData\Local\Programs\Git\cmd\git.exe" set "GIT=C:\Users\Lenovo\AppData\Local\Programs\Git\cmd\git.exe"

"%GIT%" --version >nul 2>&1
if errorlevel 1 goto nogit

"%GIT%" remote get-url origin >nul 2>&1
if errorlevel 1 goto setremote
goto stage

:setremote
echo.
echo   ===== First run: set your GitHub repo =====
echo.
echo   1. Open https://github.com/new
echo   2. Repository name: lanqiao-2027
echo   3. Do NOT tick "Add a README file"  (keep it empty)
echo   4. Click Create, then copy the URL of the new repo
echo.
set "URL="
set /p URL=  Paste URL here: 
if "%URL%"=="" goto setremote
"%GIT%" remote add origin "%URL%"
echo.
echo   Remote saved. Continuing...
echo.

:stage
"%GIT%" add -A
"%GIT%" diff --cached --quiet
if errorlevel 1 goto docommit
echo.
echo   Nothing new to commit.
goto push

:docommit
set "MSG="
set /p "MSG=  Commit message (press Enter for daily practice): "
if not defined MSG set "MSG=daily practice"
"%GIT%" commit -m "%MSG%"
if errorlevel 1 goto fail

:push
echo.
echo   Pushing to GitHub...
"%GIT%" push -u origin main
if not errorlevel 1 goto done

echo.
echo   Push failed. Check the network and your GitHub sign-in, then run push.bat again.
goto fail

:done
echo.
echo   Done. Your work is on GitHub.
set "RC=0"
goto end

:fail
set "RC=1"
goto end

:nogit
echo.
echo   Git was not found. Install Git for Windows, then run push.bat again.
set "RC=1"

:end
echo.
if not "%PUSH_NOPAUSE%"=="1" pause
endlocal & exit /b %RC%
