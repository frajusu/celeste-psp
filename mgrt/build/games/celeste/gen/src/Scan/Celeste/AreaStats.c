// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AreaStats

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaStats

extern /* private */ void Celeste_AreaStats__ctor(Celeste_AreaStats* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AreaStats

///////////////////////////////////////
// [3] Celeste.AreaStats.get_TotalStrawberries()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaStats_get_TotalStrawberries_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaStats* stack1_0__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_1__;
    Celeste_AreaModeStats* stack1_4__;
} Celeste_AreaStats_get_TotalStrawberries_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_AreaStats_get_TotalStrawberries(Celeste_AreaStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaStats_get_TotalStrawberries_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num = stack0_0__;
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_001a;
IL_0006:
    stack0_0__ = num;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Modes;
    stack2_0__ = i;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_1__, Celeste_AreaModeStats*, stack2_0__);
    stack1_3__ = frame__.stack1_4__->TotalStrawberries;
    stack0_0__ = stack0_0__ + stack1_3__;
    num = stack0_0__;
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_001a:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Modes;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0006;
    stack0_0__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AreaStats.get_TotalDeaths()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaStats_get_TotalDeaths_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_AreaStats_get_TotalDeaths_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_AreaStats_get_TotalDeaths(Celeste_AreaStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaStats_get_TotalDeaths_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1070__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AreaStats.get_TotalTimePlayed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaStats_get_TotalTimePlayed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaStats* stack1_0__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_1__;
    Celeste_AreaModeStats* stack1_4__;
} Celeste_AreaStats_get_TotalTimePlayed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int64_t Celeste_AreaStats_get_TotalTimePlayed(Celeste_AreaStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t num = 0LL;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int64_t stack0_1__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int64_t stack1_5__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaStats_get_TotalTimePlayed_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    stack0_1__ = (int64_t)stack0_0__;
    num = stack0_1__;
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_001b;
IL_0007:
    stack0_1__ = num;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Modes;
    stack2_0__ = i;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_1__, Celeste_AreaModeStats*, stack2_0__);
    stack1_5__ = frame__.stack1_4__->TimePlayed;
    stack0_1__ = stack0_1__ + stack1_5__;
    num = stack0_1__;
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_001b:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Modes;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0007;
    stack0_1__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AreaStats.get_BestTotalDeaths()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaStats_get_BestTotalDeaths_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_AreaStats_get_BestTotalDeaths_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_AreaStats_get_BestTotalDeaths(Celeste_AreaStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaStats_get_BestTotalDeaths_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1071__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AreaStats.get_BestTotalDashes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaStats_get_BestTotalDashes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_AreaStats_get_BestTotalDashes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_AreaStats_get_BestTotalDashes(Celeste_AreaStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaStats_get_BestTotalDashes_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1072__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AreaStats.get_BestTotalTime()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaStats_get_BestTotalTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_AreaStats_get_BestTotalTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int64_t Celeste_AreaStats_get_BestTotalTime(Celeste_AreaStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaStats_get_BestTotalTime_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1073__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AreaStats..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaStats__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaStats* stack0_0__;
    System_Type* stack0_2__;
    System_Array* stack0_3__;
    il2c_arraytype(Celeste_AreaMode)* stack0_4__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_7__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_1__;
    Celeste_AreaStats* stack1_2__;
    Celeste_AreaModeStats* stack2_0__;
} Celeste_AreaStats__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaStats__ctor__System_Int32(Celeste_AreaStats* this__, int32_t id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t length = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_1__;
    uintptr_t stack0_5__;
    int32_t stack0_6__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaStats__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = id;
    frame__.stack0_0__->ID = stack1_0__;
    stack0_1__.type__ = il2c_typeof(Celeste_AreaMode);
    frame__.stack0_2__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_1__);
    frame__.stack0_3__ = System_Enum_GetValues__System_Type(frame__.stack0_2__);
    frame__.stack0_4__ = (il2c_arraytype(Celeste_AreaMode)*)mgrt_array_isinst(frame__.stack0_3__, il2c_typeof(Celeste_AreaMode), true);
    stack0_5__ = (uintptr_t)frame__.stack0_4__->Length;
    stack0_6__ = (int32_t)stack0_5__;
    length = stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = length;
    frame__.stack1_1__ = il2c_new_array(Celeste_AreaModeStats, stack1_0__);
    frame__.stack0_0__->Modes = frame__.stack1_1__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_0045;
IL_0034:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Modes;
    stack1_0__ = i;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_AreaModeStats);
    Celeste_AreaModeStats__ctor(frame__.stack2_0__);
    il2c_array_item(frame__.stack0_7__, Celeste_AreaModeStats*, stack1_0__) = frame__.stack2_0__;
    stack0_6__ = i;
    stack1_0__ = 1;
    stack0_6__ = stack0_6__ + stack1_0__;
    i = stack0_6__;
IL_0045:
    stack0_6__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->Modes;
    stack1_3__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_6__ < stack1_0__) goto IL_0034;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaStats..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaStats__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaStats* stack0_0__;
    System_Type* stack0_2__;
    System_Array* stack0_3__;
    il2c_arraytype(Celeste_AreaMode)* stack0_4__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_7__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_1__;
    Celeste_AreaModeStats* stack2_0__;
} Celeste_AreaStats__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaStats__ctor(Celeste_AreaStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t length = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_1__;
    uintptr_t stack0_5__;
    int32_t stack0_6__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaStats__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    stack0_1__.type__ = il2c_typeof(Celeste_AreaMode);
    frame__.stack0_2__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_1__);
    frame__.stack0_3__ = System_Enum_GetValues__System_Type(frame__.stack0_2__);
    frame__.stack0_4__ = (il2c_arraytype(Celeste_AreaMode)*)mgrt_array_isinst(frame__.stack0_3__, il2c_typeof(Celeste_AreaMode), true);
    stack0_5__ = (uintptr_t)frame__.stack0_4__->Length;
    stack0_6__ = (int32_t)stack0_5__;
    length = stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = length;
    frame__.stack1_1__ = il2c_new_array(Celeste_AreaModeStats, stack1_0__);
    frame__.stack0_0__->Modes = frame__.stack1_1__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_003e;
