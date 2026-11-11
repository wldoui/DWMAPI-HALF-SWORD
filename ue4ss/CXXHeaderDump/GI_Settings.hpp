#ifndef UE4SS_SDK_GI_Settings_HPP
#define UE4SS_SDK_GI_Settings_HPP

class UGI_Settings_C : public UGameInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x01C0 (size: 0x8)
    double NPC Damage Rate;                                                           // 0x01C8 (size: 0x8)
    double Player Damage Rate;                                                        // 0x01D0 (size: 0x8)
    double Sound Volume;                                                              // 0x01D8 (size: 0x8)
    class UAudioComponent* Music;                                                     // 0x01E0 (size: 0x8)
    double Music Volume;                                                              // 0x01E8 (size: 0x8)
    TEnumAsByte<Menu_Maps_Enum::Type> Map;                                            // 0x01F0 (size: 0x1)
    TEnumAsByte<Menu_Modes_Enum::Type> Game Mode;                                     // 0x01F1 (size: 0x1)
    TEnumAsByte<Menu_Head_Enum::Type> Player Head;                                    // 0x01F2 (size: 0x1)
    TEnumAsByte<Menu_Garment_Enum::Type> Player Garment;                              // 0x01F3 (size: 0x1)
    TEnumAsByte<Menu_Cuirass_Enum::Type> Player Cuirass;                              // 0x01F4 (size: 0x1)
    TEnumAsByte<Menu_RightHand_Enum::Type> Player R Arm;                              // 0x01F5 (size: 0x1)
    TEnumAsByte<Menu_LeftHand_Enum::Type> Player L Arm;                               // 0x01F6 (size: 0x1)
    TEnumAsByte<Menu_Head_Enum::Type> Team Head;                                      // 0x01F7 (size: 0x1)
    TEnumAsByte<Menu_Garment_Enum::Type> Team Garment;                                // 0x01F8 (size: 0x1)
    TEnumAsByte<Menu_Cuirass_Enum::Type> Team Cuirass;                                // 0x01F9 (size: 0x1)
    TEnumAsByte<Menu_RightHand_Enum::Type> Team R Arm;                                // 0x01FA (size: 0x1)
    TEnumAsByte<Menu_LeftHand_Enum::Type> Team L Arm;                                 // 0x01FB (size: 0x1)
    TEnumAsByte<Menu_Head_Enum::Type> Foe Head;                                       // 0x01FC (size: 0x1)
    TEnumAsByte<Menu_Garment_Enum::Type> Foe Garment;                                 // 0x01FD (size: 0x1)
    TEnumAsByte<Menu_Cuirass_Enum::Type> Foe Cuirass;                                 // 0x01FE (size: 0x1)
    TEnumAsByte<Menu_RightHand_Enum::Type> Foe R Arm;                                 // 0x01FF (size: 0x1)
    TEnumAsByte<Menu_LeftHand_Enum::Type> Foe L Arm;                                  // 0x0200 (size: 0x1)
    FGI_Settings_CSet Player Dummy Set Player Dummy;                                  // 0x0208 (size: 0x10)
    void Set Player Dummy();
    FGI_Settings_CSet Teammate Du,,y Set Teammate Du,,y;                              // 0x0218 (size: 0x10)
    void Set Teammate Du,,y();
    FGI_Settings_CSet Foe Dummy Set Foe Dummy;                                        // 0x0228 (size: 0x10)
    void Set Foe Dummy();
    TEnumAsByte<Menu_Equip_Change_Enum::Type> SlotChanging;                           // 0x0238 (size: 0x1)
    int32 NPC Count;                                                                  // 0x023C (size: 0x4)
    double Blood Rate;                                                                // 0x0240 (size: 0x8)
    double Gore Rate;                                                                 // 0x0248 (size: 0x8)
    double Bone Snapping;                                                             // 0x0250 (size: 0x8)
    double FOV;                                                                       // 0x0258 (size: 0x8)
    double HUD Opacity;                                                               // 0x0260 (size: 0x8)
    TEnumAsByte<ScreenResolution_Enum::Type> Resolution;                              // 0x0268 (size: 0x1)
    double Lock On Strength;                                                          // 0x0270 (size: 0x8)
    bool Camera Lock On;                                                              // 0x0278 (size: 0x1)
    class UObject* Discord Ref;                                                       // 0x0280 (size: 0x8)
    FString TextBef;                                                                  // 0x0288 (size: 0x10)
    bool Tutorial Completed;                                                          // 0x0298 (size: 0x1)
    double Score;                                                                     // 0x02A0 (size: 0x8)
    double Mouse Sensitivity;                                                         // 0x02A8 (size: 0x8)
    bool Invert Mouse;                                                                // 0x02B0 (size: 0x1)
    bool Center Crosshair;                                                            // 0x02B1 (size: 0x1)
    float Voice Volume;                                                               // 0x02B4 (size: 0x4)
    bool SplashScreenSkipped;                                                         // 0x02B8 (size: 0x1)
    class USG_Settings_C* SG_Settings;                                                // 0x02C0 (size: 0x8)
    bool Fresh Start Map (Temp);                                                      // 0x02C8 (size: 0x1)
    bool Tutorial;                                                                    // 0x02C9 (size: 0x1)
    double Time Dilation;                                                             // 0x02D0 (size: 0x8)
    int32 Player Team;                                                                // 0x02D8 (size: 0x4)
    bool Fog;                                                                         // 0x02DC (size: 0x1)

    void Set Up Interface();
    void Stop Music();
    void Play Music(class USoundBase* Sound, float VolumeMultiplier, bool bPersistAcrossLevelTransition);
    void Set Player Equipment();
    void Set Team Equipment();
    void Set Foe Equipment();
    void Set Up Sound Volume();
    void Save Settings();
    void ExecuteUbergraph_GI_Settings(int32 EntryPoint);
    void Set Foe Dummy__DelegateSignature();
    void Set Teammate Du,,y__DelegateSignature();
    void Set Player Dummy__DelegateSignature();
}; // Size: 0x2DD

#endif
