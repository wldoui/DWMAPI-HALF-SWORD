@echo off
rem Открой "x64 Native Tools Command Prompt for VS" и запусти этот файл.
cl /nologo /O2 /LD /EHsc /MT proxy.cpp /Fe:dwmapi.dll /link user32.lib kernel32.lib
if exist dwmapi.dll (echo OK: dwmapi.dll готов) else (echo BUILD ERROR)
pause
