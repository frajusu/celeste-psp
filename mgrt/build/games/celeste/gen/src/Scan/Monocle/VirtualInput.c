// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualInput

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualInput

///////////////////////////////////////
// [3] Monocle.VirtualInput..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualInput__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualInput* stack0_0__;
    System_Collections_Generic_List_VirtualInput_* stack0_1__;
    Monocle_VirtualInput* stack1_0__;
} Monocle_VirtualInput__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualInput__ctor(Monocle_VirtualInput* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualInput__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_1__ = *Monocle_MInput_VirtualInputs_REF__;
    frame__.stack1_0__ = this__;
    System_Collections_Generic_List_VirtualInput__Add__Monocle_VirtualInput(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualInput.Deregister()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualInput_Deregister_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VirtualInput_* stack0_0__;
    Monocle_VirtualInput* stack1_0__;
} Monocle_VirtualInput_Deregister_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualInput_Deregister(Monocle_VirtualInput* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualInput_Deregister_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_MInput_VirtualInputs_REF__;
    frame__.stack1_0__ = this__;
    stack0_1__ = System_Collections_Generic_List_VirtualInput__Remove__Monocle_VirtualInput(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(Monocle_VirtualInput, "Monocle.VirtualInput", sizeof(Monocle_VirtualInput), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualInput

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualInput.OverlapBehaviors

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_VirtualInput_OverlapBehaviors, "Monocle.VirtualInput+OverlapBehaviors", IL2C_TYPE_INTEGER, sizeof(Monocle_VirtualInput_OverlapBehaviors), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"CancelOut",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"TakeOlder",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"TakeNewer",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualInput

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualInput.ThresholdModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_VirtualInput_ThresholdModes, "Monocle.VirtualInput+ThresholdModes", IL2C_TYPE_INTEGER, sizeof(Monocle_VirtualInput_ThresholdModes), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"LargerThan",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"LessThan",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"EqualTo",
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
