#ifndef UE4SS_SDK_UI_StartUpScreen_4_HPP
#define UE4SS_SDK_UI_StartUpScreen_4_HPP

class UUI_StartUpScreen_4_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* Fade;                                                     // 0x02E8 (size: 0x8)
    class UImage* Image_0;                                                            // 0x02F0 (size: 0x8)
    class UImage* Image_1;                                                            // 0x02F8 (size: 0x8)
    class UImage* Image_2;                                                            // 0x0300 (size: 0x8)
    bool Is Opened;                                                                   // 0x0308 (size: 0x1)

    void InpActEvt_AnyKey_K2Node_InputKeyEvent_0(FKey Key);
    void Construct();
    void ExecuteUbergraph_UI_StartUpScreen_4(int32 EntryPoint);
}; // Size: 0x309

#endif
