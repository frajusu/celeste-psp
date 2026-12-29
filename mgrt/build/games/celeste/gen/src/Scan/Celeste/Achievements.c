// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Achievements

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Achievements

///////////////////////////////////////
// [3] Celeste.Achievements.ID(Celeste.Achievement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Achievements_ID__Celeste_Achievement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_Achievement)* stack0_1__;
    System_String* stack0_2__;
} Celeste_Achievements_ID__Celeste_Achievement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Achievements_ID__Celeste_Achievement(Celeste_Achievement achievement)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Achievement* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Achievements_ID__Celeste_Achievement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &achievement;
    frame__.stack0_1__ = il2c_box(stack0_0__, Celeste_Achievement);
    frame__.stack0_2__ = System_Enum_ToString((System_Enum*)frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Achievements.Has(Celeste.Achievement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Achievements_Has__Celeste_Achievement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} Celeste_Achievements_Has__Celeste_Achievement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Achievements_Has__Celeste_Achievement(Celeste_Achievement achievement)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool pbAchieved = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Achievement stack0_0__;
    bool stack0_2__;
    int32_t stack0_3__;
    bool* stack1_0__;
    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Achievements_Has__Celeste_Achievement_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = achievement;
    frame__.stack0_1__ = Celeste_Achievements_ID__Celeste_Achievement(stack0_0__);
    stack1_0__ = &pbAchieved;
    stack0_2__ = Steamworks_SteamUserStats_GetAchievement__System_String_System_Boolean_REF(frame__.stack0_1__, stack1_0__);
    stack1_1__ = pbAchieved;
    stack0_3__ = stack0_2__ & stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Achievements.Register(Celeste.Achievement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Achievements_Register__Celeste_Achievement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
} Celeste_Achievements_Register__Celeste_Achievement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Achievements_Register__Celeste_Achievement(Celeste_Achievement achievement)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Achievement stack0_0__;
    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Achievements_Register__Celeste_Achievement_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = achievement;
    stack0_1__ = Celeste_Achievements_Has__Celeste_Achievement(stack0_0__);
    if (stack0_1__ != false) goto IL_0019;
    stack0_0__ = achievement;
    frame__.stack0_2__ = Celeste_Achievements_ID__Celeste_Achievement(stack0_0__);
    stack0_1__ = Steamworks_SteamUserStats_SetAchievement__System_String(frame__.stack0_2__);
    Celeste_Stats_Store();
IL_0019:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Achievements, "Celeste.Achievements", IL2C_TYPE_REFERENCE, sizeof(Celeste_Achievements), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
