#ifndef UE4SS_SDK_BP_FreeCamera_HPP
#define UE4SS_SDK_BP_FreeCamera_HPP

class ABP_FreeCamera_C : public APawn
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0318 (size: 0x8)
    class UStaticMeshComponent* Sphere;                                               // 0x0320 (size: 0x8)
    class USceneComponent* Pointer_Scene;                                             // 0x0328 (size: 0x8)
    class UCameraComponent* Camera;                                                   // 0x0330 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0338 (size: 0x8)
    float Axis Value Cursor Y;                                                        // 0x0340 (size: 0x4)
    float Axis Value Cursor X;                                                        // 0x0344 (size: 0x4)
    int32 Screen X Limit;                                                             // 0x0348 (size: 0x4)
    int32 Screen Y Limit;                                                             // 0x034C (size: 0x4)

    void ReceiveTick(float DeltaSeconds);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_FreeCamera(int32 EntryPoint);
}; // Size: 0x350

#endif
