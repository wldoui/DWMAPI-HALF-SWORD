#ifndef UE4SS_SDK_Arena_Cutting_Map_HPP
#define UE4SS_SDK_Arena_Cutting_Map_HPP

class AArena_Cutting_Map_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0298 (size: 0x8)
    float Timeline_1_NewTrack_0_0064C83E472FDBDCC75195AFA2CCCBD7;                     // 0x02A0 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_0064C83E472FDBDCC75195AFA2CCCBD7; // 0x02A4 (size: 0x1)
    class UTimelineComponent* Timeline_1;                                             // 0x02A8 (size: 0x8)
    float Timeline_0_NewTrack_0_93DF08C747D7FE60501F86860911BA7D;                     // 0x02B0 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_93DF08C747D7FE60501F86860911BA7D; // 0x02B4 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x02B8 (size: 0x8)
    class AWillie_BP_C* Player (Temp);                                                // 0x02C0 (size: 0x8)
    class ABP_HalfSwordGameMode_C* HS Game Mode;                                      // 0x02C8 (size: 0x8)
    class USG_Equipment_C* As SG Equipment;                                           // 0x02D0 (size: 0x8)
    FStr_Equipment_Loadout_Old EquipmentRank_0;                                       // 0x02D8 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank;                                         // 0x0428 (size: 0x150)
    class AWillie_BP_C* Enemy (Temp);                                                 // 0x0578 (size: 0x8)
    FStr_Equipment_Loadout_Old EquipmentRank_1;                                       // 0x0580 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_2;                                       // 0x06D0 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_3;                                       // 0x0820 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_4;                                       // 0x0970 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_4_S;                                     // 0x0AC0 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_4_D;                                     // 0x0C10 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_5;                                       // 0x0D60 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_5_S;                                     // 0x0EB0 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_5_D;                                     // 0x1000 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_6;                                       // 0x1150 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_6_S;                                     // 0x12A0 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_7;                                       // 0x13F0 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_7_S;                                     // 0x1540 (size: 0x150)
    FStr_Equipment_Loadout_Old EquipmentRank_7_A;                                     // 0x1690 (size: 0x150)
    bool NPC 2H;                                                                      // 0x17E0 (size: 0x1)
    bool NewVar_0;                                                                    // 0x17E1 (size: 0x1)
    bool NewVar_1;                                                                    // 0x17E2 (size: 0x1)
    class UAudioComponent* Music;                                                     // 0x17E8 (size: 0x8)
    class UGI_Settings_C* As GI Settings;                                             // 0x17F0 (size: 0x8)
    TArray<AWillie_BP_C*> Enemies;                                                    // 0x17F8 (size: 0x10)
    bool Match Started;                                                               // 0x1808 (size: 0x1)
    int32 Player Team;                                                                // 0x180C (size: 0x4)
    int32 Enemy Team;                                                                 // 0x1810 (size: 0x4)
    TArray<int32> Teams Array;                                                        // 0x1818 (size: 0x10)
    TEnumAsByte<Enum_PlayCards::Type> Current Play Card;                              // 0x1828 (size: 0x1)
    int32 NPC Spawn Index;                                                            // 0x182C (size: 0x4)
    int32 NPC Team;                                                                   // 0x1830 (size: 0x4)
    TArray<TSubclassOf<class AModularWeaponBP_C>> Weapon Trash List;                  // 0x1838 (size: 0x10)
    TArray<TSubclassOf<class ABP_Armor_Master_C>> Armor Trash List;                   // 0x1848 (size: 0x10)
    int32 NPC Rank;                                                                   // 0x1858 (size: 0x4)
    class APlayerController* Player 2 Controller;                                     // 0x1860 (size: 0x8)
    TArray<UStaticMeshComponent*> Ground Tiles;                                       // 0x1868 (size: 0x10)
    class UBPC_RuntimeVertexPaintAndDetectionComponent_C* BPC VP;                     // 0x1878 (size: 0x8)
    bool NewVar_2;                                                                    // 0x1880 (size: 0x1)
    class ABP_FreeCamera_C* MyDressUpDarling;                                         // 0x1888 (size: 0x8)
    class USG_PlayerProgression_C* As SG Gauntlet Player Progress;                    // 0x1890 (size: 0x8)
    FVector Spawn Point 1;                                                            // 0x1898 (size: 0x18)
    FVector Spawn Point 2;                                                            // 0x18B0 (size: 0x18)
    FVector Current Spawn Point;                                                      // 0x18C8 (size: 0x18)
    int32 Wave;                                                                       // 0x18E0 (size: 0x4)
    int32 Wave Spawn Count;                                                           // 0x18E4 (size: 0x4)
    class AWillie_BP_Boss_9_BARON_C* BARON;                                           // 0x18E8 (size: 0x8)
    bool BARON Spawned;                                                               // 0x18F0 (size: 0x1)
    double NPC Size;                                                                  // 0x18F8 (size: 0x8)
    class AStaticMeshActor* StaticMeshActor_741_ExecuteUbergraph_Arena_Cutting_Map_RefProperty; // 0x1900 (size: 0x8)

    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void Timeline_1__FinishedFunc();
    void Timeline_1__UpdateFunc();
    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void LevelReset();
    void BndEvt__Arena_Cutting_Map_TriggerVolume_0_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__Arena_Cutting_Map_TriggerVolume_1_K2Node_ActorBoundEvent_1_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__Arena_Cutting_Map_TriggerVolume_2_K2Node_ActorBoundEvent_2_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__Arena_Cutting_Map_TriggerVolume_3_K2Node_ActorBoundEvent_3_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__Arena_Cutting_Map_TriggerVolume_5_K2Node_ActorBoundEvent_4_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void BndEvt__Arena_Cutting_Map_TriggerVolume_4_K2Node_ActorBoundEvent_5_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void Clear Old Actors();
    void Clean Blood(float Amount to Apply);
    void Baron Waves Spawn();
    void Spawn Trash();
    void ExecuteUbergraph_Arena_Cutting_Map(int32 EntryPoint);
}; // Size: 0x1908

#endif
