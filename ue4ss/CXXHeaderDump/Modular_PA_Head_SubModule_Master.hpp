#ifndef UE4SS_SDK_Modular_PA_Head_SubModule_Master_HPP
#define UE4SS_SDK_Modular_PA_Head_SubModule_Master_HPP

class AModular_PA_Head_SubModule_Master_C : public AModular_Weapon_SubModule_C
{
    int32 Materian Int Min;                                                           // 0x04D8 (size: 0x4)
    int32 Materian Int Max;                                                           // 0x04DC (size: 0x4)
    TSubclassOf<class AModular_Weapon_Module_C> Sub Module;                           // 0x04E0 (size: 0x8)

    void UserConstructionScript();
}; // Size: 0x4E8

#endif
