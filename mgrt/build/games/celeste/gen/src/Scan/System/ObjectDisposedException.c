// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.ObjectDisposedException

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.ObjectDisposedException

///////////////////////////////////////
// [3] System.ObjectDisposedException..ctor(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ObjectDisposedException__ctor__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_ObjectDisposedException* stack0_0__;
    System_String* stack1_0__;
} System_ObjectDisposedException__ctor__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ObjectDisposedException__ctor__System_String_System_String(System_ObjectDisposedException* this__, System_String* objectName, System_String* message)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_ObjectDisposedException__ctor__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = message;
    System_InvalidOperationException__ctor__System_String((System_InvalidOperationException*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.ObjectDisposedException..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ObjectDisposedException__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_ObjectDisposedException* stack0_0__;
    System_String* stack1_0__;
} System_ObjectDisposedException__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ObjectDisposedException__ctor__System_String(System_ObjectDisposedException* this__, System_String* objectName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_ObjectDisposedException__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5961__;
    System_InvalidOperationException__ctor__System_String((System_InvalidOperationException*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.InvalidOperationException)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_ObjectDisposedException, "System.ObjectDisposedException", IL2C_TYPE_REFERENCE, sizeof(System_ObjectDisposedException), System_InvalidOperationException, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
