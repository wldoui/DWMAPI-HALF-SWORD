#ifndef UE4SS_SDK_UI_StartUpScreen_1_HPP
#define UE4SS_SDK_UI_StartUpScreen_1_HPP

class UUI_StartUpScreen_1_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* Fade;                                                     // 0x02E8 (size: 0x8)
    class UImage* Image_0;                                                            // 0x02F0 (size: 0x8)
    class UImage* Image_1;                                                            // 0x02F8 (size: 0x8)
    class UImage* Image_2;                                                            // 0x0300 (size: 0x8)
    bool Is Opened;                                                                   // 0x0308 (size: 0x1)
    class UGI_Settings_C* As GI Settings;                                             // 0x0310 (size: 0x8)

    void InpActEvt_AnyKey_K2Node_InputKeyEvent_0(FKey Key);
    void Construct();
    void ExecuteUbergraph_UI_StartUpScreen_1(int32 EntryPoint);
}; // Size: 0x318

#endif
