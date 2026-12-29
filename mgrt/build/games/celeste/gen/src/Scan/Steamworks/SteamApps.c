// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Steamworks.SteamApps

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Steamworks.SteamApps

///////////////////////////////////////
// [3] Steamworks.SteamApps.GetCurrentGameLanguage()

//-------------------
// [3-7] Declare execution frame:

typedef struct Steamworks_SteamApps_GetCurrentGameLanguage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Steamworks_SteamApps_GetCurrentGameLanguage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Steamworks_SteamApps_GetCurrentGameLanguage(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Steamworks_SteamApps_GetCurrentGameLanguage_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2262__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Steamworks_SteamApps, "Steamworks.SteamApps", IL2C_TYPE_REFERENCE, sizeof(Steamworks_SteamApps), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
