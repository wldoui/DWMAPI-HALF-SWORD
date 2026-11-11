Один прокси для UE4SS + HSEnhancer (+ твой HSSandbox)

СБОРКА: поставь Visual Studio (Build Tools, C++), открой "x64 Native Tools Command Prompt",
перейди в эту папку, запусти build.bat -> получится dwmapi.dll.

УСТАНОВКА в Half Sword Demo\HalfSwordUE5\Binaries\Win64:
 1. Удали HSE-шный dwmapi.dll.
 2. dwmapi.dll от UE4SS ПЕРЕИМЕНУЙ в ue4ss_proxy.dll (UE4SS.dll, ue4ss\ и настройки не трогай).
 3. Положи сюда наш собранный dwmapi.dll.
 4. HSEnhancer.dll лежит рядом с exe (версия v0.5.2 для демо).
 5. Мод HSSandbox - в ue4ss\Mods\HSSandbox\ и "HSSandbox : 1" в mods.txt.
Запуск через Steam. Лог прокси: hse_ue4ss_proxy.log в Win64.
Если ue4ss_proxy.dll не грузится: UE4SS ищет UE4SS.dll рядом с exe, проверь пути.
