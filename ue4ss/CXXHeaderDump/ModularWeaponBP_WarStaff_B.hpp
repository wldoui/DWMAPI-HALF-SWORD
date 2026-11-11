#ifndef UE4SS_SDK_ModularWeaponBP_WarStaff_B_HPP
#define UE4SS_SDK_ModularWeaponBP_WarStaff_B_HPP

class AModularWeaponBP_WarStaff_B_C : public AModularWeaponBP_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0B48 (size: 0x8)
    class USceneComponent* Tip14;                                                     // 0x0B50 (size: 0x8)
    class USceneComponent* Tip13;                                                     // 0x0B58 (size: 0x8)
    class USceneComponent* Tip12;                                                     // 0x0B60 (size: 0x8)
    class USceneComponent* Tip11;                                                     // 0x0B68 (size: 0x8)
    class USceneComponent* Tip10;                                                     // 0x0B70 (size: 0x8)
    class USceneComponent* Tip9;                                                      // 0x0B78 (size: 0x8)
    class USceneComponent* Tip8;                                                      // 0x0B80 (size: 0x8)
    class USceneComponent* Tip7;                                                      // 0x0B88 (size: 0x8)
    class USceneComponent* Tip6;                                                      // 0x0B90 (size: 0x8)
    class USceneComponent* Tip5;                                                      // 0x0B98 (size: 0x8)
    class USceneComponent* Tip4;                                                      // 0x0BA0 (size: 0x8)
    class USceneComponent* Tip3;                                                      // 0x0BA8 (size: 0x8)
    class USceneComponent* Tip2;                                                      // 0x0BB0 (size: 0x8)
    class USceneComponent* Base1_1;                                                   // 0x0BB8 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x0BC0 (size: 0x8)
    class USceneComponent* Base1_0;                                                   // 0x0BC8 (size: 0x8)
    class USceneComponent* Tip1;                                                      // 0x0BD0 (size: 0x8)
    class UArrowComponent* Arrow3;                                                    // 0x0BD8 (size: 0x8)
    class UStaticMeshComponent* Blade;                                                // 0x0BE0 (size: 0x8)
    class UStaticMeshComponent* Grip_0;                                               // 0x0BE8 (size: 0x8)

    void UserConstructionScript();
    void BndEvt__ModularWeaponBP_Axe_Blade_K2Node_ComponentBoundEvent_0_ComponentHitSignature__DelegateSignature(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void BndEvt__ModularWeaponBP_Axe_Grip_K2Node_ComponentBoundEvent_1_ComponentHitSignature__DelegateSignature(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void ExecuteUbergraph_ModularWeaponBP_WarStaff_B(int32 EntryPoint);
}; // Size: 0xBF0

#endif
