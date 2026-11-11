#ifndef UE4SS_SDK_UI_Controls_HPP
#define UE4SS_SDK_UI_Controls_HPP

class UUI_Controls_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* HoverBack;                                                // 0x02E8 (size: 0x8)
    class UWidgetAnimation* HoverAudio;                                               // 0x02F0 (size: 0x8)
    class UWidgetAnimation* HoverGame;                                                // 0x02F8 (size: 0x8)
    class UWidgetAnimation* HoverDisplay;                                             // 0x0300 (size: 0x8)
    class UButton* BackButton;                                                        // 0x0308 (size: 0x8)
    class UButton* Button;                                                            // 0x0310 (size: 0x8)
    class UButton* Button_1;                                                          // 0x0318 (size: 0x8)
    class UButton* Button_2;                                                          // 0x0320 (size: 0x8)
    class UButton* Button_3;                                                          // 0x0328 (size: 0x8)
    class UButton* Button_27;                                                         // 0x0330 (size: 0x8)
    class UCheckBox* CheckBox;                                                        // 0x0338 (size: 0x8)
    class UCheckBox* CheckBox_0;                                                      // 0x0340 (size: 0x8)
    class UImage* Image_0;                                                            // 0x0348 (size: 0x8)
    class UImage* Image_1;                                                            // 0x0350 (size: 0x8)
    class UImage* Image_2;                                                            // 0x0358 (size: 0x8)
    class UImage* Image_3;                                                            // 0x0360 (size: 0x8)
    class UImage* Image_11;                                                           // 0x0368 (size: 0x8)
    class UImage* Image_12;                                                           // 0x0370 (size: 0x8)
    class USlider* Slider_Sensitivity;                                                // 0x0378 (size: 0x8)
    TSubclassOf<class UUserWidget> Go Back To;                                        // 0x0380 (size: 0x8)
    class UGI_Settings_C* GI Settings;                                                // 0x0388 (size: 0x8)
    float Mouse Sensitivity;                                                          // 0x0390 (size: 0x4)
    class USG_Settings_C* SaveGame;                                                   // 0x0398 (size: 0x8)

    void GetCheckedState_0();
    void GetCheckedState();
    void Get_Slider_Sensitivity_Value();
    void BndEvt__UI_Controls_Button_27_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Controls_Button_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Controls_Button_3_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Controls_Button_2_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Controls_Button_27_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Controls_Button_27_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Controls_Button_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Controls_Button_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Controls_Button_2_K2Node_ComponentBoundEvent_9_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Controls_Button_2_K2Node_ComponentBoundEvent_10_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Controls_BackButton_K2Node_ComponentBoundEvent_11_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Controls_BackButton_K2Node_ComponentBoundEvent_12_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Controls_Slider_Sensitivity_K2Node_ComponentBoundEvent_17_OnFloatValueChangedEvent__DelegateSignature(float Value);
    void BndEvt__UI_Controls_CheckBox_0_K2Node_ComponentBoundEvent_18_OnCheckBoxComponentStateChanged__DelegateSignature(bool bIsChecked);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void Construct();
    void BndEvt__UI_Settings_GraphicsReturn_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Controls_CheckBox_K2Node_ComponentBoundEvent_13_OnCheckBoxComponentStateChanged__DelegateSignature(bool bIsChecked);
    void ExecuteUbergraph_UI_Controls(int32 EntryPoint);
}; // Size: 0x3A0

#endif
