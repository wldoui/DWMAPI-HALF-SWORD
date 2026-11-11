#ifndef UE4SS_SDK_EngineUserSettings_HPP
#define UE4SS_SDK_EngineUserSettings_HPP

#include "EngineUserSettings_enums.hpp"

class UEngineUserSettingsBPLibrary : public UBlueprintFunctionLibrary
{

    void SetPreferredRHI(EGraphicsRHI GraphicsRHI);
    void SetPreferredFeatureLevel(EShaderFormat ShaderFormat);
    void SetGameUserSettingsIniValue(FString Section, FString Key, FString Value);
    void GetPreferredRHI();
    void GetPreferredFeatureLevel();
    void GetMaxFeatureLevel();
    void GetCurrentRHI();
    void GetCurrentFeatureLevel();
}; // Size: 0x28

#endif
