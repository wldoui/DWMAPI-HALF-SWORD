#ifndef UE4SS_SDK_BP_Armor_Master_HPP
#define UE4SS_SDK_BP_Armor_Master_HPP

class ABP_Armor_Master_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0290 (size: 0x8)
    class UStaticMeshComponent* Armor Mesh Static;                                    // 0x0298 (size: 0x8)
    class USkeletalMeshComponent* Armor Mesh Skeletal;                                // 0x02A0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02A8 (size: 0x8)
    TArray<USkeletalMesh*> SkeletalMesh T1;                                           // 0x02B0 (size: 0x10)
    TArray<UStaticMesh*> CollisionMesh;                                               // 0x02C0 (size: 0x10)
    bool Simulates Physics;                                                           // 0x02D0 (size: 0x1)
    bool Hide Ears;                                                                   // 0x02D1 (size: 0x1)
    bool Hide Jaw;                                                                    // 0x02D2 (size: 0x1)
    TEnumAsByte<ArmorSlots_Enum::Type> Armor Slot;                                    // 0x02D3 (size: 0x1)
    TArray<FName> Block Dismember Bone;                                               // 0x02D8 (size: 0x10)
    int32 Team;                                                                       // 0x02E8 (size: 0x4)
    double Protection Blunt;                                                          // 0x02F0 (size: 0x8)
    double Protection Cut;                                                            // 0x02F8 (size: 0x8)
    double Protection Stab;                                                           // 0x0300 (size: 0x8)
    TMap<TEnumAsByte<HideBodyPart_Enum::Type>, bool> Hide Body Parts;                 // 0x0308 (size: 0x50)
    bool Outer;                                                                       // 0x0358 (size: 0x1)
    double Material Density;                                                          // 0x0360 (size: 0x8)
    TMap<FName, bool> Affected Bones;                                                 // 0x0368 (size: 0x50)
    TArray<FName> Layer Levels;                                                       // 0x03B8 (size: 0x10)
    FVector Visor Location;                                                           // 0x03C8 (size: 0x18)
    FRotator Visor Max Open;                                                          // 0x03E0 (size: 0x18)
    bool Vertex Paintable?;                                                           // 0x03F8 (size: 0x1)
    TArray<FName> Hide Physics Bones;                                                 // 0x0400 (size: 0x10)
    class UPhysicsAsset* Physics Asset;                                               // 0x0410 (size: 0x8)
    double Mass Scale;                                                                // 0x0418 (size: 0x8)
    FTransform World Transform;                                                       // 0x0420 (size: 0x60)
    bool Pick Up;                                                                     // 0x0480 (size: 0x1)
    TMap<FName, double> Armor Plate Sound;                                            // 0x0488 (size: 0x50)
    TMap<FName, double> Armor Mail Sound;                                             // 0x04D8 (size: 0x50)
    class USoundCue* Hit Sound;                                                       // 0x0528 (size: 0x8)
    bool Dynamic Color;                                                               // 0x0530 (size: 0x1)
    TEnumAsByte<Enum_Clothing_Material::Type> Material;                               // 0x0531 (size: 0x1)
    class UMaterialInstanceDynamic* Dynamic Material;                                 // 0x0538 (size: 0x8)
    bool Stop Generating DM;                                                          // 0x0540 (size: 0x1)
    FStr_Medieval_Color_Swatches Color 1;                                             // 0x0548 (size: 0x28)
    FStr_Medieval_Color_Swatches Color 2;                                             // 0x0570 (size: 0x28)
    FStr_Medieval_Color_Swatches Color 3;                                             // 0x0598 (size: 0x28)
    bool World Mesh Static;                                                           // 0x05C0 (size: 0x1)
    class UPrimitiveComponent* Armor Mesh;                                            // 0x05C8 (size: 0x8)
    TMap<FName, double> Bone Weights;                                                 // 0x05D0 (size: 0x50)
    TMap<FName, FVector> Bone Constraints;                                            // 0x0620 (size: 0x50)
    double AI Invinvcibility Rate;                                                    // 0x0670 (size: 0x8)
    double Hands Rigidity (Gauntlets);                                                // 0x0678 (size: 0x8)
    TArray<USkeletalMesh*> SkeletalMesh T2;                                           // 0x0680 (size: 0x10)
    TArray<USkeletalMesh*> SkeletalMesh T3;                                           // 0x0690 (size: 0x10)
    TEnumAsByte<Enum_Tiers::Type> Tier;                                               // 0x06A0 (size: 0x1)
    FLinearColor C 1;                                                                 // 0x06A4 (size: 0x10)
    FLinearColor C 2;                                                                 // 0x06B4 (size: 0x10)
    FLinearColor C 3;                                                                 // 0x06C4 (size: 0x10)
    class USG_Equipment_C* As SG Armor Try;                                           // 0x06D8 (size: 0x8)
    bool Load;                                                                        // 0x06E0 (size: 0x1)
    bool Save;                                                                        // 0x06E1 (size: 0x1)
    class USG_Equipment_C* As SG Equipment;                                           // 0x06E8 (size: 0x8)
    double If Helmet Strap Power;                                                     // 0x06F0 (size: 0x8)
    FStr_Medieval_Color_Swatches Color Team 1;                                        // 0x06F8 (size: 0x28)
    FStr_Medieval_Color_Swatches Color Team 2;                                        // 0x0720 (size: 0x28)
    FStr_Medieval_Color_Swatches Color Team 3;                                        // 0x0748 (size: 0x28)
    FStr_Medieval_Color_Swatches Color Team 4;                                        // 0x0770 (size: 0x28)
    bool Metal?;                                                                      // 0x0798 (size: 0x1)
    TMap<TEnumAsByte<Enum_DismembermentPart::Type>, bool> Block Dismember Part;       // 0x07A0 (size: 0x50)
    class USG_PlayerProgression_C* As SG Player Progression;                          // 0x07F0 (size: 0x8)
    bool Fixed Color;                                                                 // 0x07F8 (size: 0x1)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void BndEvt__BP_Armor_Master_Armor Mesh_K2Node_ComponentBoundEvent_1_ComponentHitSignature__DelegateSignature(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void BndEvt__BP_Armor_Master_Armor Mesh Static_K2Node_ComponentBoundEvent_0_ComponentHitSignature__DelegateSignature(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void ExecuteUbergraph_BP_Armor_Master(int32 EntryPoint);
}; // Size: 0x7F9

#endif
