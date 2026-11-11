#ifndef UE4SS_SDK_Willie_BP_DressUp_HPP
#define UE4SS_SDK_Willie_BP_DressUp_HPP

class AWillie_BP_DressUp_C : public AWillie_BP_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x3A18 (size: 0x8)
    FVector NewVar_4_0;                                                               // 0x3A20 (size: 0x18)

    void ReceiveTick(float DeltaSeconds);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_Willie_BP_DressUp(int32 EntryPoint);
}; // Size: 0x3A38

#endif
