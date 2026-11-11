#ifndef UE4SS_SDK_UI_FadeToAbyss_HPP
#define UE4SS_SDK_UI_FadeToAbyss_HPP

class UUI_FadeToAbyss_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* FadeToBlack;                                              // 0x02E8 (size: 0x8)
    class UImage* Black;                                                              // 0x02F0 (size: 0x8)
    bool Last Chance;                                                                 // 0x02F8 (size: 0x1)
    class ABP_HalfSwordGameMode_C* BP Half Sword Game Mode;                           // 0x0300 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_UI_FadeToAbyss(int32 EntryPoint);
}; // Size: 0x308

#endif
