#ifndef UE4SS_SDK_UI_Rank_Unlocked_HPP
#define UE4SS_SDK_UI_Rank_Unlocked_HPP

class UUI_Rank_Unlocked_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* FadeIn;                                                   // 0x02E8 (size: 0x8)
    class UWidgetAnimation* FadeToBlack;                                              // 0x02F0 (size: 0x8)
    class UImage* Image;                                                              // 0x02F8 (size: 0x8)
    class UImage* Image_0;                                                            // 0x0300 (size: 0x8)
    class UImage* Image_2;                                                            // 0x0308 (size: 0x8)
    class UTextBlock* TextBlock;                                                      // 0x0310 (size: 0x8)
    class UWidgetAnimation* WinAnim_0;                                                // 0x0318 (size: 0x8)
    double Hold Meter;                                                                // 0x0320 (size: 0x8)
    class AWillie_BP_C* My Master (Willie);                                           // 0x0328 (size: 0x8)
    TArray<TEnumAsByte<Enum_PlayCards::Type>> Cards Array;                            // 0x0330 (size: 0x10)
    class ABP_HalfSwordGameMode_C* As BP Half Sword Game Mode;                        // 0x0340 (size: 0x8)
    int32 Player Rank;                                                                // 0x0348 (size: 0x4)
    TEnumAsByte<Enum_PlayCards::Type> Card 1 Type;                                    // 0x034C (size: 0x1)
    bool Destroyed;                                                                   // 0x034D (size: 0x1)
    class UGI_Settings_C* As GI Settings;                                             // 0x0350 (size: 0x8)
    int32 Add Points;                                                                 // 0x0358 (size: 0x4)
    class USG_PlayerProgression_C* As SG Gauntlet Player Progress;                    // 0x0360 (size: 0x8)

    void GetBrush();
    void GetText_1();
    void GetVisibility_0();
    void GetPercent();
    void GetText_0();
    void GetText();
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_Rank_Unlocked(int32 EntryPoint);
}; // Size: 0x368

#endif
