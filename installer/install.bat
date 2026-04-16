@echo off
setlocal

echo Installing LanguagePack...
pip install languagepack
if %ERRORLEVEL% EQU 0 goto success

echo pip install failed. Trying py -m pip install languagepack...
py -m pip install languagepack
if %ERRORLEVEL% EQU 0 goto success

echo LanguagePack installation failed. Install Python 3 with pip and try again.
exit /b 1

:success
echo LanguagePack installed successfully.
exit /b 0
