// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MEP

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MEP

///////////////////////////////////////
// [3] Celeste.MEP..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MEP__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MEP* stack0_0__;
} Celeste_MEP__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MEP__ctor(Celeste_MEP* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MEP__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MEP..ctor(System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MEP__ctor__System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MEP* stack0_0__;
    System_String* stack1_0__;
} Celeste_MEP__ctor__System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MEP__ctor__System_String_System_Single(Celeste_MEP* this__, System_String* key, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MEP__ctor__System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    frame__.stack0_0__->Key = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = value;
    frame__.stack0_0__->Value = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MEP, "Celeste.MEP", IL2C_TYPE_REFERENCE, sizeof(Celeste_MEP), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MEP, Key)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
