// dwmapi.dll - общий прокси: грузит UE4SS и HSEnhancer одновременно.
// Лежит в Win64 вместо dwmapi.dll от UE4SS и от HSE.
// Оригинальный dwmapi.dll от UE4SS переименуй в ue4ss_proxy.dll и положи рядом.
// Сборка: build.bat (Visual Studio x64 Native Tools).
#include <Windows.h>

// Пересылка всех вызовов dwmapi в системную DLL (полный путь, чтобы не зациклиться на себе).
#pragma comment(linker, "/export:DwmAttachMilContent=C:\\Windows\\System32\\dwmapi.DwmAttachMilContent")
#pragma comment(linker, "/export:DwmDefWindowProc=C:\\Windows\\System32\\dwmapi.DwmDefWindowProc")
#pragma comment(linker, "/export:DwmDetachMilContent=C:\\Windows\\System32\\dwmapi.DwmDetachMilContent")
#pragma comment(linker, "/export:DwmEnableBlurBehindWindow=C:\\Windows\\System32\\dwmapi.DwmEnableBlurBehindWindow")
#pragma comment(linker, "/export:DwmEnableComposition=C:\\Windows\\System32\\dwmapi.DwmEnableComposition")
#pragma comment(linker, "/export:DwmEnableMMCSS=C:\\Windows\\System32\\dwmapi.DwmEnableMMCSS")
#pragma comment(linker, "/export:DwmExtendFrameIntoClientArea=C:\\Windows\\System32\\dwmapi.DwmExtendFrameIntoClientArea")
#pragma comment(linker, "/export:DwmFlush=C:\\Windows\\System32\\dwmapi.DwmFlush")
#pragma comment(linker, "/export:DwmGetColorizationColor=C:\\Windows\\System32\\dwmapi.DwmGetColorizationColor")
#pragma comment(linker, "/export:DwmGetCompositionTimingInfo=C:\\Windows\\System32\\dwmapi.DwmGetCompositionTimingInfo")
#pragma comment(linker, "/export:DwmGetGraphicsStreamClient=C:\\Windows\\System32\\dwmapi.DwmGetGraphicsStreamClient")
#pragma comment(linker, "/export:DwmGetGraphicsStreamTransformHint=C:\\Windows\\System32\\dwmapi.DwmGetGraphicsStreamTransformHint")
#pragma comment(linker, "/export:DwmGetTransportAttributes=C:\\Windows\\System32\\dwmapi.DwmGetTransportAttributes")
#pragma comment(linker, "/export:DwmGetUnmetTabRequirements=C:\\Windows\\System32\\dwmapi.DwmGetUnmetTabRequirements")
#pragma comment(linker, "/export:DwmGetWindowAttribute=C:\\Windows\\System32\\dwmapi.DwmGetWindowAttribute")
#pragma comment(linker, "/export:DwmInvalidateIconicBitmaps=C:\\Windows\\System32\\dwmapi.DwmInvalidateIconicBitmaps")
#pragma comment(linker, "/export:DwmIsCompositionEnabled=C:\\Windows\\System32\\dwmapi.DwmIsCompositionEnabled")
#pragma comment(linker, "/export:DwmModifyPreviousDxFrameDuration=C:\\Windows\\System32\\dwmapi.DwmModifyPreviousDxFrameDuration")
#pragma comment(linker, "/export:DwmQueryThumbnailSourceSize=C:\\Windows\\System32\\dwmapi.DwmQueryThumbnailSourceSize")
#pragma comment(linker, "/export:DwmRegisterThumbnail=C:\\Windows\\System32\\dwmapi.DwmRegisterThumbnail")
#pragma comment(linker, "/export:DwmRenderGesture=C:\\Windows\\System32\\dwmapi.DwmRenderGesture")
#pragma comment(linker, "/export:DwmSetDxFrameDuration=C:\\Windows\\System32\\dwmapi.DwmSetDxFrameDuration")
#pragma comment(linker, "/export:DwmSetIconicLivePreviewBitmap=C:\\Windows\\System32\\dwmapi.DwmSetIconicLivePreviewBitmap")
#pragma comment(linker, "/export:DwmSetIconicThumbnail=C:\\Windows\\System32\\dwmapi.DwmSetIconicThumbnail")
#pragma comment(linker, "/export:DwmSetPresentParameters=C:\\Windows\\System32\\dwmapi.DwmSetPresentParameters")
#pragma comment(linker, "/export:DwmSetWindowAttribute=C:\\Windows\\System32\\dwmapi.DwmSetWindowAttribute")
#pragma comment(linker, "/export:DwmShowContact=C:\\Windows\\System32\\dwmapi.DwmShowContact")
#pragma comment(linker, "/export:DwmTetherContact=C:\\Windows\\System32\\dwmapi.DwmTetherContact")
#pragma comment(linker, "/export:DwmTransitionOwnedWindow=C:\\Windows\\System32\\dwmapi.DwmTransitionOwnedWindow")
#pragma comment(linker, "/export:DwmUnregisterThumbnail=C:\\Windows\\System32\\dwmapi.DwmUnregisterThumbnail")
#pragma comment(linker, "/export:DwmUpdateThumbnailProperties=C:\\Windows\\System32\\dwmapi.DwmUpdateThumbnailProperties")

