#ifndef UE4SS_SDK_Shield_Pavise_Heavy_HPP
#define UE4SS_SDK_Shield_Pavise_Heavy_HPP

class AShield_Pavise_Heavy_C : public AModularWeaponBP_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0B48 (size: 0x8)
    class USceneComponent* Base1_0;                                                   // 0x0B50 (size: 0x8)
    class USceneComponent* Tip1;                                                      // 0x0B58 (size: 0x8)
    class UStaticMeshComponent* Pavise;                                               // 0x0B60 (size: 0x8)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void BndEvt__Buckler_Buckler_K2Node_ComponentBoundEvent_0_ComponentHitSignature__DelegateSignature(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void ExecuteUbergraph_Shield_Pavise_Heavy(int32 EntryPoint);
}; // Size: 0xB68

#endif
