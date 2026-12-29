// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Diagnostics.Process

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Diagnostics.Process

///////////////////////////////////////
// [3] System.Diagnostics.Process.Start(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Diagnostics_Process_Start__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Process* stack0_0__;
} System_Diagnostics_Process_Start__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Diagnostics_Process* System_Diagnostics_Process_Start__System_String(System_String* fileName)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Diagnostics_Process_Start__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Diagnostics_Process);
    System_Diagnostics_Process__ctor(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Diagnostics.Process..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Diagnostics_Process__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Process* stack0_0__;
} System_Diagnostics_Process__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Diagnostics_Process__ctor(System_Diagnostics_Process* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Diagnostics_Process__ctor_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(System_Diagnostics_Process, "System.Diagnostics.Process", IL2C_TYPE_REFERENCE, sizeof(System_Diagnostics_Process), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
