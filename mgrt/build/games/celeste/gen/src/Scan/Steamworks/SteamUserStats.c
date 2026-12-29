// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Steamworks.SteamUserStats

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Steamworks.SteamUserStats

///////////////////////////////////////
// [3] Steamworks.SteamUserStats.GetAchievement(System.String,System.Boolean&)

//-------------------
// [3-2] Function body:

bool Steamworks_SteamUserStats_GetAchievement__System_String_System_Boolean_REF(System_String* name, bool* achieved)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool* stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = achieved;
    stack1_0__ = 0;
    *stack0_0__ = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] Steamworks.SteamUserStats.SetAchievement(System.String)

//-------------------
// [3-2] Function body:

bool Steamworks_SteamUserStats_SetAchievement__System_String(System_String* name)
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
// [3] Steamworks.SteamUserStats.RequestCurrentStats()

//-------------------
// [3-2] Function body:

bool Steamworks_SteamUserStats_RequestCurrentStats(void)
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
// [3] Steamworks.SteamUserStats.RequestGlobalStats(System.Int32)

//-------------------
// [3-2] Function body:

bool Steamworks_SteamUserStats_RequestGlobalStats__System_Int32(int32_t days)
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
// [3] Steamworks.SteamUserStats.GetStat(System.String,System.Int32&)

//-------------------
// [3-2] Function body:

bool Steamworks_SteamUserStats_GetStat__System_String_System_Int32_REF(System_String* name, int32_t* data)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = data;
    stack1_0__ = 0;
    *stack0_0__ = stack1_0__;
    stack0_1__ = 0;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] Steamworks.SteamUserStats.SetStat(System.String,System.Int32)

//-------------------
// [3-2] Function body:

bool Steamworks_SteamUserStats_SetStat__System_String_System_Int32(System_String* name, int32_t data)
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
// [3] Steamworks.SteamUserStats.GetGlobalStat(System.String,System.Int64&)

//-------------------
// [3-2] Function body:

bool Steamworks_SteamUserStats_GetGlobalStat__System_String_System_Int64_REF(System_String* name, int64_t* data)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t* stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = data;
    stack1_0__ = 0;
    stack1_1__ = (int64_t)stack1_0__;
    *stack0_0__ = stack1_1__;
    stack0_1__ = 0;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] Steamworks.SteamUserStats.StoreStats()

//-------------------
// [3-2] Function body:

bool Steamworks_SteamUserStats_StoreStats(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Steamworks_SteamUserStats, "Steamworks.SteamUserStats", IL2C_TYPE_REFERENCE, sizeof(Steamworks_SteamUserStats), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
