#ifndef UE4SS_SDK_Willie_BP_NoBrain_HPP
#define UE4SS_SDK_Willie_BP_NoBrain_HPP

class AWillie_BP_NoBrain_C : public AWillie_BP_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x3A18 (size: 0x8)

    void ReceiveTick(float DeltaSeconds);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_Willie_BP_NoBrain(int32 EntryPoint);
}; // Size: 0x3A20

#endif
