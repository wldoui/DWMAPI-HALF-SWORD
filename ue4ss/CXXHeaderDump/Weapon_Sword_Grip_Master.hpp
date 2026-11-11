#ifndef UE4SS_SDK_Weapon_Sword_Grip_Master_HPP
#define UE4SS_SDK_Weapon_Sword_Grip_Master_HPP

class AWeapon_Sword_Grip_Master_C : public AModular_Weapon_Grip_C
{
    TArray<UStaticMesh*> Random Mesh;                                                 // 0x06D0 (size: 0x10)
    double Start Mass;                                                                // 0x06E0 (size: 0x8)
    double Blade Length (Unscaled);                                                   // 0x06E8 (size: 0x8)
    TArray<TSubclassOf<class AModular_Weapon_Module_C>> Blades 1;                     // 0x06F0 (size: 0x10)
    TArray<TSubclassOf<class AModular_Weapon_Module_C>> Blades 2;                     // 0x0700 (size: 0x10)
    TArray<TSubclassOf<class AModular_Weapon_Module_C>> Blades 3;                     // 0x0710 (size: 0x10)
    double Blade Length Notch 1;                                                      // 0x0720 (size: 0x8)
    double Blade Length Notch 2;                                                      // 0x0728 (size: 0x8)
    double Blade Length Notch 3;                                                      // 0x0730 (size: 0x8)
    double Blade Length Min;                                                          // 0x0738 (size: 0x8)
    double Blade Length Max;                                                          // 0x0740 (size: 0x8)

    void UserConstructionScript();
}; // Size: 0x748

#endif