namespace {
    HMODULE g_ue4ss = nullptr;
    HMODULE g_hse = nullptr;

    void Log(const char* msg) {
        OutputDebugStringA(msg);
        HANDLE f = CreateFileA("hse_ue4ss_proxy.log", FILE_APPEND_DATA, FILE_SHARE_READ, nullptr,
                               OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
        if (f != INVALID_HANDLE_VALUE) {
            DWORD w; WriteFile(f, msg, (DWORD)lstrlenA(msg), &w, nullptr);
            WriteFile(f, "\r\n", 2, &w, nullptr); CloseHandle(f);
        }
    }

    // Папка, где лежит этот dwmapi.dll (рядом с игрой).
    void SetDirFromModule(HMODULE self, wchar_t* dir) {
        GetModuleFileNameW(self, dir, MAX_PATH);
        wchar_t* s = wcsrchr(dir, L'\\');
        if (s) *(s + 1) = 0;
    }

    DWORD WINAPI Boot(LPVOID p) {
        wchar_t dir[MAX_PATH]{}, path[MAX_PATH]{};
        SetDirFromModule((HMODULE)p, dir);
        SetCurrentDirectoryW(dir);

        // 1) UE4SS (его прежний dwmapi.dll, переименованный в ue4ss_proxy.dll)
        lstrcpyW(path, dir); lstrcatW(path, L"ue4ss_proxy.dll");
        g_ue4ss = LoadLibraryW(path);
        Log(g_ue4ss ? "UE4SS proxy loaded" : "UE4SS proxy NOT found (ue4ss_proxy.dll)");

        // 2) HSEnhancer
        lstrcpyW(path, dir); lstrcatW(path, L"HSEnhancer.dll");
        g_hse = LoadLibraryW(path);
        if (!g_hse) { Log("HSEnhancer.dll NOT found"); return 0; }
        using Fn = void (*)();
        Fn init = (Fn)GetProcAddress(g_hse, "HSE_Initialize");
        if (init) { init(); Log("HSE_Initialize called"); }
        else Log("HSE_Initialize not exported (DLL may init itself in DllMain)");
        return 0;
    }
}

BOOL APIENTRY DllMain(HMODULE m, DWORD reason, LPVOID) {
    if (reason == DLL_PROCESS_ATTACH) {
        DisableThreadLibraryCalls(m);
        // Не грузим из DllMain (loader lock) - отдельный поток.
        HANDLE t = CreateThread(nullptr, 0, Boot, m, 0, nullptr);
        if (t) CloseHandle(t);
    }
    return TRUE;
}
