// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Session

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Session.CoreModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Session_CoreModes, "Celeste.Session+CoreModes", IL2C_TYPE_INTEGER, sizeof(Celeste_Session_CoreModes), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"None",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Hot",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Cold",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Session

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Session

///////////////////////////////////////
// [3] Celeste.Session.get_MapData()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_get_MapData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AreaData_* stack0_0__;
    Celeste_AreaData* stack0_1__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_2__;
    Celeste_ModeProperties* stack0_3__;
    Celeste_MapData* stack0_4__;
    Celeste_Session* stack1_0__;
} Celeste_Session_get_MapData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_MapData* Celeste_Session_get_MapData(Celeste_Session* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack1_1__;
    int32_t stack1_2__;
    Celeste_AreaMode stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_get_MapData_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->ID;
    frame__.stack0_1__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_2__ = frame__.stack0_1__->Mode;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_3__ = stack1_1__->Mode;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, Celeste_ModeProperties*, stack1_3__);
    frame__.stack0_4__ = frame__.stack0_3__->MapData;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Session.get_LevelData()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_get_LevelData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_0__;
    Celeste_MapData* stack0_1__;
    Celeste_LevelData* stack0_2__;
    Celeste_Session* stack1_0__;
    System_String* stack1_1__;
} Celeste_Session_get_LevelData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_LevelData* Celeste_Session_get_LevelData(Celeste_Session* this__)
{
    /* Port (PSP) perf: Bounds/MapData are queried every Player.Update; the level-data lookup
     * walks AreaData -> MapData -> Levels, so keep the last resolved object per Session+Level. */
    static Celeste_Session* cel_ld_sess = NULL;
    static System_String* cel_ld_name = NULL;
    static Celeste_LevelData* cel_ld_data = NULL;
    Celeste_LevelData* cel_ld;
    if (this__ == NULL) return NULL;
    if (this__ == cel_ld_sess && this__->Level == cel_ld_name && cel_ld_data != NULL) return cel_ld_data;
    cel_ld = Celeste_MapData_Get__System_String(Celeste_Session_get_MapData(this__), this__->Level);
    if (cel_ld != NULL) {
        cel_ld_sess = this__;
        cel_ld_name = this__->Level;
        cel_ld_data = cel_ld;
    }
    return cel_ld;
}

