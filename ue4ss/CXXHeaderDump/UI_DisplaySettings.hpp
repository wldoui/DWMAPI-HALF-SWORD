#ifndef UE4SS_SDK_UI_DisplaySettings_HPP
#define UE4SS_SDK_UI_DisplaySettings_HPP

class UUI_DisplaySettings_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* HoverGraphics;                                            // 0x02E8 (size: 0x8)
    class UWidgetAnimation* HoverSave;                                                // 0x02F0 (size: 0x8)
    class UWidgetAnimation* HoverBack;                                                // 0x02F8 (size: 0x8)
    class UWidgetAnimation* HoverAudio;                                               // 0x0300 (size: 0x8)
    class UWidgetAnimation* HoverControls;                                            // 0x0308 (size: 0x8)
    class UWidgetAnimation* HoverGame;                                                // 0x0310 (size: 0x8)
    class UButton* AudioButton;                                                       // 0x0318 (size: 0x8)
    class UButton* BackButton;                                                        // 0x0320 (size: 0x8)
    class UTextBlock* ChangeFPS;                                                      // 0x0328 (size: 0x8)
    class UButton* ControlsButton;                                                    // 0x0330 (size: 0x8)
    class UButton* Displaybutton;                                                     // 0x0338 (size: 0x8)
    class UButton* DisplayDown;                                                       // 0x0340 (size: 0x8)
    class UTextBlock* DisplayMode;                                                    // 0x0348 (size: 0x8)
    class UTextBlock* DisplayMode_1;                                                  // 0x0350 (size: 0x8)
    class UTextBlock* DisplayMode_2;                                                  // 0x0358 (size: 0x8)
    class UButton* DisplayUp;                                                         // 0x0360 (size: 0x8)
    class UButton* FPSDown;                                                           // 0x0368 (size: 0x8)
    class UButton* FPSUp;                                                             // 0x0370 (size: 0x8)
    class UButton* GameButton;                                                        // 0x0378 (size: 0x8)
    class UButton* GraphicsButton;                                                    // 0x0380 (size: 0x8)
    class UButton* GraphicsDown;                                                      // 0x0388 (size: 0x8)
    class UButton* GraphicsUp;                                                        // 0x0390 (size: 0x8)
    class UImage* Image;                                                              // 0x0398 (size: 0x8)
    class UImage* Image_0;                                                            // 0x03A0 (size: 0x8)
    class UImage* Image_1;                                                            // 0x03A8 (size: 0x8)
    class UImage* Image_2;                                                            // 0x03B0 (size: 0x8)
    class UImage* Image_3;                                                            // 0x03B8 (size: 0x8)
    class UImage* Image_4;                                                            // 0x03C0 (size: 0x8)
    class UImage* Image_5;                                                            // 0x03C8 (size: 0x8)
    class UImage* Image_6;                                                            // 0x03D0 (size: 0x8)
    class UImage* Image_7;                                                            // 0x03D8 (size: 0x8)
    class UImage* Image_8;                                                            // 0x03E0 (size: 0x8)
    class UImage* Image_9;                                                            // 0x03E8 (size: 0x8)
    class UImage* Image_10;                                                           // 0x03F0 (size: 0x8)
    class UImage* Image_11;                                                           // 0x03F8 (size: 0x8)
    class UImage* Image_12;                                                           // 0x0400 (size: 0x8)
    class UImage* Image_13;                                                           // 0x0408 (size: 0x8)
    class UImage* Image_14;                                                           // 0x0410 (size: 0x8)
    class UImage* Image_15;                                                           // 0x0418 (size: 0x8)
    class UImage* Image_16;                                                           // 0x0420 (size: 0x8)
    class UImage* Image_17;                                                           // 0x0428 (size: 0x8)
    class UImage* Image_18;                                                           // 0x0430 (size: 0x8)
    class UImage* OptionsPaper;                                                       // 0x0438 (size: 0x8)
    class UButton* ResDown;                                                           // 0x0440 (size: 0x8)
    class UButton* ResUp;                                                             // 0x0448 (size: 0x8)
    class UButton* SaveButton;                                                        // 0x0450 (size: 0x8)
    class USlider* Slider_FOV;                                                        // 0x0458 (size: 0x8)
    class USlider* Slider_FOV_1;                                                      // 0x0460 (size: 0x8)
    class UTextBlock* TextBlock_0;                                                    // 0x0468 (size: 0x8)
    class UTextBlock* TextBlock_10;                                                   // 0x0470 (size: 0x8)
    class UTextBlock* TextRestartTheGame;                                             // 0x0478 (size: 0x8)
    class UButton* VsyncDown;                                                         // 0x0480 (size: 0x8)
    class UButton* VsyncDown_1;                                                       // 0x0488 (size: 0x8)
    class UButton* VsyncUp;                                                           // 0x0490 (size: 0x8)
    class UButton* VsyncUp_1;                                                         // 0x0498 (size: 0x8)
    int32 GraphicsLevel;                                                              // 0x04A0 (size: 0x4)
    int32 NewVar;                                                                     // 0x04A4 (size: 0x4)
    TSubclassOf<class UUserWidget> Go Back To;                                        // 0x04A8 (size: 0x8)
    class UGI_Settings_C* GI Settings;                                                // 0x04B0 (size: 0x8)
    bool VSync;                                                                       // 0x04B8 (size: 0x1)
    float FrameRate;                                                                  // 0x04BC (size: 0x4)
    TEnumAsByte<EWindowMode::Type> In Fullscreen Mode;                                // 0x04C0 (size: 0x1)
    int32 FoliageQ;                                                                   // 0x04C4 (size: 0x4)
    int32 ShadowQ;                                                                    // 0x04C8 (size: 0x4)
    int32 TextureQ;                                                                   // 0x04CC (size: 0x4)
    FIntPoint Resolution;                                                             // 0x04D0 (size: 0x8)
    int32 ResIndex;                                                                   // 0x04D8 (size: 0x4)
    int32 OverallGraphics;                                                            // 0x04DC (size: 0x4)
    class UWidget* Target;                                                            // 0x04E0 (size: 0x8)
    TSubclassOf<class UUserWidget> LastOpenedWidget;                                  // 0x04E8 (size: 0x8)
    float Value;                                                                      // 0x04F0 (size: 0x4)
    class USG_Settings_C* SG_Settings;                                                // 0x04F8 (size: 0x8)

    void Get_DisplayMode_2_Text();
    void GetLastOpenedWidget();
    void SetLastOpenedWidget(TSubclassOf<class UUserWidget> UW);
    void Get_Vsync();
    void Get_Resolution();
    void Get_WindowMode();
    void Get_FPS();
    void Get_HUD();
    void Get_FOV();
    void Get_Graphics();
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void BndEvt__UI_Settings_AuVi_Button_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Settings_AuVi_Slider_FOV_K2Node_ComponentBoundEvent_13_OnFloatValueChangedEvent__DelegateSignature(float Value);
    void BndEvt__UI_Settings_AuVi_Slider_FOV_1_K2Node_ComponentBoundEvent_10_OnFloatValueChangedEvent__DelegateSignature(float Value);
    void BndEvt__UI_Settings_AuVi_Button_1_K2Node_ComponentBoundEvent_17_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Controls_Button_2_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Settings_AuVi_BackButton_K2Node_ComponentBoundEvent_19_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Settings_AuVi_Button_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Settings_AuVi_Button_K2Node_ComponentBoundEvent_9_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Settings_AuVi_BackButton_K2Node_ComponentBoundEvent_18_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Settings_AuVi_BackButton_K2Node_ComponentBoundEvent_19_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Settings_AuVi_Button_1_K2Node_ComponentBoundEvent_20_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Settings_AuVi_Button_1_K2Node_ComponentBoundEvent_21_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Settings_AuVi_Button_2_K2Node_ComponentBoundEvent_22_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Settings_AuVi_Button_2_K2Node_ComponentBoundEvent_23_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_BackButton_1_K2Node_ComponentBoundEvent_25_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_BackButton_1_K2Node_ComponentBoundEvent_26_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_Button_3_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_Button_3_K2Node_ComponentBoundEvent_11_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_Button_3_K2Node_ComponentBoundEvent_15_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_DisplayDown_1_K2Node_ComponentBoundEvent_16_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_DisplayUp_1_K2Node_ComponentBoundEvent_29_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_GraphicsDown_3_K2Node_ComponentBoundEvent_7_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_GraphicsDown_4_K2Node_ComponentBoundEvent_28_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_GraphicsDown_5_K2Node_ComponentBoundEvent_27_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_GraphicsDown_6_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Settings_AuVi_GraphicsDown_1_K2Node_ComponentBoundEvent_12_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Settings_AuVi_GraphicsDown_2_K2Node_ComponentBoundEvent_14_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_BackButton_1_K2Node_ComponentBoundEvent_24_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__Settings_UI_GraphicsDown_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__Settings_UI_GraphicsUp_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_VsyncDown_1_K2Node_ComponentBoundEvent_30_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_DisplaySettings_VsyncUp_1_K2Node_ComponentBoundEvent_31_OnButtonClickedEvent__DelegateSignature();
    void ExecuteUbergraph_UI_DisplaySettings(int32 EntryPoint);
}; // Size: 0x500

#endif
