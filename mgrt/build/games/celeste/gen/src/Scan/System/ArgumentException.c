// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.ArgumentException

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.ArgumentException

///////////////////////////////////////
// [3] System.ArgumentException..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ArgumentException__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_ArgumentException* stack0_0__;
    System_String* stack1_0__;
} System_ArgumentException__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ArgumentException__ctor__System_String(System_ArgumentException* this__, System_String* message)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_ArgumentException__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = message;
    System_SystemException__ctor__System_String((System_SystemException*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.ArgumentException..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ArgumentException__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_ArgumentException* stack0_0__;
    System_String* stack1_0__;
} System_ArgumentException__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ArgumentException__ctor(System_ArgumentException* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_ArgumentException__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5927__;
    System_SystemException__ctor__System_String((System_SystemException*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.ArgumentException..ctor(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ArgumentException__ctor__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_ArgumentException* stack0_0__;
    System_String* stack1_0__;
} System_ArgumentException__ctor__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ArgumentException__ctor__System_String_System_String(System_ArgumentException* this__, System_String* message, System_String* paramName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_ArgumentException__ctor__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = message;
    System_SystemException__ctor__System_String((System_SystemException*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = paramName;
    frame__.stack0_0__->_paramName = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.SystemException)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_ArgumentException, "System.ArgumentException", IL2C_TYPE_REFERENCE, sizeof(System_ArgumentException), System_SystemException, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_ArgumentException, _paramName)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
