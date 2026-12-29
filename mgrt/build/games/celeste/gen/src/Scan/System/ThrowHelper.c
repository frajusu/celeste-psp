// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.ThrowHelper

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.ThrowHelper

///////////////////////////////////////
// [3] System.ThrowHelper.ArgumentOutOfRange()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ThrowHelper_ArgumentOutOfRange_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_ArgumentOutOfRangeException* stack0_0__;
} System_ThrowHelper_ArgumentOutOfRange_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ThrowHelper_ArgumentOutOfRange(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_ThrowHelper_ArgumentOutOfRange_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.ThrowHelper.Argument()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ThrowHelper_Argument_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_ArgumentException* stack0_0__;
} System_ThrowHelper_Argument_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ThrowHelper_Argument(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_ThrowHelper_Argument_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.ThrowHelper.ArgumentNull()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ThrowHelper_ArgumentNull_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_ArgumentNullException* stack0_0__;
} System_ThrowHelper_ArgumentNull_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ThrowHelper_ArgumentNull(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_ThrowHelper_ArgumentNull_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.ThrowHelper.CollectionModified()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ThrowHelper_CollectionModified_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} System_ThrowHelper_CollectionModified_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ThrowHelper_CollectionModified(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_ThrowHelper_CollectionModified_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5923__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.ThrowHelper.NotSupported()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ThrowHelper_NotSupported_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_ThrowHelper_NotSupported_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ThrowHelper_NotSupported(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_ThrowHelper_NotSupported_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5924__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.ThrowHelper.DuplicateKey()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_ThrowHelper_DuplicateKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_ArgumentException* stack0_1__;
} System_ThrowHelper_DuplicateKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_ThrowHelper_DuplicateKey(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_ThrowHelper_DuplicateKey_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5925__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_ThrowHelper, "System.ThrowHelper", IL2C_TYPE_REFERENCE, sizeof(System_ThrowHelper), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
