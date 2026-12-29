// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AutoSplitterInfo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AutoSplitterInfo

///////////////////////////////////////
// [3] Celeste.AutoSplitterInfo.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AutoSplitterInfo_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_AutoSplitterInfo* stack0_2__;
    Celeste_Level* stack1_0__;
    Celeste_AutoSplitterInfo* stack1_2__;
    Celeste_Session* stack1_4__;
    System_String* stack1_7__;
    Celeste_SaveData* stack1_9__;
    System_Collections_Generic_HashSet_EntityID_* stack1_10__;
} Celeste_AutoSplitterInfo_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AutoSplitterInfo_Update(Celeste_AutoSplitterInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    bool stack1_3__;
    Celeste_AreaKey* stack1_5__;
    Celeste_AreaMode stack1_6__;
    int64_t stack1_8__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AutoSplitterInfo_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    frame__.level = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = frame__.level;
    stack2_0__ = NULL;
    stack1_1__ = (uintptr_t)frame__.stack1_0__ > (uintptr_t)stack2_0__;
    frame__.stack0_2__->ChapterStarted = (bool)stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->ChapterStarted;
    if (stack1_3__ == false) goto IL_0026;
    frame__.stack1_0__ = frame__.level;
    stack1_3__ = frame__.stack1_0__->Completed;
    { stack1_1__ = (int)stack1_3__; goto IL_0027; };
IL_0026:
    stack1_1__ = 0;
IL_0027:
    frame__.stack0_2__->ChapterComplete = (bool)stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->ChapterStarted;
    if (stack1_3__ == false) goto IL_0040;
    frame__.stack1_0__ = frame__.level;
    stack1_3__ = frame__.stack1_0__->Completed;
    stack2_1__ = 0;
    stack1_1__ = (int32_t)stack1_3__ == (int32_t)stack2_1__;
    goto IL_0041;
IL_0040:
    stack1_1__ = 0;
IL_0041:
    frame__.stack0_2__->TimerActive = (bool)stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->ChapterStarted;
    if (stack1_3__ != false) goto IL_0052;
    stack1_1__ = -1;
    goto IL_0062;
IL_0052:
    frame__.stack1_0__ = frame__.level;
    frame__.stack1_4__ = frame__.stack1_0__->Session;
    stack1_5__ = &frame__.stack1_4__->Area;
    stack1_1__ = stack1_5__->ID;
IL_0062:
    frame__.stack0_2__->Chapter = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->ChapterStarted;
    if (stack1_3__ != false) goto IL_0073;
    stack1_1__ = -1;
    { stack1_6__ = (Celeste_AreaMode)stack1_1__; goto IL_0083; };
IL_0073:
    frame__.stack1_0__ = frame__.level;
    frame__.stack1_4__ = frame__.stack1_0__->Session;
    stack1_5__ = &frame__.stack1_4__->Area;
    stack1_6__ = stack1_5__->Mode;
IL_0083:
    frame__.stack0_2__->Mode = (int32_t)stack1_6__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->ChapterStarted;
    if (stack1_3__ != false) goto IL_0098;
    frame__.stack1_7__ = Scan_string18__;
    goto IL_00a3;
IL_0098:
    frame__.stack1_0__ = frame__.level;
    frame__.stack1_4__ = frame__.stack1_0__->Session;
    frame__.stack1_7__ = frame__.stack1_4__->Level;
IL_00a3:
    frame__.stack0_2__->Level = frame__.stack1_7__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->ChapterStarted;
    if (stack1_3__ != false) goto IL_00b5;
    stack1_1__ = 0;
    stack1_8__ = (int64_t)stack1_1__;
    goto IL_00c0;
IL_00b5:
    frame__.stack1_0__ = frame__.level;
    frame__.stack1_4__ = frame__.stack1_0__->Session;
    stack1_8__ = frame__.stack1_4__->Time;
IL_00c0:
    frame__.stack0_2__->ChapterTime = stack1_8__;
    frame__.stack0_2__ = this__;
    frame__.stack1_9__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack1_9__ != NULL) goto IL_00d1;
    stack1_1__ = 0;
    stack1_8__ = (int64_t)stack1_1__;
    goto IL_00db;
IL_00d1:
    frame__.stack1_9__ = *Celeste_SaveData_Instance_REF__;
    stack1_8__ = frame__.stack1_9__->Time;
IL_00db:
    frame__.stack0_2__->FileTime = stack1_8__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->ChapterStarted;
    if (stack1_3__ != false) goto IL_00ec;
    stack1_1__ = 0;
    goto IL_00fc;
IL_00ec:
    frame__.stack1_0__ = frame__.level;
    frame__.stack1_4__ = frame__.stack1_0__->Session;
    frame__.stack1_10__ = frame__.stack1_4__->Strawberries;
    stack1_1__ = System_Collections_Generic_HashSet_EntityID__get_Count(frame__.stack1_10__);
IL_00fc:
    frame__.stack0_2__->ChapterStrawberries = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_9__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack1_9__ != NULL) goto IL_010c;
    stack1_1__ = 0;
    goto IL_0116;
IL_010c:
    frame__.stack1_9__ = *Celeste_SaveData_Instance_REF__;
    stack1_1__ = frame__.stack1_9__->TotalStrawberries;
IL_0116:
    frame__.stack0_2__->FileStrawberries = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->ChapterStarted;
    if (stack1_3__ == false) goto IL_0131;
    frame__.stack1_0__ = frame__.level;
    frame__.stack1_4__ = frame__.stack1_0__->Session;
    stack1_3__ = frame__.stack1_4__->HeartGem;
    { stack1_1__ = (int)stack1_3__; goto IL_0132; };
IL_0131:
    stack1_1__ = 0;
IL_0132:
    frame__.stack0_2__->ChapterHeart = (bool)stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_9__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack1_9__ != NULL) goto IL_0142;
    stack1_1__ = 0;
    goto IL_014c;
IL_0142:
    frame__.stack1_9__ = *Celeste_SaveData_Instance_REF__;
    stack1_1__ = Celeste_SaveData_get_TotalHeartGems(frame__.stack1_9__);
IL_014c:
    frame__.stack0_2__->FileHearts = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->ChapterStarted;
    if (stack1_3__ == false) goto IL_0167;
    frame__.stack1_0__ = frame__.level;
    frame__.stack1_4__ = frame__.stack1_0__->Session;
    stack1_3__ = frame__.stack1_4__->Cassette;
    { stack1_1__ = (int)stack1_3__; goto IL_0168; };
IL_0167:
    stack1_1__ = 0;
IL_0168:
    frame__.stack0_2__->ChapterCassette = (bool)stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_9__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack1_9__ != NULL) goto IL_0178;
    stack1_1__ = 0;
    goto IL_0182;
IL_0178:
    frame__.stack1_9__ = *Celeste_SaveData_Instance_REF__;
    stack1_1__ = Celeste_SaveData_get_TotalCassettes(frame__.stack1_9__);
IL_0182:
    frame__.stack0_2__->FileCassettes = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AutoSplitterInfo..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AutoSplitterInfo__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AutoSplitterInfo* stack0_0__;
} Celeste_AutoSplitterInfo__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AutoSplitterInfo__ctor(Celeste_AutoSplitterInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AutoSplitterInfo__ctor_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AutoSplitterInfo, "Celeste.AutoSplitterInfo", IL2C_TYPE_REFERENCE, sizeof(Celeste_AutoSplitterInfo), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AutoSplitterInfo, Level)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