///////////////////////////////////////
// [3] Celeste.Session.get_FullClear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_get_FullClear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_0__;
    System_Collections_Generic_HashSet_EntityID_* stack0_4__;
    Celeste_Session* stack1_0__;
    Celeste_MapData* stack1_1__;
} Celeste_Session_get_FullClear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Session_get_FullClear(Celeste_Session* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_1__;
    Celeste_AreaMode stack0_2__;
    bool stack0_3__;
    int32_t stack0_5__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_get_FullClear_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Area;
    stack0_2__ = stack0_1__->Mode;
    if (stack0_2__ != 0) goto IL_004c;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Cassette;
    if (stack0_3__ == false) goto IL_004c;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->HeartGem;
    if (stack0_3__ == false) goto IL_004c;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Strawberries;
    stack0_5__ = System_Collections_Generic_HashSet_EntityID__get_Count(frame__.stack0_4__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_Session_get_MapData(frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->DetectedStrawberries;
    if (stack0_5__ < stack1_2__) goto IL_004c;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Area;
    stack0_5__ = stack0_1__->ID;
    stack1_2__ = 7;
    if (stack0_5__ != stack1_2__) goto IL_004a;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_Session_get_HasAllSummitGems(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_004a:
    stack0_5__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_004c:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Session.get_ShouldAdvance()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_get_ShouldAdvance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_0__;
    Celeste_AreaStats* stack0_3__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_4__;
    Celeste_AreaModeStats* stack0_5__;
    Celeste_SaveData* stack1_1__;
} Celeste_Session_get_ShouldAdvance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Session_get_ShouldAdvance(Celeste_Session* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_1__;
    Celeste_AreaMode stack0_2__;
    bool stack0_6__;
    int32_t stack0_7__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_get_ShouldAdvance_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Area;
    stack0_2__ = stack0_1__->Mode;
    if (stack0_2__ != 0) goto IL_0039;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OldStats;
    frame__.stack0_4__ = frame__.stack0_3__->Modes;
    stack1_0__ = 0;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, Celeste_AreaModeStats*, stack1_0__);
    stack0_6__ = frame__.stack0_5__->Completed;
    if (stack0_6__ != false) goto IL_0039;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Area;
    stack0_7__ = stack0_1__->ID;
    frame__.stack1_1__ = *Celeste_SaveData_Instance_REF__;
    stack1_0__ = Celeste_SaveData_get_MaxArea(frame__.stack1_1__);
    stack0_7__ = (int32_t)stack0_7__ < (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
IL_0039:
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.Session.get_HasAllSummitGems()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_get_HasAllSummitGems_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_1__;
    il2c_arraytype(System_Boolean)* stack0_2__;
    Celeste_Session* stack1_0__;
    il2c_arraytype(System_Boolean)* stack1_1__;
} Celeste_Session_get_HasAllSummitGems_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Session_get_HasAllSummitGems(Celeste_Session* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uint8_t stack0_3__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_get_HasAllSummitGems_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0014;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->SummitGems;
    stack1_3__ = i;
    stack0_3__ = (uint8_t)(int)il2c_array_item(frame__.stack0_2__, bool, stack1_3__);
    if (stack0_3__ != 0) goto IL_0010;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0010:
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_0014:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->SummitGems;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0004;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Session..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_0__;
    Celeste_AudioState* stack1_0__;
    System_Collections_Generic_HashSet_String_* stack1_1__;
    System_Collections_Generic_HashSet_EntityID_* stack1_2__;
    System_Collections_Generic_List_Session_Counter_* stack1_3__;
    il2c_arraytype(System_Boolean)* stack1_5__;
} Celeste_Session__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Session__ctor(Celeste_Session* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_4__;
    float stack1_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor(frame__.stack1_0__);
    frame__.stack0_0__->Audio = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Flags = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack1_1__);
    frame__.stack0_0__->LevelFlags = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_EntityID_);
    System_Collections_Generic_HashSet_EntityID___ctor(frame__.stack1_2__);
    frame__.stack0_0__->Strawberries = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_EntityID_);
    System_Collections_Generic_HashSet_EntityID___ctor(frame__.stack1_2__);
    frame__.stack0_0__->DoNotLoad = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_EntityID_);
    System_Collections_Generic_HashSet_EntityID___ctor(frame__.stack1_2__);
    frame__.stack0_0__->Keys = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Session_Counter_);
    System_Collections_Generic_List_Session_Counter___ctor(frame__.stack1_3__);
    frame__.stack0_0__->Counters = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 6;
    frame__.stack1_5__ = il2c_new_array(System_Boolean, stack1_4__);
    frame__.stack0_0__->SummitGems = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->FirstLevel = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.75f;
    frame__.stack0_0__->DarkRoomAlpha = stack1_6__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->JustStarted = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->InArea = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Session..ctor(Celeste.AreaKey,System.String,Celeste.AreaStats)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioState* checkpointAudioState;
    System_String* checkpointColorGrading;
    Celeste_CheckpointData* checkpoint2;
    System_String* flag;
    Celeste_Session* stack0_0__;
    Celeste_MapData* stack0_1__;
    System_String* stack0_2__;
    Celeste_AudioState* stack0_5__;
    Celeste_AudioTrackState* stack0_6__;
    Celeste_CheckpointData* stack0_7__;
    System_Collections_Generic_HashSet_String_* stack0_8__;
    Celeste_AreaStats* stack0_10__;
    System_String* stack1_1__;
    Celeste_Session* stack1_2__;
    Celeste_MapData* stack1_3__;
    Celeste_AreaData* stack1_4__;
    System_Collections_Generic_List_AreaData_* stack1_5__;
    Celeste_ModeProperties* stack1_10__;
    Celeste_AudioState* stack1_11__;
    Celeste_LevelData* stack1_12__;
    Celeste_AudioTrackState* stack1_13__;
    Celeste_AreaStats* stack1_14__;
    Celeste_SaveData* stack1_15__;
    System_Collections_Generic_List_AreaStats_* stack1_16__;
    System_String* stack2_2__;
    Celeste_Session* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_HashSet_String__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_HashSet_String__Enumerator* stack0_9___value_ptr__;
} Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats(Celeste_Session* this__, Celeste_AreaKey area, System_String* checkpoint, Celeste_AreaStats* oldStats)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_HashSet_String__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_HashSet_String__Enumerator* stack0_3__;
    Celeste_AreaKey stack0_4__;
    System_Collections_Generic_HashSet_String__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    bool stack0_11__;
    Celeste_AreaKey stack1_0__;
    bool stack1_6__;
    Celeste_PlayerInventory stack1_7__;
    Celeste_Session_CoreModes stack1_8__;
    int32_t stack1_9__;
    Celeste_AreaKey stack2_0__;
    int32_t stack2_1__;
    Celeste_AreaKey* stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats_EXECUTION_FRAME__ frame__ =
        { NULL, 26, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_HashSet_String__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Session__ctor(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = area;
    frame__.stack0_0__->Area = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Session_get_MapData(frame__.stack0_0__);
    Celeste_MapData_EnsureLoaded(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = checkpoint;
    frame__.stack0_0__->StartCheckpoint = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Celeste_Session_get_MapData(frame__.stack1_2__);
    frame__.stack1_4__ = frame__.stack1_3__->Data;
    frame__.stack1_1__ = frame__.stack1_4__->ColorGrade;
    frame__.stack0_0__->ColorGrade = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_AreaData_Areas_REF__;
    stack2_0__ = area;
    stack2_1__ = stack2_0__.ID;
    frame__.stack1_4__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack1_5__, stack2_1__);
    stack1_6__ = frame__.stack1_4__->Dreaming;
    frame__.stack0_0__->Dreaming = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = area;
    frame__.stack2_2__ = checkpoint;
    stack1_7__ = Celeste_AreaData_GetCheckpointInventory__Celeste_AreaKey_System_String(stack1_0__, frame__.stack2_2__);
    frame__.stack0_0__->Inventory = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_AreaData_Areas_REF__;
    stack2_0__ = area;
    stack2_1__ = stack2_0__.ID;
    frame__.stack1_4__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack1_5__, stack2_1__);
    stack1_8__ = frame__.stack1_4__->CoreMode;
    frame__.stack0_0__->CoreMode = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 1;
    frame__.stack0_0__->FirstLevel = (bool)stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Celeste_Session_get_MapData(frame__.stack1_2__);
    frame__.stack1_10__ = frame__.stack1_3__->ModeData;
    frame__.stack1_11__ = frame__.stack1_10__->AudioState;
    frame__.stack1_11__ = Celeste_AudioState_Clone(frame__.stack1_11__);
    frame__.stack0_0__->Audio = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->StartCheckpoint;
    if (frame__.stack0_2__ != NULL) goto IL_00c4;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Celeste_Session_get_MapData(frame__.stack1_2__);
    frame__.stack1_12__ = Celeste_MapData_StartLevel(frame__.stack1_3__);
    frame__.stack1_1__ = frame__.stack1_12__->Name;
    frame__.stack0_0__->Level = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 1;
    frame__.stack0_0__->StartedFromBeginning = (bool)stack1_9__;
    goto IL_0196;
IL_00c4:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->StartCheckpoint;
    frame__.stack0_0__->Level = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 0;
    frame__.stack0_0__->StartedFromBeginning = (bool)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = area;
    frame__.stack2_2__ = checkpoint;
    stack1_6__ = Celeste_AreaData_GetCheckpointDreaming__Celeste_AreaKey_System_String(stack1_0__, frame__.stack2_2__);
    frame__.stack0_0__->Dreaming = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = area;
    frame__.stack2_2__ = checkpoint;
    stack1_8__ = Celeste_AreaData_GetCheckpointCoreMode__Celeste_AreaKey_System_String(stack1_0__, frame__.stack2_2__);
    frame__.stack0_0__->CoreMode = stack1_8__;
    stack0_4__ = area;
    frame__.stack1_1__ = checkpoint;
    frame__.stack0_5__ = Celeste_AreaData_GetCheckpointAudioState__Celeste_AreaKey_System_String(stack0_4__, frame__.stack1_1__);
    frame__.checkpointAudioState = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.checkpointAudioState;
    if (frame__.stack0_5__ == NULL) goto IL_0138;
    frame__.stack0_5__ = frame__.checkpointAudioState;
    frame__.stack0_6__ = frame__.stack0_5__->Music;
    if (frame__.stack0_6__ == NULL) goto IL_011a;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Audio;
    frame__.stack1_11__ = frame__.checkpointAudioState;
    frame__.stack1_13__ = frame__.stack1_11__->Music;
    frame__.stack1_13__ = Celeste_AudioTrackState_Clone(frame__.stack1_13__);
    frame__.stack0_5__->Music = frame__.stack1_13__;
IL_011a:
    frame__.stack0_5__ = frame__.checkpointAudioState;
    frame__.stack0_6__ = frame__.stack0_5__->Ambience;
    if (frame__.stack0_6__ == NULL) goto IL_0138;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Audio;
    frame__.stack1_11__ = frame__.checkpointAudioState;
    frame__.stack1_13__ = frame__.stack1_11__->Ambience;
    frame__.stack1_13__ = Celeste_AudioTrackState_Clone(frame__.stack1_13__);
    frame__.stack0_5__->Ambience = frame__.stack1_13__;
IL_0138:
    stack0_4__ = area;
    frame__.stack1_1__ = checkpoint;
    frame__.stack0_2__ = Celeste_AreaData_GetCheckpointColorGrading__Celeste_AreaKey_System_String(stack0_4__, frame__.stack1_1__);
    frame__.checkpointColorGrading = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.checkpointColorGrading;
    if (frame__.stack0_2__ == NULL) goto IL_014a;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.checkpointColorGrading;
    frame__.stack0_0__->ColorGrade = frame__.stack1_1__;
IL_014a:
    stack0_4__ = area;
    frame__.stack1_1__ = checkpoint;
    frame__.stack0_7__ = Celeste_AreaData_GetCheckpoint__Celeste_AreaKey_System_String(stack0_4__, frame__.stack1_1__);
    frame__.checkpoint2 = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.checkpoint2;
    if (frame__.stack0_7__ == NULL) goto IL_0196;
    frame__.stack0_7__ = frame__.checkpoint2;
    frame__.stack0_8__ = frame__.stack0_7__->Flags;
    if (frame__.stack0_8__ == NULL) goto IL_0196;
    frame__.stack0_7__ = frame__.checkpoint2;
    frame__.stack0_8__ = frame__.stack0_7__->Flags;
    stack0_9__ = System_Collections_Generic_HashSet_String__GetEnumerator(frame__.stack0_8__);
    local3__ = stack0_9__;
    il2c_try(nest0, Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats_ExceptionFilter0__)
    {
        goto IL_017d;
    IL_016b:
        stack0_3__ = &local3__;
        frame__.stack0_2__ = System_Collections_Generic_HashSet_String__Enumerator_get_Current(stack0_3__);
        frame__.flag = frame__.stack0_2__;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.flag;
        stack2_1__ = 1;
        Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_0__, frame__.stack1_1__, (bool)stack2_1__);
    IL_017d:
        stack0_3__ = &local3__;
        stack0_11__ = System_Collections_Generic_HashSet_String__Enumerator_MoveNext(stack0_3__);
        if (stack0_11__ != false) goto IL_016b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_HashSet_String__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0196);
    }
    il2c_end_try(nest0);
