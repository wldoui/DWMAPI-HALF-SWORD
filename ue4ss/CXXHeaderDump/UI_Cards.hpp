#ifndef UE4SS_SDK_UI_Cards_HPP
#define UE4SS_SDK_UI_Cards_HPP

class UUI_Cards_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* Hover_Back_to_Menu;                                       // 0x02E8 (size: 0x8)
    class UWidgetAnimation* Select_Card_2;                                            // 0x02F0 (size: 0x8)
    class UWidgetAnimation* Select_Card_1;                                            // 0x02F8 (size: 0x8)
    class UWidgetAnimation* FadeIn;                                                   // 0x0300 (size: 0x8)
    class UButton* Button_88;                                                         // 0x0308 (size: 0x8)
    class UButton* Card_1;                                                            // 0x0310 (size: 0x8)
    class UButton* Card_2;                                                            // 0x0318 (size: 0x8)
    class UImage* Image_2;                                                            // 0x0320 (size: 0x8)
    class UProgressBar* ProgressBar_47;                                               // 0x0328 (size: 0x8)
    class UTextBlock* TextBlock_46;                                                   // 0x0330 (size: 0x8)
    class UTextBlock* TextBlock_129;                                                  // 0x0338 (size: 0x8)
    class UWidgetAnimation* WinAnim_0;                                                // 0x0340 (size: 0x8)
    double Hold Meter;                                                                // 0x0348 (size: 0x8)
    class AWillie_BP_C* My Master (Willie);                                           // 0x0350 (size: 0x8)
    TArray<TEnumAsByte<Enum_PlayCards::Type>> Cards Array;                            // 0x0358 (size: 0x10)
    class ABP_HalfSwordGameMode_C* As BP Half Sword Game Mode;                        // 0x0368 (size: 0x8)
    int32 Player Rank;                                                                // 0x0370 (size: 0x4)
    TEnumAsByte<Enum_PlayCards::Type> Card 1 Type;                                    // 0x0374 (size: 0x1)
    TEnumAsByte<Enum_PlayCards::Type> Card 2 Type;                                    // 0x0375 (size: 0x1)
    bool Destroyed;                                                                   // 0x0376 (size: 0x1)
    class UGI_Settings_C* As GI Settings;                                             // 0x0378 (size: 0x8)
    int32 Add Points;                                                                 // 0x0380 (size: 0x4)

    void GetVisibility_0();
    void GetPercent();
    void GetText_0();
    void GetText();
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void BndEvt__UI_Cards_Card_1_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Cards_Card_1_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Cards_Card_1_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Cards_Card_2_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Cards_Card_2_K2Node_ComponentBoundEvent_5_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Cards_Card_2_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_Cards_Button_88_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Cards_Button_88_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_Cards_Button_88_K2Node_ComponentBoundEvent_8_OnButtonClickedEvent__DelegateSignature();
    void ExecuteUbergraph_UI_Cards(int32 EntryPoint);
}; // Size: 0x384

#endif
