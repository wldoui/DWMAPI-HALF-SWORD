#ifndef UE4SS_SDK_Modular_Hafted_Head_Master_HPP
#define UE4SS_SDK_Modular_Hafted_Head_Master_HPP

class AModular_Hafted_Head_Master_C : public AModular_Weapon_Module_C
{
    int32 Materian Int Min;                                                           // 0x04FC (size: 0x4)
    int32 Materian Int Max;                                                           // 0x0500 (size: 0x4)
    TSubclassOf<class AModular_Weapon_Module_C> Sub Module;                           // 0x0508 (size: 0x8)

    void UserConstructionScript();
}; // Size: 0x510

#endif