IL_0196:
    frame__.stack0_10__ = oldStats;
    if (frame__.stack0_10__ == NULL) goto IL_01a1;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = oldStats;
    frame__.stack0_0__->OldStats = frame__.stack1_14__;
    il2c_return_unlink(&frame__);
IL_01a1:
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_16__ = frame__.stack1_15__->Areas;
    frame__.stack2_3__ = this__;
    stack2_4__ = &frame__.stack2_3__->Area;
    stack2_1__ = stack2_4__->ID;
    frame__.stack1_14__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack1_16__, stack2_1__);
    frame__.stack1_14__ = Celeste_AreaStats_Clone(frame__.stack1_14__);
    frame__.stack0_0__->OldStats = frame__.stack1_14__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Session.Restart(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_Restart__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* session;
    Celeste_Session* stack0_0__;
    System_String* stack0_2__;
    Celeste_Session* stack1_0__;
    System_String* stack1_1__;
    Celeste_MapData* stack1_2__;
    Celeste_LevelData* stack1_3__;
    Celeste_Session* stack2_0__;
    Celeste_AreaStats* stack2_1__;
} Celeste_Session_Restart__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Session* Celeste_Session_Restart__System_String(Celeste_Session* this__, System_String* intoLevel)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_1__;
    bool stack0_3__;
    int32_t stack1_4__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_Restart__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Area;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->StartCheckpoint;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->OldStats;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Session);
    Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats(frame__.stack0_0__, stack0_1__, frame__.stack1_1__, frame__.stack2_1__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->UnlockedCSide;
    frame__.stack1_0__->UnlockedCSide = stack2_2__;
    frame__.session = frame__.stack0_0__;
    frame__.stack0_2__ = intoLevel;
    if (frame__.stack0_2__ == NULL) goto IL_004d;
    frame__.stack0_0__ = frame__.session;
    frame__.stack1_1__ = intoLevel;
    frame__.stack0_0__->Level = frame__.stack1_1__;
    frame__.stack0_2__ = intoLevel;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Celeste_Session_get_MapData(frame__.stack1_0__);
    frame__.stack1_3__ = Celeste_MapData_StartLevel(frame__.stack1_2__);
    frame__.stack1_1__ = frame__.stack1_3__->Name;
    stack0_3__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_3__ == false) goto IL_004d;
    frame__.stack0_0__ = frame__.session;
    stack1_4__ = 0;
    frame__.stack0_0__->StartedFromBeginning = (bool)stack1_4__;