IL_002d:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Modes;
    stack1_0__ = i;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_AreaModeStats);
    Celeste_AreaModeStats__ctor(frame__.stack2_0__);
    il2c_array_item(frame__.stack0_7__, Celeste_AreaModeStats*, stack1_0__) = frame__.stack2_0__;
    stack0_6__ = i;
    stack1_0__ = 1;
    stack0_6__ = stack0_6__ + stack1_0__;
    i = stack0_6__;
IL_003e:
    stack0_6__ = i;
    stack1_0__ = length;
    if (stack0_6__ < stack1_0__) goto IL_002d;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaStats.Clone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaStats_Clone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaStats* areaStats;
    Celeste_AreaStats* stack0_0__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_2__;
    Celeste_AreaStats* stack1_0__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_1__;
    Celeste_AreaStats* stack2_0__;
    il2c_arraytype(Celeste_AreaModeStats)* stack2_3__;
    Celeste_AreaModeStats* stack2_4__;
} Celeste_AreaStats_Clone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AreaStats* Celeste_AreaStats_Clone(Celeste_AreaStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_1__;
    bool stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaStats_Clone_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_AreaStats);
    Celeste_AreaStats__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->ID;
    frame__.stack1_0__->ID = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->Cassette;
    frame__.stack1_0__->Cassette = stack2_2__;
    frame__.areaStats = frame__.stack0_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_003b;
IL_0022:
    frame__.stack0_0__ = frame__.areaStats;
    frame__.stack0_2__ = frame__.stack0_0__->Modes;
    stack1_3__ = i;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->Modes;
    stack3_0__ = i;
    frame__.stack2_4__ = il2c_array_item(frame__.stack2_3__, Celeste_AreaModeStats*, stack3_0__);
    frame__.stack2_4__ = Celeste_AreaModeStats_Clone(frame__.stack2_4__);
    il2c_array_item(frame__.stack0_2__, Celeste_AreaModeStats*, stack1_3__) = frame__.stack2_4__;
    stack0_1__ = i;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_003b:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Modes;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ < stack1_3__) goto IL_0022;
    frame__.stack0_0__ = frame__.areaStats;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AreaStats.CleanCheckpoints()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaStats_CleanCheckpoints_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_AreaMode)* local0__;
    Celeste_AreaModeStats* areaModeStats;
    Celeste_ModeProperties* modeProperties;
    System_Collections_Generic_HashSet_String_* hashSet;
    il2c_arraytype(Celeste_CheckpointData)* local6__;
    Celeste_CheckpointData* checkpointData;
    System_Type* stack0_1__;
    System_Array* stack0_2__;
    il2c_arraytype(Celeste_AreaMode)* stack0_3__;
    Celeste_AreaStats* stack0_5__;
    Celeste_AreaData* stack0_6__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_7__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_9__;
    Celeste_AreaModeStats* stack0_10__;
    Celeste_ModeProperties* stack0_11__;
    System_Collections_Generic_HashSet_String_* stack0_12__;
    il2c_arraytype(Celeste_CheckpointData)* stack0_13__;
    Celeste_CheckpointData* stack0_14__;
    il2c_arraytype(Celeste_AreaMode)* stack1_0__;
    System_Collections_Generic_HashSet_String_* stack1_4__;
    il2c_arraytype(Celeste_CheckpointData)* stack1_5__;
    Celeste_CheckpointData* stack1_6__;
    System_String* stack1_7__;
} Celeste_AreaStats_CleanCheckpoints_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaStats_CleanCheckpoints(Celeste_AreaStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    Celeste_AreaMode value;
    memset(&value, 0x00, sizeof value);
    int32_t local7__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    int32_t stack0_4__;
    uintptr_t stack0_8__;
    bool stack0_15__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    Celeste_AreaMode stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaStats_CleanCheckpoints_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_AreaMode);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.stack0_2__ = System_Enum_GetValues__System_Type(frame__.stack0_1__);
    frame__.stack0_3__ = (il2c_arraytype(Celeste_AreaMode)*)mgrt_array_isinst(frame__.stack0_2__, il2c_typeof(Celeste_AreaMode), true);
    frame__.local0__ = frame__.stack0_3__;
    stack0_4__ = 0;
    local1__ = stack0_4__;
    goto IL_00c4;
