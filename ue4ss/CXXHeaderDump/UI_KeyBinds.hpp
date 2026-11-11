#ifndef UE4SS_SDK_UI_KeyBinds_HPP
#define UE4SS_SDK_UI_KeyBinds_HPP

class UUI_KeyBinds_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* HoverBack;                                                // 0x02E8 (size: 0x8)
    class UWidgetAnimation* HoverAudio;                                               // 0x02F0 (size: 0x8)
    class UWidgetAnimation* HoverControls;                                            // 0x02F8 (size: 0x8)
    class UWidgetAnimation* HoverGame;                                                // 0x0300 (size: 0x8)
    class UWidgetAnimation* HoverDisplay;                                             // 0x0308 (size: 0x8)
    class UButton* BackButton_1;                                                      // 0x0310 (size: 0x8)
    class UButton* Button;                                                            // 0x0318 (size: 0x8)
    class UButton* Button_1;                                                          // 0x0320 (size: 0x8)
    class UButton* Button_2;                                                          // 0x0328 (size: 0x8)
    class UButton* Button_27;                                                         // 0x0330 (size: 0x8)
    class UImage* Image;                                                              // 0x0338 (size: 0x8)
    class UImage* Image_0;                                                            // 0x0340 (size: 0x8)
    class UImage* Image_1;                                                            // 0x0348 (size: 0x8)
    class UImage* Image_2;                                                            // 0x0350 (size: 0x8)
    TSubclassOf<class UUserWidget> Go Back To;                                        // 0x0358 (size: 0x8)

    void BndEvt__UI_KeyBinds_BackButton_1_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_Button_27_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_Button_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_Button_1_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_Button_27_K2Node_ComponentBoundEvent_5_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_Button_27_K2Node_ComponentBoundEvent_6_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_Button_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_Button_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_Button_1_K2Node_ComponentBoundEvent_9_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_Button_1_K2Node_ComponentBoundEvent_10_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_Button_2_K2Node_ComponentBoundEvent_11_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_Button_2_K2Node_ComponentBoundEvent_12_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_Button_2_K2Node_ComponentBoundEvent_13_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_BackButton_1_K2Node_ComponentBoundEvent_14_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_KeyBinds_BackButton_1_K2Node_ComponentBoundEvent_15_OnButtonHoverEvent__DelegateSignature();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_UI_KeyBinds(int32 EntryPoint);
}; // Size: 0x360

#endif
