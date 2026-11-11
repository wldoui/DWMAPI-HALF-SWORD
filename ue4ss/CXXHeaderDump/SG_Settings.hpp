#ifndef UE4SS_SDK_SG_Settings_HPP
#define UE4SS_SDK_SG_Settings_HPP

class USG_Settings_C : public USaveGame
{
    double Sound Volume;                                                              // 0x0028 (size: 0x8)
    double Music Volume;                                                              // 0x0030 (size: 0x8)
    double Mouse Sensitivity;                                                         // 0x0038 (size: 0x8)
    double FOV;                                                                       // 0x0040 (size: 0x8)
    double HUD_Opacity;                                                               // 0x0048 (size: 0x8)
    double Blood Rate;                                                                // 0x0050 (size: 0x8)
    double Gore Rate;                                                                 // 0x0058 (size: 0x8)
    double Lock On Strength;                                                          // 0x0060 (size: 0x8)
    double Damage to Player;                                                          // 0x0068 (size: 0x8)
    double Damage to NPC;                                                             // 0x0070 (size: 0x8)
    double Bone Snapping;                                                             // 0x0078 (size: 0x8)
    bool Invert Mouse;                                                                // 0x0080 (size: 0x1)
    bool Center Crosshair;                                                            // 0x0081 (size: 0x1)
    double Voice Volume;                                                              // 0x0088 (size: 0x8)
    bool Tutorial;                                                                    // 0x0090 (size: 0x1)
    bool Fog;                                                                         // 0x0091 (size: 0x1)

}; // Size: 0x92

#endif
