#ifndef UE4SS_SDK_BP_Prop_Training_Dummy_001_HPP
#define UE4SS_SDK_BP_Prop_Training_Dummy_001_HPP

class ABP_Prop_Training_Dummy_001_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0290 (size: 0x8)
    class USphereComponent* Lock On Detector;                                         // 0x0298 (size: 0x8)
    class UPhysicsConstraintComponent* PhysicsConstraint2;                            // 0x02A0 (size: 0x8)
    class UPhysicsConstraintComponent* PhysicsConstraint1;                            // 0x02A8 (size: 0x8)
    class UPhysicsConstraintComponent* PhysicsConstraint;                             // 0x02B0 (size: 0x8)
    class UStaticMeshComponent* SM_Helm;                                              // 0x02B8 (size: 0x8)
    class UStaticMeshComponent* SM_Shield;                                            // 0x02C0 (size: 0x8)
    class UStaticMeshComponent* SM_Dummy;                                             // 0x02C8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02D0 (size: 0x8)

    void BndEvt__Barrel_BP_SM_Barrel_K2Node_ComponentBoundEvent_0_ComponentHitSignature__DelegateSignature(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void ExecuteUbergraph_BP_Prop_Training_Dummy_001(int32 EntryPoint);
}; // Size: 0x2D8

#endif
