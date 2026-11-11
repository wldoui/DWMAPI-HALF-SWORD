#ifndef UE4SS_SDK_UI_Attention_NoGore1_HPP
#define UE4SS_SDK_UI_Attention_NoGore1_HPP

class UUI_Attention_NoGore1_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* Fade;                                                     // 0x02E8 (size: 0x8)
    class UButton* Button;                                                            // 0x02F0 (size: 0x8)
    class UButton* Button_0;                                                          // 0x02F8 (size: 0x8)
    class UButton* Button_1;                                                          // 0x0300 (size: 0x8)
    class UImage* Image_1;                                                            // 0x0308 (size: 0x8)
    class UImage* Image_2;                                                            // 0x0310 (size: 0x8)
    class UTextBlock* TextBlock_1;                                                    // 0x0318 (size: 0x8)
    class UTextBlock* TextBlock_2;                                                    // 0x0320 (size: 0x8)
    bool Is Opened;                                                                   // 0x0328 (size: 0x1)
    int32 NewVar;                                                                     // 0x032C (size: 0x4)
    class USG_Settings_C* SG_Settings;                                                // 0x0330 (size: 0x8)
    class UGI_Settings_C* GI Settings;                                                // 0x0338 (size: 0x8)
    bool NewVar_0;                                                                    // 0x0340 (size: 0x1)
    int32 NewVar_1;                                                                   // 0x0344 (size: 0x4)

    void GetText_0();
    void GetText();
    void Construct();
    void BndEvt__UI_Attention_NoGore_Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Attention_NoGore1_Button_0_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Attention_NoGore1_Button_0_K2Node_ComponentBoundEvent_5_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Attention_NoGore1_Button_K2Node_ComponentBoundEvent_6_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Attention_NoGore1_Button_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Attention_NoGore1_Button_1_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Attention_NoGore1_Button_1_K2Node_ComponentBoundEvent_9_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Attention_NoGore1_Button_K2Node_ComponentBoundEvent_10_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Attention_NoGore1_Button_1_K2Node_ComponentBoundEvent_11_OnButtonClickedEvent__DelegateSignature();
    void ExecuteUbergraph_UI_Attention_NoGore1(int32 EntryPoint);
}; // Size: 0x348

#endif
