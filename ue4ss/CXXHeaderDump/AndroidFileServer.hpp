#ifndef UE4SS_SDK_AndroidFileServer_HPP
#define UE4SS_SDK_AndroidFileServer_HPP

#include "AndroidFileServer_enums.hpp"

class UAndroidFileServerBPLibrary : public UBlueprintFunctionLibrary
{

    void StopFileServer(bool bUSB, bool bNetwork);
    void StartFileServer(bool bUSB, bool bNetwork, int32 Port);
    void IsFileServerRunning();
}; // Size: 0x28

#endif
