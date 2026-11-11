#ifndef UE4SS_SDK_Willie_BP_Boss_1_HPP
#define UE4SS_SDK_Willie_BP_Boss_1_HPP

class AWillie_BP_Boss_1_C : public AWillie_BP_Boss_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x3A18 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_Willie_BP_Boss_1(int32 EntryPoint);
}; // Size: 0x3A20

#endif
