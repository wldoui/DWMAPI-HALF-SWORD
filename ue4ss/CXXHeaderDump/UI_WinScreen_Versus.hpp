#ifndef UE4SS_SDK_UI_WinScreen_Versus_HPP
#define UE4SS_SDK_UI_WinScreen_Versus_HPP

class UUI_WinScreen_Versus_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* FadeIn;                                                   // 0x02E8 (size: 0x8)
    class UWidgetAnimation* FadeOut;                                                  // 0x02F0 (size: 0x8)
    class UImage* BCK;                                                                // 0x02F8 (size: 0x8)
    class UImage* Image_0;                                                            // 0x0300 (size: 0x8)
    class UImage* Image_1;                                                            // 0x0308 (size: 0x8)
    int32 Player Lost Int;                                                            // 0x0310 (size: 0x4)
    class UGI_Settings_C* GI Settings;                                                // 0x0318 (size: 0x8)

    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_WinScreen_Versus(int32 EntryPoint);
}; // Size: 0x320

#endif
