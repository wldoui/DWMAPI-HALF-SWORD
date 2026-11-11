#ifndef UE4SS_SDK_UI_Ultimate_Challenge_HPP
#define UE4SS_SDK_UI_Ultimate_Challenge_HPP

class UUI_Ultimate_Challenge_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* FadeIn;                                                   // 0x02E8 (size: 0x8)
    class UWidgetAnimation* FadeToBlack;                                              // 0x02F0 (size: 0x8)
    class UImage* Image;                                                              // 0x02F8 (size: 0x8)
    class UImage* Image_2;                                                            // 0x0300 (size: 0x8)
    class UWidgetAnimation* WinAnim_0;                                                // 0x0308 (size: 0x8)
    double Hold Meter;                                                                // 0x0310 (size: 0x8)
    class AWillie_BP_C* My Master (Willie);                                           // 0x0318 (size: 0x8)
    TArray<TEnumAsByte<Enum_PlayCards::Type>> Cards Array;                            // 0x0320 (size: 0x10)
    class ABP_HalfSwordGameMode_C* As BP Half Sword Game Mode;                        // 0x0330 (size: 0x8)
    int32 Player Rank;                                                                // 0x0338 (size: 0x4)
    TEnumAsByte<Enum_PlayCards::Type> Card 1 Type;                                    // 0x033C (size: 0x1)
    bool Destroyed;                                                                   // 0x033D (size: 0x1)
    class UGI_Settings_C* As GI Settings;                                             // 0x0340 (size: 0x8)
    int32 Add Points;                                                                 // 0x0348 (size: 0x4)

    void GetVisibility_0();
    void GetPercent();
    void GetText_0();
    void GetText();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void Construct();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_Ultimate_Challenge(int32 EntryPoint);
}; // Size: 0x34C

#endif
