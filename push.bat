@echo off
setlocal
cd /d "%~dp0"

git remote get-url origin >nul 2>&1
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
git remote add origin %URL%
echo.
echo   Remote saved. Continuing...
echo.

:stage
git add -A
git diff --cached --quiet
if errorlevel 1 goto docommit
echo.
echo   Nothing new to commit.
goto push

:docommit
set "MSG="
set /p MSG=  Commit message (press Enter for "daily practice"): 
if "%MSG%"=="" set "MSG=daily practice"
git commit -m "%MSG%"
if errorlevel 1 goto end

:push
echo.
echo   Pushing to GitHub...
git push -u origin main
if not errorlevel 1 goto done

echo.
echo   Direct connection failed. Switching to local relay...
call :relay
goto end

:relay
set "PY="
if exist "D:\tools\pyenv\pyenv-win\versions\3.8.7\python3.exe" set "PY=D:\tools\pyenv\pyenv-win\versions\3.8.7\python3.exe"
if not defined PY where python3 >nul 2>&1 && set "PY=python3"
if not defined PY where python >nul 2>&1 && set "PY=python"
if not defined PY goto norelay

start "" /b "%PY%" "%~dp0_ghproxy.py" > "%TEMP%\ghrelay.log" 2>&1
timeout /t 2 /nobreak >nul

git -c http.proxy=http://127.0.0.1:8888 push -u origin main
if errorlevel 1 goto relayfail
echo.
echo   Done (via local relay). Your work is on GitHub.
exit /b 0

:norelay
echo.
echo   Could not find python, so the relay is unavailable.
echo   Try again in a few minutes - the DNS issue is usually temporary.
exit /b 1

:relayfail
echo.
echo   Relay also failed. Check your network, then run this again.
exit /b 1

:done
echo.
echo   Done. Your work is on GitHub.

:end
echo.
if not "%PUSH_NOPAUSE%"=="1" pause
endlocal
