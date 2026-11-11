#ifndef UE4SS_SDK_UI_Helper_BP_HPP
#define UE4SS_SDK_UI_Helper_BP_HPP

class AUI_Helper_BP_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0290 (size: 0x8)
    class USceneComponent* Target Scene;                                              // 0x0298 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x02A0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02A8 (size: 0x8)
    class UPhysicsHandleComponent* Handle;                                            // 0x02B0 (size: 0x8)
    class UPrimitiveComponent* Handled Component;                                     // 0x02B8 (size: 0x8)
    FVector Grab Location;                                                            // 0x02C0 (size: 0x18)
    FName Grab Bone;                                                                  // 0x02D8 (size: 0x8)
    class USceneComponent* Target;                                                    // 0x02E0 (size: 0x8)
    class UUI_MainMenuSNF_C* Parent UI;                                               // 0x02E8 (size: 0x8)

    void ReceiveTick(float DeltaSeconds);
    void Add Handle Event(class UPrimitiveComponent* Component, FName InBoneName, FVector GrabLocation, class USceneComponent* Target);
    void Destroy Handle Event();
    void ExecuteUbergraph_UI_Helper_BP(int32 EntryPoint);
}; // Size: 0x2F0

#endif
