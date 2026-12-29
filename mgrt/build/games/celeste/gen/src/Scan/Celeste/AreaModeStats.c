// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AreaModeStats

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AreaModeStats

///////////////////////////////////////
// [3] Celeste.AreaModeStats.Clone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaModeStats_Clone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaModeStats* stack0_0__;
    Celeste_AreaModeStats* stack1_0__;
    Celeste_AreaModeStats* stack2_0__;
    System_Collections_Generic_HashSet_EntityID_* stack2_2__;
    System_Collections_Generic_HashSet_String_* stack2_5__;
    System_Collections_Generic_HashSet_EntityID_* stack3_0__;
    System_Collections_Generic_HashSet_String_* stack3_1__;
} Celeste_AreaModeStats_Clone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AreaModeStats* Celeste_AreaModeStats_Clone(Celeste_AreaModeStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;
    bool stack2_3__;
    int64_t stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaModeStats_Clone_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_AreaModeStats);
    Celeste_AreaModeStats__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->TotalStrawberries;
    frame__.stack1_0__->TotalStrawberries = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->Strawberries;
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_EntityID_);
    System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEnumerable_EntityID_(frame__.stack2_2__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_EntityID_, System_Collections_Generic_HashSet_EntityID_, frame__.stack3_0__));
    frame__.stack1_0__->Strawberries = frame__.stack2_2__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->Completed;
    frame__.stack1_0__->Completed = stack2_3__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->SingleRunCompleted;
    frame__.stack1_0__->SingleRunCompleted = stack2_3__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->FullClear;
    frame__.stack1_0__->FullClear = stack2_3__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Deaths;
    frame__.stack1_0__->Deaths = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_4__ = frame__.stack2_0__->TimePlayed;
    frame__.stack1_0__->TimePlayed = stack2_4__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_4__ = frame__.stack2_0__->BestTime;
    frame__.stack1_0__->BestTime = stack2_4__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_4__ = frame__.stack2_0__->BestFullClearTime;
    frame__.stack1_0__->BestFullClearTime = stack2_4__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->BestDashes;
    frame__.stack1_0__->BestDashes = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->BestDeaths;
    frame__.stack1_0__->BestDeaths = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->HeartGem;
    frame__.stack1_0__->HeartGem = stack2_3__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    frame__.stack2_5__ = frame__.stack2_0__->Checkpoints;
    frame__.stack3_1__ = frame__.stack2_5__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor__System_Collections_Generic_IEnumerable_String_(frame__.stack2_5__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_String_, System_Collections_Generic_HashSet_String_, frame__.stack3_1__));
    frame__.stack1_0__->Checkpoints = frame__.stack2_5__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AreaModeStats..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaModeStats__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaModeStats* stack0_0__;
    System_Collections_Generic_HashSet_EntityID_* stack1_0__;
    System_Collections_Generic_HashSet_String_* stack1_1__;
} Celeste_AreaModeStats__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaModeStats__ctor(Celeste_AreaModeStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaModeStats__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_EntityID_);
    System_Collections_Generic_HashSet_EntityID___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Strawberries = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Checkpoints = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AreaModeStats, "Celeste.AreaModeStats", IL2C_TYPE_REFERENCE, sizeof(Celeste_AreaModeStats), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaModeStats, Strawberries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaModeStats, Checkpoints)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
