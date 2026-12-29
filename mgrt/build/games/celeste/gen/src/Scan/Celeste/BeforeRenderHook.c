// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BeforeRenderHook

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BeforeRenderHook

///////////////////////////////////////
// [3] Celeste.BeforeRenderHook..ctor(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BeforeRenderHook__ctor__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BeforeRenderHook* stack0_0__;
    System_Action* stack1_1__;
} Celeste_BeforeRenderHook__ctor__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BeforeRenderHook__ctor__System_Action(Celeste_BeforeRenderHook* this__, System_Action* callback)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BeforeRenderHook__ctor__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = callback;
    frame__.stack0_0__->Callback = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Component)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BeforeRenderHook, "Celeste.BeforeRenderHook", IL2C_TYPE_REFERENCE, sizeof(Celeste_BeforeRenderHook), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BeforeRenderHook, Callback)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
