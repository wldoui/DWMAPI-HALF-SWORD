#ifndef UE4SS_SDK_UI_Tier_HPP
#define UE4SS_SDK_UI_Tier_HPP

class UUI_Tier_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* Fade;                                                     // 0x02E8 (size: 0x8)
    class UImage* Image_0;                                                            // 0x02F0 (size: 0x8)
    int32 Level;                                                                      // 0x02F8 (size: 0x4)
    class ABP_HalfSwordGameMode_C* As BP Half Sword Game Mode;                        // 0x0300 (size: 0x8)

    void GetBrush();
    void Construct();
    void ExecuteUbergraph_UI_Tier(int32 EntryPoint);
}; // Size: 0x308

#endif