IL_004d:
    frame__.stack0_0__ = frame__.session;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Session.UpdateLevelStartDashes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_UpdateLevelStartDashes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_0__;
    Celeste_Session* stack1_0__;
} Celeste_Session_UpdateLevelStartDashes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Session_UpdateLevelStartDashes(Celeste_Session* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_UpdateLevelStartDashes_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Dashes;
    frame__.stack0_0__->DashesAtLevelStart = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Session.GetSpawnPoint(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_GetSpawnPoint__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_0__;
    Celeste_LevelData* stack0_1__;
    System_Collections_Generic_List_Vector2_* stack0_2__;
} Celeste_Session_GetSpawnPoint__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Session_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(Celeste_Session* this__, Microsoft_Xna_Framework_Vector2 from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_GetSpawnPoint__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Session_get_LevelData(frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Spawns;
    stack1_0__ = from;
    stack0_3__ = Monocle_Calc_ClosestTo__System_Collections_Generic_List_Vector2__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Session.GetFlag(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_GetFlag__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_0__;
    System_Collections_Generic_HashSet_String_* stack0_1__;
    System_String* stack1_0__;
} Celeste_Session_GetFlag__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Session_GetFlag__System_String(Celeste_Session* this__, System_String* flag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_GetFlag__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Flags;
    frame__.stack1_0__ = flag;
    stack0_2__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Session.SetFlag(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_SetFlag__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_1__;
    System_Collections_Generic_HashSet_String_* stack0_2__;
    System_String* stack1_0__;
} Celeste_Session_SetFlag__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Session_SetFlag__System_String_System_Boolean(Celeste_Session* this__, System_String* flag, bool setTo)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_SetFlag__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = setTo;
    if (stack0_0__ == false) goto IL_0011;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Flags;
    frame__.stack1_0__ = flag;
    stack0_0__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
IL_0011:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Flags;
    frame__.stack1_0__ = flag;
    stack0_0__ = System_Collections_Generic_HashSet_String__Remove__System_String(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Session.GetCounter(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_GetCounter__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_1__;
    System_Collections_Generic_List_Session_Counter_* stack0_2__;
    Celeste_Session_Counter* stack0_3__;
    System_String* stack0_4__;
    Celeste_Session* stack1_0__;
    System_Collections_Generic_List_Session_Counter_* stack1_1__;
    System_String* stack1_3__;
} Celeste_Session_GetCounter__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Session_GetCounter__System_String(Celeste_Session* this__, System_String* counter)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_5__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_GetCounter__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0033;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Counters;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Session_Counter__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack0_4__ = frame__.stack0_3__->Key;
    frame__.stack1_3__ = counter;
    stack0_5__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_3__);
    if (stack0_5__ == false) goto IL_002f;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Counters;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Session_Counter__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    stack0_0__ = frame__.stack0_3__->Value;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_002f:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_0033:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Counters;
    stack1_2__ = System_Collections_Generic_List_Session_Counter__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Session.SetCounter(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_SetCounter__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_1__;
    System_Collections_Generic_List_Session_Counter_* stack0_2__;
    Celeste_Session_Counter* stack0_3__;
    System_String* stack0_4__;
    Celeste_Session* stack1_0__;
    System_Collections_Generic_List_Session_Counter_* stack1_1__;
    Celeste_Session_Counter* stack1_3__;
    System_String* stack1_4__;
    Celeste_Session_Counter* stack2_0__;
    System_String* stack3_0__;
} Celeste_Session_SetCounter__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Session_SetCounter__System_String_System_Int32(Celeste_Session* this__, System_String* counter, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_5__;
    int32_t stack1_2__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_SetCounter__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0034;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Counters;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Session_Counter__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack0_4__ = frame__.stack0_3__->Key;
    frame__.stack1_4__ = counter;
    stack0_5__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_5__ == false) goto IL_0030;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Counters;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Session_Counter__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    stack1_2__ = value;
    frame__.stack0_3__->Value = stack1_2__;
    il2c_return_unlink(&frame__);
IL_0030:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_0034:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Counters;
    stack1_2__ = System_Collections_Generic_List_Session_Counter__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Counters;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_Session_Counter);
    Celeste_Session_Counter__ctor(frame__.stack1_3__);
    frame__.stack2_0__ = frame__.stack1_3__;
    frame__.stack3_0__ = counter;
    frame__.stack2_0__->Key = frame__.stack3_0__;
    frame__.stack2_0__ = frame__.stack1_3__;
    stack3_1__ = value;
    frame__.stack2_0__->Value = stack3_1__;
    System_Collections_Generic_List_Session_Counter__Add__Celeste_Session_Counter(frame__.stack0_2__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Session.IncrementCounter(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_IncrementCounter__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_1__;
    System_Collections_Generic_List_Session_Counter_* stack0_2__;
    Celeste_Session_Counter* stack0_3__;
    System_String* stack0_4__;
    Celeste_Session* stack1_0__;
    System_Collections_Generic_List_Session_Counter_* stack1_1__;
    Celeste_Session_Counter* stack1_3__;
    System_String* stack1_4__;
    Celeste_Session_Counter* stack2_0__;
    System_String* stack3_0__;
} Celeste_Session_IncrementCounter__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Session_IncrementCounter__System_String(Celeste_Session* this__, System_String* counter)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_5__;
    int32_t stack1_2__;
    int32_t stack2_1__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_IncrementCounter__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_003b;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Counters;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Session_Counter__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack0_4__ = frame__.stack0_3__->Key;
    frame__.stack1_4__ = counter;
    stack0_5__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_5__ == false) goto IL_0037;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Counters;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Session_Counter__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack1_3__ = frame__.stack0_3__;
    stack1_2__ = frame__.stack1_3__->Value;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_3__->Value = stack1_2__;
    il2c_return_unlink(&frame__);
IL_0037:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_003b:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Counters;
    stack1_2__ = System_Collections_Generic_List_Session_Counter__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Counters;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_Session_Counter);
    Celeste_Session_Counter__ctor(frame__.stack1_3__);
    frame__.stack2_0__ = frame__.stack1_3__;
    frame__.stack3_0__ = counter;
    frame__.stack2_0__->Key = frame__.stack3_0__;
    frame__.stack2_0__ = frame__.stack1_3__;
    stack3_1__ = 1;
    frame__.stack2_0__->Value = stack3_1__;
    System_Collections_Generic_List_Session_Counter__Add__Celeste_Session_Counter(frame__.stack0_2__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Session.GetLevelFlag(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_GetLevelFlag__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_0__;
    System_Collections_Generic_HashSet_String_* stack0_1__;
    System_String* stack1_0__;
} Celeste_Session_GetLevelFlag__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Session_GetLevelFlag__System_String(Celeste_Session* this__, System_String* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_GetLevelFlag__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->LevelFlags;
    frame__.stack1_0__ = level;
    stack0_2__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Session, "Celeste.Session", IL2C_TYPE_REFERENCE, sizeof(Celeste_Session), System_Object, 17, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Session, Celeste_AreaKey, Area)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Session, System_Nullable_Vector2_, RespawnPoint)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, Audio)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Session, Celeste_PlayerInventory, Inventory)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, Flags)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, LevelFlags)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, Strawberries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, DoNotLoad)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, Keys)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, Counters)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, SummitGems)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, OldStats)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, FurthestSeenLevel)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, Level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, StartCheckpoint)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session, ColorGrade)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Session, Celeste_Session_CoreModes, CoreMode)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Session

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Session.Counter

///////////////////////////////////////
// [3] Celeste.Session.Counter..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Session_Counter__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session_Counter* stack0_0__;
} Celeste_Session_Counter__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Session_Counter__ctor(Celeste_Session_Counter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Session_Counter__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Session_Counter, "Celeste.Session+Counter", IL2C_TYPE_REFERENCE, sizeof(Celeste_Session_Counter), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Session_Counter, Key)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
