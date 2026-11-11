#ifndef UE4SS_SDK_BP_Weapon_Tool_Sickle_A_HPP
#define UE4SS_SDK_BP_Weapon_Tool_Sickle_A_HPP

class ABP_Weapon_Tool_Sickle_A_C : public AModularWeaponBP_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0B48 (size: 0x8)
    class USceneComponent* Tip5;                                                      // 0x0B50 (size: 0x8)
    class USceneComponent* Tip4;                                                      // 0x0B58 (size: 0x8)
    class USceneComponent* Tip3;                                                      // 0x0B60 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x0B68 (size: 0x8)
    class USceneComponent* Tip2;                                                      // 0x0B70 (size: 0x8)
    class USceneComponent* Base0;                                                     // 0x0B78 (size: 0x8)
    class USceneComponent* Tip1;                                                      // 0x0B80 (size: 0x8)
    class UStaticMeshComponent* Weapon;                                               // 0x0B88 (size: 0x8)

    void UserConstructionScript();
    void BndEvt__Buckler_Buckler_K2Node_ComponentBoundEvent_0_ComponentHitSignature__DelegateSignature(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void ExecuteUbergraph_BP_Weapon_Tool_Sickle_A(int32 EntryPoint);
}; // Size: 0xB90

#endif
