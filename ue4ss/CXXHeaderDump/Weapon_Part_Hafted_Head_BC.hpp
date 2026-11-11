#ifndef UE4SS_SDK_Weapon_Part_Hafted_Head_BC_HPP
#define UE4SS_SDK_Weapon_Part_Hafted_Head_BC_HPP

class AWeapon_Part_Hafted_Head_BC_C : public AModular_Hafted_Head_Master_C
{
    class USceneComponent* Tip4;                                                      // 0x0510 (size: 0x8)
    class USceneComponent* Tip2;                                                      // 0x0518 (size: 0x8)
    class USceneComponent* Tip3;                                                      // 0x0520 (size: 0x8)
    class USceneComponent* Tip1;                                                      // 0x0528 (size: 0x8)
    class USceneComponent* Tip7;                                                      // 0x0530 (size: 0x8)
    class USceneComponent* Tip6p;                                                     // 0x0538 (size: 0x8)
    class USceneComponent* Tip5p;                                                     // 0x0540 (size: 0x8)

    void UserConstructionScript();
}; // Size: 0x548

#endif
