#ifndef UE4SS_SDK_UI_MainMenuSNF_HPP
#define UE4SS_SDK_UI_MainMenuSNF_HPP

class UUI_MainMenuSNF_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* YellowFade;                                               // 0x02E8 (size: 0x8)
    class UWidgetAnimation* RandArmorHover_Free;                                      // 0x02F0 (size: 0x8)
    class UWidgetAnimation* NewAnimation;                                             // 0x02F8 (size: 0x8)
    class UWidgetAnimation* FadeOut;                                                  // 0x0300 (size: 0x8)
    class UWidgetAnimation* GauntletHover;                                            // 0x0308 (size: 0x8)
    class UWidgetAnimation* RandArmorHover;                                           // 0x0310 (size: 0x8)
    class UWidgetAnimation* FactionHover4;                                            // 0x0318 (size: 0x8)
    class UWidgetAnimation* FactionHover3;                                            // 0x0320 (size: 0x8)
    class UWidgetAnimation* FactionHover2;                                            // 0x0328 (size: 0x8)
    class UWidgetAnimation* FactionHover1;                                            // 0x0330 (size: 0x8)
    class UWidgetAnimation* LinkAnim_2;                                               // 0x0338 (size: 0x8)
    class UWidgetAnimation* LinkAnim_1;                                               // 0x0340 (size: 0x8)
    class UWidgetAnimation* LinkAnim;                                                 // 0x0348 (size: 0x8)
    class UWidgetAnimation* HoverQuit;                                                // 0x0350 (size: 0x8)
    class UWidgetAnimation* Hover3;                                                   // 0x0358 (size: 0x8)
    class UWidgetAnimation* Hover2;                                                   // 0x0360 (size: 0x8)
    class UWidgetAnimation* Hover1;                                                   // 0x0368 (size: 0x8)
    class UButton* Button_0;                                                          // 0x0370 (size: 0x8)
    class UButton* Button_Credit;                                                     // 0x0378 (size: 0x8)
    class UButton* Button_GauntletMode;                                               // 0x0380 (size: 0x8)
    class UButton* Button_Quit;                                                       // 0x0388 (size: 0x8)
    class UButton* Button_Rank_1;                                                     // 0x0390 (size: 0x8)
    class UButton* Button_Rank_2;                                                     // 0x0398 (size: 0x8)
    class UButton* Button_Rank_3;                                                     // 0x03A0 (size: 0x8)
    class UButton* Button_Rank_4;                                                     // 0x03A8 (size: 0x8)
    class UButton* Button_Rank_5;                                                     // 0x03B0 (size: 0x8)
    class UButton* Button_Rank_6;                                                     // 0x03B8 (size: 0x8)
    class UButton* Button_Rank_7;                                                     // 0x03C0 (size: 0x8)
    class UButton* Button_Rank_8;                                                     // 0x03C8 (size: 0x8)
    class UButton* Button_Rank_9;                                                     // 0x03D0 (size: 0x8)
    class UButton* Button_Rank_1_Gau;                                                 // 0x03D8 (size: 0x8)
    class UButton* Button_Rank_2_Gau;                                                 // 0x03E0 (size: 0x8)
    class UButton* Button_Rank_3_Gau;                                                 // 0x03E8 (size: 0x8)
    class UButton* Button_Rank_4_Gau;                                                 // 0x03F0 (size: 0x8)
    class UButton* Button_Rank_5_Gau;                                                 // 0x03F8 (size: 0x8)
    class UButton* Button_Rank_6_Gau;                                                 // 0x0400 (size: 0x8)
    class UButton* Button_Rank_7_Gau;                                                 // 0x0408 (size: 0x8)
    class UButton* Button_Rank_8_Gau;                                                 // 0x0410 (size: 0x8)
    class UButton* Button_Rank_9_Gau;                                                 // 0x0418 (size: 0x8)
    class UButton* Button_Start;                                                      // 0x0420 (size: 0x8)
    class UButton* ButtonFreeMode;                                                    // 0x0428 (size: 0x8)
    class UButton* ButtonOptions;                                                     // 0x0430 (size: 0x8)
    class UImage* ClickMe;                                                            // 0x0438 (size: 0x8)
    class UButton* DiscordButton;                                                     // 0x0440 (size: 0x8)
    class UImage* DiscordIcon;                                                        // 0x0448 (size: 0x8)
    class UButton* Faction1;                                                          // 0x0450 (size: 0x8)
    class UButton* Faction2;                                                          // 0x0458 (size: 0x8)
    class UButton* Faction3;                                                          // 0x0460 (size: 0x8)
    class UButton* Faction4;                                                          // 0x0468 (size: 0x8)
    class UTextBlock* FactionBonusText;                                               // 0x0470 (size: 0x8)
    class UImage* FactionText;                                                        // 0x0478 (size: 0x8)
    class UImage* Image_0;                                                            // 0x0480 (size: 0x8)
    class UImage* Image_1;                                                            // 0x0488 (size: 0x8)
    class UImage* Image_4;                                                            // 0x0490 (size: 0x8)
    class UImage* Image_BlackScreen;                                                  // 0x0498 (size: 0x8)
    class UButton* ImSecret;                                                          // 0x04A0 (size: 0x8)
    class UOverlay* Overlay_ProgressionBar;                                           // 0x04A8 (size: 0x8)
    class UImage* PortraitImage;                                                      // 0x04B0 (size: 0x8)
    class UImage* PortraitImage_1;                                                    // 0x04B8 (size: 0x8)
    class UButton* RandArmourButton_Cost_1;                                           // 0x04C0 (size: 0x8)
    class UButton* RandArmourButton_Free;                                             // 0x04C8 (size: 0x8)
    class UButton* RandBodyButton;                                                    // 0x04D0 (size: 0x8)
    class UProgressBar* RankProgress;                                                 // 0x04D8 (size: 0x8)
    class UTextBlock* RankProgressText;                                               // 0x04E0 (size: 0x8)
    class UTextBlock* RankProgressText_2;                                             // 0x04E8 (size: 0x8)
    class UButton* SteamButton;                                                       // 0x04F0 (size: 0x8)
    class UImage* SteamIcon;                                                          // 0x04F8 (size: 0x8)
    class UTextBlock* TextBlock_175;                                                  // 0x0500 (size: 0x8)
    class UTextBlock* TextBlock_Challengeyourself;                                    // 0x0508 (size: 0x8)
    class UTextBlock* TextFreeMode;                                                   // 0x0510 (size: 0x8)
    class UTextBlock* TextFreeMode_1;                                                 // 0x0518 (size: 0x8)
    class UButton* TwitchButton;                                                      // 0x0520 (size: 0x8)
    class UImage* TwitchIcon;                                                         // 0x0528 (size: 0x8)
    FString URL;                                                                      // 0x0530 (size: 0x10)
    FString URL_0;                                                                    // 0x0540 (size: 0x10)
    FString URL_1;                                                                    // 0x0550 (size: 0x10)
    FString URL_2;                                                                    // 0x0560 (size: 0x10)
    class AWillie_BP_C* MyDressUpDarling;                                             // 0x0570 (size: 0x8)
    FStr_Equipment_Loadout_Old EquipmentRank_2;                                       // 0x0578 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_1;                                       // 0x06C8 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank;                                         // 0x0818 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_0;                                       // 0x0968 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_3;                                       // 0x0AB8 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_4;                                       // 0x0C08 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_5;                                       // 0x0D58 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_6;                                       // 0x0EA8 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_7;                                       // 0x0FF8 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_8;                                       // 0x1148 (size: 0x150)
    class USG_Equipment_C* As SG Equipment;                                           // 0x1298 (size: 0x8)
    class ABP_HalfSwordGameMode_C* As BP Half Sword Game Mode;                        // 0x12A0 (size: 0x8)
    bool Can Start;                                                                   // 0x12A8 (size: 0x1)
    class UGI_Settings_C* As GI Settings;                                             // 0x12B0 (size: 0x8)
    class ABP_FreeCamera_C* MyCam;                                                    // 0x12B8 (size: 0x8)
    FVector Pointer Location;                                                         // 0x12C0 (size: 0x18)
    FRotator MyDressUpDarling_Base Rotation;                                          // 0x12D8 (size: 0x18)
    TEnumAsByte<EPhysicalSurface> Hit Surface;                                        // 0x12F0 (size: 0x1)
    bool Hit Is Weapon;                                                               // 0x12F1 (size: 0x1)
    class AUI_Helper_BP_C* Helper_BP;                                                 // 0x12F8 (size: 0x8)
    bool Click Hold (Hold);                                                           // 0x1300 (size: 0x1)
    int32 Choosing Faction Int;                                                       // 0x1304 (size: 0x4)
    int32 Body Change Attmepts Current;                                               // 0x1308 (size: 0x4)
    int32 Body Change Attmepts Max;                                                   // 0x130C (size: 0x4)
    bool Run Started;                                                                 // 0x1310 (size: 0x1)
    class USG_PlayerProgression_C* As SG Gauntlet Player Progress;                    // 0x1318 (size: 0x8)
    bool Block Buttons;                                                               // 0x1320 (size: 0x1)
    bool Level Up Character Selected;                                                 // 0x1321 (size: 0x1)
    bool Gauntlet Enter Kostyl;                                                       // 0x1322 (size: 0x1)
    int32 Times Hit;                                                                  // 0x1324 (size: 0x4)
    bool Head Grabbed;                                                                // 0x1328 (size: 0x1)
    FVector Cursor Location;                                                          // 0x1330 (size: 0x18)
    FVector Cursor Location Old;                                                      // 0x1348 (size: 0x18)
    FVector Mouse Velocity;                                                           // 0x1360 (size: 0x18)

    void Get_TextFreeMode_1_Visibility();
    void Free_Mode_Text_Visibility();
    void Get_RandArmourButton_Cost_1_bIsEnabled();
    void Get_RandArmourButton_Free_Visibility();
    void Get_RankProgress_Percent();
    void Get_RankProgressText_2_Text();
    void Get_RankProgressText_Text();
    void Get_Button_Rank_9_Gau_bIsEnabled();
    void Get_Button_Rank_8_Gau_bIsEnabled();
    void Get_Button_Rank_7_Gau_bIsEnabled();
    void Get_Button_Rank_6_Gau_bIsEnabled();
    void Get_Button_Rank_5_Gau_bIsEnabled();
    void Get_Button_Rank_4_Gau_bIsEnabled();
    void Get_Button_Rank_3_Gau_bIsEnabled();
    void Get_Button_Rank_2_Gau_bIsEnabled();
    void Get_Button_Rank_1_Gau_bIsEnabled();
    void Get_PortraitImage_1_Brush();
    void Get_PortraitImage_Brush();
    void Get_Button_Rank_1_Visibility();
    void Get_Button_Rank_2_Visibility();
    void Get_Button_Rank_3_Visibility();
    void Get_Button_Rank_4_Visibility();
    void Get_Button_Rank_5_Visibility();
    void Get_Button_Rank_6_Visibility();
    void Get_Button_Rank_7_Visibility();
    void Get_Button_Rank_8_Visibility();
    void Get_Button_Rank_9_Visibility();
    void Get_RandBodyButton_bIsEnabled();
    void Get_RandBodyButton_Visibility();
    void GetVisibility_0();
    void Get_FactionText_Visibility();
    void Get_Button_GauntletMode_Visibility();
    void Get_RandArmourButton_Visibility();
    void Get_FactionBonusText_Text();
    void Get_Faction1_bIsEnabled();
    void GetText();
    void OnMouseButtonUp(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void Construct();
    void BndEvt__NewWidgetBlueprint_Button_1_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__NewWidgetBlueprint_Button_261_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__NewWidgetBlueprint_Button_1_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__NewWidgetBlueprint_Button_261_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__NewWidgetBlueprint_Button_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__NewWidgetBlueprint_Button_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__NewWidgetBlueprint_Button_Quit_K2Node_ComponentBoundEvent_6_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__NewWidgetBlueprint_Button_Start_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__NewWidgetBlueprint_Button_Credit_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenu_Button_0_K2Node_ComponentBoundEvent_9_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenu_Button_K2Node_ComponentBoundEvent_10_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenu_Button_2_K2Node_ComponentBoundEvent_12_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenu_DiscordButton_K2Node_ComponentBoundEvent_13_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenu_DiscordButton_K2Node_ComponentBoundEvent_14_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenu_SteamButton_K2Node_ComponentBoundEvent_15_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenu_SteamButton_K2Node_ComponentBoundEvent_16_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenu_KickstarterButton_K2Node_ComponentBoundEvent_17_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenu_KickstarterButton_K2Node_ComponentBoundEvent_18_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenu_ButtonOptions_K2Node_ComponentBoundEvent_19_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenu_ButtonOptions_K2Node_ComponentBoundEvent_20_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenu_ButtonOptions_K2Node_ComponentBoundEvent_21_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_RandArmourButton_K2Node_ComponentBoundEvent_11_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_RandWeaponButton_K2Node_ComponentBoundEvent_22_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction1_K2Node_ComponentBoundEvent_24_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction1_3_K2Node_ComponentBoundEvent_25_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction1_2_K2Node_ComponentBoundEvent_26_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction1_1_K2Node_ComponentBoundEvent_27_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction1_K2Node_ComponentBoundEvent_23_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction1_K2Node_ComponentBoundEvent_28_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_RandArmourButton_K2Node_ComponentBoundEvent_29_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_RandArmourButton_K2Node_ComponentBoundEvent_30_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_RandWeaponButton_K2Node_ComponentBoundEvent_31_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_RandWeaponButton_K2Node_ComponentBoundEvent_32_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction4_K2Node_ComponentBoundEvent_33_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction4_K2Node_ComponentBoundEvent_34_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction3_K2Node_ComponentBoundEvent_35_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction3_K2Node_ComponentBoundEvent_36_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction2_K2Node_ComponentBoundEvent_37_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction2_K2Node_ComponentBoundEvent_38_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_1_K2Node_ComponentBoundEvent_39_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_2_K2Node_ComponentBoundEvent_40_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_K2Node_ComponentBoundEvent_41_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_4_K2Node_ComponentBoundEvent_42_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_5_K2Node_ComponentBoundEvent_43_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_6_K2Node_ComponentBoundEvent_46_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_7_K2Node_ComponentBoundEvent_49_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_8_K2Node_ComponentBoundEvent_52_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_1_K2Node_ComponentBoundEvent_53_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_2_K2Node_ComponentBoundEvent_54_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_3_K2Node_ComponentBoundEvent_55_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_4_K2Node_ComponentBoundEvent_56_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_5_K2Node_ComponentBoundEvent_57_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_6_K2Node_ComponentBoundEvent_58_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_7_K2Node_ComponentBoundEvent_59_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_8_K2Node_ComponentBoundEvent_60_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_ImSecret_K2Node_ComponentBoundEvent_42_OnButtonClickedEvent__DelegateSignature();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void Mouse Button Up Event();
    void Mouse Button Down Event();
    void BndEvt__UI_MainMenuSNF_Button_GauntletMode_K2Node_ComponentBoundEvent_45_OnButtonReleasedEvent__DelegateSignature();
    void Switch Mode Event();
    void BndEvt__UI_MainMenuSNF_ButtonFreeMode_K2Node_ComponentBoundEvent_46_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_ButtonFreeMode_K2Node_ComponentBoundEvent_48_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_ButtonFreeMode_K2Node_ComponentBoundEvent_49_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction1_K2Node_ComponentBoundEvent_51_OnButtonReleasedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction2_K2Node_ComponentBoundEvent_61_OnButtonReleasedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction3_K2Node_ComponentBoundEvent_62_OnButtonReleasedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Faction4_K2Node_ComponentBoundEvent_63_OnButtonReleasedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_RandBodyButton_K2Node_ComponentBoundEvent_65_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_RandBodyButton_K2Node_ComponentBoundEvent_66_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_9_K2Node_ComponentBoundEvent_64_OnButtonClickedEvent__DelegateSignature();
    void Enter Gauntlet Mode Event();
    void BndEvt__UI_MainMenuSNF_Button_Rank_1_Gau_K2Node_ComponentBoundEvent_69_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_2_Gau_K2Node_ComponentBoundEvent_70_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_3_Gau_K2Node_ComponentBoundEvent_71_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_4_Gau_K2Node_ComponentBoundEvent_72_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_5_Gau_K2Node_ComponentBoundEvent_73_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_6_Gau_K2Node_ComponentBoundEvent_74_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_7_Gau_K2Node_ComponentBoundEvent_75_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_8_Gau_K2Node_ComponentBoundEvent_76_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_9_Gau_K2Node_ComponentBoundEvent_77_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_1_Gau_K2Node_ComponentBoundEvent_79_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_2_Gau_K2Node_ComponentBoundEvent_80_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_3_Gau_K2Node_ComponentBoundEvent_81_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_4_Gau_K2Node_ComponentBoundEvent_82_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_5_Gau_K2Node_ComponentBoundEvent_83_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_6_Gau_K2Node_ComponentBoundEvent_84_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_7_Gau_K2Node_ComponentBoundEvent_85_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_8_Gau_K2Node_ComponentBoundEvent_86_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_Rank_9_Gau_K2Node_ComponentBoundEvent_87_OnButtonClickedEvent__DelegateSignature();
    void Pick Gauntlet Character Event();
    void BndEvt__UI_MainMenuSNF_RandArmourButton_Free_K2Node_ComponentBoundEvent_88_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_RandArmourButton_Free_K2Node_ComponentBoundEvent_89_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_RandArmourButton_Free_K2Node_ComponentBoundEvent_90_OnButtonClickedEvent__DelegateSignature();
    void Go To Free Mode Event();
    void Random Armor Event();
    void Initialize New Gauntlet Character();
    void Check Snap Neck Event();
    void BndEvt__UI_MainMenuSNF_Button_0_K2Node_ComponentBoundEvent_52_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_MainMenuSNF_Button_0_K2Node_ComponentBoundEvent_67_OnButtonReleasedEvent__DelegateSignature();
    void ExecuteUbergraph_UI_MainMenuSNF(int32 EntryPoint);
}; // Size: 0x1378

#endif