IL_001c:
    frame__.stack0_3__ = frame__.local0__;
    stack1_2__ = local1__;
    stack0_4__ = (int32_t)il2c_array_item(frame__.stack0_3__, Celeste_AreaMode, stack1_2__);
    value = (Celeste_AreaMode)stack0_4__;
    frame__.stack0_5__ = this__;
    stack0_4__ = frame__.stack0_5__->ID;
    frame__.stack0_6__ = Celeste_AreaData_Get__System_Int32(stack0_4__);
    frame__.stack0_7__ = frame__.stack0_6__->Mode;
    stack0_8__ = (uintptr_t)frame__.stack0_7__->Length;
    stack0_4__ = (int32_t)stack0_8__;
    stack1_3__ = value;
    if (stack0_4__ <= stack1_3__) goto IL_00c0;
    frame__.stack0_5__ = this__;
    frame__.stack0_9__ = frame__.stack0_5__->Modes;
    stack1_3__ = value;
    frame__.stack0_10__ = il2c_array_item(frame__.stack0_9__, Celeste_AreaModeStats*, stack1_3__);
    frame__.areaModeStats = frame__.stack0_10__;
    frame__.stack0_5__ = this__;
    stack0_4__ = frame__.stack0_5__->ID;
    frame__.stack0_6__ = Celeste_AreaData_Get__System_Int32(stack0_4__);
    frame__.stack0_7__ = frame__.stack0_6__->Mode;
    stack1_3__ = value;
    frame__.stack0_11__ = il2c_array_item(frame__.stack0_7__, Celeste_ModeProperties*, stack1_3__);
    frame__.modeProperties = frame__.stack0_11__;
    frame__.stack0_10__ = frame__.areaModeStats;
    frame__.stack0_12__ = frame__.stack0_10__->Checkpoints;
    frame__.stack1_4__ = frame__.stack0_12__;
    frame__.stack0_12__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor__System_Collections_Generic_IEnumerable_String_(frame__.stack0_12__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_String_, System_Collections_Generic_HashSet_String_, frame__.stack1_4__));
    frame__.hashSet = frame__.stack0_12__;
    frame__.stack0_10__ = frame__.areaModeStats;
    frame__.stack0_12__ = frame__.stack0_10__->Checkpoints;
    System_Collections_Generic_HashSet_String__Clear(frame__.stack0_12__);
    frame__.stack0_11__ = frame__.modeProperties;
    if (frame__.stack0_11__ == NULL) goto IL_00c0;
    frame__.stack0_11__ = frame__.modeProperties;
    frame__.stack0_13__ = frame__.stack0_11__->Checkpoints;
    if (frame__.stack0_13__ == NULL) goto IL_00c0;
    frame__.stack0_11__ = frame__.modeProperties;
    frame__.stack0_13__ = frame__.stack0_11__->Checkpoints;
    frame__.local6__ = frame__.stack0_13__;
    stack0_4__ = 0;
    local7__ = stack0_4__;
    goto IL_00b8;
IL_0088:
    frame__.stack0_13__ = frame__.local6__;
    stack1_2__ = local7__;
    frame__.stack0_14__ = il2c_array_item(frame__.stack0_13__, Celeste_CheckpointData*, stack1_2__);
    frame__.checkpointData = frame__.stack0_14__;
    frame__.stack0_12__ = frame__.hashSet;
    frame__.stack1_6__ = frame__.checkpointData;
    frame__.stack1_7__ = frame__.stack1_6__->Level;
    stack0_15__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_12__, frame__.stack1_7__);
    if (stack0_15__ == false) goto IL_00b2;
    frame__.stack0_10__ = frame__.areaModeStats;
    frame__.stack0_12__ = frame__.stack0_10__->Checkpoints;
    frame__.stack1_6__ = frame__.checkpointData;
    frame__.stack1_7__ = frame__.stack1_6__->Level;
    stack0_15__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_12__, frame__.stack1_7__);
IL_00b2:
    stack0_4__ = local7__;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    local7__ = stack0_4__;
IL_00b8:
    stack0_4__ = local7__;
    frame__.stack1_5__ = frame__.local6__;
    stack1_1__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_4__ < stack1_2__) goto IL_0088;
IL_00c0:
    stack0_4__ = local1__;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    local1__ = stack0_4__;
IL_00c4:
    stack0_4__ = local1__;
    frame__.stack1_0__ = frame__.local0__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_4__ < stack1_2__) goto IL_001c;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AreaStats, "Celeste.AreaStats", IL2C_TYPE_REFERENCE, sizeof(Celeste_AreaStats), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaStats, Modes)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
