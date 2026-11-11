#ifndef UE4SS_SDK_UI_AdvGraphics_HPP
#define UE4SS_SDK_UI_AdvGraphics_HPP

class UUI_AdvGraphics_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* HoverAudio;                                               // 0x02E8 (size: 0x8)
    class UWidgetAnimation* HoverControls;                                            // 0x02F0 (size: 0x8)
    class UWidgetAnimation* HoverGame;                                                // 0x02F8 (size: 0x8)
    class UWidgetAnimation* HoverDisplay;                                             // 0x0300 (size: 0x8)
    class UWidgetAnimation* HoverSave;                                                // 0x0308 (size: 0x8)
    class UWidgetAnimation* HoverBack;                                                // 0x0310 (size: 0x8)
    class UButton* AntiAliaDown;                                                      // 0x0318 (size: 0x8)
    class UButton* AntiAliaUp;                                                        // 0x0320 (size: 0x8)
    class UButton* BackButton;                                                        // 0x0328 (size: 0x8)
    class UButton* Button;                                                            // 0x0330 (size: 0x8)
    class UButton* Button_1;                                                          // 0x0338 (size: 0x8)
    class UButton* Button_2;                                                          // 0x0340 (size: 0x8)
    class UButton* Button_4;                                                          // 0x0348 (size: 0x8)
    class UButton* Button_27;                                                         // 0x0350 (size: 0x8)
    class UButton* DLSSDOWN;                                                          // 0x0358 (size: 0x8)
    class UButton* DLSSUP;                                                            // 0x0360 (size: 0x8)
    class UButton* FoliageDown;                                                       // 0x0368 (size: 0x8)
    class UButton* FoliageDown_1;                                                     // 0x0370 (size: 0x8)
    class UButton* FoliageUp;                                                         // 0x0378 (size: 0x8)
    class UButton* FoliageUp_1;                                                       // 0x0380 (size: 0x8)
    class UImage* Image;                                                              // 0x0388 (size: 0x8)
    class UImage* Image_0;                                                            // 0x0390 (size: 0x8)
    class UImage* Image_1;                                                            // 0x0398 (size: 0x8)
    class UImage* Image_2;                                                            // 0x03A0 (size: 0x8)
    class UImage* Image_3;                                                            // 0x03A8 (size: 0x8)
    class UImage* Image_4;                                                            // 0x03B0 (size: 0x8)
    class UImage* Image_5;                                                            // 0x03B8 (size: 0x8)
    class UImage* Image_6;                                                            // 0x03C0 (size: 0x8)
    class UImage* Image_7;                                                            // 0x03C8 (size: 0x8)
    class UImage* Image_8;                                                            // 0x03D0 (size: 0x8)
    class UImage* Image_9;                                                            // 0x03D8 (size: 0x8)
    class UImage* Image_10;                                                           // 0x03E0 (size: 0x8)
    class UImage* Image_11;                                                           // 0x03E8 (size: 0x8)
    class UImage* Image_12;                                                           // 0x03F0 (size: 0x8)
    class UImage* Image_13;                                                           // 0x03F8 (size: 0x8)
    class UImage* Image_14;                                                           // 0x0400 (size: 0x8)
    class UImage* Image_15;                                                           // 0x0408 (size: 0x8)
    class UImage* Image_16;                                                           // 0x0410 (size: 0x8)
    class UImage* Image_17;                                                           // 0x0418 (size: 0x8)
    class UImage* Image_18;                                                           // 0x0420 (size: 0x8)
    class UImage* OptionsPaper;                                                       // 0x0428 (size: 0x8)
    class UButton* PostProcessDown;                                                   // 0x0430 (size: 0x8)
    class UButton* PostProcessUp;                                                     // 0x0438 (size: 0x8)
    class UButton* SaveButton;                                                        // 0x0440 (size: 0x8)
    class UButton* ShadowDown;                                                        // 0x0448 (size: 0x8)
    class UButton* ShadowUp;                                                          // 0x0450 (size: 0x8)
    class UButton* TextureDown;                                                       // 0x0458 (size: 0x8)
    class UButton* TextureUp;                                                         // 0x0460 (size: 0x8)
    class UButton* ViewDisDown;                                                       // 0x0468 (size: 0x8)
    class UButton* ViewDisUp;                                                         // 0x0470 (size: 0x8)
    TSubclassOf<class UUserWidget> Go Back To;                                        // 0x0478 (size: 0x8)
    int32 FoliageQ;                                                                   // 0x0480 (size: 0x4)
    int32 ShadowQ;                                                                    // 0x0484 (size: 0x4)
    int32 TextureQ;                                                                   // 0x0488 (size: 0x4)
    int32 PostProcessQ;                                                               // 0x048C (size: 0x4)
    int32 AntiAliasing;                                                               // 0x0490 (size: 0x4)
    int32 ViewDistance;                                                               // 0x0494 (size: 0x4)
    int32 Global illum;                                                               // 0x0498 (size: 0x4)
    int32 VisualEffect;                                                               // 0x049C (size: 0x4)

    void BndEvt__UI_AdvGraphics_Button_27_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_Button_27_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_Button_K2Node_ComponentBoundEvent_9_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_Button_K2Node_ComponentBoundEvent_10_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_Button_1_K2Node_ComponentBoundEvent_11_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_Button_1_K2Node_ComponentBoundEvent_12_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_Button_2_K2Node_ComponentBoundEvent_13_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_Button_2_K2Node_ComponentBoundEvent_14_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_BackButton_K2Node_ComponentBoundEvent_15_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_BackButton_K2Node_ComponentBoundEvent_16_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_SaveButton_K2Node_ComponentBoundEvent_17_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_SaveButton_K2Node_ComponentBoundEvent_18_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_SaveButton_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_Button_2_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_Button_1_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_Button_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_Button_27_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_GraphicsDown_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_GraphicsUp_K2Node_ComponentBoundEvent_19_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_GraphicsDown_1_K2Node_ComponentBoundEvent_20_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_FoliageDown_K2Node_ComponentBoundEvent_21_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_FoliageUp_K2Node_ComponentBoundEvent_22_OnButtonClickedEvent__DelegateSignature();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void BndEvt__UI_AdvGraphics_BackButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_Button_4_K2Node_ComponentBoundEvent_24_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_AdvGraphics_AntiAliaUp_K2Node_ComponentBoundEvent_23_OnButtonClickedEvent__DelegateSignature();
    void ExecuteUbergraph_UI_AdvGraphics(int32 EntryPoint);
}; // Size: 0x4A0

#endif
