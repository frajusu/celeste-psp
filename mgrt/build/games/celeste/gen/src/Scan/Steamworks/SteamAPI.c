// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Steamworks.SteamAPI

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Steamworks.SteamAPI

///////////////////////////////////////
// [3] Steamworks.SteamAPI.RestartAppIfNecessary(Steamworks.AppId_t)

//-------------------
// [3-2] Function body:

bool Steamworks_SteamAPI_RestartAppIfNecessary__Steamworks_AppId_t(Steamworks_AppId_t id)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Steamworks.SteamAPI.Init()

//-------------------
// [3-2] Function body:

bool Steamworks_SteamAPI_Init(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Steamworks.SteamAPI.RunCallbacks()

//-------------------
// [3-2] Function body:

void Steamworks_SteamAPI_RunCallbacks(void)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Steamworks.SteamAPI.Shutdown()

//-------------------
// [3-7] Declare execution frame:

typedef struct Steamworks_SteamAPI_Shutdown_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Steamworks_SteamAPI_Shutdown_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Steamworks_SteamAPI_Shutdown(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Steamworks_SteamAPI_Shutdown_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5716__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Steamworks_SteamAPI, "Steamworks.SteamAPI", IL2C_TYPE_REFERENCE, sizeof(Steamworks_SteamAPI), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
