// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.ArgumentOutOfRangeException

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.ArgumentOutOfRangeException

///////////////////////////////////////
// [3] System.ArgumentOutOfRangeException..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ArgumentOutOfRangeException__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_ArgumentOutOfRangeException* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} System_ArgumentOutOfRangeException__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ArgumentOutOfRangeException__ctor__System_String(System_ArgumentOutOfRangeException* this__, System_String* paramName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_ArgumentOutOfRangeException__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5954__;
    frame__.stack2_0__ = paramName;
    System_ArgumentException__ctor__System_String_System_String((System_ArgumentException*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.ArgumentOutOfRangeException..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ArgumentOutOfRangeException__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_ArgumentOutOfRangeException* stack0_0__;
    System_String* stack1_0__;
} System_ArgumentOutOfRangeException__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ArgumentOutOfRangeException__ctor(System_ArgumentOutOfRangeException* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_ArgumentOutOfRangeException__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5954__;
    System_ArgumentException__ctor__System_String((System_ArgumentException*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.ArgumentOutOfRangeException..ctor(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ArgumentOutOfRangeException__ctor__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_ArgumentOutOfRangeException* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} System_ArgumentOutOfRangeException__ctor__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ArgumentOutOfRangeException__ctor__System_String_System_String(System_ArgumentOutOfRangeException* this__, System_String* paramName, System_String* message)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_ArgumentOutOfRangeException__ctor__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = message;
    frame__.stack2_0__ = paramName;
    System_ArgumentException__ctor__System_String_System_String((System_ArgumentException*)frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ArgumentException)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_ArgumentOutOfRangeException, "System.ArgumentOutOfRangeException", IL2C_TYPE_REFERENCE, sizeof(System_ArgumentOutOfRangeException), System_ArgumentException, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
