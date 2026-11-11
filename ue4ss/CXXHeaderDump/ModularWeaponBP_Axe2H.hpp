#ifndef UE4SS_SDK_ModularWeaponBP_Axe2H_HPP
#define UE4SS_SDK_ModularWeaponBP_Axe2H_HPP

class AModularWeaponBP_Axe2H_C : public AModularWeaponBP_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0B48 (size: 0x8)
    class USceneComponent* Tip6;                                                      // 0x0B50 (size: 0x8)
    class USceneComponent* Base1_1;                                                   // 0x0B58 (size: 0x8)
    class USceneComponent* Tip3;                                                      // 0x0B60 (size: 0x8)
    class USceneComponent* Tip5;                                                      // 0x0B68 (size: 0x8)
    class USceneComponent* Tip4;                                                      // 0x0B70 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x0B78 (size: 0x8)
    class UArrowComponent* Arrow4;                                                    // 0x0B80 (size: 0x8)
    class UArrowComponent* Arrow_0;                                                   // 0x0B88 (size: 0x8)
    class USceneComponent* Base1_0;                                                   // 0x0B90 (size: 0x8)
    class USceneComponent* Tip2;                                                      // 0x0B98 (size: 0x8)
    class USceneComponent* Tip1;                                                      // 0x0BA0 (size: 0x8)
    class UArrowComponent* Arrow3;                                                    // 0x0BA8 (size: 0x8)
    class UStaticMeshComponent* Blade;                                                // 0x0BB0 (size: 0x8)
    class UStaticMeshComponent* Grip_0;                                               // 0x0BB8 (size: 0x8)

    void UserConstructionScript();
    void BndEvt__ModularWeaponBP_Axe_Blade_K2Node_ComponentBoundEvent_0_ComponentHitSignature__DelegateSignature(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void BndEvt__ModularWeaponBP_Axe_Grip_K2Node_ComponentBoundEvent_1_ComponentHitSignature__DelegateSignature(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void ExecuteUbergraph_ModularWeaponBP_Axe2H(int32 EntryPoint);
}; // Size: 0xBC0

#endif
